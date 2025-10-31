#include <systemc.h>

SC_MODULE(XnorGateModule) {
    sc_in<bool> a, b;
    sc_out<bool> y;

    void do_xnor() {
        y.write(a.read() == b.read());
    }

    SC_CTOR(XnorGateModule) {
        SC_METHOD(do_xnor);
        sensitive << a << b;
    }
};
