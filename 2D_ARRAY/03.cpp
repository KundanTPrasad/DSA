#include <iostream>
#include<climits>
using namespace std;
//  max element
int main() {
    int row,col;
    cout<<"Enter Number of Rows: ";
    cin>>row;
    cout<<"Enter Number of Column: ";
    cin>>col;
    int arr[row][col];
    //input;
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            cin>>arr[i][j];
        }
    }
    int max = INT16_MIN;
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            if(arr[i][j]>max) max = arr[i][j];
        }
    }
    cout<<"Max: "<<max;
    return 0;
}
