#include<iostream>
using namespace std;
int main(){
    string s;
    cout<<"enter characters to be searched :"<<endl;
    cin >> s;
    int hash[26] = {0};
    for (int i = 0; i < s.size(); i++)
    {
        hash[s[i] - 'a']++;
    }

    int q;
    cin >> q;
    cout<<"charaters to be searched : "<<endl;
    while (q--)
    {
        char c ;
    cin>>c;
    cout<<hash[c - 'a']<<endl;
    }
    return 0;

}