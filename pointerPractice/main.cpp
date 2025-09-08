//
//  main.cpp
//  pointerPractice
//
//  Created by Gabriela Avila on 9/3/25.
//

#include <iostream>
#include <array>
#include <vector>

using namespace std;
int main() {
    
    //Hellow professor I wrote one program rather than multiple individual ones but labeled each section of code with which part it is for !
    
    cout << "part 1: assignment and dereferencing\n";
    int a = 444;
    int b = 404;
    int* ptr_a = &a;
    int* ptr_b = &b;
    cout << *ptr_a <<endl;
    cout << *ptr_b <<endl;
    
    cout << "part 2: maximum in an array\n";
    int ints[] = {1, 7, 3, 4, 5};
    int* max_ptr = ints;
    int length = sizeof(ints) / sizeof(ints[0]);
    for(int i = 0; i < length; i++)
    {
        if(ints[i] > *max_ptr)
        {
            max_ptr = &ints[i];
        }
    }
    cout << "max: " <<*max_ptr<< endl;
    
    cout << "part 3: length of a c-style string\n";
    char strings[] = "silver";
    char* my_ptr = strings;
    int length2 = sizeof(strings) / sizeof(strings[0]);
    int i = 0;
    while (*my_ptr != '\0'){
        i ++;
        my_ptr = &strings[i];
    }
    cout << "num of characters: " << i << endl;
    
    cout << "part 4: reverse of a c-style string\n";
    char strings2[] = "dragon";
    int length3 = sizeof(strings2) / sizeof(strings2[0]);
    char* my_revptr = &strings2[length3];
    char* my_ptr2 = strings2;
    
    int in = 0;
    while (*my_ptr2 != '\0'){
        cout << " " << *my_ptr2 << endl;
        in ++;
        my_ptr2 = &strings2[in];
    }
    for(int i = length3 - 1; i >= -1; i--)
    {
        cout << " " << *my_revptr << endl;
        my_revptr = &strings2[i];
    }
    
    cout << "part 5: midpoint in a vector\n";
    vector<int> my_vector = {0, 0, 0, 0, 0, 0, 0, 0}; // works for even and odd
    int left = 0;
    int right = my_vector.size() - 1;
    int* left_ptr = &left;
    int* right_ptr = &right;
    while (*left_ptr < (*right_ptr) -1) {
        (*left_ptr) ++;
        (*right_ptr) --;
    }
    cout << "midpoint: " << *left_ptr << endl;
    
    
    
    
    return 0;
}
