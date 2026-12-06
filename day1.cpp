#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map>
#include<set>
using namespace std;

int main() {
    // 1. OPEN THE INPUT FILE
    ifstream file("input_day1.txt");
    if (!file.is_open()) {
        cerr << "Error: Could not open input_day1.txt. Check the file location!" << endl;
        return 1;
    }

    // 2. READ DATA FROM THE FILE
    unordered_map<int, int> counts;
    int num;
    while (file >> num) {
        counts[num]++;
    }
    file.close();

    vector<pair<int,int>> countfreq(counts.begin(),counts.end());
    sort(countfreq.begin() , countfreq.end() , [](pair<int,int>a , pair<int,int>b){
        return a.second < b.second;  
    });
   
    long long answer = 1LL * countfreq[0].first * countfreq[1].first * countfreq[2].first;
    
   
    cout << "Answer: " << answer << endl;

    return 0;
}
