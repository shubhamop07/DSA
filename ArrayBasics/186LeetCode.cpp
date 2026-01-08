
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void reverseWords(vector<char> &s)
{
    reverse(s.begin(),s.end());
    
    int n = s.size();
    int start = 0;
    
    for(int end = 0; end<=n ;++end){
        if(end == n || s[end] == ' ')
        {
            reverse(s.begin()+start , s.begin()+end);
            start = end+1;
        }
}
}



int main() {
    string str = "the sky is blue";
    
     vector<char> s(str.begin(), str.end());
     
     reverseWords(s);
     
     for(char c : s){
     
         cout<<c;
     }
    
}