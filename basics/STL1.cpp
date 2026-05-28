#include<iostream>
#include <unordered_set>
using namespace std;
int main(){
   unordered_set<int> s;
    for (int i = 1; i <= 10; i++)
    {
        s.insert(i);
    }
    cout<<"Elements in the set: "<<" "<<s.size()<<endl;
     for (auto it = s.begin(); it != s.end(); it++)    {
        cout<<*it<<" ";
    
    return 0;
}
}
