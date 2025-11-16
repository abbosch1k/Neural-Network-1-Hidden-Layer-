#include <iostream>
#include <vector>
using namespace std;

struct Card { string q,a; };

int main(){
    vector<Card> cards={{"2+2","4"},{"Capital of Italy?","Rome"},{"Sun rises in?","East"}};
    string ans; int score=0;
    for(auto &c:cards){
        cout<<c.q<<" "; getline(cin,ans);
        if(ans==c.a){ cout<<"Correct!\n"; score++; }
        else cout<<"Wrong. Answer: "<<c.a<<"\n";
    }
    cout<<"Final score: "<<score<<"/"<<cards.size()<<endl;
    return 0;
}
