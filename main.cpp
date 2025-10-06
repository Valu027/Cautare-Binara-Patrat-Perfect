#include <iostream>

using namespace std;



void EstePatratPerfect(int n)
{
  int st = 0,dr = n, mij;
  bool gasit = false;
  while(st <= dr){

     mij= (st + dr) / 2;
     if(mij * mij == n){
        cout << "Numarul este patrat perfect";
        gasit = true;
        st = dr + 1;
       }
       else if(mij*mij>n)
         dr = mij - 1;
       else st = mij + 1;


 }
 if (gasit == false)
    cout << "Numarul nu este patrat perfect";


}

int main()
{
    int n;
    cin >> n;
    EstePatratPerfect(n);
    return 0;
}
