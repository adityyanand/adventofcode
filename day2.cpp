#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map>
#include<set>
using namespace std;

int main() {
    unordered_map<char,int>mapping={
        {'r',0},
        {'o',1},
        {'y',2},
        {'g',3},
        {'b',4},
        {'v',5}
    };
    // 1. OPEN THE INPUT FILE
    ifstream file("input_day2.txt");
    if (!file.is_open()) {
        cerr << "Error: Could not open input_day2.txt. Check the file location!" << endl;
        return 1;
    }

    // 2. READ DATA FROM THE FILE
    char c;
    int last = 0;
    long long answer = 0;
    while (file >> c) {
        if(mapping[c]>last){
            answer += mapping[c] - last;
            last = mapping[c];
        }
        else{
            answer += 6 - last + mapping[c];
            last = mapping[c];
        }
    }
    file.close();

    
   
    
   
    cout << "Answer: " << answer << endl;

    return 0;
}
