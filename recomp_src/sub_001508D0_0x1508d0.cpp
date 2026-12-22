#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_001508D0
// Address: 0x1508d0 - 0x151010
void sub_001508D0_0x1508d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001508D0_0x1508d0");
#endif

    switch (ctx->pc) {
        case 0x1508d0u: goto label_1508d0;
        case 0x1508d4u: goto label_1508d4;
        case 0x1508d8u: goto label_1508d8;
        case 0x1508dcu: goto label_1508dc;
        case 0x1508e0u: goto label_1508e0;
        case 0x1508e4u: goto label_1508e4;
        case 0x1508e8u: goto label_1508e8;
        case 0x1508ecu: goto label_1508ec;
        case 0x1508f0u: goto label_1508f0;
        case 0x1508f4u: goto label_1508f4;
        case 0x1508f8u: goto label_1508f8;
        case 0x1508fcu: goto label_1508fc;
        case 0x150900u: goto label_150900;
        case 0x150904u: goto label_150904;
        case 0x150908u: goto label_150908;
        case 0x15090cu: goto label_15090c;
        case 0x150910u: goto label_150910;
        case 0x150914u: goto label_150914;
        case 0x150918u: goto label_150918;
        case 0x15091cu: goto label_15091c;
        case 0x150920u: goto label_150920;
        case 0x150924u: goto label_150924;
        case 0x150928u: goto label_150928;
        case 0x15092cu: goto label_15092c;
        case 0x150930u: goto label_150930;
        case 0x150934u: goto label_150934;
        case 0x150938u: goto label_150938;
        case 0x15093cu: goto label_15093c;
        case 0x150940u: goto label_150940;
        case 0x150944u: goto label_150944;
        case 0x150948u: goto label_150948;
        case 0x15094cu: goto label_15094c;
        case 0x150950u: goto label_150950;
        case 0x150954u: goto label_150954;
        case 0x150958u: goto label_150958;
        case 0x15095cu: goto label_15095c;
        case 0x150960u: goto label_150960;
        case 0x150964u: goto label_150964;
        case 0x150968u: goto label_150968;
        case 0x15096cu: goto label_15096c;
        case 0x150970u: goto label_150970;
        case 0x150974u: goto label_150974;
        case 0x150978u: goto label_150978;
        case 0x15097cu: goto label_15097c;
        case 0x150980u: goto label_150980;
        case 0x150984u: goto label_150984;
        case 0x150988u: goto label_150988;
        case 0x15098cu: goto label_15098c;
        case 0x150990u: goto label_150990;
        case 0x150994u: goto label_150994;
        case 0x150998u: goto label_150998;
        case 0x15099cu: goto label_15099c;
        case 0x1509a0u: goto label_1509a0;
        case 0x1509a4u: goto label_1509a4;
        case 0x1509a8u: goto label_1509a8;
        case 0x1509acu: goto label_1509ac;
        case 0x1509b0u: goto label_1509b0;
        case 0x1509b4u: goto label_1509b4;
        case 0x1509b8u: goto label_1509b8;
        case 0x1509bcu: goto label_1509bc;
        case 0x1509c0u: goto label_1509c0;
        case 0x1509c4u: goto label_1509c4;
        case 0x1509c8u: goto label_1509c8;
        case 0x1509ccu: goto label_1509cc;
        case 0x1509d0u: goto label_1509d0;
        case 0x1509d4u: goto label_1509d4;
        case 0x1509d8u: goto label_1509d8;
        case 0x1509dcu: goto label_1509dc;
        case 0x1509e0u: goto label_1509e0;
        case 0x1509e4u: goto label_1509e4;
        case 0x1509e8u: goto label_1509e8;
        case 0x1509ecu: goto label_1509ec;
        case 0x1509f0u: goto label_1509f0;
        case 0x1509f4u: goto label_1509f4;
        case 0x1509f8u: goto label_1509f8;
        case 0x1509fcu: goto label_1509fc;
        case 0x150a00u: goto label_150a00;
        case 0x150a04u: goto label_150a04;
        case 0x150a08u: goto label_150a08;
        case 0x150a0cu: goto label_150a0c;
        case 0x150a10u: goto label_150a10;
        case 0x150a14u: goto label_150a14;
        case 0x150a18u: goto label_150a18;
        case 0x150a1cu: goto label_150a1c;
        case 0x150a20u: goto label_150a20;
        case 0x150a24u: goto label_150a24;
        case 0x150a28u: goto label_150a28;
        case 0x150a2cu: goto label_150a2c;
        case 0x150a30u: goto label_150a30;
        case 0x150a34u: goto label_150a34;
        case 0x150a38u: goto label_150a38;
        case 0x150a3cu: goto label_150a3c;
        case 0x150a40u: goto label_150a40;
        case 0x150a44u: goto label_150a44;
        case 0x150a48u: goto label_150a48;
        case 0x150a4cu: goto label_150a4c;
        case 0x150a50u: goto label_150a50;
        case 0x150a54u: goto label_150a54;
        case 0x150a58u: goto label_150a58;
        case 0x150a5cu: goto label_150a5c;
        case 0x150a60u: goto label_150a60;
        case 0x150a64u: goto label_150a64;
        case 0x150a68u: goto label_150a68;
        case 0x150a6cu: goto label_150a6c;
        case 0x150a70u: goto label_150a70;
        case 0x150a74u: goto label_150a74;
        case 0x150a78u: goto label_150a78;
        case 0x150a7cu: goto label_150a7c;
        case 0x150a80u: goto label_150a80;
        case 0x150a84u: goto label_150a84;
        case 0x150a88u: goto label_150a88;
        case 0x150a8cu: goto label_150a8c;
        case 0x150a90u: goto label_150a90;
        case 0x150a94u: goto label_150a94;
        case 0x150a98u: goto label_150a98;
        case 0x150a9cu: goto label_150a9c;
        case 0x150aa0u: goto label_150aa0;
        case 0x150aa4u: goto label_150aa4;
        case 0x150aa8u: goto label_150aa8;
        case 0x150aacu: goto label_150aac;
        case 0x150ab0u: goto label_150ab0;
        case 0x150ab4u: goto label_150ab4;
        case 0x150ab8u: goto label_150ab8;
        case 0x150abcu: goto label_150abc;
        case 0x150ac0u: goto label_150ac0;
        case 0x150ac4u: goto label_150ac4;
        case 0x150ac8u: goto label_150ac8;
        case 0x150accu: goto label_150acc;
        case 0x150ad0u: goto label_150ad0;
        case 0x150ad4u: goto label_150ad4;
        case 0x150ad8u: goto label_150ad8;
        case 0x150adcu: goto label_150adc;
        case 0x150ae0u: goto label_150ae0;
        case 0x150ae4u: goto label_150ae4;
        case 0x150ae8u: goto label_150ae8;
        case 0x150aecu: goto label_150aec;
        case 0x150af0u: goto label_150af0;
        case 0x150af4u: goto label_150af4;
        case 0x150af8u: goto label_150af8;
        case 0x150afcu: goto label_150afc;
        case 0x150b00u: goto label_150b00;
        case 0x150b04u: goto label_150b04;
        case 0x150b08u: goto label_150b08;
        case 0x150b0cu: goto label_150b0c;
        case 0x150b10u: goto label_150b10;
        case 0x150b14u: goto label_150b14;
        case 0x150b18u: goto label_150b18;
        case 0x150b1cu: goto label_150b1c;
        case 0x150b20u: goto label_150b20;
        case 0x150b24u: goto label_150b24;
        case 0x150b28u: goto label_150b28;
        case 0x150b2cu: goto label_150b2c;
        case 0x150b30u: goto label_150b30;
        case 0x150b34u: goto label_150b34;
        case 0x150b38u: goto label_150b38;
        case 0x150b3cu: goto label_150b3c;
        case 0x150b40u: goto label_150b40;
        case 0x150b44u: goto label_150b44;
        case 0x150b48u: goto label_150b48;
        case 0x150b4cu: goto label_150b4c;
        case 0x150b50u: goto label_150b50;
        case 0x150b54u: goto label_150b54;
        case 0x150b58u: goto label_150b58;
        case 0x150b5cu: goto label_150b5c;
        case 0x150b60u: goto label_150b60;
        case 0x150b64u: goto label_150b64;
        case 0x150b68u: goto label_150b68;
        case 0x150b6cu: goto label_150b6c;
        case 0x150b70u: goto label_150b70;
        case 0x150b74u: goto label_150b74;
        case 0x150b78u: goto label_150b78;
        case 0x150b7cu: goto label_150b7c;
        case 0x150b80u: goto label_150b80;
        case 0x150b84u: goto label_150b84;
        case 0x150b88u: goto label_150b88;
        case 0x150b8cu: goto label_150b8c;
        case 0x150b90u: goto label_150b90;
        case 0x150b94u: goto label_150b94;
        case 0x150b98u: goto label_150b98;
        case 0x150b9cu: goto label_150b9c;
        case 0x150ba0u: goto label_150ba0;
        case 0x150ba4u: goto label_150ba4;
        case 0x150ba8u: goto label_150ba8;
        case 0x150bacu: goto label_150bac;
        case 0x150bb0u: goto label_150bb0;
        case 0x150bb4u: goto label_150bb4;
        case 0x150bb8u: goto label_150bb8;
        case 0x150bbcu: goto label_150bbc;
        case 0x150bc0u: goto label_150bc0;
        case 0x150bc4u: goto label_150bc4;
        case 0x150bc8u: goto label_150bc8;
        case 0x150bccu: goto label_150bcc;
        case 0x150bd0u: goto label_150bd0;
        case 0x150bd4u: goto label_150bd4;
        case 0x150bd8u: goto label_150bd8;
        case 0x150bdcu: goto label_150bdc;
        case 0x150be0u: goto label_150be0;
        case 0x150be4u: goto label_150be4;
        case 0x150be8u: goto label_150be8;
        case 0x150becu: goto label_150bec;
        case 0x150bf0u: goto label_150bf0;
        case 0x150bf4u: goto label_150bf4;
        case 0x150bf8u: goto label_150bf8;
        case 0x150bfcu: goto label_150bfc;
        case 0x150c00u: goto label_150c00;
        case 0x150c04u: goto label_150c04;
        case 0x150c08u: goto label_150c08;
        case 0x150c0cu: goto label_150c0c;
        case 0x150c10u: goto label_150c10;
        case 0x150c14u: goto label_150c14;
        case 0x150c18u: goto label_150c18;
        case 0x150c1cu: goto label_150c1c;
        case 0x150c20u: goto label_150c20;
        case 0x150c24u: goto label_150c24;
        case 0x150c28u: goto label_150c28;
        case 0x150c2cu: goto label_150c2c;
        case 0x150c30u: goto label_150c30;
        case 0x150c34u: goto label_150c34;
        case 0x150c38u: goto label_150c38;
        case 0x150c3cu: goto label_150c3c;
        case 0x150c40u: goto label_150c40;
        case 0x150c44u: goto label_150c44;
        case 0x150c48u: goto label_150c48;
        case 0x150c4cu: goto label_150c4c;
        case 0x150c50u: goto label_150c50;
        case 0x150c54u: goto label_150c54;
        case 0x150c58u: goto label_150c58;
        case 0x150c5cu: goto label_150c5c;
        case 0x150c60u: goto label_150c60;
        case 0x150c64u: goto label_150c64;
        case 0x150c68u: goto label_150c68;
        case 0x150c6cu: goto label_150c6c;
        case 0x150c70u: goto label_150c70;
        case 0x150c74u: goto label_150c74;
        case 0x150c78u: goto label_150c78;
        case 0x150c7cu: goto label_150c7c;
        case 0x150c80u: goto label_150c80;
        case 0x150c84u: goto label_150c84;
        case 0x150c88u: goto label_150c88;
        case 0x150c8cu: goto label_150c8c;
        case 0x150c90u: goto label_150c90;
        case 0x150c94u: goto label_150c94;
        case 0x150c98u: goto label_150c98;
        case 0x150c9cu: goto label_150c9c;
        case 0x150ca0u: goto label_150ca0;
        case 0x150ca4u: goto label_150ca4;
        case 0x150ca8u: goto label_150ca8;
        case 0x150cacu: goto label_150cac;
        case 0x150cb0u: goto label_150cb0;
        case 0x150cb4u: goto label_150cb4;
        case 0x150cb8u: goto label_150cb8;
        case 0x150cbcu: goto label_150cbc;
        case 0x150cc0u: goto label_150cc0;
        case 0x150cc4u: goto label_150cc4;
        case 0x150cc8u: goto label_150cc8;
        case 0x150cccu: goto label_150ccc;
        case 0x150cd0u: goto label_150cd0;
        case 0x150cd4u: goto label_150cd4;
        case 0x150cd8u: goto label_150cd8;
        case 0x150cdcu: goto label_150cdc;
        case 0x150ce0u: goto label_150ce0;
        case 0x150ce4u: goto label_150ce4;
        case 0x150ce8u: goto label_150ce8;
        case 0x150cecu: goto label_150cec;
        case 0x150cf0u: goto label_150cf0;
        case 0x150cf4u: goto label_150cf4;
        case 0x150cf8u: goto label_150cf8;
        case 0x150cfcu: goto label_150cfc;
        case 0x150d00u: goto label_150d00;
        case 0x150d04u: goto label_150d04;
        case 0x150d08u: goto label_150d08;
        case 0x150d0cu: goto label_150d0c;
        case 0x150d10u: goto label_150d10;
        case 0x150d14u: goto label_150d14;
        case 0x150d18u: goto label_150d18;
        case 0x150d1cu: goto label_150d1c;
        case 0x150d20u: goto label_150d20;
        case 0x150d24u: goto label_150d24;
        case 0x150d28u: goto label_150d28;
        case 0x150d2cu: goto label_150d2c;
        case 0x150d30u: goto label_150d30;
        case 0x150d34u: goto label_150d34;
        case 0x150d38u: goto label_150d38;
        case 0x150d3cu: goto label_150d3c;
        case 0x150d40u: goto label_150d40;
        case 0x150d44u: goto label_150d44;
        case 0x150d48u: goto label_150d48;
        case 0x150d4cu: goto label_150d4c;
        case 0x150d50u: goto label_150d50;
        case 0x150d54u: goto label_150d54;
        case 0x150d58u: goto label_150d58;
        case 0x150d5cu: goto label_150d5c;
        case 0x150d60u: goto label_150d60;
        case 0x150d64u: goto label_150d64;
        case 0x150d68u: goto label_150d68;
        case 0x150d6cu: goto label_150d6c;
        case 0x150d70u: goto label_150d70;
        case 0x150d74u: goto label_150d74;
        case 0x150d78u: goto label_150d78;
        case 0x150d7cu: goto label_150d7c;
        case 0x150d80u: goto label_150d80;
        case 0x150d84u: goto label_150d84;
        case 0x150d88u: goto label_150d88;
        case 0x150d8cu: goto label_150d8c;
        case 0x150d90u: goto label_150d90;
        case 0x150d94u: goto label_150d94;
        case 0x150d98u: goto label_150d98;
        case 0x150d9cu: goto label_150d9c;
        case 0x150da0u: goto label_150da0;
        case 0x150da4u: goto label_150da4;
        case 0x150da8u: goto label_150da8;
        case 0x150dacu: goto label_150dac;
        case 0x150db0u: goto label_150db0;
        case 0x150db4u: goto label_150db4;
        case 0x150db8u: goto label_150db8;
        case 0x150dbcu: goto label_150dbc;
        case 0x150dc0u: goto label_150dc0;
        case 0x150dc4u: goto label_150dc4;
        case 0x150dc8u: goto label_150dc8;
        case 0x150dccu: goto label_150dcc;
        case 0x150dd0u: goto label_150dd0;
        case 0x150dd4u: goto label_150dd4;
        case 0x150dd8u: goto label_150dd8;
        case 0x150ddcu: goto label_150ddc;
        case 0x150de0u: goto label_150de0;
        case 0x150de4u: goto label_150de4;
        case 0x150de8u: goto label_150de8;
        case 0x150decu: goto label_150dec;
        case 0x150df0u: goto label_150df0;
        case 0x150df4u: goto label_150df4;
        case 0x150df8u: goto label_150df8;
        case 0x150dfcu: goto label_150dfc;
        case 0x150e00u: goto label_150e00;
        case 0x150e04u: goto label_150e04;
        case 0x150e08u: goto label_150e08;
        case 0x150e0cu: goto label_150e0c;
        case 0x150e10u: goto label_150e10;
        case 0x150e14u: goto label_150e14;
        case 0x150e18u: goto label_150e18;
        case 0x150e1cu: goto label_150e1c;
        case 0x150e20u: goto label_150e20;
        case 0x150e24u: goto label_150e24;
        case 0x150e28u: goto label_150e28;
        case 0x150e2cu: goto label_150e2c;
        case 0x150e30u: goto label_150e30;
        case 0x150e34u: goto label_150e34;
        case 0x150e38u: goto label_150e38;
        case 0x150e3cu: goto label_150e3c;
        case 0x150e40u: goto label_150e40;
        case 0x150e44u: goto label_150e44;
        case 0x150e48u: goto label_150e48;
        case 0x150e4cu: goto label_150e4c;
        case 0x150e50u: goto label_150e50;
        case 0x150e54u: goto label_150e54;
        case 0x150e58u: goto label_150e58;
        case 0x150e5cu: goto label_150e5c;
        case 0x150e60u: goto label_150e60;
        case 0x150e64u: goto label_150e64;
        case 0x150e68u: goto label_150e68;
        case 0x150e6cu: goto label_150e6c;
        case 0x150e70u: goto label_150e70;
        case 0x150e74u: goto label_150e74;
        case 0x150e78u: goto label_150e78;
        case 0x150e7cu: goto label_150e7c;
        case 0x150e80u: goto label_150e80;
        case 0x150e84u: goto label_150e84;
        case 0x150e88u: goto label_150e88;
        case 0x150e8cu: goto label_150e8c;
        case 0x150e90u: goto label_150e90;
        case 0x150e94u: goto label_150e94;
        case 0x150e98u: goto label_150e98;
        case 0x150e9cu: goto label_150e9c;
        case 0x150ea0u: goto label_150ea0;
        case 0x150ea4u: goto label_150ea4;
        case 0x150ea8u: goto label_150ea8;
        case 0x150eacu: goto label_150eac;
        case 0x150eb0u: goto label_150eb0;
        case 0x150eb4u: goto label_150eb4;
        case 0x150eb8u: goto label_150eb8;
        case 0x150ebcu: goto label_150ebc;
        case 0x150ec0u: goto label_150ec0;
        case 0x150ec4u: goto label_150ec4;
        case 0x150ec8u: goto label_150ec8;
        case 0x150eccu: goto label_150ecc;
        case 0x150ed0u: goto label_150ed0;
        case 0x150ed4u: goto label_150ed4;
        case 0x150ed8u: goto label_150ed8;
        case 0x150edcu: goto label_150edc;
        case 0x150ee0u: goto label_150ee0;
        case 0x150ee4u: goto label_150ee4;
        case 0x150ee8u: goto label_150ee8;
        case 0x150eecu: goto label_150eec;
        case 0x150ef0u: goto label_150ef0;
        case 0x150ef4u: goto label_150ef4;
        case 0x150ef8u: goto label_150ef8;
        case 0x150efcu: goto label_150efc;
        case 0x150f00u: goto label_150f00;
        case 0x150f04u: goto label_150f04;
        case 0x150f08u: goto label_150f08;
        case 0x150f0cu: goto label_150f0c;
        case 0x150f10u: goto label_150f10;
        case 0x150f14u: goto label_150f14;
        case 0x150f18u: goto label_150f18;
        case 0x150f1cu: goto label_150f1c;
        case 0x150f20u: goto label_150f20;
        case 0x150f24u: goto label_150f24;
        case 0x150f28u: goto label_150f28;
        case 0x150f2cu: goto label_150f2c;
        case 0x150f30u: goto label_150f30;
        case 0x150f34u: goto label_150f34;
        case 0x150f38u: goto label_150f38;
        case 0x150f3cu: goto label_150f3c;
        case 0x150f40u: goto label_150f40;
        case 0x150f44u: goto label_150f44;
        case 0x150f48u: goto label_150f48;
        case 0x150f4cu: goto label_150f4c;
        case 0x150f50u: goto label_150f50;
        case 0x150f54u: goto label_150f54;
        case 0x150f58u: goto label_150f58;
        case 0x150f5cu: goto label_150f5c;
        case 0x150f60u: goto label_150f60;
        case 0x150f64u: goto label_150f64;
        case 0x150f68u: goto label_150f68;
        case 0x150f6cu: goto label_150f6c;
        case 0x150f70u: goto label_150f70;
        case 0x150f74u: goto label_150f74;
        case 0x150f78u: goto label_150f78;
        case 0x150f7cu: goto label_150f7c;
        case 0x150f80u: goto label_150f80;
        case 0x150f84u: goto label_150f84;
        case 0x150f88u: goto label_150f88;
        case 0x150f8cu: goto label_150f8c;
        case 0x150f90u: goto label_150f90;
        case 0x150f94u: goto label_150f94;
        case 0x150f98u: goto label_150f98;
        case 0x150f9cu: goto label_150f9c;
        case 0x150fa0u: goto label_150fa0;
        case 0x150fa4u: goto label_150fa4;
        case 0x150fa8u: goto label_150fa8;
        case 0x150facu: goto label_150fac;
        case 0x150fb0u: goto label_150fb0;
        case 0x150fb4u: goto label_150fb4;
        case 0x150fb8u: goto label_150fb8;
        case 0x150fbcu: goto label_150fbc;
        case 0x150fc0u: goto label_150fc0;
        case 0x150fc4u: goto label_150fc4;
        case 0x150fc8u: goto label_150fc8;
        case 0x150fccu: goto label_150fcc;
        case 0x150fd0u: goto label_150fd0;
        case 0x150fd4u: goto label_150fd4;
        case 0x150fd8u: goto label_150fd8;
        case 0x150fdcu: goto label_150fdc;
        case 0x150fe0u: goto label_150fe0;
        case 0x150fe4u: goto label_150fe4;
        case 0x150fe8u: goto label_150fe8;
        case 0x150fecu: goto label_150fec;
        case 0x150ff0u: goto label_150ff0;
        case 0x150ff4u: goto label_150ff4;
        case 0x150ff8u: goto label_150ff8;
        case 0x150ffcu: goto label_150ffc;
        case 0x151000u: goto label_151000;
        case 0x151004u: goto label_151004;
        case 0x151008u: goto label_151008;
        case 0x15100cu: goto label_15100c;
        default: break;
    }

    ctx->pc = 0x1508d0u;

label_1508d0:
    // 0x1508d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1508d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_1508d4:
    // 0x1508d4: 0x7fbf0040  sq          $ra, 0x40($sp)
    ctx->pc = 0x1508d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 31));
label_1508d8:
    // 0x1508d8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1508d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_1508dc:
    // 0x1508dc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1508dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_1508e0:
    // 0x1508e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1508e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1508e4:
    // 0x1508e4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1508e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1508e8:
    // 0x1508e8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1508e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1508ec:
    // 0x1508ec: 0x9023a2f7  lbu         $v1, -0x5D09($at)
    ctx->pc = 0x1508ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943479)));
label_1508f0:
    // 0x1508f0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1508f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1508f4:
    // 0x1508f4: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x1508f4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_1508f8:
    // 0x1508f8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1508f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1508fc:
    // 0x1508fc: 0x9025a2f6  lbu         $a1, -0x5D0A($at)
    ctx->pc = 0x1508fcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943478)));
label_150900:
    // 0x150900: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x150900u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_150904:
    // 0x150904: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x150904u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_150908:
    // 0x150908: 0x14830009  bne         $a0, $v1, . + 4 + (0x9 << 2)
label_15090c:
    if (ctx->pc == 0x15090Cu) {
        ctx->pc = 0x150910u;
        goto label_150910;
    }
    ctx->pc = 0x150908u;
    {
        const bool branch_taken_0x150908 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x150908) {
            ctx->pc = 0x150930u;
            goto label_150930;
        }
    }
    ctx->pc = 0x150910u;
label_150910:
    // 0x150910: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x150910u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_150914:
    // 0x150914: 0x9024a2f5  lbu         $a0, -0x5D0B($at)
    ctx->pc = 0x150914u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943477)));
label_150918:
    // 0x150918: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x150918u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_15091c:
    // 0x15091c: 0x28610006  slti        $at, $v1, 0x6
    ctx->pc = 0x15091cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
label_150920:
    // 0x150920: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
label_150924:
    if (ctx->pc == 0x150924u) {
        ctx->pc = 0x150928u;
        goto label_150928;
    }
    ctx->pc = 0x150920u;
    {
        const bool branch_taken_0x150920 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x150920) {
            ctx->pc = 0x150930u;
            goto label_150930;
        }
    }
    ctx->pc = 0x150928u;
label_150928:
    // 0x150928: 0x2603ffff  addiu       $v1, $s0, -0x1
    ctx->pc = 0x150928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_15092c:
    // 0x15092c: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x15092cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_150930:
    // 0x150930: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x150930u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_150934:
    // 0x150934: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x150934u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_150938:
    // 0x150938: 0x2c61000b  sltiu       $at, $v1, 0xB
    ctx->pc = 0x150938u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
label_15093c:
    // 0x15093c: 0x102001a9  beqz        $at, . + 4 + (0x1A9 << 2)
label_150940:
    if (ctx->pc == 0x150940u) {
        ctx->pc = 0x150944u;
        goto label_150944;
    }
    ctx->pc = 0x15093Cu;
    {
        const bool branch_taken_0x15093c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x15093c) {
            ctx->pc = 0x150FE4u;
            goto label_150fe4;
        }
    }
    ctx->pc = 0x150944u;
label_150944:
    // 0x150944: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x150944u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
label_150948:
    // 0x150948: 0x24855050  addiu       $a1, $a0, 0x5050
    ctx->pc = 0x150948u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 20560));
label_15094c:
    // 0x15094c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x15094cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_150950:
    // 0x150950: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x150950u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_150954:
    // 0x150954: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x150954u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_150958:
    // 0x150958: 0x600008  jr          $v1
label_15095c:
    if (ctx->pc == 0x15095Cu) {
        ctx->pc = 0x150960u;
        goto label_150960;
    }
    ctx->pc = 0x150958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x150958u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x150960u;
label_150960:
    // 0x150960: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x150960u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_150964:
    // 0x150964: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x150964u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_150968:
    // 0x150968: 0xc048e54  jal         func_123950
label_15096c:
    if (ctx->pc == 0x15096Cu) {
        ctx->pc = 0x150970u;
        goto label_150970;
    }
    ctx->pc = 0x150968u;
    SET_GPR_U32(ctx, 31, 0x150970u);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x150968u, 0x150970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150970u;
label_150970:
    // 0x150970: 0x3c010024  lui         $at, 0x24
    ctx->pc = 0x150970u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)36 << 16));
label_150974:
    // 0x150974: 0x902226b3  lbu         $v0, 0x26B3($at)
    ctx->pc = 0x150974u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 9907)));
label_150978:
    // 0x150978: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x150978u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_15097c:
    // 0x15097c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x15097cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_150980:
    // 0x150980: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x150980u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_150984:
    // 0x150984: 0x3c010024  lui         $at, 0x24
    ctx->pc = 0x150984u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)36 << 16));
label_150988:
    // 0x150988: 0x90222733  lbu         $v0, 0x2733($at)
    ctx->pc = 0x150988u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 10035)));
label_15098c:
    // 0x15098c: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x15098cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_150990:
    // 0x150990: 0xc048e54  jal         func_123950
label_150994:
    if (ctx->pc == 0x150994u) {
        ctx->pc = 0x150998u;
        goto label_150998;
    }
    ctx->pc = 0x150990u;
    SET_GPR_U32(ctx, 31, 0x150998u);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x150990u, 0x150998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150998u;
label_150998:
    // 0x150998: 0x3c010024  lui         $at, 0x24
    ctx->pc = 0x150998u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)36 << 16));
label_15099c:
    // 0x15099c: 0x902226b4  lbu         $v0, 0x26B4($at)
    ctx->pc = 0x15099cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 9908)));
label_1509a0:
    // 0x1509a0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1509a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1509a4:
    // 0x1509a4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1509a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_1509a8:
    // 0x1509a8: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1509a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1509ac:
    // 0x1509ac: 0x3c010024  lui         $at, 0x24
    ctx->pc = 0x1509acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)36 << 16));
label_1509b0:
    // 0x1509b0: 0x90222734  lbu         $v0, 0x2734($at)
    ctx->pc = 0x1509b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 10036)));
label_1509b4:
    // 0x1509b4: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1509b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1509b8:
    // 0x1509b8: 0xc048e54  jal         func_123950
label_1509bc:
    if (ctx->pc == 0x1509BCu) {
        ctx->pc = 0x1509C0u;
        goto label_1509c0;
    }
    ctx->pc = 0x1509B8u;
    SET_GPR_U32(ctx, 31, 0x1509C0u);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x1509B8u, 0x1509C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1509C0u;
label_1509c0:
    // 0x1509c0: 0x3c010024  lui         $at, 0x24
    ctx->pc = 0x1509c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)36 << 16));
label_1509c4:
    // 0x1509c4: 0x902226b5  lbu         $v0, 0x26B5($at)
    ctx->pc = 0x1509c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 9909)));
label_1509c8:
    // 0x1509c8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1509c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1509cc:
    // 0x1509cc: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x1509ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_1509d0:
    // 0x1509d0: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1509d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1509d4:
    // 0x1509d4: 0x3c010024  lui         $at, 0x24
    ctx->pc = 0x1509d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)36 << 16));
label_1509d8:
    // 0x1509d8: 0x90222735  lbu         $v0, 0x2735($at)
    ctx->pc = 0x1509d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 10037)));
label_1509dc:
    // 0x1509dc: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1509dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1509e0:
    // 0x1509e0: 0xc048e54  jal         func_123950
label_1509e4:
    if (ctx->pc == 0x1509E4u) {
        ctx->pc = 0x1509E8u;
        goto label_1509e8;
    }
    ctx->pc = 0x1509E0u;
    SET_GPR_U32(ctx, 31, 0x1509E8u);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x1509E0u, 0x1509E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1509E8u;
label_1509e8:
    // 0x1509e8: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x1509e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_1509ec:
    // 0x1509ec: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1509ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1509f0:
    // 0x1509f0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1509f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1509f4:
    // 0x1509f4: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1509f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
label_1509f8:
    // 0x1509f8: 0x24442b40  addiu       $a0, $v0, 0x2B40
    ctx->pc = 0x1509f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 11072));
label_1509fc:
    // 0x1509fc: 0x832821  addu        $a1, $a0, $v1
    ctx->pc = 0x1509fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_150a00:
    // 0x150a00: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x150a00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_150a04:
    // 0x150a04: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x150a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_150a08:
    // 0x150a08: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x150a08u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_150a0c:
    // 0x150a0c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x150a0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_150a10:
    // 0x150a10: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x150a10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_150a14:
    // 0x150a14: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x150a14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_150a18:
    // 0x150a18: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x150a18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_150a1c:
    // 0x150a1c: 0xc048e54  jal         func_123950
label_150a20:
    if (ctx->pc == 0x150A20u) {
        ctx->pc = 0x150A24u;
        goto label_150a24;
    }
    ctx->pc = 0x150A1Cu;
    SET_GPR_U32(ctx, 31, 0x150A24u);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x150A1Cu, 0x150A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150A24u;
label_150a24:
    // 0x150a24: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x150a24u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_150a28:
    // 0x150a28: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x150a28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_150a2c:
    // 0x150a2c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x150a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_150a30:
    // 0x150a30: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x150a30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
label_150a34:
    // 0x150a34: 0x24442b40  addiu       $a0, $v0, 0x2B40
    ctx->pc = 0x150a34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 11072));
label_150a38:
    // 0x150a38: 0x832821  addu        $a1, $a0, $v1
    ctx->pc = 0x150a38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_150a3c:
    // 0x150a3c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x150a3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_150a40:
    // 0x150a40: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x150a40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_150a44:
    // 0x150a44: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x150a44u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_150a48:
    // 0x150a48: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x150a48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_150a4c:
    // 0x150a4c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x150a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_150a50:
    // 0x150a50: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x150a50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_150a54:
    // 0x150a54: 0x24050060  addiu       $a1, $zero, 0x60
    ctx->pc = 0x150a54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
label_150a58:
    // 0x150a58: 0xc048de0  jal         func_123780
label_150a5c:
    if (ctx->pc == 0x150A5Cu) {
        ctx->pc = 0x150A60u;
        goto label_150a60;
    }
    ctx->pc = 0x150A58u;
    SET_GPR_U32(ctx, 31, 0x150A60u);
    ctx->pc = 0x123780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123780u, 0x150A58u, 0x150A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150A60u;
label_150a60:
    // 0x150a60: 0x10000160  b           . + 4 + (0x160 << 2)
label_150a64:
    if (ctx->pc == 0x150A64u) {
        ctx->pc = 0x150A68u;
        goto label_150a68;
    }
    ctx->pc = 0x150A60u;
    {
        const bool branch_taken_0x150a60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x150a60) {
            ctx->pc = 0x150FE4u;
            goto label_150fe4;
        }
    }
    ctx->pc = 0x150A68u;
label_150a68:
    // 0x150a68: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x150a68u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_150a6c:
    // 0x150a6c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x150a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_150a70:
    // 0x150a70: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x150a70u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_150a74:
    // 0x150a74: 0xc048e54  jal         func_123950
label_150a78:
    if (ctx->pc == 0x150A78u) {
        ctx->pc = 0x150A7Cu;
        goto label_150a7c;
    }
    ctx->pc = 0x150A74u;
    SET_GPR_U32(ctx, 31, 0x150A7Cu);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x150A74u, 0x150A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150A7Cu;
label_150a7c:
    // 0x150a7c: 0x3c010024  lui         $at, 0x24
    ctx->pc = 0x150a7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)36 << 16));
label_150a80:
    // 0x150a80: 0x902226b6  lbu         $v0, 0x26B6($at)
    ctx->pc = 0x150a80u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 9910)));
label_150a84:
    // 0x150a84: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x150a84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_150a88:
    // 0x150a88: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x150a88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_150a8c:
    // 0x150a8c: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x150a8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_150a90:
    // 0x150a90: 0x3c010024  lui         $at, 0x24
    ctx->pc = 0x150a90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)36 << 16));
label_150a94:
    // 0x150a94: 0x90222736  lbu         $v0, 0x2736($at)
    ctx->pc = 0x150a94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 10038)));
label_150a98:
    // 0x150a98: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x150a98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_150a9c:
    // 0x150a9c: 0xc048e54  jal         func_123950
label_150aa0:
    if (ctx->pc == 0x150AA0u) {
        ctx->pc = 0x150AA4u;
        goto label_150aa4;
    }
    ctx->pc = 0x150A9Cu;
    SET_GPR_U32(ctx, 31, 0x150AA4u);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x150A9Cu, 0x150AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150AA4u;
label_150aa4:
    // 0x150aa4: 0x3c010024  lui         $at, 0x24
    ctx->pc = 0x150aa4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)36 << 16));
label_150aa8:
    // 0x150aa8: 0x902226b7  lbu         $v0, 0x26B7($at)
    ctx->pc = 0x150aa8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 9911)));
label_150aac:
    // 0x150aac: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x150aacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_150ab0:
    // 0x150ab0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x150ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_150ab4:
    // 0x150ab4: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x150ab4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_150ab8:
    // 0x150ab8: 0x3c010024  lui         $at, 0x24
    ctx->pc = 0x150ab8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)36 << 16));
label_150abc:
    // 0x150abc: 0x90222737  lbu         $v0, 0x2737($at)
    ctx->pc = 0x150abcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 10039)));
label_150ac0:
    // 0x150ac0: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x150ac0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_150ac4:
    // 0x150ac4: 0xc048e54  jal         func_123950
label_150ac8:
    if (ctx->pc == 0x150AC8u) {
        ctx->pc = 0x150ACCu;
        goto label_150acc;
    }
    ctx->pc = 0x150AC4u;
    SET_GPR_U32(ctx, 31, 0x150ACCu);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x150AC4u, 0x150ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150ACCu;
label_150acc:
    // 0x150acc: 0x3c010024  lui         $at, 0x24
    ctx->pc = 0x150accu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)36 << 16));
label_150ad0:
    // 0x150ad0: 0x902226b8  lbu         $v0, 0x26B8($at)
    ctx->pc = 0x150ad0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 9912)));
label_150ad4:
    // 0x150ad4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x150ad4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_150ad8:
    // 0x150ad8: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x150ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_150adc:
    // 0x150adc: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x150adcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_150ae0:
    // 0x150ae0: 0x3c010024  lui         $at, 0x24
    ctx->pc = 0x150ae0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)36 << 16));
label_150ae4:
    // 0x150ae4: 0x90222738  lbu         $v0, 0x2738($at)
    ctx->pc = 0x150ae4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 10040)));
label_150ae8:
    // 0x150ae8: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x150ae8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_150aec:
    // 0x150aec: 0xc048e54  jal         func_123950
label_150af0:
    if (ctx->pc == 0x150AF0u) {
        ctx->pc = 0x150AF4u;
        goto label_150af4;
    }
    ctx->pc = 0x150AECu;
    SET_GPR_U32(ctx, 31, 0x150AF4u);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x150AECu, 0x150AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150AF4u;
label_150af4:
    // 0x150af4: 0x3c010024  lui         $at, 0x24
    ctx->pc = 0x150af4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)36 << 16));
label_150af8:
    // 0x150af8: 0x902226b9  lbu         $v0, 0x26B9($at)
    ctx->pc = 0x150af8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 9913)));
label_150afc:
    // 0x150afc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x150afcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_150b00:
    // 0x150b00: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x150b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_150b04:
    // 0x150b04: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x150b04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_150b08:
    // 0x150b08: 0x3c010024  lui         $at, 0x24
    ctx->pc = 0x150b08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)36 << 16));
label_150b0c:
    // 0x150b0c: 0x90222739  lbu         $v0, 0x2739($at)
    ctx->pc = 0x150b0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 10041)));
label_150b10:
    // 0x150b10: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x150b10u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_150b14:
    // 0x150b14: 0xc048e54  jal         func_123950
label_150b18:
    if (ctx->pc == 0x150B18u) {
        ctx->pc = 0x150B1Cu;
        goto label_150b1c;
    }
    ctx->pc = 0x150B14u;
    SET_GPR_U32(ctx, 31, 0x150B1Cu);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x150B14u, 0x150B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150B1Cu;
label_150b1c:
    // 0x150b1c: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x150b1cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_150b20:
    // 0x150b20: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x150b20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_150b24:
    // 0x150b24: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x150b24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_150b28:
    // 0x150b28: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x150b28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
label_150b2c:
    // 0x150b2c: 0x24422b40  addiu       $v0, $v0, 0x2B40
    ctx->pc = 0x150b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11072));
label_150b30:
    // 0x150b30: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x150b30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_150b34:
    // 0x150b34: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x150b34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_150b38:
    // 0x150b38: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x150b38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_150b3c:
    // 0x150b3c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x150b3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_150b40:
    // 0x150b40: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x150b40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_150b44:
    // 0x150b44: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x150b44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_150b48:
    // 0x150b48: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x150b48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_150b4c:
    // 0x150b4c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x150b4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_150b50:
    // 0x150b50: 0xc048e54  jal         func_123950
label_150b54:
    if (ctx->pc == 0x150B54u) {
        ctx->pc = 0x150B58u;
        goto label_150b58;
    }
    ctx->pc = 0x150B50u;
    SET_GPR_U32(ctx, 31, 0x150B58u);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x150B50u, 0x150B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150B58u;
label_150b58:
    // 0x150b58: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x150b58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_150b5c:
    // 0x150b5c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x150b5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_150b60:
    // 0x150b60: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x150b60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_150b64:
    // 0x150b64: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x150b64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
label_150b68:
    // 0x150b68: 0x24422b40  addiu       $v0, $v0, 0x2B40
    ctx->pc = 0x150b68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11072));
label_150b6c:
    // 0x150b6c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x150b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_150b70:
    // 0x150b70: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x150b70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_150b74:
    // 0x150b74: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x150b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_150b78:
    // 0x150b78: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x150b78u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_150b7c:
    // 0x150b7c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x150b7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_150b80:
    // 0x150b80: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x150b80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_150b84:
    // 0x150b84: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x150b84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_150b88:
    // 0x150b88: 0x24050060  addiu       $a1, $zero, 0x60
    ctx->pc = 0x150b88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
label_150b8c:
    // 0x150b8c: 0xc048de0  jal         func_123780
label_150b90:
    if (ctx->pc == 0x150B90u) {
        ctx->pc = 0x150B94u;
        goto label_150b94;
    }
    ctx->pc = 0x150B8Cu;
    SET_GPR_U32(ctx, 31, 0x150B94u);
    ctx->pc = 0x123780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123780u, 0x150B8Cu, 0x150B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150B94u;
label_150b94:
    // 0x150b94: 0x10000113  b           . + 4 + (0x113 << 2)
label_150b98:
    if (ctx->pc == 0x150B98u) {
        ctx->pc = 0x150B9Cu;
        goto label_150b9c;
    }
    ctx->pc = 0x150B94u;
    {
        const bool branch_taken_0x150b94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x150b94) {
            ctx->pc = 0x150FE4u;
            goto label_150fe4;
        }
    }
    ctx->pc = 0x150B9Cu;
label_150b9c:
    // 0x150b9c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x150b9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_150ba0:
    // 0x150ba0: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x150ba0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943479)));
label_150ba4:
    // 0x150ba4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x150ba4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_150ba8:
    // 0x150ba8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x150ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_150bac:
    // 0x150bac: 0x14620020  bne         $v1, $v0, . + 4 + (0x20 << 2)
label_150bb0:
    if (ctx->pc == 0x150BB0u) {
        ctx->pc = 0x150BB4u;
        goto label_150bb4;
    }
    ctx->pc = 0x150BACu;
    {
        const bool branch_taken_0x150bac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x150bac) {
            ctx->pc = 0x150C30u;
            goto label_150c30;
        }
    }
    ctx->pc = 0x150BB4u;
label_150bb4:
    // 0x150bb4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x150bb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_150bb8:
    // 0x150bb8: 0x9022a2f6  lbu         $v0, -0x5D0A($at)
    ctx->pc = 0x150bb8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943478)));
label_150bbc:
    // 0x150bbc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x150bbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_150bc0:
    // 0x150bc0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x150bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_150bc4:
    // 0x150bc4: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
label_150bc8:
    if (ctx->pc == 0x150BC8u) {
        ctx->pc = 0x150BCCu;
        goto label_150bcc;
    }
    ctx->pc = 0x150BC4u;
    {
        const bool branch_taken_0x150bc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x150bc4) {
            ctx->pc = 0x150C10u;
            goto label_150c10;
        }
    }
    ctx->pc = 0x150BCCu;
label_150bcc:
    // 0x150bcc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x150bccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_150bd0:
    // 0x150bd0: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x150bd0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943477)));
label_150bd4:
    // 0x150bd4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x150bd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_150bd8:
    // 0x150bd8: 0x28410006  slti        $at, $v0, 0x6
    ctx->pc = 0x150bd8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
label_150bdc:
    // 0x150bdc: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
label_150be0:
    if (ctx->pc == 0x150BE0u) {
        ctx->pc = 0x150BE4u;
        goto label_150be4;
    }
    ctx->pc = 0x150BDCu;
    {
        const bool branch_taken_0x150bdc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x150bdc) {
            ctx->pc = 0x150C10u;
            goto label_150c10;
        }
    }
    ctx->pc = 0x150BE4u;
label_150be4:
    // 0x150be4: 0x3c010024  lui         $at, 0x24
    ctx->pc = 0x150be4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)36 << 16));
label_150be8:
    // 0x150be8: 0x902226ba  lbu         $v0, 0x26BA($at)
    ctx->pc = 0x150be8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 9914)));
label_150bec:
    // 0x150bec: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x150becu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_150bf0:
    // 0x150bf0: 0x3c010024  lui         $at, 0x24
    ctx->pc = 0x150bf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)36 << 16));
label_150bf4:
    // 0x150bf4: 0x902226bb  lbu         $v0, 0x26BB($at)
    ctx->pc = 0x150bf4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 9915)));
label_150bf8:
    // 0x150bf8: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x150bf8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_150bfc:
    // 0x150bfc: 0x3c010024  lui         $at, 0x24
    ctx->pc = 0x150bfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)36 << 16));
label_150c00:
    // 0x150c00: 0x902226bc  lbu         $v0, 0x26BC($at)
    ctx->pc = 0x150c00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 9916)));
label_150c04:
    // 0x150c04: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x150c04u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_150c08:
    // 0x150c08: 0x10000012  b           . + 4 + (0x12 << 2)
label_150c0c:
    if (ctx->pc == 0x150C0Cu) {
        ctx->pc = 0x150C10u;
        goto label_150c10;
    }
    ctx->pc = 0x150C08u;
    {
        const bool branch_taken_0x150c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x150c08) {
            ctx->pc = 0x150C54u;
            goto label_150c54;
        }
    }
    ctx->pc = 0x150C10u;
label_150c10:
    // 0x150c10: 0x24020056  addiu       $v0, $zero, 0x56
    ctx->pc = 0x150c10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
label_150c14:
    // 0x150c14: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x150c14u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_150c18:
    // 0x150c18: 0x24020057  addiu       $v0, $zero, 0x57
    ctx->pc = 0x150c18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
label_150c1c:
    // 0x150c1c: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x150c1cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_150c20:
    // 0x150c20: 0x24020057  addiu       $v0, $zero, 0x57
    ctx->pc = 0x150c20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
label_150c24:
    // 0x150c24: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x150c24u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_150c28:
    // 0x150c28: 0x1000000a  b           . + 4 + (0xA << 2)
label_150c2c:
    if (ctx->pc == 0x150C2Cu) {
        ctx->pc = 0x150C30u;
        goto label_150c30;
    }
    ctx->pc = 0x150C28u;
    {
        const bool branch_taken_0x150c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x150c28) {
            ctx->pc = 0x150C54u;
            goto label_150c54;
        }
    }
    ctx->pc = 0x150C30u;
label_150c30:
    // 0x150c30: 0x3c010024  lui         $at, 0x24
    ctx->pc = 0x150c30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)36 << 16));
label_150c34:
    // 0x150c34: 0x902226ba  lbu         $v0, 0x26BA($at)
    ctx->pc = 0x150c34u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 9914)));
label_150c38:
    // 0x150c38: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x150c38u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_150c3c:
    // 0x150c3c: 0x3c010024  lui         $at, 0x24
    ctx->pc = 0x150c3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)36 << 16));
label_150c40:
    // 0x150c40: 0x902226bb  lbu         $v0, 0x26BB($at)
    ctx->pc = 0x150c40u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 9915)));
label_150c44:
    // 0x150c44: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x150c44u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_150c48:
    // 0x150c48: 0x3c010024  lui         $at, 0x24
    ctx->pc = 0x150c48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)36 << 16));
label_150c4c:
    // 0x150c4c: 0x902226bc  lbu         $v0, 0x26BC($at)
    ctx->pc = 0x150c4cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 9916)));
label_150c50:
    // 0x150c50: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x150c50u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_150c54:
    // 0x150c54: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x150c54u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_150c58:
    // 0x150c58: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x150c58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_150c5c:
    // 0x150c5c: 0xc048e54  jal         func_123950
label_150c60:
    if (ctx->pc == 0x150C60u) {
        ctx->pc = 0x150C64u;
        goto label_150c64;
    }
    ctx->pc = 0x150C5Cu;
    SET_GPR_U32(ctx, 31, 0x150C64u);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x150C5Cu, 0x150C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150C64u;
label_150c64:
    // 0x150c64: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x150c64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_150c68:
    // 0x150c68: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x150c68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_150c6c:
    // 0x150c6c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x150c6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_150c70:
    // 0x150c70: 0x3c010024  lui         $at, 0x24
    ctx->pc = 0x150c70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)36 << 16));
label_150c74:
    // 0x150c74: 0x9022273a  lbu         $v0, 0x273A($at)
    ctx->pc = 0x150c74u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 10042)));
label_150c78:
    // 0x150c78: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x150c78u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_150c7c:
    // 0x150c7c: 0xc048e54  jal         func_123950
label_150c80:
    if (ctx->pc == 0x150C80u) {
        ctx->pc = 0x150C84u;
        goto label_150c84;
    }
    ctx->pc = 0x150C7Cu;
    SET_GPR_U32(ctx, 31, 0x150C84u);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x150C7Cu, 0x150C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150C84u;
label_150c84:
    // 0x150c84: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x150c84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_150c88:
    // 0x150c88: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x150c88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_150c8c:
    // 0x150c8c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x150c8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_150c90:
    // 0x150c90: 0x3c010024  lui         $at, 0x24
    ctx->pc = 0x150c90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)36 << 16));
label_150c94:
    // 0x150c94: 0x9022273b  lbu         $v0, 0x273B($at)
    ctx->pc = 0x150c94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 10043)));
label_150c98:
    // 0x150c98: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x150c98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_150c9c:
    // 0x150c9c: 0xc048e54  jal         func_123950
label_150ca0:
    if (ctx->pc == 0x150CA0u) {
        ctx->pc = 0x150CA4u;
        goto label_150ca4;
    }
    ctx->pc = 0x150C9Cu;
    SET_GPR_U32(ctx, 31, 0x150CA4u);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x150C9Cu, 0x150CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150CA4u;
label_150ca4:
    // 0x150ca4: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x150ca4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
label_150ca8:
    // 0x150ca8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x150ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_150cac:
    // 0x150cac: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x150cacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_150cb0:
    // 0x150cb0: 0x3c010024  lui         $at, 0x24
    ctx->pc = 0x150cb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)36 << 16));
label_150cb4:
    // 0x150cb4: 0x9022273c  lbu         $v0, 0x273C($at)
    ctx->pc = 0x150cb4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 10044)));
label_150cb8:
    // 0x150cb8: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x150cb8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_150cbc:
    // 0x150cbc: 0xc048e54  jal         func_123950
label_150cc0:
    if (ctx->pc == 0x150CC0u) {
        ctx->pc = 0x150CC4u;
        goto label_150cc4;
    }
    ctx->pc = 0x150CBCu;
    SET_GPR_U32(ctx, 31, 0x150CC4u);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x150CBCu, 0x150CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150CC4u;
label_150cc4:
    // 0x150cc4: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x150cc4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_150cc8:
    // 0x150cc8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x150cc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_150ccc:
    // 0x150ccc: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x150cccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_150cd0:
    // 0x150cd0: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x150cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
label_150cd4:
    // 0x150cd4: 0x24422b40  addiu       $v0, $v0, 0x2B40
    ctx->pc = 0x150cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11072));
label_150cd8:
    // 0x150cd8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x150cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_150cdc:
    // 0x150cdc: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x150cdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_150ce0:
    // 0x150ce0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x150ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_150ce4:
    // 0x150ce4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x150ce4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_150ce8:
    // 0x150ce8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x150ce8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_150cec:
    // 0x150cec: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x150cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_150cf0:
    // 0x150cf0: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x150cf0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_150cf4:
    // 0x150cf4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x150cf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_150cf8:
    // 0x150cf8: 0xc048e54  jal         func_123950
label_150cfc:
    if (ctx->pc == 0x150CFCu) {
        ctx->pc = 0x150D00u;
        goto label_150d00;
    }
    ctx->pc = 0x150CF8u;
    SET_GPR_U32(ctx, 31, 0x150D00u);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x150CF8u, 0x150D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150D00u;
label_150d00:
    // 0x150d00: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x150d00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_150d04:
    // 0x150d04: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x150d04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_150d08:
    // 0x150d08: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x150d08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_150d0c:
    // 0x150d0c: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x150d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
label_150d10:
    // 0x150d10: 0x24422b40  addiu       $v0, $v0, 0x2B40
    ctx->pc = 0x150d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11072));
label_150d14:
    // 0x150d14: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x150d14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_150d18:
    // 0x150d18: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x150d18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_150d1c:
    // 0x150d1c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x150d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_150d20:
    // 0x150d20: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x150d20u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_150d24:
    // 0x150d24: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x150d24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_150d28:
    // 0x150d28: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x150d28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_150d2c:
    // 0x150d2c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x150d2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_150d30:
    // 0x150d30: 0x24050060  addiu       $a1, $zero, 0x60
    ctx->pc = 0x150d30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
label_150d34:
    // 0x150d34: 0xc048de0  jal         func_123780
label_150d38:
    if (ctx->pc == 0x150D38u) {
        ctx->pc = 0x150D3Cu;
        goto label_150d3c;
    }
    ctx->pc = 0x150D34u;
    SET_GPR_U32(ctx, 31, 0x150D3Cu);
    ctx->pc = 0x123780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123780u, 0x150D34u, 0x150D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150D3Cu;
label_150d3c:
    // 0x150d3c: 0x100000a9  b           . + 4 + (0xA9 << 2)
label_150d40:
    if (ctx->pc == 0x150D40u) {
        ctx->pc = 0x150D44u;
        goto label_150d44;
    }
    ctx->pc = 0x150D3Cu;
    {
        const bool branch_taken_0x150d3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x150d3c) {
            ctx->pc = 0x150FE4u;
            goto label_150fe4;
        }
    }
    ctx->pc = 0x150D44u;
label_150d44:
    // 0x150d44: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x150d44u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_150d48:
    // 0x150d48: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x150d48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_150d4c:
    // 0x150d4c: 0xc048e54  jal         func_123950
label_150d50:
    if (ctx->pc == 0x150D50u) {
        ctx->pc = 0x150D54u;
        goto label_150d54;
    }
    ctx->pc = 0x150D4Cu;
    SET_GPR_U32(ctx, 31, 0x150D54u);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x150D4Cu, 0x150D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150D54u;
label_150d54:
    // 0x150d54: 0x3c010024  lui         $at, 0x24
    ctx->pc = 0x150d54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)36 << 16));
label_150d58:
    // 0x150d58: 0x902226bd  lbu         $v0, 0x26BD($at)
    ctx->pc = 0x150d58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 9917)));
label_150d5c:
    // 0x150d5c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x150d5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_150d60:
    // 0x150d60: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x150d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_150d64:
    // 0x150d64: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x150d64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_150d68:
    // 0x150d68: 0x3c010024  lui         $at, 0x24
    ctx->pc = 0x150d68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)36 << 16));
label_150d6c:
    // 0x150d6c: 0x9022273d  lbu         $v0, 0x273D($at)
    ctx->pc = 0x150d6cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 10045)));
label_150d70:
    // 0x150d70: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x150d70u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_150d74:
    // 0x150d74: 0xc048e54  jal         func_123950
label_150d78:
    if (ctx->pc == 0x150D78u) {
        ctx->pc = 0x150D7Cu;
        goto label_150d7c;
    }
    ctx->pc = 0x150D74u;
    SET_GPR_U32(ctx, 31, 0x150D7Cu);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x150D74u, 0x150D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150D7Cu;
label_150d7c:
    // 0x150d7c: 0x3c010024  lui         $at, 0x24
    ctx->pc = 0x150d7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)36 << 16));
label_150d80:
    // 0x150d80: 0x902226be  lbu         $v0, 0x26BE($at)
    ctx->pc = 0x150d80u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 9918)));
label_150d84:
    // 0x150d84: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x150d84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_150d88:
    // 0x150d88: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x150d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_150d8c:
    // 0x150d8c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x150d8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_150d90:
    // 0x150d90: 0x3c010024  lui         $at, 0x24
    ctx->pc = 0x150d90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)36 << 16));
label_150d94:
    // 0x150d94: 0x9022273e  lbu         $v0, 0x273E($at)
    ctx->pc = 0x150d94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 10046)));
label_150d98:
    // 0x150d98: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x150d98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_150d9c:
    // 0x150d9c: 0xc048e54  jal         func_123950
label_150da0:
    if (ctx->pc == 0x150DA0u) {
        ctx->pc = 0x150DA4u;
        goto label_150da4;
    }
    ctx->pc = 0x150D9Cu;
    SET_GPR_U32(ctx, 31, 0x150DA4u);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x150D9Cu, 0x150DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150DA4u;
label_150da4:
    // 0x150da4: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x150da4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_150da8:
    // 0x150da8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x150da8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_150dac:
    // 0x150dac: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x150dacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_150db0:
    // 0x150db0: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x150db0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
label_150db4:
    // 0x150db4: 0x24422b40  addiu       $v0, $v0, 0x2B40
    ctx->pc = 0x150db4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11072));
label_150db8:
    // 0x150db8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x150db8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_150dbc:
    // 0x150dbc: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x150dbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_150dc0:
    // 0x150dc0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x150dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_150dc4:
    // 0x150dc4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x150dc4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_150dc8:
    // 0x150dc8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x150dc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_150dcc:
    // 0x150dcc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x150dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_150dd0:
    // 0x150dd0: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x150dd0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_150dd4:
    // 0x150dd4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x150dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_150dd8:
    // 0x150dd8: 0xc048e54  jal         func_123950
label_150ddc:
    if (ctx->pc == 0x150DDCu) {
        ctx->pc = 0x150DE0u;
        goto label_150de0;
    }
    ctx->pc = 0x150DD8u;
    SET_GPR_U32(ctx, 31, 0x150DE0u);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x150DD8u, 0x150DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150DE0u;
label_150de0:
    // 0x150de0: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x150de0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_150de4:
    // 0x150de4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x150de4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_150de8:
    // 0x150de8: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x150de8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_150dec:
    // 0x150dec: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x150decu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
label_150df0:
    // 0x150df0: 0x24832b40  addiu       $v1, $a0, 0x2B40
    ctx->pc = 0x150df0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 11072));
label_150df4:
    // 0x150df4: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x150df4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_150df8:
    // 0x150df8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x150df8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_150dfc:
    // 0x150dfc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x150dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_150e00:
    // 0x150e00: 0x90700000  lbu         $s0, 0x0($v1)
    ctx->pc = 0x150e00u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_150e04:
    // 0x150e04: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x150e04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_150e08:
    // 0x150e08: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x150e08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_150e0c:
    // 0x150e0c: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x150e0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_150e10:
    // 0x150e10: 0x24050060  addiu       $a1, $zero, 0x60
    ctx->pc = 0x150e10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
label_150e14:
    // 0x150e14: 0xc048de0  jal         func_123780
label_150e18:
    if (ctx->pc == 0x150E18u) {
        ctx->pc = 0x150E1Cu;
        goto label_150e1c;
    }
    ctx->pc = 0x150E14u;
    SET_GPR_U32(ctx, 31, 0x150E1Cu);
    ctx->pc = 0x123780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123780u, 0x150E14u, 0x150E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150E1Cu;
label_150e1c:
    // 0x150e1c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x150e1cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_150e20:
    // 0x150e20: 0x10000070  b           . + 4 + (0x70 << 2)
label_150e24:
    if (ctx->pc == 0x150E24u) {
        ctx->pc = 0x150E28u;
        goto label_150e28;
    }
    ctx->pc = 0x150E20u;
    {
        const bool branch_taken_0x150e20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x150e20) {
            ctx->pc = 0x150FE4u;
            goto label_150fe4;
        }
    }
    ctx->pc = 0x150E28u;
label_150e28:
    // 0x150e28: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x150e28u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_150e2c:
    // 0x150e2c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x150e2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_150e30:
    // 0x150e30: 0xc048e54  jal         func_123950
label_150e34:
    if (ctx->pc == 0x150E34u) {
        ctx->pc = 0x150E38u;
        goto label_150e38;
    }
    ctx->pc = 0x150E30u;
    SET_GPR_U32(ctx, 31, 0x150E38u);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x150E30u, 0x150E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150E38u;
label_150e38:
    // 0x150e38: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x150e38u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_150e3c:
    // 0x150e3c: 0x10000069  b           . + 4 + (0x69 << 2)
label_150e40:
    if (ctx->pc == 0x150E40u) {
        ctx->pc = 0x150E44u;
        goto label_150e44;
    }
    ctx->pc = 0x150E3Cu;
    {
        const bool branch_taken_0x150e3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x150e3c) {
            ctx->pc = 0x150FE4u;
            goto label_150fe4;
        }
    }
    ctx->pc = 0x150E44u;
label_150e44:
    // 0x150e44: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x150e44u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_150e48:
    // 0x150e48: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x150e48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_150e4c:
    // 0x150e4c: 0xc048e54  jal         func_123950
label_150e50:
    if (ctx->pc == 0x150E50u) {
        ctx->pc = 0x150E54u;
        goto label_150e54;
    }
    ctx->pc = 0x150E4Cu;
    SET_GPR_U32(ctx, 31, 0x150E54u);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x150E4Cu, 0x150E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150E54u;
label_150e54:
    // 0x150e54: 0x3c010024  lui         $at, 0x24
    ctx->pc = 0x150e54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)36 << 16));
label_150e58:
    // 0x150e58: 0x902226bf  lbu         $v0, 0x26BF($at)
    ctx->pc = 0x150e58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 9919)));
label_150e5c:
    // 0x150e5c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x150e5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_150e60:
    // 0x150e60: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x150e60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_150e64:
    // 0x150e64: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x150e64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_150e68:
    // 0x150e68: 0x3c010024  lui         $at, 0x24
    ctx->pc = 0x150e68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)36 << 16));
label_150e6c:
    // 0x150e6c: 0x9022273f  lbu         $v0, 0x273F($at)
    ctx->pc = 0x150e6cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 10047)));
label_150e70:
    // 0x150e70: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x150e70u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_150e74:
    // 0x150e74: 0xc048e54  jal         func_123950
label_150e78:
    if (ctx->pc == 0x150E78u) {
        ctx->pc = 0x150E7Cu;
        goto label_150e7c;
    }
    ctx->pc = 0x150E74u;
    SET_GPR_U32(ctx, 31, 0x150E7Cu);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x150E74u, 0x150E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150E7Cu;
label_150e7c:
    // 0x150e7c: 0x3c010024  lui         $at, 0x24
    ctx->pc = 0x150e7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)36 << 16));
label_150e80:
    // 0x150e80: 0x902226c0  lbu         $v0, 0x26C0($at)
    ctx->pc = 0x150e80u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 9920)));
label_150e84:
    // 0x150e84: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x150e84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_150e88:
    // 0x150e88: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x150e88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_150e8c:
    // 0x150e8c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x150e8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_150e90:
    // 0x150e90: 0x3c010024  lui         $at, 0x24
    ctx->pc = 0x150e90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)36 << 16));
label_150e94:
    // 0x150e94: 0x90222740  lbu         $v0, 0x2740($at)
    ctx->pc = 0x150e94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 10048)));
label_150e98:
    // 0x150e98: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x150e98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_150e9c:
    // 0x150e9c: 0xc048e54  jal         func_123950
label_150ea0:
    if (ctx->pc == 0x150EA0u) {
        ctx->pc = 0x150EA4u;
        goto label_150ea4;
    }
    ctx->pc = 0x150E9Cu;
    SET_GPR_U32(ctx, 31, 0x150EA4u);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x150E9Cu, 0x150EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150EA4u;
label_150ea4:
    // 0x150ea4: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x150ea4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_150ea8:
    // 0x150ea8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x150ea8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_150eac:
    // 0x150eac: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x150eacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_150eb0:
    // 0x150eb0: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x150eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
label_150eb4:
    // 0x150eb4: 0x24822b40  addiu       $v0, $a0, 0x2B40
    ctx->pc = 0x150eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 11072));
label_150eb8:
    // 0x150eb8: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x150eb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_150ebc:
    // 0x150ebc: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x150ebcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_150ec0:
    // 0x150ec0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x150ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_150ec4:
    // 0x150ec4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x150ec4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_150ec8:
    // 0x150ec8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x150ec8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_150ecc:
    // 0x150ecc: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x150eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_150ed0:
    // 0x150ed0: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x150ed0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_150ed4:
    // 0x150ed4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x150ed4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_150ed8:
    // 0x150ed8: 0xc048e54  jal         func_123950
label_150edc:
    if (ctx->pc == 0x150EDCu) {
        ctx->pc = 0x150EE0u;
        goto label_150ee0;
    }
    ctx->pc = 0x150ED8u;
    SET_GPR_U32(ctx, 31, 0x150EE0u);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x150ED8u, 0x150EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150EE0u;
label_150ee0:
    // 0x150ee0: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x150ee0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_150ee4:
    // 0x150ee4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x150ee4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_150ee8:
    // 0x150ee8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x150ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_150eec:
    // 0x150eec: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x150eecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
label_150ef0:
    // 0x150ef0: 0x24442b40  addiu       $a0, $v0, 0x2B40
    ctx->pc = 0x150ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 11072));
label_150ef4:
    // 0x150ef4: 0x832821  addu        $a1, $a0, $v1
    ctx->pc = 0x150ef4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_150ef8:
    // 0x150ef8: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x150ef8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_150efc:
    // 0x150efc: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x150efcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_150f00:
    // 0x150f00: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x150f00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_150f04:
    // 0x150f04: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x150f04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_150f08:
    // 0x150f08: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x150f08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_150f0c:
    // 0x150f0c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x150f0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_150f10:
    // 0x150f10: 0x24050060  addiu       $a1, $zero, 0x60
    ctx->pc = 0x150f10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
label_150f14:
    // 0x150f14: 0xc048de0  jal         func_123780
label_150f18:
    if (ctx->pc == 0x150F18u) {
        ctx->pc = 0x150F1Cu;
        goto label_150f1c;
    }
    ctx->pc = 0x150F14u;
    SET_GPR_U32(ctx, 31, 0x150F1Cu);
    ctx->pc = 0x123780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123780u, 0x150F14u, 0x150F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150F1Cu;
label_150f1c:
    // 0x150f1c: 0x10000031  b           . + 4 + (0x31 << 2)
label_150f20:
    if (ctx->pc == 0x150F20u) {
        ctx->pc = 0x150F24u;
        goto label_150f24;
    }
    ctx->pc = 0x150F1Cu;
    {
        const bool branch_taken_0x150f1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x150f1c) {
            ctx->pc = 0x150FE4u;
            goto label_150fe4;
        }
    }
    ctx->pc = 0x150F24u;
label_150f24:
    // 0x150f24: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x150f24u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_150f28:
    // 0x150f28: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x150f28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_150f2c:
    // 0x150f2c: 0xc048e54  jal         func_123950
label_150f30:
    if (ctx->pc == 0x150F30u) {
        ctx->pc = 0x150F34u;
        goto label_150f34;
    }
    ctx->pc = 0x150F2Cu;
    SET_GPR_U32(ctx, 31, 0x150F34u);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x150F2Cu, 0x150F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150F34u;
label_150f34:
    // 0x150f34: 0x3c010024  lui         $at, 0x24
    ctx->pc = 0x150f34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)36 << 16));
label_150f38:
    // 0x150f38: 0x902226c3  lbu         $v0, 0x26C3($at)
    ctx->pc = 0x150f38u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 9923)));
label_150f3c:
    // 0x150f3c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x150f3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_150f40:
    // 0x150f40: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x150f40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_150f44:
    // 0x150f44: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x150f44u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_150f48:
    // 0x150f48: 0x3c010024  lui         $at, 0x24
    ctx->pc = 0x150f48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)36 << 16));
label_150f4c:
    // 0x150f4c: 0x90222743  lbu         $v0, 0x2743($at)
    ctx->pc = 0x150f4cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 10051)));
label_150f50:
    // 0x150f50: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x150f50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_150f54:
    // 0x150f54: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x150f54u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_150f58:
    // 0x150f58: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x150f58u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_150f5c:
    // 0x150f5c: 0xc048e54  jal         func_123950
label_150f60:
    if (ctx->pc == 0x150F60u) {
        ctx->pc = 0x150F64u;
        goto label_150f64;
    }
    ctx->pc = 0x150F5Cu;
    SET_GPR_U32(ctx, 31, 0x150F64u);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x150F5Cu, 0x150F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150F64u;
label_150f64:
    // 0x150f64: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x150f64u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_150f68:
    // 0x150f68: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x150f68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_150f6c:
    // 0x150f6c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x150f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_150f70:
    // 0x150f70: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x150f70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
label_150f74:
    // 0x150f74: 0x24822b40  addiu       $v0, $a0, 0x2B40
    ctx->pc = 0x150f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 11072));
label_150f78:
    // 0x150f78: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x150f78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_150f7c:
    // 0x150f7c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x150f7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_150f80:
    // 0x150f80: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x150f80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_150f84:
    // 0x150f84: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x150f84u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_150f88:
    // 0x150f88: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x150f88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_150f8c:
    // 0x150f8c: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x150f8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_150f90:
    // 0x150f90: 0x3082ffff  andi        $v0, $a0, 0xFFFF
    ctx->pc = 0x150f90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_150f94:
    // 0x150f94: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x150f94u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_150f98:
    // 0x150f98: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x150f98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_150f9c:
    // 0x150f9c: 0xc048e54  jal         func_123950
label_150fa0:
    if (ctx->pc == 0x150FA0u) {
        ctx->pc = 0x150FA4u;
        goto label_150fa4;
    }
    ctx->pc = 0x150F9Cu;
    SET_GPR_U32(ctx, 31, 0x150FA4u);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x150F9Cu, 0x150FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150FA4u;
label_150fa4:
    // 0x150fa4: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x150fa4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_150fa8:
    // 0x150fa8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x150fa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_150fac:
    // 0x150fac: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x150facu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_150fb0:
    // 0x150fb0: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x150fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
label_150fb4:
    // 0x150fb4: 0x24822b40  addiu       $v0, $a0, 0x2B40
    ctx->pc = 0x150fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 11072));
label_150fb8:
    // 0x150fb8: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x150fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_150fbc:
    // 0x150fbc: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x150fbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_150fc0:
    // 0x150fc0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x150fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_150fc4:
    // 0x150fc4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x150fc4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_150fc8:
    // 0x150fc8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x150fc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_150fcc:
    // 0x150fcc: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x150fccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_150fd0:
    // 0x150fd0: 0x3082ffff  andi        $v0, $a0, 0xFFFF
    ctx->pc = 0x150fd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_150fd4:
    // 0x150fd4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x150fd4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_150fd8:
    // 0x150fd8: 0x24050060  addiu       $a1, $zero, 0x60
    ctx->pc = 0x150fd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
label_150fdc:
    // 0x150fdc: 0xc048de0  jal         func_123780
label_150fe0:
    if (ctx->pc == 0x150FE0u) {
        ctx->pc = 0x150FE4u;
        goto label_150fe4;
    }
    ctx->pc = 0x150FDCu;
    SET_GPR_U32(ctx, 31, 0x150FE4u);
    ctx->pc = 0x123780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123780u, 0x150FDCu, 0x150FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150FE4u;
label_150fe4:
    // 0x150fe4: 0x7bbf0040  lq          $ra, 0x40($sp)
    ctx->pc = 0x150fe4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_150fe8:
    // 0x150fe8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x150fe8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_150fec:
    // 0x150fec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x150fecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_150ff0:
    // 0x150ff0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x150ff0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_150ff4:
    // 0x150ff4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x150ff4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_150ff8:
    // 0x150ff8: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x150ff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_150ffc:
    // 0x150ffc: 0x3e00008  jr          $ra
label_151000:
    if (ctx->pc == 0x151000u) {
        ctx->pc = 0x151004u;
        goto label_151004;
    }
    ctx->pc = 0x150FFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x150FFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x151004u;
label_151004:
    // 0x151004: 0x0  nop
    ctx->pc = 0x151004u;
    // NOP
label_151008:
    // 0x151008: 0x0  nop
    ctx->pc = 0x151008u;
    // NOP
label_15100c:
    // 0x15100c: 0x0  nop
    ctx->pc = 0x15100cu;
    // NOP
    ctx->pc = 0x151010u;
}
