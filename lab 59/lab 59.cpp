#include<iostream>
#include<vector>
using namespace std;
int main() {
    vector<int> vec;
    
    for (int i = 1; i <= 5; i++) {
        vec.push_back(i);
  }
    cout << "size:" << vec.size() << endl;
    cout << "capacity:" << vec.capacity() << endl;
    
    for (int& element : vec) {
        cout << element<<endl ;
      
    }
    vec.pop_back();
    vec.pop_back();
    cout << vec.front() << endl;
    cout << vec.back() << endl;
    cout << vec.size() << endl;
    cout << vec.capacity() << endl;

    return 0;
}
