#ifndef UNIQUEARRAY_H
#define UNIQUEARRAY_H

#include "DynamicArray.h"

class UniqueArray : public DynamicArray {
public:
    // Constructor'lar
    UniqueArray();
    UniqueArray(int initialCapacity);
    
    // Override edilmiş fonksiyonlar
    void push(int value) override;
    
    // Ek fonksiyonlar
    bool contains(int value) const;
};

#endif