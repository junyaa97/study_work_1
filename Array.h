#ifndef ARRAY_H
#define ARRAY_H

class Array {

private:
    int* array;

    int size;

public:

    Array();

    Array(int n);

    Array(const Array& other);

    ~Array();

    void info() const;

    void show() const;

    int* getarray() const;

    int getsize() const;

    Array& operator=(const Array& other);

    Array operator*(const Array& other) const;

    friend bool operator>(const Array& a, const Array& b);

    friend Array& operator--(Array& a);
}; 

void writeToFile(const Array& a, const char* filename);

#endif

