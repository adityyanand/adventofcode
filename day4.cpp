#include <iostream>
#include <fstream>
#include <vector>
#include <string>

using namespace std;

int main() {
    // 1. OPEN THE INPUT FILE
    ifstream file("input_day4.txt");
    if (!file.is_open()) {
        cerr << "Error: Could not open input_day4.txt. Check the file location!" << endl;
        return 1;
    }

    // 2. READ DATA FROM THE FILE
    string barcode, chunk;
    while (file >> chunk) {
    barcode += chunk;
    }
    
    file.close();

    long long answer = 0;

    // 3. FIND MINIMUM INSTRUCTIONS FOR EACH CLAUSE
   
        int n = barcode.size();

        for (int p = 1; p <= n; ++p) {
            bool valid = true;

            for (int col = 0; col < p; ++col) {
                char expected = '?';
                for (int i = col; i < n; i += p) {
                    if (barcode[i] == '?') continue;
                    if (expected == '?') {
                        expected = barcode[i];
                    } else if (barcode[i] != expected) {
                        valid = false;
                        break;
                    }
                }

                if (!valid) break; // Stop checking remaining columns for this p
            }

            if (valid) {
                answer += p; // Add the shortest valid period
                break;       // Move to the next clause
            }
        }
    

    cout << "Answer: " << answer << endl;

    return 0;
}