#include <fstream>
#include <iostream>
#include <sstream>
#include <string>
#include <vector>

struct Task {
    std::string text;
    bool done = false;
};

const std::string kFile = "tasks.txt";

std::vector<Task> load() {
    std::vector<Task> tasks;
    std::ifstream in(kFile);
    std::string line;
    while (std::getline(in, line)) {
        if (line.size() < 2) continue;
        tasks.push_back({line.substr(2), line[0] == '1'});
    }
    return tasks;
}

void save(const std::vector<Task>& tasks) {
    std::ofstream out(kFile);
    for (const auto& t : tasks) out << (t.done ? '1' : '0') << ' ' << t.text << '\n';
}

void list(const std::vector<Task>& tasks) {
    if (tasks.empty()) std::cout << "(sin tareas)\n";
    for (size_t i = 0; i < tasks.size(); ++i)
        std::cout << i + 1 << ". [" << (tasks[i].done ? 'x' : ' ') << "] " << tasks[i].text << '\n';
}

int main() {
    auto tasks = load();
    std::cout << "Comandos: add <texto> | done <n> | del <n> | list | quit\n";

    std::string line;
    while (std::cout << "> " && std::getline(std::cin, line)) {
        std::istringstream ss(line);
        std::string cmd;
        ss >> cmd;

        if (cmd == "add") {
            std::string text;
            std::getline(ss >> std::ws, text);
            if (text.empty()) { std::cout << "Falta el texto.\n"; continue; }
            tasks.push_back({text});
        } else if (cmd == "done" || cmd == "del") {
            size_t n = 0;
            if (!(ss >> n) || n < 1 || n > tasks.size()) { std::cout << "Número inválido.\n"; continue; }
            if (cmd == "done") tasks[n - 1].done = true;
            else tasks.erase(tasks.begin() + (n - 1));
        } else if (cmd == "list") {
            list(tasks);
            continue;
        } else if (cmd == "quit") {
            break;
        } else if (!cmd.empty()) {
            std::cout << "Comando desconocido.\n";
            continue;
        }
        save(tasks);
        list(tasks);
    }
}
