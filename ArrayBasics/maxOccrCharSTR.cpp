// Online C++ compiler to run C++ program online
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void maxOccrChar(vector<char> &s)
{
    int arr[26] = {0};

    // ✅ use s.size() instead of s.length()
    for (int i = 0; i < s.size(); i++)
    {
        char ch = s[i];

        // only count lowercase letters
        if (ch >= 'a' && ch <= 'z')
        {
            int number = ch - 'a';
            arr[number]++;
        }
    }

    // find maximum occurring character
    int maxi = -1, ans = -1;
    for (int i = 0; i < 26; i++)
    {
        if (maxi < arr[i])
        {
            ans = i;
            maxi = arr[i];
        }
    }

    char finalAns = 'a' + ans;
    cout << "Maximum occurring character: " << finalAns << endl;
}

int main()
{
    string str ;
    cout<<"enter the string to test"<<"\n";
    cin>>str;

    vector<char> s(str.begin(), str.end());

    maxOccrChar(s);

    cout << "Input string: ";
    for (char c : s)
        cout << c;
    cout << endl;

    return 0;
}
