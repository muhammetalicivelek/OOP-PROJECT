#include "UniqueArray.h"
#include <iostream>
using namespace std;

// Varsayılan constructor
UniqueArray::UniqueArray() : DynamicArray() {}

// Parametreli constructor
UniqueArray::UniqueArray(int initialCapacity) : DynamicArray(initialCapacity) {}

// Eleman varsa ekleme
void UniqueArray::push(int value) {
    if (!contains(value)) {
        DynamicArray::push(value);
    } else {
        cout << "Uyarı: " << value << " zaten dizide mevcut, eklenmedi." << endl;
    }
}

// Dizide eleman var mı kontrol et
bool UniqueArray::contains(int value) const {
    for (int i = 0; i < getSize(); i++) {
        if (get(i) == value) {
            return true;
        }
    }
    return false;
}