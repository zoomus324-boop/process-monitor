#include <iostream>
#include <filesystem>
#include <vector>
#include <string>
#include <algorithm>
#include <cctype>

int main() {

    const std::filesystem::path proc_path{"/proc"};

    std::vector<int> pids;

    try {

        for (const auto& entry : std::filesystem::directory_iterator(proc_path)) {

            std::string name = entry.path().filename().string();

            bool is_pid = !name.empty() &&
                std::all_of(name.begin(), name.end(),
                    [](unsigned char ch) {
                        return std::isdigit(ch);
                    });

            if (is_pid) {
                pids.push_back(std::stoi(name));
            }
        }

    } catch (const std::filesystem::filesystem_error& error) {

        std::cerr << "Cannot read /proc: " << error.what() << '\n';
        return 1;
    }

    std::sort(pids.begin(), pids.end());

    std::cout << "[ PROCESS SUMMARY ]\n";
    std::cout << "Total Processes: " << pids.size() << "\n\n";

    std::cout << "[ PROCESS IDS ]\n";

    for (int pid : pids) {
        std::cout << pid << '\n';
    }

    return 0;
}