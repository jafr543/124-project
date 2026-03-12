#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

enum enrandom{digit=1,specialcharacter=2,smallletters=3,capitalletters=4};

int randomnumber(int from, int to){

int randnumber = rand() % (to-from+1)+from;
return randnumber; }

char getrandomcharcter(enrandom random) {
switch (random){
case enrandom::smallletters:return char(randomnumber(97,122));break;
case enrandom::capitalletters:return char(randomnumber(65,90));break;
case enrandom::digit:return char(randomnumber(48,57));break;
case enrandom::specialcharacter:return char(randomnumber(33,47));break;

 } }

int main(){
srand((unsigned)time(NULL));

    cout << getrandomcharcter(enrandom::smallletters) << endl;
    cout << getrandomcharcter(enrandom::capitalletters) << endl;
    cout << getrandomcharcter(enrandom::digit) << endl;
    cout << getrandomcharcter(enrandom::specialcharacter) << endl;

return 0;}
