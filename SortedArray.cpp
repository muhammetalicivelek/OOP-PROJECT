#include "SortedArray.h"

// Varsayılan constructor
SortedArray::SortedArray() : DynamicArray() {}

// Parametreli constructor
SortedArray::SortedArray(int initialCapacity) : DynamicArray(initialCapacity) {}

// Elemanı sıralı şekilde ekle
void SortedArray::push(int value) {
    int* data = getData();
    int size = getSize();
    
    // Doğru pozisyonu bul
    int pos = 0;
    while (pos < size && data[pos] < value) {
        pos++;
    }
    
    // Önce sona ekle
    DynamicArray::push(value);
    
    // Sonra doğru pozisyona kaydır
    for (int i = getSize() - 1; i > pos; i--) {
        data[i] = data[i - 1];
    }
    data[pos] = value;
}

// Binary search ile eleman ara
int SortedArray::binarySearch(int value) const {
    const int* data = getData();
    int left = 0;
    int right = getSize() - 1;
    
    while (left <= right) {
        int mid = left + (right - left) / 2;
        
        if (data[mid] == value) {
            return mid;
        }
        else if (data[mid] < value) {
            left = mid + 1;
        }
        else {
            right = mid - 1;
        }
    }
    
    return -1;  // Bulunamadı
}

