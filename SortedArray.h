#ifndef SORTEDARRAY_H
#define SORTEDARRAY_H

#include "DynamicArray.h"

class SortedArray : public DynamicArray {
public:
    // Constructor'lar
    SortedArray();
    SortedArray(int initialCapacity);
    
    // Override edilmiş fonksiyonlar
    void push(int value) override;
    
    // Ek fonksiyonlar
    int binarySearch(int value) const;
};

#endif