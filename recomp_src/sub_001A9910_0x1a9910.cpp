#include <cstdio>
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

// Function: sub_001A9910
// Address: 0x1a9910 - 0x1a9ff0
void sub_001A9910_0x1a9910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A9910_0x1a9910");
#endif

    static uint32_t s_s22_cnt = 0;
    bool s_s22_log = false;
    switch (ctx->pc) {
        case 0x1a9910u: goto label_1a9910;
        case 0x1a9914u: goto label_1a9914;
        case 0x1a9918u: goto label_1a9918;
        case 0x1a991cu: goto label_1a991c;
        case 0x1a9920u: goto label_1a9920;
        case 0x1a9924u: goto label_1a9924;
        case 0x1a9928u: goto label_1a9928;
        case 0x1a992cu: goto label_1a992c;
        case 0x1a9930u: goto label_1a9930;
        case 0x1a9934u: goto label_1a9934;
        case 0x1a9938u: goto label_1a9938;
        case 0x1a993cu: goto label_1a993c;
        case 0x1a9940u: goto label_1a9940;
        case 0x1a9944u: goto label_1a9944;
        case 0x1a9948u: goto label_1a9948;
        case 0x1a994cu: goto label_1a994c;
        case 0x1a9950u: goto label_1a9950;
        case 0x1a9954u: goto label_1a9954;
        case 0x1a9958u: goto label_1a9958;
        case 0x1a995cu: goto label_1a995c;
        case 0x1a9960u: goto label_1a9960;
        case 0x1a9964u: goto label_1a9964;
        case 0x1a9968u: goto label_1a9968;
        case 0x1a996cu: goto label_1a996c;
        case 0x1a9970u: goto label_1a9970;
        case 0x1a9974u: goto label_1a9974;
        case 0x1a9978u: goto label_1a9978;
        case 0x1a997cu: goto label_1a997c;
        case 0x1a9980u: goto label_1a9980;
        case 0x1a9984u: goto label_1a9984;
        case 0x1a9988u: goto label_1a9988;
        case 0x1a998cu: goto label_1a998c;
        case 0x1a9990u: goto label_1a9990;
        case 0x1a9994u: goto label_1a9994;
        case 0x1a9998u: goto label_1a9998;
        case 0x1a999cu: goto label_1a999c;
        case 0x1a99a0u: goto label_1a99a0;
        case 0x1a99a4u: goto label_1a99a4;
        case 0x1a99a8u: goto label_1a99a8;
        case 0x1a99acu: goto label_1a99ac;
        case 0x1a99b0u: goto label_1a99b0;
        case 0x1a99b4u: goto label_1a99b4;
        case 0x1a99b8u: goto label_1a99b8;
        case 0x1a99bcu: goto label_1a99bc;
        case 0x1a99c0u: goto label_1a99c0;
        case 0x1a99c4u: goto label_1a99c4;
        case 0x1a99c8u: goto label_1a99c8;
        case 0x1a99ccu: goto label_1a99cc;
        case 0x1a99d0u: goto label_1a99d0;
        case 0x1a99d4u: goto label_1a99d4;
        case 0x1a99d8u: goto label_1a99d8;
        case 0x1a99dcu: goto label_1a99dc;
        case 0x1a99e0u: goto label_1a99e0;
        case 0x1a99e4u: goto label_1a99e4;
        case 0x1a99e8u: goto label_1a99e8;
        case 0x1a99ecu: goto label_1a99ec;
        case 0x1a99f0u: goto label_1a99f0;
        case 0x1a99f4u: goto label_1a99f4;
        case 0x1a99f8u: goto label_1a99f8;
        case 0x1a99fcu: goto label_1a99fc;
        case 0x1a9a00u: goto label_1a9a00;
        case 0x1a9a04u: goto label_1a9a04;
        case 0x1a9a08u: goto label_1a9a08;
        case 0x1a9a0cu: goto label_1a9a0c;
        case 0x1a9a10u: goto label_1a9a10;
        case 0x1a9a14u: goto label_1a9a14;
        case 0x1a9a18u: goto label_1a9a18;
        case 0x1a9a1cu: goto label_1a9a1c;
        case 0x1a9a20u: goto label_1a9a20;
        case 0x1a9a24u: goto label_1a9a24;
        case 0x1a9a28u: goto label_1a9a28;
        case 0x1a9a2cu: goto label_1a9a2c;
        case 0x1a9a30u: goto label_1a9a30;
        case 0x1a9a34u: goto label_1a9a34;
        case 0x1a9a38u: goto label_1a9a38;
        case 0x1a9a3cu: goto label_1a9a3c;
        case 0x1a9a40u: goto label_1a9a40;
        case 0x1a9a44u: goto label_1a9a44;
        case 0x1a9a48u: goto label_1a9a48;
        case 0x1a9a4cu: goto label_1a9a4c;
        case 0x1a9a50u: goto label_1a9a50;
        case 0x1a9a54u: goto label_1a9a54;
        case 0x1a9a58u: goto label_1a9a58;
        case 0x1a9a5cu: goto label_1a9a5c;
        case 0x1a9a60u: goto label_1a9a60;
        case 0x1a9a64u: goto label_1a9a64;
        case 0x1a9a68u: goto label_1a9a68;
        case 0x1a9a6cu: goto label_1a9a6c;
        case 0x1a9a70u: goto label_1a9a70;
        case 0x1a9a74u: goto label_1a9a74;
        case 0x1a9a78u: goto label_1a9a78;
        case 0x1a9a7cu: goto label_1a9a7c;
        case 0x1a9a80u: goto label_1a9a80;
        case 0x1a9a84u: goto label_1a9a84;
        case 0x1a9a88u: goto label_1a9a88;
        case 0x1a9a8cu: goto label_1a9a8c;
        case 0x1a9a90u: goto label_1a9a90;
        case 0x1a9a94u: goto label_1a9a94;
        case 0x1a9a98u: goto label_1a9a98;
        case 0x1a9a9cu: goto label_1a9a9c;
        case 0x1a9aa0u: goto label_1a9aa0;
        case 0x1a9aa4u: goto label_1a9aa4;
        case 0x1a9aa8u: goto label_1a9aa8;
        case 0x1a9aacu: goto label_1a9aac;
        case 0x1a9ab0u: goto label_1a9ab0;
        case 0x1a9ab4u: goto label_1a9ab4;
        case 0x1a9ab8u: goto label_1a9ab8;
        case 0x1a9abcu: goto label_1a9abc;
        case 0x1a9ac0u: goto label_1a9ac0;
        case 0x1a9ac4u: goto label_1a9ac4;
        case 0x1a9ac8u: goto label_1a9ac8;
        case 0x1a9accu: goto label_1a9acc;
        case 0x1a9ad0u: goto label_1a9ad0;
        case 0x1a9ad4u: goto label_1a9ad4;
        case 0x1a9ad8u: goto label_1a9ad8;
        case 0x1a9adcu: goto label_1a9adc;
        case 0x1a9ae0u: goto label_1a9ae0;
        case 0x1a9ae4u: goto label_1a9ae4;
        case 0x1a9ae8u: goto label_1a9ae8;
        case 0x1a9aecu: goto label_1a9aec;
        case 0x1a9af0u: goto label_1a9af0;
        case 0x1a9af4u: goto label_1a9af4;
        case 0x1a9af8u: goto label_1a9af8;
        case 0x1a9afcu: goto label_1a9afc;
        case 0x1a9b00u: goto label_1a9b00;
        case 0x1a9b04u: goto label_1a9b04;
        case 0x1a9b08u: goto label_1a9b08;
        case 0x1a9b0cu: goto label_1a9b0c;
        case 0x1a9b10u: goto label_1a9b10;
        case 0x1a9b14u: goto label_1a9b14;
        case 0x1a9b18u: goto label_1a9b18;
        case 0x1a9b1cu: goto label_1a9b1c;
        case 0x1a9b20u: goto label_1a9b20;
        case 0x1a9b24u: goto label_1a9b24;
        case 0x1a9b28u: goto label_1a9b28;
        case 0x1a9b2cu: goto label_1a9b2c;
        case 0x1a9b30u: goto label_1a9b30;
        case 0x1a9b34u: goto label_1a9b34;
        case 0x1a9b38u: goto label_1a9b38;
        case 0x1a9b3cu: goto label_1a9b3c;
        case 0x1a9b40u: goto label_1a9b40;
        case 0x1a9b44u: goto label_1a9b44;
        case 0x1a9b48u: goto label_1a9b48;
        case 0x1a9b4cu: goto label_1a9b4c;
        case 0x1a9b50u: goto label_1a9b50;
        case 0x1a9b54u: goto label_1a9b54;
        case 0x1a9b58u: goto label_1a9b58;
        case 0x1a9b5cu: goto label_1a9b5c;
        case 0x1a9b60u: goto label_1a9b60;
        case 0x1a9b64u: goto label_1a9b64;
        case 0x1a9b68u: goto label_1a9b68;
        case 0x1a9b6cu: goto label_1a9b6c;
        case 0x1a9b70u: goto label_1a9b70;
        case 0x1a9b74u: goto label_1a9b74;
        case 0x1a9b78u: goto label_1a9b78;
        case 0x1a9b7cu: goto label_1a9b7c;
        case 0x1a9b80u: goto label_1a9b80;
        case 0x1a9b84u: goto label_1a9b84;
        case 0x1a9b88u: goto label_1a9b88;
        case 0x1a9b8cu: goto label_1a9b8c;
        case 0x1a9b90u: goto label_1a9b90;
        case 0x1a9b94u: goto label_1a9b94;
        case 0x1a9b98u: goto label_1a9b98;
        case 0x1a9b9cu: goto label_1a9b9c;
        case 0x1a9ba0u: goto label_1a9ba0;
        case 0x1a9ba4u: goto label_1a9ba4;
        case 0x1a9ba8u: goto label_1a9ba8;
        case 0x1a9bacu: goto label_1a9bac;
        case 0x1a9bb0u: goto label_1a9bb0;
        case 0x1a9bb4u: goto label_1a9bb4;
        case 0x1a9bb8u: goto label_1a9bb8;
        case 0x1a9bbcu: goto label_1a9bbc;
        case 0x1a9bc0u: goto label_1a9bc0;
        case 0x1a9bc4u: goto label_1a9bc4;
        case 0x1a9bc8u: goto label_1a9bc8;
        case 0x1a9bccu: goto label_1a9bcc;
        case 0x1a9bd0u: goto label_1a9bd0;
        case 0x1a9bd4u: goto label_1a9bd4;
        case 0x1a9bd8u: goto label_1a9bd8;
        case 0x1a9bdcu: goto label_1a9bdc;
        case 0x1a9be0u: goto label_1a9be0;
        case 0x1a9be4u: goto label_1a9be4;
        case 0x1a9be8u: goto label_1a9be8;
        case 0x1a9becu: goto label_1a9bec;
        case 0x1a9bf0u: goto label_1a9bf0;
        case 0x1a9bf4u: goto label_1a9bf4;
        case 0x1a9bf8u: goto label_1a9bf8;
        case 0x1a9bfcu: goto label_1a9bfc;
        case 0x1a9c00u: goto label_1a9c00;
        case 0x1a9c04u: goto label_1a9c04;
        case 0x1a9c08u: goto label_1a9c08;
        case 0x1a9c0cu: goto label_1a9c0c;
        case 0x1a9c10u: goto label_1a9c10;
        case 0x1a9c14u: goto label_1a9c14;
        case 0x1a9c18u: goto label_1a9c18;
        case 0x1a9c1cu: goto label_1a9c1c;
        case 0x1a9c20u: goto label_1a9c20;
        case 0x1a9c24u: goto label_1a9c24;
        case 0x1a9c28u: goto label_1a9c28;
        case 0x1a9c2cu: goto label_1a9c2c;
        case 0x1a9c30u: goto label_1a9c30;
        case 0x1a9c34u: goto label_1a9c34;
        case 0x1a9c38u: goto label_1a9c38;
        case 0x1a9c3cu: goto label_1a9c3c;
        case 0x1a9c40u: goto label_1a9c40;
        case 0x1a9c44u: goto label_1a9c44;
        case 0x1a9c48u: goto label_1a9c48;
        case 0x1a9c4cu: goto label_1a9c4c;
        case 0x1a9c50u: goto label_1a9c50;
        case 0x1a9c54u: goto label_1a9c54;
        case 0x1a9c58u: goto label_1a9c58;
        case 0x1a9c5cu: goto label_1a9c5c;
        case 0x1a9c60u: goto label_1a9c60;
        case 0x1a9c64u: goto label_1a9c64;
        case 0x1a9c68u: goto label_1a9c68;
        case 0x1a9c6cu: goto label_1a9c6c;
        case 0x1a9c70u: goto label_1a9c70;
        case 0x1a9c74u: goto label_1a9c74;
        case 0x1a9c78u: goto label_1a9c78;
        case 0x1a9c7cu: goto label_1a9c7c;
        case 0x1a9c80u: goto label_1a9c80;
        case 0x1a9c84u: goto label_1a9c84;
        case 0x1a9c88u: goto label_1a9c88;
        case 0x1a9c8cu: goto label_1a9c8c;
        case 0x1a9c90u: goto label_1a9c90;
        case 0x1a9c94u: goto label_1a9c94;
        case 0x1a9c98u: goto label_1a9c98;
        case 0x1a9c9cu: goto label_1a9c9c;
        case 0x1a9ca0u: goto label_1a9ca0;
        case 0x1a9ca4u: goto label_1a9ca4;
        case 0x1a9ca8u: goto label_1a9ca8;
        case 0x1a9cacu: goto label_1a9cac;
        case 0x1a9cb0u: goto label_1a9cb0;
        case 0x1a9cb4u: goto label_1a9cb4;
        case 0x1a9cb8u: goto label_1a9cb8;
        case 0x1a9cbcu: goto label_1a9cbc;
        case 0x1a9cc0u: goto label_1a9cc0;
        case 0x1a9cc4u: goto label_1a9cc4;
        case 0x1a9cc8u: goto label_1a9cc8;
        case 0x1a9cccu: goto label_1a9ccc;
        case 0x1a9cd0u: goto label_1a9cd0;
        case 0x1a9cd4u: goto label_1a9cd4;
        case 0x1a9cd8u: goto label_1a9cd8;
        case 0x1a9cdcu: goto label_1a9cdc;
        case 0x1a9ce0u: goto label_1a9ce0;
        case 0x1a9ce4u: goto label_1a9ce4;
        case 0x1a9ce8u: goto label_1a9ce8;
        case 0x1a9cecu: goto label_1a9cec;
        case 0x1a9cf0u: goto label_1a9cf0;
        case 0x1a9cf4u: goto label_1a9cf4;
        case 0x1a9cf8u: goto label_1a9cf8;
        case 0x1a9cfcu: goto label_1a9cfc;
        case 0x1a9d00u: goto label_1a9d00;
        case 0x1a9d04u: goto label_1a9d04;
        case 0x1a9d08u: goto label_1a9d08;
        case 0x1a9d0cu: goto label_1a9d0c;
        case 0x1a9d10u: goto label_1a9d10;
        case 0x1a9d14u: goto label_1a9d14;
        case 0x1a9d18u: goto label_1a9d18;
        case 0x1a9d1cu: goto label_1a9d1c;
        case 0x1a9d20u: goto label_1a9d20;
        case 0x1a9d24u: goto label_1a9d24;
        case 0x1a9d28u: goto label_1a9d28;
        case 0x1a9d2cu: goto label_1a9d2c;
        case 0x1a9d30u: goto label_1a9d30;
        case 0x1a9d34u: goto label_1a9d34;
        case 0x1a9d38u: goto label_1a9d38;
        case 0x1a9d3cu: goto label_1a9d3c;
        case 0x1a9d40u: goto label_1a9d40;
        case 0x1a9d44u: goto label_1a9d44;
        case 0x1a9d48u: goto label_1a9d48;
        case 0x1a9d4cu: goto label_1a9d4c;
        case 0x1a9d50u: goto label_1a9d50;
        case 0x1a9d54u: goto label_1a9d54;
        case 0x1a9d58u: goto label_1a9d58;
        case 0x1a9d5cu: goto label_1a9d5c;
        case 0x1a9d60u: goto label_1a9d60;
        case 0x1a9d64u: goto label_1a9d64;
        case 0x1a9d68u: goto label_1a9d68;
        case 0x1a9d6cu: goto label_1a9d6c;
        case 0x1a9d70u: goto label_1a9d70;
        case 0x1a9d74u: goto label_1a9d74;
        case 0x1a9d78u: goto label_1a9d78;
        case 0x1a9d7cu: goto label_1a9d7c;
        case 0x1a9d80u: goto label_1a9d80;
        case 0x1a9d84u: goto label_1a9d84;
        case 0x1a9d88u: goto label_1a9d88;
        case 0x1a9d8cu: goto label_1a9d8c;
        case 0x1a9d90u: goto label_1a9d90;
        case 0x1a9d94u: goto label_1a9d94;
        case 0x1a9d98u: goto label_1a9d98;
        case 0x1a9d9cu: goto label_1a9d9c;
        case 0x1a9da0u: goto label_1a9da0;
        case 0x1a9da4u: goto label_1a9da4;
        case 0x1a9da8u: goto label_1a9da8;
        case 0x1a9dacu: goto label_1a9dac;
        case 0x1a9db0u: goto label_1a9db0;
        case 0x1a9db4u: goto label_1a9db4;
        case 0x1a9db8u: goto label_1a9db8;
        case 0x1a9dbcu: goto label_1a9dbc;
        case 0x1a9dc0u: goto label_1a9dc0;
        case 0x1a9dc4u: goto label_1a9dc4;
        case 0x1a9dc8u: goto label_1a9dc8;
        case 0x1a9dccu: goto label_1a9dcc;
        case 0x1a9dd0u: goto label_1a9dd0;
        case 0x1a9dd4u: goto label_1a9dd4;
        case 0x1a9dd8u: goto label_1a9dd8;
        case 0x1a9ddcu: goto label_1a9ddc;
        case 0x1a9de0u: goto label_1a9de0;
        case 0x1a9de4u: goto label_1a9de4;
        case 0x1a9de8u: goto label_1a9de8;
        case 0x1a9decu: goto label_1a9dec;
        case 0x1a9df0u: goto label_1a9df0;
        case 0x1a9df4u: goto label_1a9df4;
        case 0x1a9df8u: goto label_1a9df8;
        case 0x1a9dfcu: goto label_1a9dfc;
        case 0x1a9e00u: goto label_1a9e00;
        case 0x1a9e04u: goto label_1a9e04;
        case 0x1a9e08u: goto label_1a9e08;
        case 0x1a9e0cu: goto label_1a9e0c;
        case 0x1a9e10u: goto label_1a9e10;
        case 0x1a9e14u: goto label_1a9e14;
        case 0x1a9e18u: goto label_1a9e18;
        case 0x1a9e1cu: goto label_1a9e1c;
        case 0x1a9e20u: goto label_1a9e20;
        case 0x1a9e24u: goto label_1a9e24;
        case 0x1a9e28u: goto label_1a9e28;
        case 0x1a9e2cu: goto label_1a9e2c;
        case 0x1a9e30u: goto label_1a9e30;
        case 0x1a9e34u: goto label_1a9e34;
        case 0x1a9e38u: goto label_1a9e38;
        case 0x1a9e3cu: goto label_1a9e3c;
        case 0x1a9e40u: goto label_1a9e40;
        case 0x1a9e44u: goto label_1a9e44;
        case 0x1a9e48u: goto label_1a9e48;
        case 0x1a9e4cu: goto label_1a9e4c;
        case 0x1a9e50u: goto label_1a9e50;
        case 0x1a9e54u: goto label_1a9e54;
        case 0x1a9e58u: goto label_1a9e58;
        case 0x1a9e5cu: goto label_1a9e5c;
        case 0x1a9e60u: goto label_1a9e60;
        case 0x1a9e64u: goto label_1a9e64;
        case 0x1a9e68u: goto label_1a9e68;
        case 0x1a9e6cu: goto label_1a9e6c;
        case 0x1a9e70u: goto label_1a9e70;
        case 0x1a9e74u: goto label_1a9e74;
        case 0x1a9e78u: goto label_1a9e78;
        case 0x1a9e7cu: goto label_1a9e7c;
        case 0x1a9e80u: goto label_1a9e80;
        case 0x1a9e84u: goto label_1a9e84;
        case 0x1a9e88u: goto label_1a9e88;
        case 0x1a9e8cu: goto label_1a9e8c;
        case 0x1a9e90u: goto label_1a9e90;
        case 0x1a9e94u: goto label_1a9e94;
        case 0x1a9e98u: goto label_1a9e98;
        case 0x1a9e9cu: goto label_1a9e9c;
        case 0x1a9ea0u: goto label_1a9ea0;
        case 0x1a9ea4u: goto label_1a9ea4;
        case 0x1a9ea8u: goto label_1a9ea8;
        case 0x1a9eacu: goto label_1a9eac;
        case 0x1a9eb0u: goto label_1a9eb0;
        case 0x1a9eb4u: goto label_1a9eb4;
        case 0x1a9eb8u: goto label_1a9eb8;
        case 0x1a9ebcu: goto label_1a9ebc;
        case 0x1a9ec0u: goto label_1a9ec0;
        case 0x1a9ec4u: goto label_1a9ec4;
        case 0x1a9ec8u: goto label_1a9ec8;
        case 0x1a9eccu: goto label_1a9ecc;
        case 0x1a9ed0u: goto label_1a9ed0;
        case 0x1a9ed4u: goto label_1a9ed4;
        case 0x1a9ed8u: goto label_1a9ed8;
        case 0x1a9edcu: goto label_1a9edc;
        case 0x1a9ee0u: goto label_1a9ee0;
        case 0x1a9ee4u: goto label_1a9ee4;
        case 0x1a9ee8u: goto label_1a9ee8;
        case 0x1a9eecu: goto label_1a9eec;
        case 0x1a9ef0u: goto label_1a9ef0;
        case 0x1a9ef4u: goto label_1a9ef4;
        case 0x1a9ef8u: goto label_1a9ef8;
        case 0x1a9efcu: goto label_1a9efc;
        case 0x1a9f00u: goto label_1a9f00;
        case 0x1a9f04u: goto label_1a9f04;
        case 0x1a9f08u: goto label_1a9f08;
        case 0x1a9f0cu: goto label_1a9f0c;
        case 0x1a9f10u: goto label_1a9f10;
        case 0x1a9f14u: goto label_1a9f14;
        case 0x1a9f18u: goto label_1a9f18;
        case 0x1a9f1cu: goto label_1a9f1c;
        case 0x1a9f20u: goto label_1a9f20;
        case 0x1a9f24u: goto label_1a9f24;
        case 0x1a9f28u: goto label_1a9f28;
        case 0x1a9f2cu: goto label_1a9f2c;
        case 0x1a9f30u: goto label_1a9f30;
        case 0x1a9f34u: goto label_1a9f34;
        case 0x1a9f38u: goto label_1a9f38;
        case 0x1a9f3cu: goto label_1a9f3c;
        case 0x1a9f40u: goto label_1a9f40;
        case 0x1a9f44u: goto label_1a9f44;
        case 0x1a9f48u: goto label_1a9f48;
        case 0x1a9f4cu: goto label_1a9f4c;
        case 0x1a9f50u: goto label_1a9f50;
        case 0x1a9f54u: goto label_1a9f54;
        case 0x1a9f58u: goto label_1a9f58;
        case 0x1a9f5cu: goto label_1a9f5c;
        case 0x1a9f60u: goto label_1a9f60;
        case 0x1a9f64u: goto label_1a9f64;
        case 0x1a9f68u: goto label_1a9f68;
        case 0x1a9f6cu: goto label_1a9f6c;
        case 0x1a9f70u: goto label_1a9f70;
        case 0x1a9f74u: goto label_1a9f74;
        case 0x1a9f78u: goto label_1a9f78;
        case 0x1a9f7cu: goto label_1a9f7c;
        case 0x1a9f80u: goto label_1a9f80;
        case 0x1a9f84u: goto label_1a9f84;
        case 0x1a9f88u: goto label_1a9f88;
        case 0x1a9f8cu: goto label_1a9f8c;
        case 0x1a9f90u: goto label_1a9f90;
        case 0x1a9f94u: goto label_1a9f94;
        case 0x1a9f98u: goto label_1a9f98;
        case 0x1a9f9cu: goto label_1a9f9c;
        case 0x1a9fa0u: goto label_1a9fa0;
        case 0x1a9fa4u: goto label_1a9fa4;
        case 0x1a9fa8u: goto label_1a9fa8;
        case 0x1a9facu: goto label_1a9fac;
        case 0x1a9fb0u: goto label_1a9fb0;
        case 0x1a9fb4u: goto label_1a9fb4;
        case 0x1a9fb8u: goto label_1a9fb8;
        case 0x1a9fbcu: goto label_1a9fbc;
        case 0x1a9fc0u: goto label_1a9fc0;
        case 0x1a9fc4u: goto label_1a9fc4;
        case 0x1a9fc8u: goto label_1a9fc8;
        case 0x1a9fccu: goto label_1a9fcc;
        case 0x1a9fd0u: goto label_1a9fd0;
        case 0x1a9fd4u: goto label_1a9fd4;
        case 0x1a9fd8u: goto label_1a9fd8;
        case 0x1a9fdcu: goto label_1a9fdc;
        case 0x1a9fe0u: goto label_1a9fe0;
        case 0x1a9fe4u: goto label_1a9fe4;
        case 0x1a9fe8u: goto label_1a9fe8;
        case 0x1a9fecu: goto label_1a9fec;
        default: break;
    }

    ctx->pc = 0x1a9910u;

label_1a9910:
    s_s22_log = ((s_s22_cnt++ % 120u) == 0u);
    if (s_s22_log) {
        fflush(stderr);
    }
    if (s_s22_log) {
        fflush(stderr);
    }
    // 0x1a9910: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a9910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1a9914:
    // 0x1a9914: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x1a9914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
label_1a9918:
    // 0x1a9918: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a9918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1a991c:
    // 0x1a991c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a991cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1a9920:
    // 0x1a9920: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1a9920u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a9924:
    // 0x1a9924: 0x93828a9c  lbu         $v0, -0x7564($gp)
    ctx->pc = 0x1a9924u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937244)));
label_1a9928:
    // 0x1a9928: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1a9928u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a992c:
    // 0x1a992c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a992cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a9930:
    // 0x1a9930: 0x14620084  bne         $v1, $v0, . + 4 + (0x84 << 2)
label_1a9934:
    if (ctx->pc == 0x1A9934u) {
        ctx->pc = 0x1A9938u;
        goto label_1a9938;
    }
    ctx->pc = 0x1A9930u;
    {
        const bool branch_taken_0x1a9930 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a9930) {
            ctx->pc = 0x1A9B44u;
            goto label_1a9b44;
        }
    }
    ctx->pc = 0x1A9938u;
label_1a9938:
    // 0x1a9938: 0xc059d88  jal         func_167620
label_1a993c:
    if (ctx->pc == 0x1A993Cu) {
        ctx->pc = 0x1A9940u;
        goto label_1a9940;
    }
    ctx->pc = 0x1A9938u;
    SET_GPR_U32(ctx, 31, 0x1A9940u);
    ctx->pc = 0x167620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167620u, 0x1A9938u, 0x1A9940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9940u;
label_1a9940:
    if (s_s22_log) {
        fflush(stderr);
    }
    if (s_s22_log) {
        fflush(stderr);
    }
    // 0x1a9940: 0x144001a2  bnez        $v0, . + 4 + (0x1A2 << 2)
label_1a9944:
    if (ctx->pc == 0x1A9944u) {
        ctx->pc = 0x1A9948u;
        goto label_1a9948;
    }
    ctx->pc = 0x1A9940u;
    {
        const bool branch_taken_0x1a9940 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a9940) {
            ctx->pc = 0x1A9FCCu;
            goto label_1a9fcc;
        }
    }
    ctx->pc = 0x1A9948u;
label_1a9948:
    // 0x1a9948: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1a9948u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1a994c:
    // 0x1a994c: 0xc0865d4  jal         func_219750
label_1a9950:
    if (ctx->pc == 0x1A9950u) {
        ctx->pc = 0x1A9954u;
        goto label_1a9954;
    }
    ctx->pc = 0x1A994Cu;
    SET_GPR_U32(ctx, 31, 0x1A9954u);
    ctx->pc = 0x219750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219750u, 0x1A994Cu, 0x1A9954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9954u;
label_1a9954:
    if (s_s22_log) {
        fflush(stderr);
    }
    if (s_s22_log) {
        fflush(stderr);
    }
    // 0x1a9954: 0x1440019d  bnez        $v0, . + 4 + (0x19D << 2)
label_1a9958:
    if (ctx->pc == 0x1A9958u) {
        ctx->pc = 0x1A995Cu;
        goto label_1a995c;
    }
    ctx->pc = 0x1A9954u;
    {
        const bool branch_taken_0x1a9954 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a9954) {
            ctx->pc = 0x1A9FCCu;
            goto label_1a9fcc;
        }
    }
    ctx->pc = 0x1A995Cu;
label_1a995c:
    // 0x1a995c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1a995cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a9960:
    // 0x1a9960: 0xc0865d4  jal         func_219750
label_1a9964:
    if (ctx->pc == 0x1A9964u) {
        ctx->pc = 0x1A9968u;
        goto label_1a9968;
    }
    ctx->pc = 0x1A9960u;
    SET_GPR_U32(ctx, 31, 0x1A9968u);
    ctx->pc = 0x219750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219750u, 0x1A9960u, 0x1A9968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9968u;
label_1a9968:
    // 0x1a9968: 0x14400198  bnez        $v0, . + 4 + (0x198 << 2)
label_1a996c:
    if (ctx->pc == 0x1A996Cu) {
        ctx->pc = 0x1A9970u;
        goto label_1a9970;
    }
    ctx->pc = 0x1A9968u;
    {
        const bool branch_taken_0x1a9968 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a9968) {
            ctx->pc = 0x1A9FCCu;
            goto label_1a9fcc;
        }
    }
    ctx->pc = 0x1A9970u;
label_1a9970:
    // 0x1a9970: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a9970u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a9974:
    // 0x1a9974: 0x8c224050  lw          $v0, 0x4050($at)
    ctx->pc = 0x1a9974u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 16464)));
label_1a9978:
    // 0x1a9978: 0x30430400  andi        $v1, $v0, 0x400
    ctx->pc = 0x1a9978u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
label_1a997c:
    // 0x1a997c: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x1a997cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_1a9980:
    // 0x1a9980: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
label_1a9984:
    if (ctx->pc == 0x1A9984u) {
        ctx->pc = 0x1A9988u;
        goto label_1a9988;
    }
    ctx->pc = 0x1A9980u;
    {
        const bool branch_taken_0x1a9980 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a9980) {
            ctx->pc = 0x1A99A8u;
            goto label_1a99a8;
        }
    }
    ctx->pc = 0x1A9988u;
label_1a9988:
    // 0x1a9988: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x1a9988u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
label_1a998c:
    // 0x1a998c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1a998cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a9990:
    // 0x1a9990: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a9990u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a9994:
    // 0x1a9994: 0xc04f018  jal         func_13C060
label_1a9998:
    if (ctx->pc == 0x1A9998u) {
        ctx->pc = 0x1A999Cu;
        goto label_1a999c;
    }
    ctx->pc = 0x1A9994u;
    SET_GPR_U32(ctx, 31, 0x1A999Cu);
    ctx->pc = 0x13C060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C060u, 0x1A9994u, 0x1A999Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A999Cu;
label_1a999c:
    // 0x1a999c: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x1a999cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
label_1a99a0:
    // 0x1a99a0: 0xc04ddbc  jal         func_1376F0
label_1a99a4:
    if (ctx->pc == 0x1A99A4u) {
        ctx->pc = 0x1A99A8u;
        goto label_1a99a8;
    }
    ctx->pc = 0x1A99A0u;
    SET_GPR_U32(ctx, 31, 0x1A99A8u);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x1A99A0u, 0x1A99A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A99A8u;
label_1a99a8:
    // 0x1a99a8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a99a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a99ac:
    // 0x1a99ac: 0x8c234050  lw          $v1, 0x4050($at)
    ctx->pc = 0x1a99acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 16464)));
label_1a99b0:
    // 0x1a99b0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1a99b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_1a99b4:
    // 0x1a99b4: 0x34427fff  ori         $v0, $v0, 0x7FFF
    ctx->pc = 0x1a99b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32767);
label_1a99b8:
    // 0x1a99b8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1a99b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_1a99bc:
    // 0x1a99bc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a99bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a99c0:
    // 0x1a99c0: 0xac224050  sw          $v0, 0x4050($at)
    ctx->pc = 0x1a99c0u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 16464), GPR_U32(ctx, 2));
label_1a99c4:
    // 0x1a99c4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a99c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a99c8:
    // 0x1a99c8: 0x8c234050  lw          $v1, 0x4050($at)
    ctx->pc = 0x1a99c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 16464)));
label_1a99cc:
    // 0x1a99cc: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x1a99ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
label_1a99d0:
    // 0x1a99d0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1a99d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_1a99d4:
    // 0x1a99d4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1a99d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_1a99d8:
    // 0x1a99d8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a99d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a99dc:
    // 0x1a99dc: 0xac224050  sw          $v0, 0x4050($at)
    ctx->pc = 0x1a99dcu;
    WRITE32(ADD32(GPR_U32(ctx, 1), 16464), GPR_U32(ctx, 2));
label_1a99e0:
    // 0x1a99e0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a99e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a99e4:
    // 0x1a99e4: 0x8c234050  lw          $v1, 0x4050($at)
    ctx->pc = 0x1a99e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 16464)));
label_1a99e8:
    // 0x1a99e8: 0x3c02fffb  lui         $v0, 0xFFFB
    ctx->pc = 0x1a99e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65531 << 16));
label_1a99ec:
    // 0x1a99ec: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1a99ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_1a99f0:
    // 0x1a99f0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1a99f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_1a99f4:
    // 0x1a99f4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a99f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a99f8:
    // 0x1a99f8: 0xac224050  sw          $v0, 0x4050($at)
    ctx->pc = 0x1a99f8u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 16464), GPR_U32(ctx, 2));
label_1a99fc:
    // 0x1a99fc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a99fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a9a00:
    // 0x1a9a00: 0x8c225150  lw          $v0, 0x5150($at)
    ctx->pc = 0x1a9a00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 20816)));
label_1a9a04:
    // 0x1a9a04: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x1a9a04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_1a9a08:
    // 0x1a9a08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a9a08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a9a0c:
    // 0x1a9a0c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_1a9a10:
    if (ctx->pc == 0x1A9A10u) {
        ctx->pc = 0x1A9A14u;
        goto label_1a9a14;
    }
    ctx->pc = 0x1A9A0Cu;
    {
        const bool branch_taken_0x1a9a0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a9a0c) {
            ctx->pc = 0x1A9A20u;
            goto label_1a9a20;
        }
    }
    ctx->pc = 0x1A9A14u;
label_1a9a14:
    // 0x1a9a14: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1a9a14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_1a9a18:
    // 0x1a9a18: 0xc05072c  jal         func_141CB0
label_1a9a1c:
    if (ctx->pc == 0x1A9A1Cu) {
        ctx->pc = 0x1A9A20u;
        goto label_1a9a20;
    }
    ctx->pc = 0x1A9A18u;
    SET_GPR_U32(ctx, 31, 0x1A9A20u);
    ctx->pc = 0x141CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141CB0u, 0x1A9A18u, 0x1A9A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9A20u;
label_1a9a20:
    // 0x1a9a20: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1a9a20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
label_1a9a24:
    // 0x1a9a24: 0x8c22b850  lw          $v0, -0x47B0($at)
    ctx->pc = 0x1a9a24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294948944)));
label_1a9a28:
    // 0x1a9a28: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x1a9a28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_1a9a2c:
    // 0x1a9a2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a9a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a9a30:
    // 0x1a9a30: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_1a9a34:
    if (ctx->pc == 0x1A9A34u) {
        ctx->pc = 0x1A9A38u;
        goto label_1a9a38;
    }
    ctx->pc = 0x1A9A30u;
    {
        const bool branch_taken_0x1a9a30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a9a30) {
            ctx->pc = 0x1A9A44u;
            goto label_1a9a44;
        }
    }
    ctx->pc = 0x1A9A38u;
label_1a9a38:
    // 0x1a9a38: 0x24040078  addiu       $a0, $zero, 0x78
    ctx->pc = 0x1a9a38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
label_1a9a3c:
    // 0x1a9a3c: 0xc05072c  jal         func_141CB0
label_1a9a40:
    if (ctx->pc == 0x1A9A40u) {
        ctx->pc = 0x1A9A44u;
        goto label_1a9a44;
    }
    ctx->pc = 0x1A9A3Cu;
    SET_GPR_U32(ctx, 31, 0x1A9A44u);
    ctx->pc = 0x141CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141CB0u, 0x1A9A3Cu, 0x1A9A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9A44u;
label_1a9a44:
    // 0x1a9a44: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1a9a44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
label_1a9a48:
    // 0x1a9a48: 0x8c22b950  lw          $v0, -0x46B0($at)
    ctx->pc = 0x1a9a48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294949200)));
label_1a9a4c:
    // 0x1a9a4c: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x1a9a4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_1a9a50:
    // 0x1a9a50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a9a50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a9a54:
    // 0x1a9a54: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_1a9a58:
    if (ctx->pc == 0x1A9A58u) {
        ctx->pc = 0x1A9A5Cu;
        goto label_1a9a5c;
    }
    ctx->pc = 0x1A9A54u;
    {
        const bool branch_taken_0x1a9a54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a9a54) {
            ctx->pc = 0x1A9A68u;
            goto label_1a9a68;
        }
    }
    ctx->pc = 0x1A9A5Cu;
label_1a9a5c:
    // 0x1a9a5c: 0x24040079  addiu       $a0, $zero, 0x79
    ctx->pc = 0x1a9a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
label_1a9a60:
    // 0x1a9a60: 0xc05072c  jal         func_141CB0
label_1a9a64:
    if (ctx->pc == 0x1A9A64u) {
        ctx->pc = 0x1A9A68u;
        goto label_1a9a68;
    }
    ctx->pc = 0x1A9A60u;
    SET_GPR_U32(ctx, 31, 0x1A9A68u);
    ctx->pc = 0x141CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141CB0u, 0x1A9A60u, 0x1A9A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9A68u;
label_1a9a68:
    // 0x1a9a68: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1a9a68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
label_1a9a6c:
    // 0x1a9a6c: 0x8c22ba50  lw          $v0, -0x45B0($at)
    ctx->pc = 0x1a9a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294949456)));
label_1a9a70:
    // 0x1a9a70: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x1a9a70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_1a9a74:
    // 0x1a9a74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a9a74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a9a78:
    // 0x1a9a78: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_1a9a7c:
    if (ctx->pc == 0x1A9A7Cu) {
        ctx->pc = 0x1A9A80u;
        goto label_1a9a80;
    }
    ctx->pc = 0x1A9A78u;
    {
        const bool branch_taken_0x1a9a78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a9a78) {
            ctx->pc = 0x1A9A8Cu;
            goto label_1a9a8c;
        }
    }
    ctx->pc = 0x1A9A80u;
label_1a9a80:
    // 0x1a9a80: 0x2404007a  addiu       $a0, $zero, 0x7A
    ctx->pc = 0x1a9a80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
label_1a9a84:
    // 0x1a9a84: 0xc05072c  jal         func_141CB0
label_1a9a88:
    if (ctx->pc == 0x1A9A88u) {
        ctx->pc = 0x1A9A8Cu;
        goto label_1a9a8c;
    }
    ctx->pc = 0x1A9A84u;
    SET_GPR_U32(ctx, 31, 0x1A9A8Cu);
    ctx->pc = 0x141CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141CB0u, 0x1A9A84u, 0x1A9A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9A8Cu;
label_1a9a8c:
    // 0x1a9a8c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1a9a8cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a9a90:
    // 0x1a9a90: 0x10000009  b           . + 4 + (0x9 << 2)
label_1a9a94:
    if (ctx->pc == 0x1A9A94u) {
        ctx->pc = 0x1A9A98u;
        goto label_1a9a98;
    }
    ctx->pc = 0x1A9A90u;
    {
        const bool branch_taken_0x1a9a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9a90) {
            ctx->pc = 0x1A9AB8u;
            goto label_1a9ab8;
        }
    }
    ctx->pc = 0x1A9A98u;
label_1a9a98:
    // 0x1a9a98: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1a9a98u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_1a9a9c:
    // 0x1a9a9c: 0xc07bdfc  jal         func_1EF7F0
label_1a9aa0:
    if (ctx->pc == 0x1A9AA0u) {
        ctx->pc = 0x1A9AA4u;
        goto label_1a9aa4;
    }
    ctx->pc = 0x1A9A9Cu;
    SET_GPR_U32(ctx, 31, 0x1A9AA4u);
    ctx->pc = 0x1EF7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF7F0u, 0x1A9A9Cu, 0x1A9AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9AA4u;
label_1a9aa4:
    // 0x1a9aa4: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1a9aa4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_1a9aa8:
    // 0x1a9aa8: 0xc07bdbc  jal         func_1EF6F0
label_1a9aac:
    if (ctx->pc == 0x1A9AACu) {
        ctx->pc = 0x1A9AB0u;
        goto label_1a9ab0;
    }
    ctx->pc = 0x1A9AA8u;
    SET_GPR_U32(ctx, 31, 0x1A9AB0u);
    ctx->pc = 0x1EF6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF6F0u, 0x1A9AA8u, 0x1A9AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9AB0u;
label_1a9ab0:
    // 0x1a9ab0: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1a9ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1a9ab4:
    // 0x1a9ab4: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1a9ab4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1a9ab8:
    // 0x1a9ab8: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x1a9ab8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
label_1a9abc:
    // 0x1a9abc: 0x28420040  slti        $v0, $v0, 0x40
    ctx->pc = 0x1a9abcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)64) ? 1 : 0);
label_1a9ac0:
    // 0x1a9ac0: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
label_1a9ac4:
    if (ctx->pc == 0x1A9AC4u) {
        ctx->pc = 0x1A9AC8u;
        goto label_1a9ac8;
    }
    ctx->pc = 0x1A9AC0u;
    {
        const bool branch_taken_0x1a9ac0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a9ac0) {
            ctx->pc = 0x1A9A98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a9a98;
        }
    }
    ctx->pc = 0x1A9AC8u;
label_1a9ac8:
    // 0x1a9ac8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a9ac8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a9acc:
    // 0x1a9acc: 0xc057b28  jal         func_15ECA0
label_1a9ad0:
    if (ctx->pc == 0x1A9AD0u) {
        ctx->pc = 0x1A9AD4u;
        goto label_1a9ad4;
    }
    ctx->pc = 0x1A9ACCu;
    SET_GPR_U32(ctx, 31, 0x1A9AD4u);
    ctx->pc = 0x15ECA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15ECA0u, 0x1A9ACCu, 0x1A9AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9AD4u;
label_1a9ad4:
    // 0x1a9ad4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a9ad4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a9ad8:
    // 0x1a9ad8: 0xc054cb8  jal         func_1532E0
label_1a9adc:
    if (ctx->pc == 0x1A9ADCu) {
        ctx->pc = 0x1A9AE0u;
        goto label_1a9ae0;
    }
    ctx->pc = 0x1A9AD8u;
    SET_GPR_U32(ctx, 31, 0x1A9AE0u);
    ctx->pc = 0x1532E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1532E0u, 0x1A9AD8u, 0x1A9AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9AE0u;
label_1a9ae0:
    // 0x1a9ae0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a9ae0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a9ae4:
    // 0x1a9ae4: 0xc04f8a8  jal         func_13E2A0
label_1a9ae8:
    if (ctx->pc == 0x1A9AE8u) {
        ctx->pc = 0x1A9AECu;
        goto label_1a9aec;
    }
    ctx->pc = 0x1A9AE4u;
    SET_GPR_U32(ctx, 31, 0x1A9AECu);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1A9AE4u, 0x1A9AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9AECu;
label_1a9aec:
    // 0x1a9aec: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1a9aecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1a9af0:
    // 0x1a9af0: 0x3c02c310  lui         $v0, 0xC310
    ctx->pc = 0x1a9af0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49936 << 16));
label_1a9af4:
    // 0x1a9af4: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1a9af4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_1a9af8:
    // 0x1a9af8: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1a9af8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
label_1a9afc:
    // 0x1a9afc: 0x34425000  ori         $v0, $v0, 0x5000
    ctx->pc = 0x1a9afcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
label_1a9b00:
    // 0x1a9b00: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1a9b00u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_1a9b04:
    // 0x1a9b04: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a9b04u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a9b08:
    // 0x1a9b08: 0xc0547b0  jal         func_151EC0
label_1a9b0c:
    if (ctx->pc == 0x1A9B0Cu) {
        ctx->pc = 0x1A9B10u;
        goto label_1a9b10;
    }
    ctx->pc = 0x1A9B08u;
    SET_GPR_U32(ctx, 31, 0x1A9B10u);
    ctx->pc = 0x151EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x151EC0u, 0x1A9B08u, 0x1A9B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9B10u;
label_1a9b10:
    // 0x1a9b10: 0x3c02c378  lui         $v0, 0xC378
    ctx->pc = 0x1a9b10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50040 << 16));
label_1a9b14:
    // 0x1a9b14: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1a9b14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1a9b18:
    // 0x1a9b18: 0x3c02c2e0  lui         $v0, 0xC2E0
    ctx->pc = 0x1a9b18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49888 << 16));
label_1a9b1c:
    // 0x1a9b1c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1a9b1cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_1a9b20:
    // 0x1a9b20: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1a9b20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
label_1a9b24:
    // 0x1a9b24: 0x34424f80  ori         $v0, $v0, 0x4F80
    ctx->pc = 0x1a9b24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20352);
label_1a9b28:
    // 0x1a9b28: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1a9b28u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_1a9b2c:
    // 0x1a9b2c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a9b2cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a9b30:
    // 0x1a9b30: 0xc054a88  jal         func_152A20
label_1a9b34:
    if (ctx->pc == 0x1A9B34u) {
        ctx->pc = 0x1A9B38u;
        goto label_1a9b38;
    }
    ctx->pc = 0x1A9B30u;
    SET_GPR_U32(ctx, 31, 0x1A9B38u);
    ctx->pc = 0x152A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152A20u, 0x1A9B30u, 0x1A9B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9B38u;
label_1a9b38:
    // 0x1a9b38: 0xa3808a9c  sb          $zero, -0x7564($gp)
    ctx->pc = 0x1a9b38u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937244), (uint8_t)GPR_U32(ctx, 0));
label_1a9b3c:
    // 0x1a9b3c: 0x10000123  b           . + 4 + (0x123 << 2)
label_1a9b40:
    if (ctx->pc == 0x1A9B40u) {
        ctx->pc = 0x1A9B44u;
        goto label_1a9b44;
    }
    ctx->pc = 0x1A9B3Cu;
    {
        const bool branch_taken_0x1a9b3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9b3c) {
            ctx->pc = 0x1A9FCCu;
            goto label_1a9fcc;
        }
    }
    ctx->pc = 0x1A9B44u;
label_1a9b44:
    if (s_s22_log) {
        fflush(stderr);
    }
    if (s_s22_log) {
        fflush(stderr);
    }
    // 0x1a9b44: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a9b44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a9b48:
    // 0x1a9b48: 0x8c224050  lw          $v0, 0x4050($at)
    ctx->pc = 0x1a9b48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 16464)));
label_1a9b4c:
    // 0x1a9b4c: 0x30430020  andi        $v1, $v0, 0x20
    ctx->pc = 0x1a9b4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
label_1a9b50:
    // 0x1a9b50: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x1a9b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_1a9b54:
    // 0x1a9b54: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_1a9b58:
    if (ctx->pc == 0x1A9B58u) {
        ctx->pc = 0x1A9B5Cu;
        goto label_1a9b5c;
    }
    ctx->pc = 0x1A9B54u;
    {
        const bool branch_taken_0x1a9b54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a9b54) {
            ctx->pc = 0x1A9B64u;
            goto label_1a9b64;
        }
    }
    ctx->pc = 0x1A9B5Cu;
label_1a9b5c:
    // 0x1a9b5c: 0xc064220  jal         func_190880
label_1a9b60:
    if (ctx->pc == 0x1A9B60u) {
        ctx->pc = 0x1A9B64u;
        goto label_1a9b64;
    }
    ctx->pc = 0x1A9B5Cu;
    SET_GPR_U32(ctx, 31, 0x1A9B64u);
    ctx->pc = 0x190880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190880u, 0x1A9B5Cu, 0x1A9B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9B64u;
label_1a9b64:
    // 0x1a9b64: 0x97828834  lhu         $v0, -0x77CC($gp)
    ctx->pc = 0x1a9b64u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936628)));
label_1a9b68:
    // 0x1a9b68: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1a9b68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1a9b6c:
    // 0x1a9b6c: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x1a9b6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_1a9b70:
    // 0x1a9b70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a9b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a9b74:
    // 0x1a9b74: 0x14620113  bne         $v1, $v0, . + 4 + (0x113 << 2)
label_1a9b78:
    if (ctx->pc == 0x1A9B78u) {
        ctx->pc = 0x1A9B7Cu;
        goto label_1a9b7c;
    }
    ctx->pc = 0x1A9B74u;
    {
        const bool branch_taken_0x1a9b74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a9b74) {
            ctx->pc = 0x1A9FC4u;
            goto label_1a9fc4;
        }
    }
    ctx->pc = 0x1A9B7Cu;
label_1a9b7c:
    // 0x1a9b7c: 0xc059d88  jal         func_167620
label_1a9b80:
    if (ctx->pc == 0x1A9B80u) {
        ctx->pc = 0x1A9B84u;
        goto label_1a9b84;
    }
    ctx->pc = 0x1A9B7Cu;
    SET_GPR_U32(ctx, 31, 0x1A9B84u);
    ctx->pc = 0x167620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167620u, 0x1A9B7Cu, 0x1A9B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9B84u;
label_1a9b84:
    {
        static uint32_t s_ret_n = 0;
        static uint32_t s_ret_key = 0xFFFFFFFFu;
        uint32_t v0_ret = GPR_U32(ctx, 2);
        uint32_t btn_ret = READ32(0x26f520u + 0x18u);
        uint32_t rkey = (v0_ret << 24) ^ (btn_ret << 4);
        if (rkey != s_ret_key || (s_ret_n % 60u) == 0u) {
            s_ret_key = rkey;
            // [muted] fprintf(stderr, "[HM_S22_RET] n=%u v0=%u btn=0x%x busy=0x%x\n",
                    // [muted] s_ret_n, v0_ret, btn_ret, READ32(ADD32(GPR_U32(ctx, 28), 4294936648)));
            fflush(stderr);
        }
        s_ret_n++;
    }
    // 0x1a9b84: 0x1440010f  bnez        $v0, . + 4 + (0x10F << 2)
label_1a9b88:
    if (ctx->pc == 0x1A9B88u) {
        ctx->pc = 0x1A9B8Cu;
        goto label_1a9b8c;
    }
    ctx->pc = 0x1A9B84u;
    {
        const bool branch_taken_0x1a9b84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a9b84) {
            ctx->pc = 0x1A9FC4u;
            goto label_1a9fc4;
        }
    }
    ctx->pc = 0x1A9B8Cu;
label_1a9b8c:
    // 0x1a9b8c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a9b8cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a9b90:
    // 0x1a9b90: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x1a9b90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_1a9b94:
    // 0x1a9b94: 0xc04b848  jal         func_12E120
label_1a9b98:
    if (ctx->pc == 0x1A9B98u) {
        ctx->pc = 0x1A9B9Cu;
        goto label_1a9b9c;
    }
    ctx->pc = 0x1A9B94u;
    SET_GPR_U32(ctx, 31, 0x1A9B9Cu);
    ctx->pc = 0x12E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E120u, 0x1A9B94u, 0x1A9B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9B9Cu;
label_1a9b9c:
    {
        static uint32_t s_cnt = 0;
        static uint32_t s_last_key = 0xFFFFFFFFu;
        uint32_t gp = GPR_U32(ctx, 28);
        uint32_t btn = READ32(0x26f520u + 0x18u);
        uint32_t start = GPR_U32(ctx, 2);
        uint16_t id = READ16(ADD32(gp, 4294936620));
        uint8_t flg = READ8(ADD32(gp, 4294937244));
        uint32_t key = (btn << 16) ^ (start << 8) ^ id ^ (flg << 4);
        if (key != s_last_key || (s_cnt % 180u) == 0u) {
            s_last_key = key;
            // [muted] fprintf(stderr, "[HM_S22_CHK] n=%u btn=0x%x start=0x%x id=%u flag=%u\n", s_cnt, btn, start, id, flg);
            fflush(stderr);
        }
        s_cnt++;
    }
    // 0x1a9b9c: 0x10400109  beqz        $v0, . + 4 + (0x109 << 2)
label_1a9ba0:
    if (ctx->pc == 0x1A9BA0u) {
        ctx->pc = 0x1A9BA4u;
        goto label_1a9ba4;
    }
    ctx->pc = 0x1A9B9Cu;
    {
        const bool branch_taken_0x1a9b9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9b9c) {
            ctx->pc = 0x1A9FC4u;
            goto label_1a9fc4;
        }
    }
    ctx->pc = 0x1A9BA4u;
label_1a9ba4:
    // 0x1a9ba4: 0x9782882c  lhu         $v0, -0x77D4($gp)
    ctx->pc = 0x1a9ba4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936620)));
label_1a9ba8:
    // 0x1a9ba8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1a9ba8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1a9bac:
    // 0x1a9bac: 0x2044fff2  addi        $a0, $v0, -0xE
    ctx->pc = 0x1a9bacu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 2), (int32_t)4294967282, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 4, (int32_t)tmp); }
label_1a9bb0:
    // 0x1a9bb0: 0x2c81000f  sltiu       $at, $a0, 0xF
    ctx->pc = 0x1a9bb0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
label_1a9bb4:
    // 0x1a9bb4: 0x102000e1  beqz        $at, . + 4 + (0xE1 << 2)
label_1a9bb8:
    if (ctx->pc == 0x1A9BB8u) {
        ctx->pc = 0x1A9BBCu;
        goto label_1a9bbc;
    }
    ctx->pc = 0x1A9BB4u;
    {
        const bool branch_taken_0x1a9bb4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9bb4) {
            ctx->pc = 0x1A9F3Cu;
            goto label_1a9f3c;
        }
    }
    ctx->pc = 0x1A9BBCu;
label_1a9bbc:
    // 0x1a9bbc: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1a9bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
label_1a9bc0:
    // 0x1a9bc0: 0x24436080  addiu       $v1, $v0, 0x6080
    ctx->pc = 0x1a9bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 24704));
label_1a9bc4:
    // 0x1a9bc4: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x1a9bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_1a9bc8:
    // 0x1a9bc8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a9bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1a9bcc:
    // 0x1a9bcc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a9bccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1a9bd0:
    // 0x1a9bd0: 0x400008  jr          $v0
label_1a9bd4:
    if (ctx->pc == 0x1A9BD4u) {
        ctx->pc = 0x1A9BD8u;
        goto label_1a9bd8;
    }
    ctx->pc = 0x1A9BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A9BD0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1A9BD8u;
label_1a9bd8:
    // 0x1a9bd8: 0x97828830  lhu         $v0, -0x77D0($gp)
    ctx->pc = 0x1a9bd8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936624)));
label_1a9bdc:
    // 0x1a9bdc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1a9bdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1a9be0:
    // 0x1a9be0: 0x24020058  addiu       $v0, $zero, 0x58
    ctx->pc = 0x1a9be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
label_1a9be4:
    // 0x1a9be4: 0x106200d5  beq         $v1, $v0, . + 4 + (0xD5 << 2)
label_1a9be8:
    if (ctx->pc == 0x1A9BE8u) {
        ctx->pc = 0x1A9BECu;
        goto label_1a9bec;
    }
    ctx->pc = 0x1A9BE4u;
    {
        const bool branch_taken_0x1a9be4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a9be4) {
            ctx->pc = 0x1A9F3Cu;
            goto label_1a9f3c;
        }
    }
    ctx->pc = 0x1A9BECu;
label_1a9bec:
    // 0x1a9bec: 0x24020055  addiu       $v0, $zero, 0x55
    ctx->pc = 0x1a9becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
label_1a9bf0:
    // 0x1a9bf0: 0x106200d2  beq         $v1, $v0, . + 4 + (0xD2 << 2)
label_1a9bf4:
    if (ctx->pc == 0x1A9BF4u) {
        ctx->pc = 0x1A9BF8u;
        goto label_1a9bf8;
    }
    ctx->pc = 0x1A9BF0u;
    {
        const bool branch_taken_0x1a9bf0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a9bf0) {
            ctx->pc = 0x1A9F3Cu;
            goto label_1a9f3c;
        }
    }
    ctx->pc = 0x1A9BF8u;
label_1a9bf8:
    // 0x1a9bf8: 0x24020052  addiu       $v0, $zero, 0x52
    ctx->pc = 0x1a9bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
label_1a9bfc:
    // 0x1a9bfc: 0x106200cf  beq         $v1, $v0, . + 4 + (0xCF << 2)
label_1a9c00:
    if (ctx->pc == 0x1A9C00u) {
        ctx->pc = 0x1A9C04u;
        goto label_1a9c04;
    }
    ctx->pc = 0x1A9BFCu;
    {
        const bool branch_taken_0x1a9bfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a9bfc) {
            ctx->pc = 0x1A9F3Cu;
            goto label_1a9f3c;
        }
    }
    ctx->pc = 0x1A9C04u;
label_1a9c04:
    // 0x1a9c04: 0x2402004f  addiu       $v0, $zero, 0x4F
    ctx->pc = 0x1a9c04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
label_1a9c08:
    // 0x1a9c08: 0x106200cc  beq         $v1, $v0, . + 4 + (0xCC << 2)
label_1a9c0c:
    if (ctx->pc == 0x1A9C0Cu) {
        ctx->pc = 0x1A9C10u;
        goto label_1a9c10;
    }
    ctx->pc = 0x1A9C08u;
    {
        const bool branch_taken_0x1a9c08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a9c08) {
            ctx->pc = 0x1A9F3Cu;
            goto label_1a9f3c;
        }
    }
    ctx->pc = 0x1A9C10u;
label_1a9c10:
    // 0x1a9c10: 0x2402004c  addiu       $v0, $zero, 0x4C
    ctx->pc = 0x1a9c10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
label_1a9c14:
    // 0x1a9c14: 0x106200c9  beq         $v1, $v0, . + 4 + (0xC9 << 2)
label_1a9c18:
    if (ctx->pc == 0x1A9C18u) {
        ctx->pc = 0x1A9C1Cu;
        goto label_1a9c1c;
    }
    ctx->pc = 0x1A9C14u;
    {
        const bool branch_taken_0x1a9c14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a9c14) {
            ctx->pc = 0x1A9F3Cu;
            goto label_1a9f3c;
        }
    }
    ctx->pc = 0x1A9C1Cu;
label_1a9c1c:
    // 0x1a9c1c: 0x24020049  addiu       $v0, $zero, 0x49
    ctx->pc = 0x1a9c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
label_1a9c20:
    // 0x1a9c20: 0x106200c6  beq         $v1, $v0, . + 4 + (0xC6 << 2)
label_1a9c24:
    if (ctx->pc == 0x1A9C24u) {
        ctx->pc = 0x1A9C28u;
        goto label_1a9c28;
    }
    ctx->pc = 0x1A9C20u;
    {
        const bool branch_taken_0x1a9c20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a9c20) {
            ctx->pc = 0x1A9F3Cu;
            goto label_1a9f3c;
        }
    }
    ctx->pc = 0x1A9C28u;
label_1a9c28:
    // 0x1a9c28: 0x24020046  addiu       $v0, $zero, 0x46
    ctx->pc = 0x1a9c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
label_1a9c2c:
    // 0x1a9c2c: 0x106200c3  beq         $v1, $v0, . + 4 + (0xC3 << 2)
label_1a9c30:
    if (ctx->pc == 0x1A9C30u) {
        ctx->pc = 0x1A9C34u;
        goto label_1a9c34;
    }
    ctx->pc = 0x1A9C2Cu;
    {
        const bool branch_taken_0x1a9c2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a9c2c) {
            ctx->pc = 0x1A9F3Cu;
            goto label_1a9f3c;
        }
    }
    ctx->pc = 0x1A9C34u;
label_1a9c34:
    // 0x1a9c34: 0x24020043  addiu       $v0, $zero, 0x43
    ctx->pc = 0x1a9c34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
label_1a9c38:
    // 0x1a9c38: 0x106200c0  beq         $v1, $v0, . + 4 + (0xC0 << 2)
label_1a9c3c:
    if (ctx->pc == 0x1A9C3Cu) {
        ctx->pc = 0x1A9C40u;
        goto label_1a9c40;
    }
    ctx->pc = 0x1A9C38u;
    {
        const bool branch_taken_0x1a9c38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a9c38) {
            ctx->pc = 0x1A9F3Cu;
            goto label_1a9f3c;
        }
    }
    ctx->pc = 0x1A9C40u;
label_1a9c40:
    // 0x1a9c40: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x1a9c40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_1a9c44:
    // 0x1a9c44: 0x106200bd  beq         $v1, $v0, . + 4 + (0xBD << 2)
label_1a9c48:
    if (ctx->pc == 0x1A9C48u) {
        ctx->pc = 0x1A9C4Cu;
        goto label_1a9c4c;
    }
    ctx->pc = 0x1A9C44u;
    {
        const bool branch_taken_0x1a9c44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a9c44) {
            ctx->pc = 0x1A9F3Cu;
            goto label_1a9f3c;
        }
    }
    ctx->pc = 0x1A9C4Cu;
label_1a9c4c:
    // 0x1a9c4c: 0x2402003d  addiu       $v0, $zero, 0x3D
    ctx->pc = 0x1a9c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
label_1a9c50:
    // 0x1a9c50: 0x106200ba  beq         $v1, $v0, . + 4 + (0xBA << 2)
label_1a9c54:
    if (ctx->pc == 0x1A9C54u) {
        ctx->pc = 0x1A9C58u;
        goto label_1a9c58;
    }
    ctx->pc = 0x1A9C50u;
    {
        const bool branch_taken_0x1a9c50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a9c50) {
            ctx->pc = 0x1A9F3Cu;
            goto label_1a9f3c;
        }
    }
    ctx->pc = 0x1A9C58u;
label_1a9c58:
    // 0x1a9c58: 0x106000b8  beqz        $v1, . + 4 + (0xB8 << 2)
label_1a9c5c:
    if (ctx->pc == 0x1A9C5Cu) {
        ctx->pc = 0x1A9C60u;
        goto label_1a9c60;
    }
    ctx->pc = 0x1A9C58u;
    {
        const bool branch_taken_0x1a9c58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9c58) {
            ctx->pc = 0x1A9F3Cu;
            goto label_1a9f3c;
        }
    }
    ctx->pc = 0x1A9C60u;
label_1a9c60:
    // 0x1a9c60: 0x10000001  b           . + 4 + (0x1 << 2)
label_1a9c64:
    if (ctx->pc == 0x1A9C64u) {
        ctx->pc = 0x1A9C68u;
        goto label_1a9c68;
    }
    ctx->pc = 0x1A9C60u;
    {
        const bool branch_taken_0x1a9c60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9c60) {
            ctx->pc = 0x1A9C68u;
            goto label_1a9c68;
        }
    }
    ctx->pc = 0x1A9C68u;
label_1a9c68:
    // 0x1a9c68: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a9c68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a9c6c:
    // 0x1a9c6c: 0xa3828a9c  sb          $v0, -0x7564($gp)
    ctx->pc = 0x1a9c6cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937244), (uint8_t)GPR_U32(ctx, 2));
label_1a9c70:
    // 0x1a9c70: 0x100000b2  b           . + 4 + (0xB2 << 2)
label_1a9c74:
    if (ctx->pc == 0x1A9C74u) {
        ctx->pc = 0x1A9C78u;
        goto label_1a9c78;
    }
    ctx->pc = 0x1A9C70u;
    {
        const bool branch_taken_0x1a9c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9c70) {
            ctx->pc = 0x1A9F3Cu;
            goto label_1a9f3c;
        }
    }
    ctx->pc = 0x1A9C78u;
label_1a9c78:
    // 0x1a9c78: 0x97828830  lhu         $v0, -0x77D0($gp)
    ctx->pc = 0x1a9c78u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936624)));
label_1a9c7c:
    // 0x1a9c7c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1a9c7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1a9c80:
    // 0x1a9c80: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x1a9c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
label_1a9c84:
    // 0x1a9c84: 0x106200ad  beq         $v1, $v0, . + 4 + (0xAD << 2)
label_1a9c88:
    if (ctx->pc == 0x1A9C88u) {
        ctx->pc = 0x1A9C8Cu;
        goto label_1a9c8c;
    }
    ctx->pc = 0x1A9C84u;
    {
        const bool branch_taken_0x1a9c84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a9c84) {
            ctx->pc = 0x1A9F3Cu;
            goto label_1a9f3c;
        }
    }
    ctx->pc = 0x1A9C8Cu;
label_1a9c8c:
    // 0x1a9c8c: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x1a9c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_1a9c90:
    // 0x1a9c90: 0x106200aa  beq         $v1, $v0, . + 4 + (0xAA << 2)
label_1a9c94:
    if (ctx->pc == 0x1A9C94u) {
        ctx->pc = 0x1A9C98u;
        goto label_1a9c98;
    }
    ctx->pc = 0x1A9C90u;
    {
        const bool branch_taken_0x1a9c90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a9c90) {
            ctx->pc = 0x1A9F3Cu;
            goto label_1a9f3c;
        }
    }
    ctx->pc = 0x1A9C98u;
label_1a9c98:
    // 0x1a9c98: 0x24020027  addiu       $v0, $zero, 0x27
    ctx->pc = 0x1a9c98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
label_1a9c9c:
    // 0x1a9c9c: 0x106200a7  beq         $v1, $v0, . + 4 + (0xA7 << 2)
label_1a9ca0:
    if (ctx->pc == 0x1A9CA0u) {
        ctx->pc = 0x1A9CA4u;
        goto label_1a9ca4;
    }
    ctx->pc = 0x1A9C9Cu;
    {
        const bool branch_taken_0x1a9c9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a9c9c) {
            ctx->pc = 0x1A9F3Cu;
            goto label_1a9f3c;
        }
    }
    ctx->pc = 0x1A9CA4u;
label_1a9ca4:
    // 0x1a9ca4: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x1a9ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_1a9ca8:
    // 0x1a9ca8: 0x106200a4  beq         $v1, $v0, . + 4 + (0xA4 << 2)
label_1a9cac:
    if (ctx->pc == 0x1A9CACu) {
        ctx->pc = 0x1A9CB0u;
        goto label_1a9cb0;
    }
    ctx->pc = 0x1A9CA8u;
    {
        const bool branch_taken_0x1a9ca8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a9ca8) {
            ctx->pc = 0x1A9F3Cu;
            goto label_1a9f3c;
        }
    }
    ctx->pc = 0x1A9CB0u;
label_1a9cb0:
    // 0x1a9cb0: 0x10000001  b           . + 4 + (0x1 << 2)
label_1a9cb4:
    if (ctx->pc == 0x1A9CB4u) {
        ctx->pc = 0x1A9CB8u;
        goto label_1a9cb8;
    }
    ctx->pc = 0x1A9CB0u;
    {
        const bool branch_taken_0x1a9cb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9cb0) {
            ctx->pc = 0x1A9CB8u;
            goto label_1a9cb8;
        }
    }
    ctx->pc = 0x1A9CB8u;
label_1a9cb8:
    // 0x1a9cb8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a9cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a9cbc:
    // 0x1a9cbc: 0xa3828a9c  sb          $v0, -0x7564($gp)
    ctx->pc = 0x1a9cbcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937244), (uint8_t)GPR_U32(ctx, 2));
label_1a9cc0:
    // 0x1a9cc0: 0x1000009e  b           . + 4 + (0x9E << 2)
label_1a9cc4:
    if (ctx->pc == 0x1A9CC4u) {
        ctx->pc = 0x1A9CC8u;
        goto label_1a9cc8;
    }
    ctx->pc = 0x1A9CC0u;
    {
        const bool branch_taken_0x1a9cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9cc0) {
            ctx->pc = 0x1A9F3Cu;
            goto label_1a9f3c;
        }
    }
    ctx->pc = 0x1A9CC8u;
label_1a9cc8:
    // 0x1a9cc8: 0x97828830  lhu         $v0, -0x77D0($gp)
    ctx->pc = 0x1a9cc8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936624)));
label_1a9ccc:
    // 0x1a9ccc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1a9cccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1a9cd0:
    // 0x1a9cd0: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x1a9cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_1a9cd4:
    // 0x1a9cd4: 0x10620099  beq         $v1, $v0, . + 4 + (0x99 << 2)
label_1a9cd8:
    if (ctx->pc == 0x1A9CD8u) {
        ctx->pc = 0x1A9CDCu;
        goto label_1a9cdc;
    }
    ctx->pc = 0x1A9CD4u;
    {
        const bool branch_taken_0x1a9cd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a9cd4) {
            ctx->pc = 0x1A9F3Cu;
            goto label_1a9f3c;
        }
    }
    ctx->pc = 0x1A9CDCu;
label_1a9cdc:
    // 0x1a9cdc: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x1a9cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
label_1a9ce0:
    // 0x1a9ce0: 0x10620096  beq         $v1, $v0, . + 4 + (0x96 << 2)
label_1a9ce4:
    if (ctx->pc == 0x1A9CE4u) {
        ctx->pc = 0x1A9CE8u;
        goto label_1a9ce8;
    }
    ctx->pc = 0x1A9CE0u;
    {
        const bool branch_taken_0x1a9ce0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a9ce0) {
            ctx->pc = 0x1A9F3Cu;
            goto label_1a9f3c;
        }
    }
    ctx->pc = 0x1A9CE8u;
label_1a9ce8:
    // 0x1a9ce8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1a9ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1a9cec:
    // 0x1a9cec: 0x10620093  beq         $v1, $v0, . + 4 + (0x93 << 2)
label_1a9cf0:
    if (ctx->pc == 0x1A9CF0u) {
        ctx->pc = 0x1A9CF4u;
        goto label_1a9cf4;
    }
    ctx->pc = 0x1A9CECu;
    {
        const bool branch_taken_0x1a9cec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a9cec) {
            ctx->pc = 0x1A9F3Cu;
            goto label_1a9f3c;
        }
    }
    ctx->pc = 0x1A9CF4u;
label_1a9cf4:
    // 0x1a9cf4: 0x10600091  beqz        $v1, . + 4 + (0x91 << 2)
label_1a9cf8:
    if (ctx->pc == 0x1A9CF8u) {
        ctx->pc = 0x1A9CFCu;
        goto label_1a9cfc;
    }
    ctx->pc = 0x1A9CF4u;
    {
        const bool branch_taken_0x1a9cf4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9cf4) {
            ctx->pc = 0x1A9F3Cu;
            goto label_1a9f3c;
        }
    }
    ctx->pc = 0x1A9CFCu;
label_1a9cfc:
    // 0x1a9cfc: 0x10000001  b           . + 4 + (0x1 << 2)
label_1a9d00:
    if (ctx->pc == 0x1A9D00u) {
        ctx->pc = 0x1A9D04u;
        goto label_1a9d04;
    }
    ctx->pc = 0x1A9CFCu;
    {
        const bool branch_taken_0x1a9cfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9cfc) {
            ctx->pc = 0x1A9D04u;
            goto label_1a9d04;
        }
    }
    ctx->pc = 0x1A9D04u;
label_1a9d04:
    // 0x1a9d04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a9d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a9d08:
    // 0x1a9d08: 0xa3828a9c  sb          $v0, -0x7564($gp)
    ctx->pc = 0x1a9d08u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937244), (uint8_t)GPR_U32(ctx, 2));
label_1a9d0c:
    // 0x1a9d0c: 0x1000008b  b           . + 4 + (0x8B << 2)
label_1a9d10:
    if (ctx->pc == 0x1A9D10u) {
        ctx->pc = 0x1A9D14u;
        goto label_1a9d14;
    }
    ctx->pc = 0x1A9D0Cu;
    {
        const bool branch_taken_0x1a9d0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9d0c) {
            ctx->pc = 0x1A9F3Cu;
            goto label_1a9f3c;
        }
    }
    ctx->pc = 0x1A9D14u;
label_1a9d14:
    // 0x1a9d14: 0x97828830  lhu         $v0, -0x77D0($gp)
    ctx->pc = 0x1a9d14u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936624)));
label_1a9d18:
    // 0x1a9d18: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1a9d18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1a9d1c:
    // 0x1a9d1c: 0x24020063  addiu       $v0, $zero, 0x63
    ctx->pc = 0x1a9d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
label_1a9d20:
    // 0x1a9d20: 0x10620086  beq         $v1, $v0, . + 4 + (0x86 << 2)
label_1a9d24:
    if (ctx->pc == 0x1A9D24u) {
        ctx->pc = 0x1A9D28u;
        goto label_1a9d28;
    }
    ctx->pc = 0x1A9D20u;
    {
        const bool branch_taken_0x1a9d20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a9d20) {
            ctx->pc = 0x1A9F3Cu;
            goto label_1a9f3c;
        }
    }
    ctx->pc = 0x1A9D28u;
label_1a9d28:
    // 0x1a9d28: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x1a9d28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
label_1a9d2c:
    // 0x1a9d2c: 0x10620083  beq         $v1, $v0, . + 4 + (0x83 << 2)
label_1a9d30:
    if (ctx->pc == 0x1A9D30u) {
        ctx->pc = 0x1A9D34u;
        goto label_1a9d34;
    }
    ctx->pc = 0x1A9D2Cu;
    {
        const bool branch_taken_0x1a9d2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a9d2c) {
            ctx->pc = 0x1A9F3Cu;
            goto label_1a9f3c;
        }
    }
    ctx->pc = 0x1A9D34u;
label_1a9d34:
    // 0x1a9d34: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x1a9d34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_1a9d38:
    // 0x1a9d38: 0x10620080  beq         $v1, $v0, . + 4 + (0x80 << 2)
label_1a9d3c:
    if (ctx->pc == 0x1A9D3Cu) {
        ctx->pc = 0x1A9D40u;
        goto label_1a9d40;
    }
    ctx->pc = 0x1A9D38u;
    {
        const bool branch_taken_0x1a9d38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a9d38) {
            ctx->pc = 0x1A9F3Cu;
            goto label_1a9f3c;
        }
    }
    ctx->pc = 0x1A9D40u;
label_1a9d40:
    // 0x1a9d40: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1a9d40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1a9d44:
    // 0x1a9d44: 0x1062007d  beq         $v1, $v0, . + 4 + (0x7D << 2)
label_1a9d48:
    if (ctx->pc == 0x1A9D48u) {
        ctx->pc = 0x1A9D4Cu;
        goto label_1a9d4c;
    }
    ctx->pc = 0x1A9D44u;
    {
        const bool branch_taken_0x1a9d44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a9d44) {
            ctx->pc = 0x1A9F3Cu;
            goto label_1a9f3c;
        }
    }
    ctx->pc = 0x1A9D4Cu;
label_1a9d4c:
    // 0x1a9d4c: 0x10000001  b           . + 4 + (0x1 << 2)
label_1a9d50:
    if (ctx->pc == 0x1A9D50u) {
        ctx->pc = 0x1A9D54u;
        goto label_1a9d54;
    }
    ctx->pc = 0x1A9D4Cu;
    {
        const bool branch_taken_0x1a9d4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9d4c) {
            ctx->pc = 0x1A9D54u;
            goto label_1a9d54;
        }
    }
    ctx->pc = 0x1A9D54u;
label_1a9d54:
    // 0x1a9d54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a9d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a9d58:
    // 0x1a9d58: 0xa3828a9c  sb          $v0, -0x7564($gp)
    ctx->pc = 0x1a9d58u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937244), (uint8_t)GPR_U32(ctx, 2));
label_1a9d5c:
    // 0x1a9d5c: 0x10000077  b           . + 4 + (0x77 << 2)
label_1a9d60:
    if (ctx->pc == 0x1A9D60u) {
        ctx->pc = 0x1A9D64u;
        goto label_1a9d64;
    }
    ctx->pc = 0x1A9D5Cu;
    {
        const bool branch_taken_0x1a9d5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9d5c) {
            ctx->pc = 0x1A9F3Cu;
            goto label_1a9f3c;
        }
    }
    ctx->pc = 0x1A9D64u;
label_1a9d64:
    // 0x1a9d64: 0x97828830  lhu         $v0, -0x77D0($gp)
    ctx->pc = 0x1a9d64u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936624)));
label_1a9d68:
    // 0x1a9d68: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1a9d68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1a9d6c:
    // 0x1a9d6c: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x1a9d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_1a9d70:
    // 0x1a9d70: 0x10620072  beq         $v1, $v0, . + 4 + (0x72 << 2)
label_1a9d74:
    if (ctx->pc == 0x1A9D74u) {
        ctx->pc = 0x1A9D78u;
        goto label_1a9d78;
    }
    ctx->pc = 0x1A9D70u;
    {
        const bool branch_taken_0x1a9d70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a9d70) {
            ctx->pc = 0x1A9F3Cu;
            goto label_1a9f3c;
        }
    }
    ctx->pc = 0x1A9D78u;
label_1a9d78:
    // 0x1a9d78: 0x24020027  addiu       $v0, $zero, 0x27
    ctx->pc = 0x1a9d78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
label_1a9d7c:
    // 0x1a9d7c: 0x1062006f  beq         $v1, $v0, . + 4 + (0x6F << 2)
label_1a9d80:
    if (ctx->pc == 0x1A9D80u) {
        ctx->pc = 0x1A9D84u;
        goto label_1a9d84;
    }
    ctx->pc = 0x1A9D7Cu;
    {
        const bool branch_taken_0x1a9d7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a9d7c) {
            ctx->pc = 0x1A9F3Cu;
            goto label_1a9f3c;
        }
    }
    ctx->pc = 0x1A9D84u;
label_1a9d84:
    // 0x1a9d84: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x1a9d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_1a9d88:
    // 0x1a9d88: 0x1062006c  beq         $v1, $v0, . + 4 + (0x6C << 2)
label_1a9d8c:
    if (ctx->pc == 0x1A9D8Cu) {
        ctx->pc = 0x1A9D90u;
        goto label_1a9d90;
    }
    ctx->pc = 0x1A9D88u;
    {
        const bool branch_taken_0x1a9d88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a9d88) {
            ctx->pc = 0x1A9F3Cu;
            goto label_1a9f3c;
        }
    }
    ctx->pc = 0x1A9D90u;
label_1a9d90:
    // 0x1a9d90: 0x10000001  b           . + 4 + (0x1 << 2)
label_1a9d94:
    if (ctx->pc == 0x1A9D94u) {
        ctx->pc = 0x1A9D98u;
        goto label_1a9d98;
    }
    ctx->pc = 0x1A9D90u;
    {
        const bool branch_taken_0x1a9d90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9d90) {
            ctx->pc = 0x1A9D98u;
            goto label_1a9d98;
        }
    }
    ctx->pc = 0x1A9D98u;
label_1a9d98:
    // 0x1a9d98: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a9d98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a9d9c:
    // 0x1a9d9c: 0xa3828a9c  sb          $v0, -0x7564($gp)
    ctx->pc = 0x1a9d9cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937244), (uint8_t)GPR_U32(ctx, 2));
label_1a9da0:
    // 0x1a9da0: 0x10000066  b           . + 4 + (0x66 << 2)
label_1a9da4:
    if (ctx->pc == 0x1A9DA4u) {
        ctx->pc = 0x1A9DA8u;
        goto label_1a9da8;
    }
    ctx->pc = 0x1A9DA0u;
    {
        const bool branch_taken_0x1a9da0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9da0) {
            ctx->pc = 0x1A9F3Cu;
            goto label_1a9f3c;
        }
    }
    ctx->pc = 0x1A9DA8u;
label_1a9da8:
    // 0x1a9da8: 0x97828830  lhu         $v0, -0x77D0($gp)
    ctx->pc = 0x1a9da8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936624)));
label_1a9dac:
    // 0x1a9dac: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1a9dacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1a9db0:
    // 0x1a9db0: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x1a9db0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_1a9db4:
    // 0x1a9db4: 0x10620061  beq         $v1, $v0, . + 4 + (0x61 << 2)
label_1a9db8:
    if (ctx->pc == 0x1A9DB8u) {
        ctx->pc = 0x1A9DBCu;
        goto label_1a9dbc;
    }
    ctx->pc = 0x1A9DB4u;
    {
        const bool branch_taken_0x1a9db4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a9db4) {
            ctx->pc = 0x1A9F3Cu;
            goto label_1a9f3c;
        }
    }
    ctx->pc = 0x1A9DBCu;
label_1a9dbc:
    // 0x1a9dbc: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x1a9dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_1a9dc0:
    // 0x1a9dc0: 0x1062005e  beq         $v1, $v0, . + 4 + (0x5E << 2)
label_1a9dc4:
    if (ctx->pc == 0x1A9DC4u) {
        ctx->pc = 0x1A9DC8u;
        goto label_1a9dc8;
    }
    ctx->pc = 0x1A9DC0u;
    {
        const bool branch_taken_0x1a9dc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a9dc0) {
            ctx->pc = 0x1A9F3Cu;
            goto label_1a9f3c;
        }
    }
    ctx->pc = 0x1A9DC8u;
label_1a9dc8:
    // 0x1a9dc8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1a9dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1a9dcc:
    // 0x1a9dcc: 0x1062005b  beq         $v1, $v0, . + 4 + (0x5B << 2)
label_1a9dd0:
    if (ctx->pc == 0x1A9DD0u) {
        ctx->pc = 0x1A9DD4u;
        goto label_1a9dd4;
    }
    ctx->pc = 0x1A9DCCu;
    {
        const bool branch_taken_0x1a9dcc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a9dcc) {
            ctx->pc = 0x1A9F3Cu;
            goto label_1a9f3c;
        }
    }
    ctx->pc = 0x1A9DD4u;
label_1a9dd4:
    // 0x1a9dd4: 0x10000001  b           . + 4 + (0x1 << 2)
label_1a9dd8:
    if (ctx->pc == 0x1A9DD8u) {
        ctx->pc = 0x1A9DDCu;
        goto label_1a9ddc;
    }
    ctx->pc = 0x1A9DD4u;
    {
        const bool branch_taken_0x1a9dd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9dd4) {
            ctx->pc = 0x1A9DDCu;
            goto label_1a9ddc;
        }
    }
    ctx->pc = 0x1A9DDCu;
label_1a9ddc:
    // 0x1a9ddc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a9ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a9de0:
    // 0x1a9de0: 0xa3828a9c  sb          $v0, -0x7564($gp)
    ctx->pc = 0x1a9de0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937244), (uint8_t)GPR_U32(ctx, 2));
label_1a9de4:
    // 0x1a9de4: 0x10000055  b           . + 4 + (0x55 << 2)
label_1a9de8:
    if (ctx->pc == 0x1A9DE8u) {
        ctx->pc = 0x1A9DECu;
        goto label_1a9dec;
    }
    ctx->pc = 0x1A9DE4u;
    {
        const bool branch_taken_0x1a9de4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9de4) {
            ctx->pc = 0x1A9F3Cu;
            goto label_1a9f3c;
        }
    }
    ctx->pc = 0x1A9DECu;
label_1a9dec:
    // 0x1a9dec: 0x97828830  lhu         $v0, -0x77D0($gp)
    ctx->pc = 0x1a9decu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936624)));
label_1a9df0:
    // 0x1a9df0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1a9df0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1a9df4:
    // 0x1a9df4: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x1a9df4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_1a9df8:
    // 0x1a9df8: 0x10620050  beq         $v1, $v0, . + 4 + (0x50 << 2)
label_1a9dfc:
    if (ctx->pc == 0x1A9DFCu) {
        ctx->pc = 0x1A9E00u;
        goto label_1a9e00;
    }
    ctx->pc = 0x1A9DF8u;
    {
        const bool branch_taken_0x1a9df8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a9df8) {
            ctx->pc = 0x1A9F3Cu;
            goto label_1a9f3c;
        }
    }
    ctx->pc = 0x1A9E00u;
label_1a9e00:
    // 0x1a9e00: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x1a9e00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_1a9e04:
    // 0x1a9e04: 0x1062004d  beq         $v1, $v0, . + 4 + (0x4D << 2)
label_1a9e08:
    if (ctx->pc == 0x1A9E08u) {
        ctx->pc = 0x1A9E0Cu;
        goto label_1a9e0c;
    }
    ctx->pc = 0x1A9E04u;
    {
        const bool branch_taken_0x1a9e04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a9e04) {
            ctx->pc = 0x1A9F3Cu;
            goto label_1a9f3c;
        }
    }
    ctx->pc = 0x1A9E0Cu;
label_1a9e0c:
    // 0x1a9e0c: 0x10000001  b           . + 4 + (0x1 << 2)
label_1a9e10:
    if (ctx->pc == 0x1A9E10u) {
        ctx->pc = 0x1A9E14u;
        goto label_1a9e14;
    }
    ctx->pc = 0x1A9E0Cu;
    {
        const bool branch_taken_0x1a9e0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9e0c) {
            ctx->pc = 0x1A9E14u;
            goto label_1a9e14;
        }
    }
    ctx->pc = 0x1A9E14u;
label_1a9e14:
    // 0x1a9e14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a9e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a9e18:
    // 0x1a9e18: 0xa3828a9c  sb          $v0, -0x7564($gp)
    ctx->pc = 0x1a9e18u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937244), (uint8_t)GPR_U32(ctx, 2));
label_1a9e1c:
    // 0x1a9e1c: 0x10000047  b           . + 4 + (0x47 << 2)
label_1a9e20:
    if (ctx->pc == 0x1A9E20u) {
        ctx->pc = 0x1A9E24u;
        goto label_1a9e24;
    }
    ctx->pc = 0x1A9E1Cu;
    {
        const bool branch_taken_0x1a9e1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9e1c) {
            ctx->pc = 0x1A9F3Cu;
            goto label_1a9f3c;
        }
    }
    ctx->pc = 0x1A9E24u;
label_1a9e24:
    // 0x1a9e24: 0x97828830  lhu         $v0, -0x77D0($gp)
    ctx->pc = 0x1a9e24u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936624)));
label_1a9e28:
    // 0x1a9e28: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1a9e28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1a9e2c:
    // 0x1a9e2c: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x1a9e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_1a9e30:
    // 0x1a9e30: 0x10620042  beq         $v1, $v0, . + 4 + (0x42 << 2)
label_1a9e34:
    if (ctx->pc == 0x1A9E34u) {
        ctx->pc = 0x1A9E38u;
        goto label_1a9e38;
    }
    ctx->pc = 0x1A9E30u;
    {
        const bool branch_taken_0x1a9e30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a9e30) {
            ctx->pc = 0x1A9F3Cu;
            goto label_1a9f3c;
        }
    }
    ctx->pc = 0x1A9E38u;
label_1a9e38:
    // 0x1a9e38: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x1a9e38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_1a9e3c:
    // 0x1a9e3c: 0x1062003f  beq         $v1, $v0, . + 4 + (0x3F << 2)
label_1a9e40:
    if (ctx->pc == 0x1A9E40u) {
        ctx->pc = 0x1A9E44u;
        goto label_1a9e44;
    }
    ctx->pc = 0x1A9E3Cu;
    {
        const bool branch_taken_0x1a9e3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a9e3c) {
            ctx->pc = 0x1A9F3Cu;
            goto label_1a9f3c;
        }
    }
    ctx->pc = 0x1A9E44u;
label_1a9e44:
    // 0x1a9e44: 0x24020027  addiu       $v0, $zero, 0x27
    ctx->pc = 0x1a9e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
label_1a9e48:
    // 0x1a9e48: 0x1062003c  beq         $v1, $v0, . + 4 + (0x3C << 2)
label_1a9e4c:
    if (ctx->pc == 0x1A9E4Cu) {
        ctx->pc = 0x1A9E50u;
        goto label_1a9e50;
    }
    ctx->pc = 0x1A9E48u;
    {
        const bool branch_taken_0x1a9e48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a9e48) {
            ctx->pc = 0x1A9F3Cu;
            goto label_1a9f3c;
        }
    }
    ctx->pc = 0x1A9E50u;
label_1a9e50:
    // 0x1a9e50: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x1a9e50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_1a9e54:
    // 0x1a9e54: 0x10620039  beq         $v1, $v0, . + 4 + (0x39 << 2)
label_1a9e58:
    if (ctx->pc == 0x1A9E58u) {
        ctx->pc = 0x1A9E5Cu;
        goto label_1a9e5c;
    }
    ctx->pc = 0x1A9E54u;
    {
        const bool branch_taken_0x1a9e54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a9e54) {
            ctx->pc = 0x1A9F3Cu;
            goto label_1a9f3c;
        }
    }
    ctx->pc = 0x1A9E5Cu;
label_1a9e5c:
    // 0x1a9e5c: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x1a9e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
label_1a9e60:
    // 0x1a9e60: 0x10620036  beq         $v1, $v0, . + 4 + (0x36 << 2)
label_1a9e64:
    if (ctx->pc == 0x1A9E64u) {
        ctx->pc = 0x1A9E68u;
        goto label_1a9e68;
    }
    ctx->pc = 0x1A9E60u;
    {
        const bool branch_taken_0x1a9e60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a9e60) {
            ctx->pc = 0x1A9F3Cu;
            goto label_1a9f3c;
        }
    }
    ctx->pc = 0x1A9E68u;
label_1a9e68:
    // 0x1a9e68: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x1a9e68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_1a9e6c:
    // 0x1a9e6c: 0x10620033  beq         $v1, $v0, . + 4 + (0x33 << 2)
label_1a9e70:
    if (ctx->pc == 0x1A9E70u) {
        ctx->pc = 0x1A9E74u;
        goto label_1a9e74;
    }
    ctx->pc = 0x1A9E6Cu;
    {
        const bool branch_taken_0x1a9e6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a9e6c) {
            ctx->pc = 0x1A9F3Cu;
            goto label_1a9f3c;
        }
    }
    ctx->pc = 0x1A9E74u;
label_1a9e74:
    // 0x1a9e74: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x1a9e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_1a9e78:
    // 0x1a9e78: 0x10620030  beq         $v1, $v0, . + 4 + (0x30 << 2)
label_1a9e7c:
    if (ctx->pc == 0x1A9E7Cu) {
        ctx->pc = 0x1A9E80u;
        goto label_1a9e80;
    }
    ctx->pc = 0x1A9E78u;
    {
        const bool branch_taken_0x1a9e78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a9e78) {
            ctx->pc = 0x1A9F3Cu;
            goto label_1a9f3c;
        }
    }
    ctx->pc = 0x1A9E80u;
label_1a9e80:
    // 0x1a9e80: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x1a9e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_1a9e84:
    // 0x1a9e84: 0x1062002d  beq         $v1, $v0, . + 4 + (0x2D << 2)
label_1a9e88:
    if (ctx->pc == 0x1A9E88u) {
        ctx->pc = 0x1A9E8Cu;
        goto label_1a9e8c;
    }
    ctx->pc = 0x1A9E84u;
    {
        const bool branch_taken_0x1a9e84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a9e84) {
            ctx->pc = 0x1A9F3Cu;
            goto label_1a9f3c;
        }
    }
    ctx->pc = 0x1A9E8Cu;
label_1a9e8c:
    // 0x1a9e8c: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x1a9e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_1a9e90:
    // 0x1a9e90: 0x1062002a  beq         $v1, $v0, . + 4 + (0x2A << 2)
label_1a9e94:
    if (ctx->pc == 0x1A9E94u) {
        ctx->pc = 0x1A9E98u;
        goto label_1a9e98;
    }
    ctx->pc = 0x1A9E90u;
    {
        const bool branch_taken_0x1a9e90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a9e90) {
            ctx->pc = 0x1A9F3Cu;
            goto label_1a9f3c;
        }
    }
    ctx->pc = 0x1A9E98u;
label_1a9e98:
    // 0x1a9e98: 0x10000001  b           . + 4 + (0x1 << 2)
label_1a9e9c:
    if (ctx->pc == 0x1A9E9Cu) {
        ctx->pc = 0x1A9EA0u;
        goto label_1a9ea0;
    }
    ctx->pc = 0x1A9E98u;
    {
        const bool branch_taken_0x1a9e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9e98) {
            ctx->pc = 0x1A9EA0u;
            goto label_1a9ea0;
        }
    }
    ctx->pc = 0x1A9EA0u;
label_1a9ea0:
    // 0x1a9ea0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a9ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a9ea4:
    // 0x1a9ea4: 0xa3828a9c  sb          $v0, -0x7564($gp)
    ctx->pc = 0x1a9ea4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937244), (uint8_t)GPR_U32(ctx, 2));
label_1a9ea8:
    // 0x1a9ea8: 0x10000024  b           . + 4 + (0x24 << 2)
label_1a9eac:
    if (ctx->pc == 0x1A9EACu) {
        ctx->pc = 0x1A9EB0u;
        goto label_1a9eb0;
    }
    ctx->pc = 0x1A9EA8u;
    {
        const bool branch_taken_0x1a9ea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9ea8) {
            ctx->pc = 0x1A9F3Cu;
            goto label_1a9f3c;
        }
    }
    ctx->pc = 0x1A9EB0u;
label_1a9eb0:
    // 0x1a9eb0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a9eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a9eb4:
    // 0x1a9eb4: 0xa3828a9c  sb          $v0, -0x7564($gp)
    ctx->pc = 0x1a9eb4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937244), (uint8_t)GPR_U32(ctx, 2));
label_1a9eb8:
    // 0x1a9eb8: 0x10000020  b           . + 4 + (0x20 << 2)
label_1a9ebc:
    if (ctx->pc == 0x1A9EBCu) {
        ctx->pc = 0x1A9EC0u;
        goto label_1a9ec0;
    }
    ctx->pc = 0x1A9EB8u;
    {
        const bool branch_taken_0x1a9eb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9eb8) {
            ctx->pc = 0x1A9F3Cu;
            goto label_1a9f3c;
        }
    }
    ctx->pc = 0x1A9EC0u;
label_1a9ec0:
    // 0x1a9ec0: 0x97828830  lhu         $v0, -0x77D0($gp)
    ctx->pc = 0x1a9ec0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936624)));
label_1a9ec4:
    // 0x1a9ec4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1a9ec4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1a9ec8:
    // 0x1a9ec8: 0x24020027  addiu       $v0, $zero, 0x27
    ctx->pc = 0x1a9ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
label_1a9ecc:
    // 0x1a9ecc: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
label_1a9ed0:
    if (ctx->pc == 0x1A9ED0u) {
        ctx->pc = 0x1A9ED4u;
        goto label_1a9ed4;
    }
    ctx->pc = 0x1A9ECCu;
    {
        const bool branch_taken_0x1a9ecc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a9ecc) {
            ctx->pc = 0x1A9F3Cu;
            goto label_1a9f3c;
        }
    }
    ctx->pc = 0x1A9ED4u;
label_1a9ed4:
    // 0x1a9ed4: 0x10000001  b           . + 4 + (0x1 << 2)
label_1a9ed8:
    if (ctx->pc == 0x1A9ED8u) {
        ctx->pc = 0x1A9EDCu;
        goto label_1a9edc;
    }
    ctx->pc = 0x1A9ED4u;
    {
        const bool branch_taken_0x1a9ed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9ed4) {
            ctx->pc = 0x1A9EDCu;
            goto label_1a9edc;
        }
    }
    ctx->pc = 0x1A9EDCu;
label_1a9edc:
    // 0x1a9edc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a9edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a9ee0:
    // 0x1a9ee0: 0xa3828a9c  sb          $v0, -0x7564($gp)
    ctx->pc = 0x1a9ee0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937244), (uint8_t)GPR_U32(ctx, 2));
label_1a9ee4:
    // 0x1a9ee4: 0x10000015  b           . + 4 + (0x15 << 2)
label_1a9ee8:
    if (ctx->pc == 0x1A9EE8u) {
        ctx->pc = 0x1A9EECu;
        goto label_1a9eec;
    }
    ctx->pc = 0x1A9EE4u;
    {
        const bool branch_taken_0x1a9ee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9ee4) {
            ctx->pc = 0x1A9F3Cu;
            goto label_1a9f3c;
        }
    }
    ctx->pc = 0x1A9EECu;
label_1a9eec:
    // 0x1a9eec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a9eecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a9ef0:
    // 0x1a9ef0: 0xa3828a9c  sb          $v0, -0x7564($gp)
    ctx->pc = 0x1a9ef0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937244), (uint8_t)GPR_U32(ctx, 2));
label_1a9ef4:
    // 0x1a9ef4: 0x10000011  b           . + 4 + (0x11 << 2)
label_1a9ef8:
    if (ctx->pc == 0x1A9EF8u) {
        ctx->pc = 0x1A9EFCu;
        goto label_1a9efc;
    }
    ctx->pc = 0x1A9EF4u;
    {
        const bool branch_taken_0x1a9ef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9ef4) {
            ctx->pc = 0x1A9F3Cu;
            goto label_1a9f3c;
        }
    }
    ctx->pc = 0x1A9EFCu;
label_1a9efc:
    // 0x1a9efc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a9efcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a9f00:
    // 0x1a9f00: 0xa3828a9c  sb          $v0, -0x7564($gp)
    ctx->pc = 0x1a9f00u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937244), (uint8_t)GPR_U32(ctx, 2));
label_1a9f04:
    // 0x1a9f04: 0x1000000d  b           . + 4 + (0xD << 2)
label_1a9f08:
    if (ctx->pc == 0x1A9F08u) {
        ctx->pc = 0x1A9F0Cu;
        goto label_1a9f0c;
    }
    ctx->pc = 0x1A9F04u;
    {
        const bool branch_taken_0x1a9f04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9f04) {
            ctx->pc = 0x1A9F3Cu;
            goto label_1a9f3c;
        }
    }
    ctx->pc = 0x1A9F0Cu;
label_1a9f0c:
    // 0x1a9f0c: 0x97828830  lhu         $v0, -0x77D0($gp)
    ctx->pc = 0x1a9f0cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936624)));
label_1a9f10:
    // 0x1a9f10: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1a9f10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1a9f14:
    // 0x1a9f14: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1a9f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1a9f18:
    // 0x1a9f18: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
label_1a9f1c:
    if (ctx->pc == 0x1A9F1Cu) {
        ctx->pc = 0x1A9F20u;
        goto label_1a9f20;
    }
    ctx->pc = 0x1A9F18u;
    {
        const bool branch_taken_0x1a9f18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a9f18) {
            ctx->pc = 0x1A9F3Cu;
            goto label_1a9f3c;
        }
    }
    ctx->pc = 0x1A9F20u;
label_1a9f20:
    // 0x1a9f20: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x1a9f20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_1a9f24:
    // 0x1a9f24: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_1a9f28:
    if (ctx->pc == 0x1A9F28u) {
        ctx->pc = 0x1A9F2Cu;
        goto label_1a9f2c;
    }
    ctx->pc = 0x1A9F24u;
    {
        const bool branch_taken_0x1a9f24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a9f24) {
            ctx->pc = 0x1A9F3Cu;
            goto label_1a9f3c;
        }
    }
    ctx->pc = 0x1A9F2Cu;
label_1a9f2c:
    // 0x1a9f2c: 0x10000001  b           . + 4 + (0x1 << 2)
label_1a9f30:
    if (ctx->pc == 0x1A9F30u) {
        ctx->pc = 0x1A9F34u;
        goto label_1a9f34;
    }
    ctx->pc = 0x1A9F2Cu;
    {
        const bool branch_taken_0x1a9f2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9f2c) {
            ctx->pc = 0x1A9F34u;
            goto label_1a9f34;
        }
    }
    ctx->pc = 0x1A9F34u;
label_1a9f34:
    // 0x1a9f34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a9f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a9f38:
    // 0x1a9f38: 0xa3828a9c  sb          $v0, -0x7564($gp)
    ctx->pc = 0x1a9f38u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937244), (uint8_t)GPR_U32(ctx, 2));
label_1a9f3c:
    // 0x1a9f3c: 0x93828a9c  lbu         $v0, -0x7564($gp)
    ctx->pc = 0x1a9f3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937244)));
    {
        static bool s_hm_skip_done = false;
        uint32_t btn_skip = READ32(0x26f520u + 0x18u);
        if (!s_hm_skip_done && (btn_skip & 0x800u) != 0u && GPR_U32(ctx, 2) == 0u) {
            s_hm_skip_done = true;
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294937244), 1u);
            fprintf(stderr, "[HM_S22_SKIP] persisted flag=1 & triggered fadeOutAll(30)!\n");
            fflush(stderr);
            SET_GPR_ZE32(ctx, 2, 1u);
        }
    }
label_1a9f40:
    // 0x1a9f40: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
label_1a9f44:
    if (ctx->pc == 0x1A9F44u) {
        ctx->pc = 0x1A9F48u;
        goto label_1a9f48;
    }
    ctx->pc = 0x1A9F40u;
    {
        const bool branch_taken_0x1a9f40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9f40) {
            ctx->pc = 0x1A9FC4u;
            goto label_1a9fc4;
        }
    }
    ctx->pc = 0x1A9F48u;
label_1a9f48:
    // 0x1a9f48: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a9f48u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a9f4c:
    // 0x1a9f4c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1a9f4cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a9f50:
    // 0x1a9f50: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1a9f50u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a9f54:
    // 0x1a9f54: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x1a9f54u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a9f58:
    // 0x1a9f58: 0xc04fc30  jal         func_13F0C0
label_1a9f5c:
    if (ctx->pc == 0x1A9F5Cu) {
        ctx->pc = 0x1A9F60u;
        goto label_1a9f60;
    }
    ctx->pc = 0x1A9F58u;
    SET_GPR_U32(ctx, 31, 0x1A9F60u);
    ctx->pc = 0x13F0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F0C0u, 0x1A9F58u, 0x1A9F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9F60u;
label_1a9f60:
    // 0x1a9f60: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a9f60u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a9f64:
    // 0x1a9f64: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1a9f64u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a9f68:
    // 0x1a9f68: 0xc04f9c4  jal         func_13E710
label_1a9f6c:
    if (ctx->pc == 0x1A9F6Cu) {
        ctx->pc = 0x1A9F70u;
        goto label_1a9f70;
    }
    ctx->pc = 0x1A9F68u;
    SET_GPR_U32(ctx, 31, 0x1A9F70u);
    ctx->pc = 0x13E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E710u, 0x1A9F68u, 0x1A9F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9F70u;
label_1a9f70:
    // 0x1a9f70: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1a9f70u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a9f74:
    // 0x1a9f74: 0x10000006  b           . + 4 + (0x6 << 2)
label_1a9f78:
    if (ctx->pc == 0x1A9F78u) {
        ctx->pc = 0x1A9F7Cu;
        goto label_1a9f7c;
    }
    ctx->pc = 0x1A9F74u;
    {
        const bool branch_taken_0x1a9f74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9f74) {
            ctx->pc = 0x1A9F90u;
            goto label_1a9f90;
        }
    }
    ctx->pc = 0x1A9F7Cu;
label_1a9f7c:
    // 0x1a9f7c: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1a9f7cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_1a9f80:
    // 0x1a9f80: 0xc07be18  jal         func_1EF860
label_1a9f84:
    if (ctx->pc == 0x1A9F84u) {
        ctx->pc = 0x1A9F88u;
        goto label_1a9f88;
    }
    ctx->pc = 0x1A9F80u;
    SET_GPR_U32(ctx, 31, 0x1A9F88u);
    ctx->pc = 0x1EF860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF860u, 0x1A9F80u, 0x1A9F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9F88u;
label_1a9f88:
    // 0x1a9f88: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1a9f88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1a9f8c:
    // 0x1a9f8c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1a9f8cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1a9f90:
    // 0x1a9f90: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x1a9f90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
label_1a9f94:
    // 0x1a9f94: 0x28420040  slti        $v0, $v0, 0x40
    ctx->pc = 0x1a9f94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)64) ? 1 : 0);
label_1a9f98:
    // 0x1a9f98: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
label_1a9f9c:
    if (ctx->pc == 0x1A9F9Cu) {
        ctx->pc = 0x1A9FA0u;
        goto label_1a9fa0;
    }
    ctx->pc = 0x1A9F98u;
    {
        const bool branch_taken_0x1a9f98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a9f98) {
            ctx->pc = 0x1A9F7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a9f7c;
        }
    }
    ctx->pc = 0x1A9FA0u;
label_1a9fa0:
    // 0x1a9fa0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1a9fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1a9fa4:
    // 0x1a9fa4: 0xc0865b4  jal         func_2196D0
label_1a9fa8:
    if (ctx->pc == 0x1A9FA8u) {
        ctx->pc = 0x1A9FACu;
        goto label_1a9fac;
    }
    ctx->pc = 0x1A9FA4u;
    SET_GPR_U32(ctx, 31, 0x1A9FACu);
    ctx->pc = 0x2196D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2196D0u, 0x1A9FA4u, 0x1A9FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9FACu;
label_1a9fac:
    // 0x1a9fac: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1a9facu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a9fb0:
    // 0x1a9fb0: 0xc0865b4  jal         func_2196D0
label_1a9fb4:
    if (ctx->pc == 0x1A9FB4u) {
        ctx->pc = 0x1A9FB8u;
        goto label_1a9fb8;
    }
    ctx->pc = 0x1A9FB0u;
    SET_GPR_U32(ctx, 31, 0x1A9FB8u);
    ctx->pc = 0x2196D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2196D0u, 0x1A9FB0u, 0x1A9FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9FB8u;
label_1a9fb8:
    // 0x1a9fb8: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x1a9fb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_1a9fbc:
    // 0x1a9fbc: 0xc059ccc  jal         func_167330
label_1a9fc0:
    if (ctx->pc == 0x1A9FC0u) {
        ctx->pc = 0x1A9FC4u;
        goto label_1a9fc4;
    }
    ctx->pc = 0x1A9FBCu;
    SET_GPR_U32(ctx, 31, 0x1A9FC4u);
    ctx->pc = 0x167330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167330u, 0x1A9FBCu, 0x1A9FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9FC4u;
label_1a9fc4:
    // 0x1a9fc4: 0xc0618ac  jal         func_1862B0
label_1a9fc8:
    if (ctx->pc == 0x1A9FC8u) {
        ctx->pc = 0x1A9FCCu;
        goto label_1a9fcc;
    }
    ctx->pc = 0x1A9FC4u;
    SET_GPR_U32(ctx, 31, 0x1A9FCCu);
    ctx->pc = 0x1862B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1862B0u, 0x1A9FC4u, 0x1A9FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9FCCu;
label_1a9fcc:
    // 0x1a9fcc: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x1a9fccu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1a9fd0:
    // 0x1a9fd0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a9fd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1a9fd4:
    // 0x1a9fd4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a9fd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1a9fd8:
    // 0x1a9fd8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1a9fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1a9fdc:
    // 0x1a9fdc: 0x3e00008  jr          $ra
label_1a9fe0:
    if (ctx->pc == 0x1A9FE0u) {
        ctx->pc = 0x1A9FE4u;
        goto label_1a9fe4;
    }
    ctx->pc = 0x1A9FDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A9FDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A9FE4u;
label_1a9fe4:
    // 0x1a9fe4: 0x0  nop
    ctx->pc = 0x1a9fe4u;
    // NOP
label_1a9fe8:
    // 0x1a9fe8: 0x0  nop
    ctx->pc = 0x1a9fe8u;
    // NOP
label_1a9fec:
    // 0x1a9fec: 0x0  nop
    ctx->pc = 0x1a9fecu;
    // NOP
    ctx->pc = 0x1a9ff0u;
}
