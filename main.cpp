#include "Array.h"         
#include <iostream>      
#include <ctime>           
#include <cstdlib>         

#ifdef _WIN32               
#include <windows.h>        
#endif

int main()                 
{
#ifdef _WIN32               
    SetConsoleOutputCP(65001);   
    SetConsoleCP(65001);         
#endif

    std::srand(static_cast<unsigned>(std::time(nullptr)));

    Array a;      
    Array b(8);   
    Array c = b;  
    Array d;      

    std::cout << "a (конструктор по умолчанию):\n";
    a.info();     
    a.show();     

    std::cout << "\nb (конструктор с параметром size = 8):\n";
    b.show();     

    std::cout << "\nc (копия b, конструктор копирования):\n";
    c.show();     

    d = a;        
    std::cout << "\nd после d = a (operator=):\n";
    d.show();     

    std::cout << "\nУмножение массивов a * b (operator*):\n";
    Array mult = a * b;  
    mult.show();          

    std::cout << "\nСравнение по минимальному элементу (operator>):\n";
    if (a > b) {         
        std::cout << "a > b -> true\n";
    }
    else {
        std::cout << "a > b -> false\n";
    }

    std::cout << "\nМассив b до префиксного --:\n";
    b.show();           
    --b;                  
    std::cout << "Массив b после префиксного --:\n";
    b.show();            

    writeToFile(b, "out.txt");   
    std::cout << "\nМассив b записан в файл out.txt\n";

    return 0;         
}