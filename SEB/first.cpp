#include <iostream>
using namespace std;
int main()
{
    string s;
    cin>>s;
    if(s.find('@') !=-1 && s.find('&') !=-1 && s.length()%2==0){
        cout<<s.length();
    }
    else cout<<-1;
    return 0;
}