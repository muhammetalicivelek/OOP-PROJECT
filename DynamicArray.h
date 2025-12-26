#ifndef DYNAMICARRAY_H
#define DYNAMICARRAY_H

#include <iostream>
using namespace std;

class DynamicArray {
private:
    int* data;        // Dinamik dizi işaretçisi
    int size;         // Mevcut eleman sayısı
    int capacity;     // Toplam kapasite

protected:
    // Türetilmiş sınıflar için erişim
    int* getData() { return data; }
    const int* getData() const { return data; }
    int getSizeProtected() const { return size; }
    void setSize(int s) { size = s; }
    void setCapacity(int c) { capacity = c; }
    void setData(int* d) { data = d; }

public:
    // Constructor ve Destructor
    DynamicArray();                              // Varsayılan constructor
    DynamicArray(int initialCapacity);           // Parametreli constructor
    DynamicArray(const DynamicArray& other);     // Copy constructor
    virtual ~DynamicArray();                     // Virtual destructor

    // Temel fonksiyonlar
    virtual void push(int value);
    void pop();
    int get(int index) const;
    void set(int index, int value);
    int getSize() const;
    int getCapacity() const;
    bool isEmpty() const;
    void clear();
    virtual void print() const;

    // Operatör yükleme
    int& operator[](int index);
    const int& operator[](int index) const;
    DynamicArray operator+(const DynamicArray& other) const;
    DynamicArray& operator=(const DynamicArray& other);
    bool operator==(const DynamicArray& other) const;
    bool operator!=(const DynamicArray& other) const;
    
    // Friend fonksiyon - çıktı operatörü
    friend ostream& operator<<(ostream& os, const DynamicArray& arr);

private:
    void resize();  // Kapasiteyi iki katına çıkar
};

#endif