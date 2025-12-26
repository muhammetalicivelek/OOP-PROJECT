#include "DynamicArray.h"
#include <stdexcept>

// Varsayılan constructor - başlangıç kapasitesi 2
DynamicArray::DynamicArray() : size(0), capacity(2) {
    data = new int[capacity];
}

// Parametreli constructor
DynamicArray::DynamicArray(int initialCapacity) : size(0), capacity(initialCapacity) {
    if (capacity <= 0) capacity = 2;
    data = new int[capacity];
}

// Copy constructor - derin kopyalama
DynamicArray::DynamicArray(const DynamicArray& other) 
    : size(other.size), capacity(other.capacity) {
    data = new int[capacity];
    for (int i = 0; i < size; i++) {
        data[i] = other.data[i];
    }
}

// Destructor - belleği serbest bırak
DynamicArray::~DynamicArray() {
    delete[] data;
}

// Dizinin sonuna eleman ekle
void DynamicArray::push(int value) {
    if (size >= capacity) {
        resize();
    }
    data[size++] = value;
}

// Son elemanı sil
void DynamicArray::pop() {
    if (isEmpty()) {
        cout << "Uyarı: Dizi zaten boş!" << endl;
        return;
    }
    size--;
}

// Belirtilen indeksteki elemanı döndür
int DynamicArray::get(int index) const {
    if (index < 0 || index >= size) {
        throw out_of_range("Hata: Geçersiz indeks!");
    }
    return data[index];
}

// Belirtilen indeksteki elemanı değiştir
void DynamicArray::set(int index, int value) {
    if (index < 0 || index >= size) {
        throw out_of_range("Hata: Geçersiz indeks!");
    }
    data[index] = value;
}

// Eleman sayısını döndür
int DynamicArray::getSize() const {
    return size;
}

// Kapasiteyi döndür
int DynamicArray::getCapacity() const {
    return capacity;
}

// Dizi boş mu kontrolü
bool DynamicArray::isEmpty() const {
    return size == 0;
}

// Tüm elemanları sil
void DynamicArray::clear() {
    size = 0;
}

// Diziyi ekrana yazdır
void DynamicArray::print() const {
    cout << "[";
    for (int i = 0; i < size; i++) {
        cout << data[i];
        if (i < size - 1) cout << ", ";
    }
    cout << "]" << endl;
}

// İndeksleme operatörü
int& DynamicArray::operator[](int index) {
    if (index < 0 || index >= size) {
        throw out_of_range("Hata: Geçersiz indeks!");
    }
    return data[index];
}

const int& DynamicArray::operator[](int index) const {
    if (index < 0 || index >= size) {
        throw out_of_range("Hata: Geçersiz indeks!");
    }
    return data[index];
}

// Birleştirme operatörü
DynamicArray DynamicArray::operator+(const DynamicArray& other) const {
    DynamicArray result(size + other.size);
    for (int i = 0; i < size; i++) {
        result.push(data[i]);
    }
    for (int i = 0; i < other.size; i++) {
        result.push(other.data[i]);
    }
    return result;
}

// Atama operatörü - derin kopyalama
DynamicArray& DynamicArray::operator=(const DynamicArray& other) {
    if (this != &other) {  // Kendine atama kontrolü
        delete[] data;
        size = other.size;
        capacity = other.capacity;
        data = new int[capacity];
        for (int i = 0; i < size; i++) {
            data[i] = other.data[i];
        }
    }
    return *this;
}

// Eşitlik kontrolü
bool DynamicArray::operator==(const DynamicArray& other) const {
    if (size != other.size) return false;
    for (int i = 0; i < size; i++) {
        if (data[i] != other.data[i]) return false;
    }
    return true;
}

// Eşitsizlik kontrolü
bool DynamicArray::operator!=(const DynamicArray& other) const {
    return !(*this == other);
}

// Çıktı operatörü
ostream& operator<<(ostream& os, const DynamicArray& arr) {
    os << "[";
    for (int i = 0; i < arr.size; i++) {
        os << arr.data[i];
        if (i < arr.size - 1) os << ", ";
    }
    os << "]";
    return os;
}

// Kapasiteyi iki katına çıkar
void DynamicArray::resize() {
    capacity *= 2;
    int* newData = new int[capacity];
    for (int i = 0; i < size; i++) {
        newData[i] = data[i];
    }
    delete[] data;
    data = newData;
}