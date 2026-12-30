#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int arr[10] = {1,1,1,3,7,8,10,23,2,3};

    unordered_map<int,int> frequency;

    for(auto element : arr) {
        frequency[element]++;
    }

    int highestFrequency = 0;
    int highestElement = -1;

    int secondHighestFrequency = 0;
    int secondHighestElement = -1;

    for(auto it : frequency) {

        int element = it.first;
        int count = it.second;

        if(count > highestFrequency) {

            secondHighestFrequency = highestFrequency;
            secondHighestElement = highestElement;

            highestFrequency = count;
            highestElement = element;
        }
        else if(element != highestElement && count > secondHighestFrequency) {

            secondHighestFrequency = count;
            secondHighestElement = element;
        }
    }

    cout << "Highest Frequency: " << highestFrequency
         << " Element: " << highestElement << endl;

    cout << "Second Highest Frequency: " << secondHighestFrequency
         << " Element: " << secondHighestElement << endl;

    return 0;
}
