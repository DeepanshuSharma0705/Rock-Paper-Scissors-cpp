// stone paper seserors  game 
#include <bits/stdc++.h>
#include <iostream>
using namespace std;

char solve(char p1, char p2){

  if((p1 == 's' && p2 == 'c') || (p1 == 'p' && p2 == 's') || (p1 == 'c' && p2 == 'p')){
    return p1;
  }

  if((p2 == 's' && p1 == 'c') || (p2 == 'p' && p1 == 's') || (p2 == 'c' && p1 == 'p')){
    return p2;
  }

  return '*';

}

char assign(int n){
  if(n == 0){
    return 's';
  }
  if(n== 2){
    return 'p';
  }
  return 'c';
}

void play(int n, int &cnt1, int &cnt2){
  for(int i=1; i<=n; i++){
    cout << endl  << endl ;
    // p1 and p2 represent both player 
    int num  = rand() %3 ;
    
    char p1 = assign(num);
    
    
    cout << "This is round number "<< i << endl;
    char p2 ; 

    cout << "Enter s -> stone ; p-> paper; c-> sesicour \n";
    cout << "YOU ENTER " << endl;
    cin >> p2;

    char res = solve(p1, p2);

    if(res == p1){
      cout << " COMPUTER WIN this round  ----- TRY----again in next round" << endl;
      cnt1++;
    }  

    else if (res == p2){
      cout << " YOU WIN this round  ----- TRY----again in next round " << endl;
      cnt2++;
    }

    else{
      cout << " This round is drow  ----- TRY----again in next round " << endl;
    }

    cout  << "computer Entered " << p1;
  }
}


void result(int cnt1, int cnt2){
  if(cnt1 <cnt2){
    cout <<" YOU WIN THIS MATCH !!! " << abs(cnt2 -cnt1) <<  "points" << endl;
  }

  else if(cnt1 > cnt2) {
    cout <<" COMPUTER WIN THIS MATCH !!! by "<< abs(cnt2 -cnt1) <<  "points" << endl;
  }

  else {
    cout <<"Opps! The match is DROW" << endl;
  }
}

int main(){
  srand(time(0));
   
  // cnt1 and cnt2 both are the scoure of both player
  int cnt1 =0;
  int cnt2 =0;

  int n;
  cout << "ENTER how many rounds you want to play \n";
  cin>>n;

  // N numbers of round will be their 
  play(n, cnt1, cnt2);

  cout << endl << endl;

  // desision time ; 

  result(cnt1, cnt2);

  return 0;
}