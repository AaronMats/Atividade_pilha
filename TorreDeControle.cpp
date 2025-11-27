#include <iostream>
#include <string>
#include <stack>

using namespace std;

int main(){
    stack<string> foguetes;

    foguetes.push("Alpha");
    cout << "Foguete Alpha adicionado" << endl;

    foguetes.push("Beta");
    cout << "Foguete Beta adicionado" << endl;

    foguetes.push("Gama");
    cout << "Foguete Gama adicionado" << endl;

    foguetes.push("Delta");
    cout << "Foguete Delta adicionado\n\n";

    while(!foguetes.empty()){
        cout << "Proximo foguete a sair: " << foguetes.top() << endl;
        cout << "3...2...1... Lancar!!!\n\n";
        foguetes.pop();
    }
    
    return 0;
}
