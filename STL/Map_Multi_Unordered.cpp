#include <iostream>
#include <map>
using namespace std;

int main()
{
    map<string,int>m;

    m["H"] = 6;
    m["V"] = 2;
    m["N"] = 3;
    
    m.insert({"G",4});
    m.emplace("A",5);

    cout << "Size of map: " << m.size() << endl;
    cout << "Elements in map: " << endl;
    for(auto i : m)
    {
        cout << i.first << " " << i.second << endl;
    }

    cout<<"Count of H: "<<m.count("H")<<endl;

    cout<<"Erasing G from map"<<endl;
    m.erase("G");

    cout << "Elements in map after erasing G: " << endl;
    for(auto it = m.begin(); it != m.end(); it++)
    {
        cout << it->first << " " << it->second << endl;
    }

    if(m.find("N") != m.end())
    {
        cout << "Found N in map" << endl;
    }
    else
    {
        cout << "N not found in map" << endl;
    }

    m.erase("V");

    cout << "Elements in map after erasing V: " << endl;
    for(auto it = m.begin(); it != m.end(); it++)
    {
        cout << it->first << " " << it->second << endl;
    }

    return 0;

}

//Output:
/*
Size of map: 5
Elements in map:
A 5
H 6
N 3
V 2
Count of H: 1
Erasing G from map
Elements in map after erasing G:
A 5
H 6
N 3
Found N in map
Elements in map after erasing V:
A 5
H 6
N 3
*/


//Multi map

#include <iostream>
#include <map>
using namespace std;

int main()
{
    multimap<string,int>m;//For normal map only NewYork 1 is printed but for multimap all the values are printed

    m.emplace("NewYork", 1);
    m.emplace("NewYork", 1);
    m.emplace("NewYork", 1);    

    m.erase(m.find("NewYork"));//This will erase only one value of NewYork
    m.erase("NewYork");//This will erase all the values of NewYork
    
    for(auto i : m)
    {
        cout << i.first << " " << i.second << endl;
    }
    return 0;  
} 
//Output:
/*
NewYork 1
NewYork 1
NewYork 1
*/



//Unordered map
#include <iostream>
#include <unordered_map>
using namespace std;

int main()
{
    //Values can not be duplicated in unordered map but keys can be duplicated
    unordered_map<string,int>m;

    m.emplace("NewYork", 1);
    m.emplace("LA", 2);
    m.emplace("Chicago", 3);

    for(auto i : m)
    {
        cout << i.first << " " << i.second << endl; //Prints in random order
    }
    return 0;
}

//Output:
/*
Chicago 3
LA 2
NewYork 1
*/