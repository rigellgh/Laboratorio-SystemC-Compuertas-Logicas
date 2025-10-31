#include <systemc.h>

SC_MODULE(NorGateModule) {
    sc_in<bool> a, b;
    sc_out<bool> y;

    void do_nor() {
        y.write(!(a.read() || b.read()));
    }

    SC_CTOR(NorGateModule) {
        SC_METHOD(do_nor);
        sensitive << a << b;
    }
};
