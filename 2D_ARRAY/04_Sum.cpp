#include <iostream>
using namespace std;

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
    int sum = 0;
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            sum += arr[i][j];
        }
    }
    cout<<"Sum: "<<sum;
    return 0;
}
