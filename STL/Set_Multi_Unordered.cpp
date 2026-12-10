#include <iostream>
#include <set>
using namespace std;
//set - unique elements sorted order
int main()
{
    set<int>s;

    //Check if a set is empty or not 
    if(s.empty())
        cout << "Set is empty" << endl;
    else
        cout << "Set is not empty" << endl;

    // Insert elements in random order
    s.insert(40);
    s.insert(30);
    s.insert(40);
    s.insert(20);
    s.insert(30);

    s.emplace(50);

    //Searching for an element
    if(s.find(50) != s.end())
        cout << "Found" << endl;
    else
        cout << "Not Found" << endl;

    //Checking whether the elements exist or not
    if(s.count(30))
        cout << "30 is present" << endl;
    else
        cout << "30 is not present" << endl;

    s.erase(20);

    /*
    Another way of erasing an element
    auto it = s.find(30);
    if(it != s.end())
        s.erase(30)
    */

    //to delete everything
    //s.clear()

    //Traversing a set

    for(auto x : s)
    {
        cout << x << " ";
    }
    cout<<endl;

    //Using Iterator

    for(auto it = s.begin() ; it != s.end() ; it++ )
    {
        cout<<*it<<" ";
    }
    cout<<endl;


    /*
    begin() = points to the smallest element
    end() = points just after the largest element
    rbegin() = points to the largest element
    rend() = Reverse iterator position before the smallest element
    */
    
    cout<<*s.begin()<<" "<<*s.rbegin()<<endl;

    //To print in descending order
    for(auto it = s.rbegin(); it != s.rend(); it++)
    {
        cout << *it << " ";
    }   
    cout<<endl;

    /*
    Lower Bound and Upper Bound

    lower_bound(x) = Returns an iterator pointing to the first element greater 
                     than or equal to x.
    upper_bound(x) = Returns an iterator pointing to the first element strictly 
                     greater than x.
    */

    cout <<"Lower bound = "<<*(s.lower_bound(30))<<endl;
    cout <<"Lower bound = "<<*(s.lower_bound(35))<<endl;
    cout <<"Lower bound = "<<*(s.lower_bound(20))<<endl;

    cout <<"Upper bound = "<<*(s.upper_bound(30))<<endl;
    cout <<"Upper bound = "<<*(s.upper_bound(40))<<endl;
    cout <<"Upper bound = "<<*(s.upper_bound(10))<<endl;

    return 0 ;
}


//Output:
/*
Set is empty
Found
30 is present
30 40 50 
30 40 50 
30 50
50 40 30 
Lower bound = 30
Lower bound = 40
Lower bound = 30
Upper bound = 40
Upper bound = 50
Upper bound = 30
*/

//Multiset - Duplicate elements allowed ,sorted order.

#include <iostream>
#include <set>
using namespace std;

int main()
{
    multiset<int>ms;

    ms.insert(10);
    ms.insert(20);
    ms.insert(10);
    ms.insert(10);
    ms.insert(20);
    ms.insert(30);

    for(auto x : ms)
        cout<<x<<" ";
    cout<<endl;

    //ms.erase(10) - removes all occurences of 10

    //Erasing using iterator

    auto it = ms.find(20);
    if (it != ms.end())
        ms.erase(it); //only one occurence of 20 is removed

    for(auto v : ms)
        cout<<v<<" ";
    cout<<endl;

    cout<<ms.count(10)<<endl;

return 0;

}

//Output
/*
10 10 10 20 20 30 
10 10 10 20 30 
3
*/

//Unordered Set - Unique elements without maintaing any particular order
#include <iostream>
#include <unordered_set>
using namespace std;

int main()
{
    unordered_set<int>us;

    us.insert(30);
    us.insert(10);
    us.insert(20);
    us.insert(10);

    cout<<"Unordered set elements : ";

    for(int x : us)
        cout<<x<<" ";
    cout<<endl;

    if (us.find(30) != us.end())
    {
        cout << "Element found";
    }
    else
    {
        cout << "Element not found";
    }
    cout<<endl;

    us.erase(30);

    for(int c : us)
        cout<<c<<" ";
    cout<<endl;

    return 0;
}

//Output: 
/*
Unordered set elements : 20 10 30 
Element found
20 10 
*/