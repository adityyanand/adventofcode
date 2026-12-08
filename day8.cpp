#include<iostream>
using namespace std;



int main(){

string SEED = "bdmwrvhq";
const long long START = 1514 ;
const long long length = 16;
int len = 1;
int index = 0;
while(SEED.length() < length + START - 1){
    string sub = SEED.substr( index , len);
    reverse(sub.begin(), sub.end());
    SEED += sub;
    index++;
    len++;
}
for(long long i = START-1; i < START - 1 + length; i++){
    cout << SEED[i];
}
return 0;
}