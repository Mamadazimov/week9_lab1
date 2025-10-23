#include <iostream>
using namespace std;
int product(int a, int b) {
        if (b>=0) {
                if (b==0) {
                        return 0;
                }
                else {
                        return product(a,b-1)+a;

                }
        }
        if  (b<0) {
                if (b==0) {
                        return 0;
                }
                else {
                        return product(a,b+1)-a;

                }
        }
        }

int main() {
        int a,b;
        cin>>a>>b;
        cout<<product(a,b)<<endl;
}