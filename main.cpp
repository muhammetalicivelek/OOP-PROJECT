#include <iostream>
#include "DynamicArray.h"
#include "SortedArray.h"
#include "UniqueArray.h"

using namespace std;

int main() {
    cout << "=== DynamicArray Testleri ===" << endl;
    
    // 1. DynamicArray testi
    DynamicArray arr1;
    arr1.push(10);
    arr1.push(20);
    arr1.push(30);
    cout << "arr1: ";
    arr1.print();
    
    // 2. İndeksleme operatörü
    arr1[1] = 25;
    cout << "arr1[1] = " << arr1[1] << endl;
    
    // 3. Birleştirme operatörü
    DynamicArray arr2;
    arr2.push(40);
    arr2.push(50);
    DynamicArray arr3 = arr1 + arr2;
    cout << "arr3 (arr1 + arr2): ";
    arr3.print();
    
    // 4. Copy constructor testi
    DynamicArray arr4 = arr1;
    cout << "arr4 (arr1'in kopyası): ";
    arr4.print();
    
    // 5. Eşitlik operatörü
    cout << "arr1 == arr4: " << (arr1 == arr4 ? "Evet" : "Hayır") << endl;
    
    // 6. << operatörü
    cout << "arr1 (<<): " << arr1 << endl;
    
    cout << "\n=== SortedArray Testleri ===" << endl;
    
    // 7. SortedArray testi
    SortedArray sorted;
    sorted.push(50);
    sorted.push(10);
    sorted.push(30);
    sorted.push(20);
    cout << "sorted: ";
    sorted.print();
    
    // 8. Binary search
    int index = sorted.binarySearch(30);
    cout << "30 bulundu, indeks: " << index << endl;
    
    index = sorted.binarySearch(100);
    cout << "100 arandı, sonuç: " << (index == -1 ? "Bulunamadı" : "Bulundu") << endl;
    
    cout << "\n=== UniqueArray Testleri ===" << endl;
    
    // 9. UniqueArray testi
    UniqueArray unique;
    unique.push(10);
    unique.push(20);
    unique.push(10); // Bu eklenmemeli
    unique.push(30);
    cout << "unique: ";
    unique.print();
    
    // 10. Contains kontrolü
    cout << "20 var mı? " << (unique.contains(20) ? "Evet" : "Hayır") << endl;
    cout << "100 var mı? " << (unique.contains(100) ? "Evet" : "Hayır") << endl;
    
    cout << "\n=== Ekstra Testler ===" << endl;
    
    // 11. Pop testi
    DynamicArray arr5;
    arr5.push(1);
    arr5.push(2);
    arr5.push(3);
    cout << "arr5 (önce): ";
    arr5.print();
    arr5.pop();
    cout << "arr5 (pop sonrası): ";
    arr5.print();
    
    // 12. Clear testi
    arr5.clear();
    cout << "arr5 (clear sonrası): ";
    arr5.print();
    cout << "arr5 boş mu? " << (arr5.isEmpty() ? "Evet" : "Hayır") << endl;
    
    // 13. Capacity testi
    DynamicArray arr6;
    cout << "\nKapasite testi:" << endl;
    cout << "Başlangıç - Size: " << arr6.getSize() << ", Capacity: " << arr6.getCapacity() << endl;
    for (int i = 0; i < 10; i++) {
        arr6.push(i);
        cout << "Push " << i << " - Size: " << arr6.getSize() << ", Capacity: " << arr6.getCapacity() << endl;
    }
    
    return 0;
}