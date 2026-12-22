#include <iostream>
using namespace std;

int main()
{
  char rank;
  cout << "Input your rank: ";
  cin >> rank;
  int elo = 0;
  
  if(rank=='S'){
    while(elo<5){
        elo++;
    }
}

    if(rank=='A'){
    while(elo<4){
        elo++;
    }
}

     if(rank=='B'){
    while(elo<3){
        elo++;
    }
}

 if(rank=='C'){
    while(elo<2){
        elo++;
    }
}

 if(rank=='D'){
    while(elo<1){
        elo++;
    }
}
    if(elo>4){
        cout << "You have received Super Ultra Rare Unit!!!\n";
    }
    
    if(elo>3){
        cout << "You have received 5 gems.\n";
    }
    
    if(elo>2){
        cout << "You have received 1 gems.\n";
    }

    if(elo>1){
        cout << "You have received 2000 coins.\n";
    }
    
    if(elo>0){
        cout << "You have received very KAK items.\n";
    }
  return 0;
}
