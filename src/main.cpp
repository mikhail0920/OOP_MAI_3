#include <iostream>
#include "Trapezoid.hpp"
#include "Rhombus.hpp"
#include "Pentagon.hpp"

int main() {
    Figure* arr[10];
    int n = 0;
    std::string cmd;

    while (true) {
        std::cin >> cmd;
        if (cmd == "add") {
            std::string type;
            std::cin >> type;
            if (type == "trapezoid") {
                arr[n] = new Trapezoid();
            } else if (type == "rhombus") {
                arr[n] = new Rhombus();
            } else if (type == "pentagon") {
                arr[n] = new Pentagon();
            } else {
                std::cout << "Unknown type\n";
                continue;
            }
            arr[n]->read();
            n++;
        } 
        else if (cmd == "list") {
            for (int i = 0; i < n; i++) {
                std::cout << i << ": ";
                arr[i]->print();
            }
        }
        else if (cmd == "info") {
            for (int i = 0; i < n; i++) {
                Point c = arr[i]->center();
                std::cout << i << ": area=" << arr[i]->area()
                          << " center=(" << c.x << "," << c.y << ")\n";
            }
        }
        else if (cmd == "sum") {
            double sum = 0;
            for (int i = 0; i < n; i++) sum += arr[i]->area();
            std::cout << "Total area: " << sum << "\n";
        }
        else if (cmd == "del") {
            int i; std::cin >> i;
            if (i >= 0 && i < n) {
                delete arr[i];
                for (int j = i; j < n - 1; j++) arr[j] = arr[j + 1];
                n--;
            }
        }
        else if (cmd == "exit") break;
    }

    for (int i = 0; i < n; i++) delete arr[i];
    return 0;
}
