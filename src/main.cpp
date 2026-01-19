#include "DeviceManager.hpp"
#include <iostream>

int main() {
    DeviceManager manager;
    manager.start();

    std::cout << "Press Enter to stop...\n";
    std::cin.get();

    manager.stop();
    return 0;
}
