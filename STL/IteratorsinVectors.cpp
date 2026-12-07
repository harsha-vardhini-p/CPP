//1.vec.begin() returns an iterator pointing to the first element of the vector.

#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int>vec = {1,2,3,4,5};
    cout<<"First element of the vector: "<< *(vec.begin()) <<endl; //dereferencing the iterator to get the value of the first element

    return 0;
}

//Output:
/*
First element of the vector: 1
*/

//2.vec.end() returns an iterator pointing to the position just after the last element of the vector.
#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int>vec = {1,2,3,4,5};
    cout<<"Last element of the vector: "<< *(vec.end() - 1) <<endl; //dereferencing the iterator to get the value of the last element

    return 0;
}
//Output:
/*
Last element of the vector: 5
*/

//Traversing a vector using iterators
//1. Using a for loop with iterators (forward iterator)
#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int>vec = {1,2,3,4,5};
    vector<int>::iterator it;

    for(it = vec.begin(); it != vec.end(); it++)
    {
        cout<< *(it) << endl;
    }
    cout<<endl;
    return 0;
}
//Output:
/*
1
2
3
4
5
*/

//2. Using a range-based for loop
#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int>vec = {1,2,3,4,5};

    for(int element : vec)
    {
        cout<<element<<" "; //outputs each element in vec
    }
    return 0;
}

//Output:
/*
1 2 3 4 5
*/

//3. Normal For loop
#include<iostream>
#include<vector>
using namespace std;

int main()
{
    vector<int>vec = {1,2,3,4,5};

    for(int i = 0; i < vec.size(); i++)
    {
        cout<<vec[i]<<" "; //outputs each element in vec
    }
    return 0;
}
//Output:
/*
1 2 3 4 5
*/

//Reverse Iterators
#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int>vec = {1,2,3,4,5};
    vector<int>::reverse_iterator it;

    for(it = vec.rbegin(); it != vec.rend(); it++) //rend() points to the position just before the first element of the vector
    {
        cout<< *(it) << endl; //outputs each element in reverse order
    }
    cout<<endl;
    return 0;
}
//Output:
/*
5
4
3
2
1
*/

//Using auto keyword with iterators
#include <iostream>
#include <vector>

using namespace std;

int main()
{
    vector<int>vec = {1,2,3,4,5};

    for(auto it = vec.begin(); it != vec.end(); it++) //auto keyword automatically deduces the type of the iterator
    {
        cout<< *(it) << endl; //outputs each element in vec
    }
    return 0;
}
//Output:
/*
1 2 3 4 5
*/

