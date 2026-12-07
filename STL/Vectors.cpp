/*
VECTOR CONTAINER:

1.A vector is a dynamic array provided by the C++ Standard Library.
2.It automatically resizes when elements are added or removed.
3.Vectors provide fast access to elements using an index.
4.They support various operations such as insertion, deletion, and iteration.

Why use Vector over normal array?
1.Dynamic Sizing: Vectors can grow or shrink in size automatically, while normal arrays have a fixed size.
2.Built-in Functions: Vectors come with built-in functions for adding, removing, and accessing elements, making them easier to use than normal arrays.
3.Memory Management: Vectors handle memory management internally, reducing the risk of memory leaks and dangling pointers that can occur with normal arrays.
4.Safer an more flexible
5.Easy Insertion and Deletion: Vectors provide functions like push_back() and pop_back() for easy insertion and deletion of elements, 
while normal arrays require manual management of indices and memory.


Important Functions

Function           Meaning

push_back(x)	    Add element
pop_back()	        Remove last
size()	            Number of elements
empty()	            Checks if empty
clear()	            Remove all
front()	            First element
back()	            Last element
at(i)	            Element at index i(with bounds checking)
[i]	                Element at index i (no bounds checking)
capacity()	        Current capacity of the vector
resize(n)	        Change size to n
reserve(n)	        Request capacity of at least n
emplace_back(args)	Construct element in place at the end of the vector
shrink_to_fit()	    Reduce capacity to match size



Time Complexity

Operation	          Complexity

Access	                 O(1)
push_back()	             O(1)
pop_back()	             O(1)
Insert/Delete middle	 O(n)


Iterators in Vectors:
1.Vectors support iterators, which are objects that point to elements in the vector and allow for traversal and manipulation of the elements.
2.Common iterator operations include:
   - begin(): Returns an iterator to the first element of the vector.
   - end(): Returns an iterator to the position just after the last element of the vector.
   - rbegin(): Returns a reverse iterator to the last element of the vector.
   - rend(): Returns a reverse iterator to the position just before the first element of the vector.
3.Iterators can be used in loops and algorithms to access and modify elements in the vector efficiently.

*/

//Basic Syntax of Vector in C++
#include <iostream>
#include <vector>
using namespace std;

int main() {
    
    vector<int>v; //declaration of vector, v is an empty vector of integers
    
    //Common vector operations
    v.push_back(10); //adds 10 to the end of the vector
    v.push_back(20); //adds 20 to the end of the vector
    v.push_back(30); //adds 30 to the end of the vector
    v.emplace_back(40); //constructs 40 in place at the end of the vector

    cout << "Size of vector: " << v.size() << endl; //outputs the number of elements in the vector.
    cout << "Capacity of vector: " << v.capacity() << endl; //outputs the current capacity of the vector.

    //Accessing elements
    cout << "First element: " << v.front() << endl; //outputs the first element
    cout << "Last element: " << v.back() << endl; //outputs the last element
    cout << "Element at index 1: " << v.at(1) << endl; //outputs the element at index 1 (20)
    cout<<"Element at index 2: "<<v[2]<<endl; //outputs the element at index 2 (30)

    //Traversing the vector using iterators
    cout << "Elements in the vector: ";
    for(int i = 0; i < v.size(); i++)
    {
        cout << v[i] << " "; //outputs each element in the vector
    }
    /*
    Range-based for loop
    cout << "Elements in the vector: ";
    for(int element: v)
    {
        cout << element << " "; //outputs each element in the vector
    }
    */

    //Removing elements
    v.pop_back(); //removes the last element (40)
    cout << "\nSize of vector after pop_back: " << v.size() << endl;

    //Clearing the vector
    v.clear(); //removes all elements from the vector
    cout << "Size of vector after clear: " << v.size() << endl; //outputs the size of the vector after clearing (0)

    return 0;
}

//Output:
/*
Size of vector: 4
Capacity of vector: 4
First element: 10
Last element: 40
Element at index 1: 20
Element at index 2: 30
Elements in the vector: 10 20 30 40
Size of vector after pop_back: 3
Size of vector after clear: 0
*/


//Initializing a vector with a specific size and value
#include <iostream>
#include <vector>
using namespace std;

int main()
{
vector<int>v(5,10); 

cout<<"Elements in the vector: ";
for(int Element: v)
{
    cout<<Element<<" ";
}
return 0;
}


//Output:
/*
Elements in the vector: 10 10 10 10 10
*/


//copying a vector using the copy constructor
#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int>vec1 = {1, 2, 3, 4, 5}; //Initializer list to create a vector with specific values

    vector<int>vec2(vec1); //Copy constructor to create a new vector that is a copy of vec1

    for(int element: vec2)
    {
        cout<<element<<" "; //outputs each element in vec2
    } 
    return 0;
}
//
//Output:
/*
1 2 3 4 5
*/


//Erase in vectors are costly operations as they require shifting of elements.

#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int>vec = {1,2,3,4,5};

    vec.erase(vec.begin());
    vec.erase(vec.begin() + 2);
    vec.erase(vec.begin() + 1, vec.begin() + 3); //erases elements from index 1 to index 2 (not including index 3)
    //Then output will be 5 only
    for(int val : vec)
    {
        cout<< val << " ";
    }
    cout << endl;

    return 0;
}

//Output:
/*
2 3 5 //1st it remove 1,then 2 will be at beginning,2nd erase will remove 4 which is at index 2
*/


//Insert in vectors are costly operations as they require shifting of elements.

#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int>vec = {1,2,3,4,5};

    vec.insert(vec.begin(), 0); //inserts 0 at the beginning of the vector
    vec.insert(vec.begin() + 2, 10); //inserts 10 at index 2
    vec.insert(vec.begin() + 4, {20,30}); //inserts 20 and 30 at index 4

    for(int val : vec)
    {
        cout<< val << " ";
    }
    cout << endl;

    return 0;
}

//Output:
/*
0 1 10 2 20 30 3 4 5
*/


//Clear

#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int>vec = {1,2,3,4,5};

    vec.clear(); //removes all elements from the vector

    cout << "Size of vector after clear: " << vec.size() << endl; //outputs the size of the vector after clearing (0)
    cout << "Capacity of vector after clear: " << vec.capacity() << endl; //outputs the capacity of the vector after clearing (5)
    cout << "Is the vector empty? " << vec.empty() << endl; //outputs whether the vector is empty (1 for true, 0 for false) 
    
    return 0;
}

//Output:
/*
Size of vector after clear: 0
Capacity of vector after clear: 5
Is the vector empty? 1
*/

//Resizing a vector
#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int>vec = {1,2,3,4,5};

    vec.resize(3); //resizes the vector to contain only the first 3 elements

    cout << "Elements in the vector after resizing to 3: ";
    for(int val : vec)
    {
        cout<< val << " ";
    }
    cout << endl;

    vec.resize(6, 10); //resizes the vector to contain 6 elements, adding 10 as the new elements

    cout << "Elements in the vector after resizing to 6: ";
    for(int val : vec)
    {
        cout<< val << " ";
    }
    cout << endl;

    return 0;
}

//Output:
/*
Elements in the vector after resizing to 3: 1 2 3
Elements in the vector after resizing to 6: 1 2 3 10 10 10
*/  




