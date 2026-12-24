#include <iostream>
#include <string>
using namespace std;

//function to find and print all matching starting indices of pattern in text
void patternMatching(string text, string pattern){
    int n = text.length();
    int m = pattern.length();

    //outer loop to slide the pattern over the text one by one
    for(int i = 0 ; i <= n - m ; i++){
        int j;
        //inner loop to check for pattern match at current index i
        for(j = 0 ; j < m ; j++){
            if(text[i + j] != pattern[j]){
                break;
            }
        }
        //if j reaches m, it means the entire pattern matched
        if(j == m){
            cout << i << " ";
        }
    }
    cout << endl;
}

int main(){
    cout << "==========Pattern Matching========" << endl;
    string text = "1001000101001101";
    string pattern = "0010";

    cout << "Pattern found at indices : ";
    patternMatching(text, pattern);

    return 0;
}
