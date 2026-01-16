#include <iostream>
#include "String.h"
#include "Array.h"

int main()
{
   
    std::cout << "=== STRING TEST ===\n";

    String s1("Hello");
    std::cout << "s1: " << s1.getStr() << std::endl;

 
    String s2(std::move(s1));
    std::cout << "s2 (moved from s1): " << s2.getStr() << std::endl;

 
    String s3;
    s3 = std::move(s2);
    std::cout << "s3 (moved from s2): " << s3.getStr() << std::endl;

   
    s3[0] = 'Y';
    std::cout << "s3 after s3[0] = 'Y': " << s3.getStr() << std::endl;



    std::cout << "\n=== ARRAY TEST ===\n";

    Array arr(5);
    arr.fillArray(3);
    arr.print();

    arr.add(10);
    arr.add(20);
    arr.print();

    arr.remove(3);
    arr.print();

    std::cout << "Min: " << arr.min() << std::endl;
    std::cout << "Max: " << arr.max() << std::endl;

    return 0;
}
