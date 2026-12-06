#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

void reversewords(vector<char>& s){
    reverse(s.begin(), s.end());

    int n=s.size();
    int start=0;

    for(int i=0; i<=n; i++){
        if(i==n||s[i]==' '){
            reverse(s.begin()+start, s.begin()+i);
            start=i+1;
        }
    }
}


int main(){
    vector<char> s={'t','h','e',' ','s','k','y',' ','i','s',' ','b','l','u','e'};

    reversewords(s);

    for(char c:s){
        cout<<c;
    }
    cout<<endl;

return 0;
}