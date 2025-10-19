#include <iostream>
using namespace std;

int main() {
	int i=1;
     while  (i<7) {
     	i++;
        int num;
        cout << "Enter a number:\n ";
       
        cin >> num;
        if (num % 2 == 0) {
            cout << "The number is Even" << endl;
        } else {
            cout << "The nuber is Odd" << endl;
        }
        cout<<endl;
        
    }
    return 0;
}
