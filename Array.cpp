#define _CRT_SECURE_NO_WARNINGS     
#include "Array.h"                
#include <iostream>                 
#include <cstdio>                   
#include <cstdlib>                  

Array::Array() {                    
    size = 10;                      
    array = new int[size];          
    for (int i = 0; i < size; i++) {
        array[i] = rand() % 201 - 100; 
    }
}

Array::Array(int n) {               
    if (n > 0) {                 
        size = n;                   
        array = new int[size];      
        for (int i = 0; i < size; i++) {
            array[i] = rand() % 201 - 100; 
        }
    }
    else {                          
        size = 0;                   
        array = nullptr;            
    }
}

Array::Array(const Array& other) {  
    size = other.size;              
    if (size > 0) {                 
        array = new int[size];      
        for (int i = 0; i < size; i++) {
            array[i] = other.array[i]; 
        }
    }
    else {
        array = nullptr;            
    }
}

Array::~Array() {                   
    delete[] array;                 
}

void Array::info() const {          
    std::cout << "Автор: Петрова Ольга 1 курс" << std::endl;
}

void Array::show() const {          
    std::cout << "Размер: " << size << " | Элементы: ";
    for (int i = 0; i < size; i++) {
        std::cout << array[i] << " ";   
    }
    std::cout << std::endl;
}

int* Array::getarray() const {      
    return array;
}

int Array::getsize() const {        
    return size;
}

Array& Array::operator=(const Array& other) {
    if (this == &other) {
        return *this;
    }

    delete[] array;
    size = other.size;

    if (size > 0) {
        array = new int[size];
        for (int i = 0; i < size; i++) {
            array[i] = other.array[i];
        }
    }
    else {
        array = nullptr;
    }

    return *this;

}

Array Array::operator*(const Array& other) const {   
    int minSize = size < other.size ? size : other.size; 

    Array result(minSize);          

    for (int i = 0; i < minSize; i++) {
        if (i % 2 == 0) {           
            result.array[i] = array[i] * other.array[i];
        }
        else {                      
            result.array[i] = array[i];
        }
    }

    return result;                  
}

bool operator>(const Array& a, const Array& b) {    
    if (a.size == 0 || b.size == 0) {               
        return false;
    }

    int minA = a.array[0];          
    int minB = b.array[0];

    for (int i = 1; i < a.size; i++) {  
        if (a.array[i] < minA) minA = a.array[i];
    }

    for (int i = 1; i < b.size; i++) {
        if (b.array[i] < minB) minB = b.array[i];
    }

    return minA > minB;             
}

Array& operator--(Array& a) {       
    for (int i = 0; i < a.size; i++) {
        a.array[i]--;               
    }
    return a;                       
}

void writeToFile(const Array& a, const char* filename) {   
    FILE* file = fopen(filename, "wb");   
    if (!file) {                        
        std::cout << "Ошибка открытия файла." << std::endl;
        return;
    }

    fprintf(file, "Размер: %d\n", a.getsize());     
    fprintf(file, "Элементы: ");
    for (int i = 0; i < a.getsize(); i++) {
        fprintf(file, "%d ", a.getarray()[i]);      
    }
    fprintf(file, "\n");

    fclose(file);                        
}