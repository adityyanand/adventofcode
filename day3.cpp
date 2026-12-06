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
    ifstream file("input_day3.txt");
    if (!file.is_open()) {
        cerr << "Error: Could not open input_day3.txt. Check the file location!" << endl;
        return 1;
    }

    // 2. READ DATA FROM THE FILE
   vector<string>grid;
   string line;
    while (std::getline(file, line)) {
        if (!line.empty() && line.back() == '\r') {
            line.pop_back();
        }
        if (!line.empty()) {
            grid.push_back(line);
        }
    }
    file.close();
    int rows = grid.size();
    int cols = grid[0].size();

    long long answer = 0;
    
    for(int r = 0 ; r< rows ; r++){
        for(int c = 0 ; c < cols ; c++){
            if(grid[r][c]!='#') continue;
        
        int maxd = min({rows-r-1 , cols-c-1});
        for(int d = 1 ; d <= maxd ; d++){
            if(grid[r+d][c+d]=='#' && grid[r+d][c]=='#' && grid[r][c+d]=='#') answer++;
        }

    }
    
}
cout << "Answer: " << answer << endl;

    return 0;
}