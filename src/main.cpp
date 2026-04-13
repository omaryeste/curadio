#include <holoscan/holoscan.hpp>
#include "ingress_operator.hpp"
#include "dsp_operator.hpp"

class CuRadioApp : public holoscan::Application {
public:
    void compose() override {
        // 1. Define the Ingress Operator (Intel X550)
        auto ingress = make_operator<IntelX550Ingress>("ingress");

        // 2. Define the DSP Operator (L40 Kernel)
        auto dsp = make_operator<RomeinPFBOp>("dsp");

        // 3. Connect them (Zero-Copy flow)
        add_flow(ingress, dsp, {{"out", "in"}});
    }
};

int main() {
    auto app = holoscan::make_application<CuRadioApp>();
    app->run();
    return 0;
}
