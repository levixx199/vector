#include <iostream>
#include <vector>

int main() {
    std::vector<int> numbers;
    int num;

    std::cout << "Enter integer numbers (0 to stop): " << std::endl;

    // Leitura dos números
    while (true) {
        std::cin >> num;
        if (num == 0)
            break;
        numbers.push_back(num);
    }

    std::cout << "\nNumbers in reverse order:" << std::endl;

    // Exibição em ordem reversa
    for (int i = numbers.size() - 1; i >= 0; i--) {
        std::cout << numbers[i] << " ";
    }

    std::cout << std::endl;

    return 0;
}
