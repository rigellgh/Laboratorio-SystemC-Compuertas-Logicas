#include <iostream>
#include <vector>
#include <string>

using namespace std;

// Simulamos las compuertas lógicas sin SystemC
bool OR_gate(bool a, bool b) { return a || b; }
bool XOR_gate(bool a, bool b) { return a != b; }
bool NAND_gate(bool a, bool b) { return !(a && b); }
bool NOR_gate(bool a, bool b) { return !(a || b); }
bool XNOR_gate(bool a, bool b) { return a == b; }

int main() {
    vector<pair<bool, bool>> inputs = {
        {0, 0}, {0, 1}, {1, 0}, {1, 1}
    };
    
    cout << "A B | OR XOR NAND NOR XNOR" << endl;
    cout << "---------------------------" << endl;
    
    for (auto& input : inputs) {
        bool A = input.first;
        bool B = input.second;
        
        cout << A << " " << B << " |  "
             << OR_gate(A, B) << "   "
             << XOR_gate(A, B) << "    "
             << NAND_gate(A, B) << "     "
             << NOR_gate(A, B) << "    "
             << XNOR_gate(A, B) << endl;
    }
    
    return 0;
}
