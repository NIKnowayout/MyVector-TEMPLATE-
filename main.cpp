#include "myvector.h"
#include <iostream>
#include <string>

using namespace std;

void printMenu() {
    std::cout << "\n========== МЕНЮ УПРАВЛЕНИЯ MyVector ==========\n";
    std::cout << "1. push_back\n";
    std::cout << "2. insert\n";
    std::cout << "3. erase\n";
    std::cout << "4. pop_back\n";
    std::cout << "5. clear\n";
    std::cout << "6. Получить элемент по индексу ([])\n";
    std::cout << "7. print\n";
    std::cout << "8. size\n";
    std::cout << "9. capacity\n";
    std::cout << "10. empty\n";
    std::cout << "0. Выход\n";
}

void printVectorInfo(const MyVector<int>& vec) {
    std::cout << "\n--- Текущее состояние ---\n";
    std::cout << "Размер: " << vec.getSize() << std::endl;
    std::cout << "Вместимость: " << vec.getCapacity() << std::endl;
    std::cout << "Элементы: ";
    if (vec.getSize() == 0) {
        std::cout << "(пусто)";
    } else {
        for (size_t i = 0; i < vec.getSize(); i++) {
            std::cout << vec[i];
            if (i < vec.getSize() - 1) std::cout << ", ";
        }
    }
}

int main() {
    MyVector<int> vec;
    int choice;
    int value;
    size_t index;

    do {
        printMenu();
        std::cin >> choice;
        
        
        switch (choice) {
            case 1: // push_back
                std::cout << "Введите число для добавления: ";
                std::cin >> value;
                vec.push_back(value);
                std::cout << "Элемент " << value << " добавлен в конец.\n";
                printVectorInfo(vec);
                break;
                
            case 2: // insert
                std::cout << "Введите индекс для вставки (0-" << vec.getSize() << "): ";
                std::cin >> index;
                if (index > vec.getSize()) {
                    std::cout << "Ошибка: индекс превышает размер вектора!\n";
                } else {
                    std::cout << "Введите число для вставки: ";
                    std::cin >> value;
                    vec.insert(index, value);
                    std::cout << "Элемент " << value << " вставлен на позицию " << index << ".\n";
                    printVectorInfo(vec);
                }
                break;
                
            case 3: // erase
                if (vec.getSize() == 0) {
                    std::cout << "Ошибка: вектор пуст, нечего удалять!\n";
                } else {
                    std::cout << "Введите индекс для удаления (0-" << vec.getSize() - 1 << "): ";
                    std::cin >> index;
                    if (index >= vec.getSize()) {
                        std::cout << "Ошибка: индекс вне диапазона!\n";
                    } else {
                        int removed = vec[index];
                        vec.erase(index);
                        std::cout << "Элемент " << removed << " удален с позиции " << index << ".\n";
                        printVectorInfo(vec);
                    }
                }
                break;
                
            case 4: // pop_back
                if (vec.getSize() == 0) {
                    std::cout << "Ошибка: вектор пуст, нечего удалять!\n";
                } else {
                    int removed = vec[vec.getSize() - 1];
                    vec.pop_back();
                    std::cout << "Последний элемент " << removed << " удален.\n";
                    printVectorInfo(vec);
                }
                break;
                
            case 5: // clear
                vec.clear();
                std::cout << "Вектор очищен.\n";
                printVectorInfo(vec);
                break;
                
            case 6: // operator[]
                if (vec.getSize() == 0) {
                    std::cout << "Ошибка: вектор пуст!\n";
                } else {
                    std::cout << "Введите индекс для доступа (0-" << vec.getSize() - 1 << "): ";
                    std::cin >> index;
                    try {
                        std::cout << "Элемент с индексом " << index << " = " << vec[index] << endl;
                    } catch (const std::out_of_range& e) {
                        std::cout << "Ошибка: индекс вне диапазона!\n";
                    }
                }
                break;
                
            case 7: // print
                std::cout << "\n--- Вывод всех элементов ---\n";
                if (vec.getSize() == 0) {
                    std::cout << "Вектор пуст.\n";
                } else {
                    vec.print();
                }
                break;
                
            case 8: // getSize
                std::cout << "Текущий размер вектора: " << vec.getSize() << endl;
                break;
                
            case 9: // getCapacity
                std::cout << "Текущая вместимость вектора: " << vec.getCapacity() << endl;
                break;
                
            case 10: // empty
                if (vec.empty()) {
                    std::cout << "Вектор пуст.\n";
                } else {
                    std::cout << "Вектор не пуст. Содержит " << vec.getSize() << " элементов.\n";
                }
                break;
                
            case 0: // exit
                std::cout << "bye\n";
                break;
                
            default:
                std::cout << "Неверный выбор! Попробуйте снова.\n";
                break;
        }
        
    } while (choice != 0);
    
    return 0;
}
