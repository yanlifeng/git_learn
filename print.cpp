#include <iostream>
int main() {
    if (argc == 2) std::cout << argv[1] << std::endl;
    else std::cout << "dog" << std::endl;
    return 0;
}
