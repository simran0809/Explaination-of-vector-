#include <bits/stdc++.h>
using namespace std;

// understand the vector function will be used in queue, list, map and set;

// create empty vector... 
// {} -> {1} -> {1,2}
// dynamically increase the size and emplace_back is faster than push_back.
// emplace_back is faster than push_back;

// insert the elements using push_back and emplace_back.

// Understand vector functions (also used in queue, list, map, set)

void explainVector() {

    // Empty vector
    vector<int> v;          // {} -> {1} -> {1,2}
    v.push_back(1);         // push_back
    v.emplace_back(2);      // emplace_back (faster)

    // Vector of pairs
    vector<pair<int, int>> vec;
    vec.push_back({1, 2});  // push_back needs {}
    vec.emplace_back(3, 4); // emplace_back directly takes values

    // Vector with size and default value
    vector<int> v2(5, 100); // {100,100,100,100,100} -> 5 elements of 100

    // Vector with size only (default value = 0)
    vector<int> v3(5);      // {0,0,0,0,0}

    // Another example
    vector<int> v4(5, 20);  // {20,20,20,20,20}
    vector<int> v5(5);      // {0,0,0,0,0}

    // Copy one vector into another
    vector<int> v1(5, 20);
    vector<int> v6(v1);    // copy v1 into v6
} // vector is dynamic in nature, we can increase the size of vector.



// to access the element in vector i.e cout by using index or v.at(index) or iterator.

// iterator use :: and variable name to store = v.begin()
// begin() points to the address of first element, not the element
// to access value we use *

/*
vector<int> v = {10, 20, 30, 40, 50};

vector<int>::iterator it = v.begin();
it++;
cout << *(it) << " ";

it = it + 2;
cout << *(it) << " ";

vector<int>::iterator it2 = v.end(); 
// end() points to memory location right after last element
// if we do it2-- then last element is pointed

vector<int>::reverse_iterator rit = v.rbegin(); 
// reverse begin points to last element

cout << v[0] << " " << v.at(0) << " ";

cout << v.back() << " ";
*/

// when datatype is unknown we can use auto

/*
for (vector<int>::iterator it = v.begin(); it != v.end(); it++) {
    cout << *(it) << " ";
}

for (auto it = v.begin(); it != v.end(); it++) {
    cout << *(it) << " ";
}

for (auto it : v) {
    cout << it << " "; // automatic iterator
}
*/


// erase in vector
/*
v.erase(v.begin() + 1); // removes element at index 1

v.erase(v.begin() + 2, v.begin() + 4);
// removes elements from index 2 to index 3
*/


void vectorOperations() {

    // insert function
    vector<int> v(2, 100); // {100,100}
    v.insert(v.begin(), 300);        // {300,100,100}
    v.insert(v.begin() + 1, 2, 10);  // {300,10,10,100,100}

    vector<int> copy(2, 50); // {50,50}
    v.insert(v.begin(), copy.begin(), copy.end());
    // {50,50,300,10,10,100,100}

    // to find the size of vector
    cout << v.size() << endl;

    v.pop_back(); // removes last element

    // swap two vectors
    vector<int> v1 = {10, 20};
    vector<int> v2 = {30, 40};

    v1.swap(v2);

    v.clear(); // erases entire vector

    cout << v.empty(); // returns true or false
}



int main() {
    explainVector();
    vectorOperations();
    return 0;
}
