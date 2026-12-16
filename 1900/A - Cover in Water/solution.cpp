#include <iostream>
#include <string>
#define endl '
'
using namespace std;
 
void solution()
{
    int n;
    cin >> n;
 
    string str;
    cin >> str;
 
    int current_sz = 0, size_counter = 0;
    int count_ = 0;
    for(int i=0; i<n; ++i)
    {
        if(str[i] == '#') count_ ++;
        if(str[i] == '.') current_sz ++;
        else current_sz = 0;
        size_counter = max(size_counter, current_sz);
    }
 
    if(size_counter > 2) cout << 2 << endl;
    else if(size_counter == 0) cout << 0 << endl;
    else cout << n - count_ << endl;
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