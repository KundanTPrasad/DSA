#include <iostream>
using namespace std;

int main() {
    cout<<"Enter Roll and Marks: \n";
    cout<<"Roll Marks\n";
    int arr[4][2];
    for(int i = 0;i<4;i++){
        for(int j=0;j<2;j++){
            cin>>arr[i][j];
        }
    }
    cout<<endl;
    for(int i = 0;i<4;i++){
        for(int j=0;j<2;j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}
