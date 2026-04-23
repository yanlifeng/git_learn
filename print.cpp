#include <iostream>
int main(int argc, char* argv[]) {
    if (argc == 2) std::cout << argv[1] << std::endl;
    else if (argc == 3) std::cout << argv[2] << std::endl;
    else std::cout << "hello" << std::endl;
    return 0;
}
