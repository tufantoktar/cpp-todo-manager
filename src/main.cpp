#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include "todo.hpp"

int main() {
    std::vector<Todo> todos;
    int idCounter = 1;
    while (true) {
        std::cout << "\n1) Add  2) List  3) Delete  0) Exit\n> ";
        int c; std::cin >> c;
        if (c == 0) break;
        if (c == 1) {
            std::cout << "Todo text: ";
            std::string txt;
            std::cin.ignore();
            std::getline(std::cin, txt);
            todos.push_back({idCounter++, txt});
        } else if (c == 2) {
            for (auto &t : todos) {
                std::cout << t.id << " - " << t.text << "\n";
            }
        } else if (c == 3) {
            std::cout << "ID? ";
            int delId; std::cin >> delId;
            todos.erase(
                std::remove_if(todos.begin(), todos.end(),
                               [&](const Todo& t){ return t.id == delId; }),
                todos.end()
            );
        }
    }
    return 0;
}
