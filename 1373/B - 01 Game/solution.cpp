#include <bits/stdc++.h>
#define endl '
'
using namespace std;
 
void solution()
{
    string str;
    cin >> str;
    
    int n = str.length();
    int count0 = 0, count1 = 0;
    for(auto &ch : str)
    {
        if(ch == '0') count0 ++;
        else count1 ++;
    }
    
    if(count0 == n || count1 == n)
    {
        cout << "NET
";
        return;
    }
    
    int min_ch = min(count0, count1);
    
    if(min_ch % 2 != 0) cout << "DA
";
    else cout << "NET
";
}
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
 
    int t = 1;
    cin >> t;
 
    while(t --) solution();
 
    return 0;
}