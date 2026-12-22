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

// Function: sub_00134940
// Address: 0x134940 - 0x135650
void sub_00134940_0x134940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00134940_0x134940");
#endif

    switch (ctx->pc) {
        case 0x134940u: goto label_134940;
        case 0x134944u: goto label_134944;
        case 0x134948u: goto label_134948;
        case 0x13494cu: goto label_13494c;
        case 0x134950u: goto label_134950;
        case 0x134954u: goto label_134954;
        case 0x134958u: goto label_134958;
        case 0x13495cu: goto label_13495c;
        case 0x134960u: goto label_134960;
        case 0x134964u: goto label_134964;
        case 0x134968u: goto label_134968;
        case 0x13496cu: goto label_13496c;
        case 0x134970u: goto label_134970;
        case 0x134974u: goto label_134974;
        case 0x134978u: goto label_134978;
        case 0x13497cu: goto label_13497c;
        case 0x134980u: goto label_134980;
        case 0x134984u: goto label_134984;
        case 0x134988u: goto label_134988;
        case 0x13498cu: goto label_13498c;
        case 0x134990u: goto label_134990;
        case 0x134994u: goto label_134994;
        case 0x134998u: goto label_134998;
        case 0x13499cu: goto label_13499c;
        case 0x1349a0u: goto label_1349a0;
        case 0x1349a4u: goto label_1349a4;
        case 0x1349a8u: goto label_1349a8;
        case 0x1349acu: goto label_1349ac;
        case 0x1349b0u: goto label_1349b0;
        case 0x1349b4u: goto label_1349b4;
        case 0x1349b8u: goto label_1349b8;
        case 0x1349bcu: goto label_1349bc;
        case 0x1349c0u: goto label_1349c0;
        case 0x1349c4u: goto label_1349c4;
        case 0x1349c8u: goto label_1349c8;
        case 0x1349ccu: goto label_1349cc;
        case 0x1349d0u: goto label_1349d0;
        case 0x1349d4u: goto label_1349d4;
        case 0x1349d8u: goto label_1349d8;
        case 0x1349dcu: goto label_1349dc;
        case 0x1349e0u: goto label_1349e0;
        case 0x1349e4u: goto label_1349e4;
        case 0x1349e8u: goto label_1349e8;
        case 0x1349ecu: goto label_1349ec;
        case 0x1349f0u: goto label_1349f0;
        case 0x1349f4u: goto label_1349f4;
        case 0x1349f8u: goto label_1349f8;
        case 0x1349fcu: goto label_1349fc;
        case 0x134a00u: goto label_134a00;
        case 0x134a04u: goto label_134a04;
        case 0x134a08u: goto label_134a08;
        case 0x134a0cu: goto label_134a0c;
        case 0x134a10u: goto label_134a10;
        case 0x134a14u: goto label_134a14;
        case 0x134a18u: goto label_134a18;
        case 0x134a1cu: goto label_134a1c;
        case 0x134a20u: goto label_134a20;
        case 0x134a24u: goto label_134a24;
        case 0x134a28u: goto label_134a28;
        case 0x134a2cu: goto label_134a2c;
        case 0x134a30u: goto label_134a30;
        case 0x134a34u: goto label_134a34;
        case 0x134a38u: goto label_134a38;
        case 0x134a3cu: goto label_134a3c;
        case 0x134a40u: goto label_134a40;
        case 0x134a44u: goto label_134a44;
        case 0x134a48u: goto label_134a48;
        case 0x134a4cu: goto label_134a4c;
        case 0x134a50u: goto label_134a50;
        case 0x134a54u: goto label_134a54;
        case 0x134a58u: goto label_134a58;
        case 0x134a5cu: goto label_134a5c;
        case 0x134a60u: goto label_134a60;
        case 0x134a64u: goto label_134a64;
        case 0x134a68u: goto label_134a68;
        case 0x134a6cu: goto label_134a6c;
        case 0x134a70u: goto label_134a70;
        case 0x134a74u: goto label_134a74;
        case 0x134a78u: goto label_134a78;
        case 0x134a7cu: goto label_134a7c;
        case 0x134a80u: goto label_134a80;
        case 0x134a84u: goto label_134a84;
        case 0x134a88u: goto label_134a88;
        case 0x134a8cu: goto label_134a8c;
        case 0x134a90u: goto label_134a90;
        case 0x134a94u: goto label_134a94;
        case 0x134a98u: goto label_134a98;
        case 0x134a9cu: goto label_134a9c;
        case 0x134aa0u: goto label_134aa0;
        case 0x134aa4u: goto label_134aa4;
        case 0x134aa8u: goto label_134aa8;
        case 0x134aacu: goto label_134aac;
        case 0x134ab0u: goto label_134ab0;
        case 0x134ab4u: goto label_134ab4;
        case 0x134ab8u: goto label_134ab8;
        case 0x134abcu: goto label_134abc;
        case 0x134ac0u: goto label_134ac0;
        case 0x134ac4u: goto label_134ac4;
        case 0x134ac8u: goto label_134ac8;
        case 0x134accu: goto label_134acc;
        case 0x134ad0u: goto label_134ad0;
        case 0x134ad4u: goto label_134ad4;
        case 0x134ad8u: goto label_134ad8;
        case 0x134adcu: goto label_134adc;
        case 0x134ae0u: goto label_134ae0;
        case 0x134ae4u: goto label_134ae4;
        case 0x134ae8u: goto label_134ae8;
        case 0x134aecu: goto label_134aec;
        case 0x134af0u: goto label_134af0;
        case 0x134af4u: goto label_134af4;
        case 0x134af8u: goto label_134af8;
        case 0x134afcu: goto label_134afc;
        case 0x134b00u: goto label_134b00;
        case 0x134b04u: goto label_134b04;
        case 0x134b08u: goto label_134b08;
        case 0x134b0cu: goto label_134b0c;
        case 0x134b10u: goto label_134b10;
        case 0x134b14u: goto label_134b14;
        case 0x134b18u: goto label_134b18;
        case 0x134b1cu: goto label_134b1c;
        case 0x134b20u: goto label_134b20;
        case 0x134b24u: goto label_134b24;
        case 0x134b28u: goto label_134b28;
        case 0x134b2cu: goto label_134b2c;
        case 0x134b30u: goto label_134b30;
        case 0x134b34u: goto label_134b34;
        case 0x134b38u: goto label_134b38;
        case 0x134b3cu: goto label_134b3c;
        case 0x134b40u: goto label_134b40;
        case 0x134b44u: goto label_134b44;
        case 0x134b48u: goto label_134b48;
        case 0x134b4cu: goto label_134b4c;
        case 0x134b50u: goto label_134b50;
        case 0x134b54u: goto label_134b54;
        case 0x134b58u: goto label_134b58;
        case 0x134b5cu: goto label_134b5c;
        case 0x134b60u: goto label_134b60;
        case 0x134b64u: goto label_134b64;
        case 0x134b68u: goto label_134b68;
        case 0x134b6cu: goto label_134b6c;
        case 0x134b70u: goto label_134b70;
        case 0x134b74u: goto label_134b74;
        case 0x134b78u: goto label_134b78;
        case 0x134b7cu: goto label_134b7c;
        case 0x134b80u: goto label_134b80;
        case 0x134b84u: goto label_134b84;
        case 0x134b88u: goto label_134b88;
        case 0x134b8cu: goto label_134b8c;
        case 0x134b90u: goto label_134b90;
        case 0x134b94u: goto label_134b94;
        case 0x134b98u: goto label_134b98;
        case 0x134b9cu: goto label_134b9c;
        case 0x134ba0u: goto label_134ba0;
        case 0x134ba4u: goto label_134ba4;
        case 0x134ba8u: goto label_134ba8;
        case 0x134bacu: goto label_134bac;
        case 0x134bb0u: goto label_134bb0;
        case 0x134bb4u: goto label_134bb4;
        case 0x134bb8u: goto label_134bb8;
        case 0x134bbcu: goto label_134bbc;
        case 0x134bc0u: goto label_134bc0;
        case 0x134bc4u: goto label_134bc4;
        case 0x134bc8u: goto label_134bc8;
        case 0x134bccu: goto label_134bcc;
        case 0x134bd0u: goto label_134bd0;
        case 0x134bd4u: goto label_134bd4;
        case 0x134bd8u: goto label_134bd8;
        case 0x134bdcu: goto label_134bdc;
        case 0x134be0u: goto label_134be0;
        case 0x134be4u: goto label_134be4;
        case 0x134be8u: goto label_134be8;
        case 0x134becu: goto label_134bec;
        case 0x134bf0u: goto label_134bf0;
        case 0x134bf4u: goto label_134bf4;
        case 0x134bf8u: goto label_134bf8;
        case 0x134bfcu: goto label_134bfc;
        case 0x134c00u: goto label_134c00;
        case 0x134c04u: goto label_134c04;
        case 0x134c08u: goto label_134c08;
        case 0x134c0cu: goto label_134c0c;
        case 0x134c10u: goto label_134c10;
        case 0x134c14u: goto label_134c14;
        case 0x134c18u: goto label_134c18;
        case 0x134c1cu: goto label_134c1c;
        case 0x134c20u: goto label_134c20;
        case 0x134c24u: goto label_134c24;
        case 0x134c28u: goto label_134c28;
        case 0x134c2cu: goto label_134c2c;
        case 0x134c30u: goto label_134c30;
        case 0x134c34u: goto label_134c34;
        case 0x134c38u: goto label_134c38;
        case 0x134c3cu: goto label_134c3c;
        case 0x134c40u: goto label_134c40;
        case 0x134c44u: goto label_134c44;
        case 0x134c48u: goto label_134c48;
        case 0x134c4cu: goto label_134c4c;
        case 0x134c50u: goto label_134c50;
        case 0x134c54u: goto label_134c54;
        case 0x134c58u: goto label_134c58;
        case 0x134c5cu: goto label_134c5c;
        case 0x134c60u: goto label_134c60;
        case 0x134c64u: goto label_134c64;
        case 0x134c68u: goto label_134c68;
        case 0x134c6cu: goto label_134c6c;
        case 0x134c70u: goto label_134c70;
        case 0x134c74u: goto label_134c74;
        case 0x134c78u: goto label_134c78;
        case 0x134c7cu: goto label_134c7c;
        case 0x134c80u: goto label_134c80;
        case 0x134c84u: goto label_134c84;
        case 0x134c88u: goto label_134c88;
        case 0x134c8cu: goto label_134c8c;
        case 0x134c90u: goto label_134c90;
        case 0x134c94u: goto label_134c94;
        case 0x134c98u: goto label_134c98;
        case 0x134c9cu: goto label_134c9c;
        case 0x134ca0u: goto label_134ca0;
        case 0x134ca4u: goto label_134ca4;
        case 0x134ca8u: goto label_134ca8;
        case 0x134cacu: goto label_134cac;
        case 0x134cb0u: goto label_134cb0;
        case 0x134cb4u: goto label_134cb4;
        case 0x134cb8u: goto label_134cb8;
        case 0x134cbcu: goto label_134cbc;
        case 0x134cc0u: goto label_134cc0;
        case 0x134cc4u: goto label_134cc4;
        case 0x134cc8u: goto label_134cc8;
        case 0x134cccu: goto label_134ccc;
        case 0x134cd0u: goto label_134cd0;
        case 0x134cd4u: goto label_134cd4;
        case 0x134cd8u: goto label_134cd8;
        case 0x134cdcu: goto label_134cdc;
        case 0x134ce0u: goto label_134ce0;
        case 0x134ce4u: goto label_134ce4;
        case 0x134ce8u: goto label_134ce8;
        case 0x134cecu: goto label_134cec;
        case 0x134cf0u: goto label_134cf0;
        case 0x134cf4u: goto label_134cf4;
        case 0x134cf8u: goto label_134cf8;
        case 0x134cfcu: goto label_134cfc;
        case 0x134d00u: goto label_134d00;
        case 0x134d04u: goto label_134d04;
        case 0x134d08u: goto label_134d08;
        case 0x134d0cu: goto label_134d0c;
        case 0x134d10u: goto label_134d10;
        case 0x134d14u: goto label_134d14;
        case 0x134d18u: goto label_134d18;
        case 0x134d1cu: goto label_134d1c;
        case 0x134d20u: goto label_134d20;
        case 0x134d24u: goto label_134d24;
        case 0x134d28u: goto label_134d28;
        case 0x134d2cu: goto label_134d2c;
        case 0x134d30u: goto label_134d30;
        case 0x134d34u: goto label_134d34;
        case 0x134d38u: goto label_134d38;
        case 0x134d3cu: goto label_134d3c;
        case 0x134d40u: goto label_134d40;
        case 0x134d44u: goto label_134d44;
        case 0x134d48u: goto label_134d48;
        case 0x134d4cu: goto label_134d4c;
        case 0x134d50u: goto label_134d50;
        case 0x134d54u: goto label_134d54;
        case 0x134d58u: goto label_134d58;
        case 0x134d5cu: goto label_134d5c;
        case 0x134d60u: goto label_134d60;
        case 0x134d64u: goto label_134d64;
        case 0x134d68u: goto label_134d68;
        case 0x134d6cu: goto label_134d6c;
        case 0x134d70u: goto label_134d70;
        case 0x134d74u: goto label_134d74;
        case 0x134d78u: goto label_134d78;
        case 0x134d7cu: goto label_134d7c;
        case 0x134d80u: goto label_134d80;
        case 0x134d84u: goto label_134d84;
        case 0x134d88u: goto label_134d88;
        case 0x134d8cu: goto label_134d8c;
        case 0x134d90u: goto label_134d90;
        case 0x134d94u: goto label_134d94;
        case 0x134d98u: goto label_134d98;
        case 0x134d9cu: goto label_134d9c;
        case 0x134da0u: goto label_134da0;
        case 0x134da4u: goto label_134da4;
        case 0x134da8u: goto label_134da8;
        case 0x134dacu: goto label_134dac;
        case 0x134db0u: goto label_134db0;
        case 0x134db4u: goto label_134db4;
        case 0x134db8u: goto label_134db8;
        case 0x134dbcu: goto label_134dbc;
        case 0x134dc0u: goto label_134dc0;
        case 0x134dc4u: goto label_134dc4;
        case 0x134dc8u: goto label_134dc8;
        case 0x134dccu: goto label_134dcc;
        case 0x134dd0u: goto label_134dd0;
        case 0x134dd4u: goto label_134dd4;
        case 0x134dd8u: goto label_134dd8;
        case 0x134ddcu: goto label_134ddc;
        case 0x134de0u: goto label_134de0;
        case 0x134de4u: goto label_134de4;
        case 0x134de8u: goto label_134de8;
        case 0x134decu: goto label_134dec;
        case 0x134df0u: goto label_134df0;
        case 0x134df4u: goto label_134df4;
        case 0x134df8u: goto label_134df8;
        case 0x134dfcu: goto label_134dfc;
        case 0x134e00u: goto label_134e00;
        case 0x134e04u: goto label_134e04;
        case 0x134e08u: goto label_134e08;
        case 0x134e0cu: goto label_134e0c;
        case 0x134e10u: goto label_134e10;
        case 0x134e14u: goto label_134e14;
        case 0x134e18u: goto label_134e18;
        case 0x134e1cu: goto label_134e1c;
        case 0x134e20u: goto label_134e20;
        case 0x134e24u: goto label_134e24;
        case 0x134e28u: goto label_134e28;
        case 0x134e2cu: goto label_134e2c;
        case 0x134e30u: goto label_134e30;
        case 0x134e34u: goto label_134e34;
        case 0x134e38u: goto label_134e38;
        case 0x134e3cu: goto label_134e3c;
        case 0x134e40u: goto label_134e40;
        case 0x134e44u: goto label_134e44;
        case 0x134e48u: goto label_134e48;
        case 0x134e4cu: goto label_134e4c;
        case 0x134e50u: goto label_134e50;
        case 0x134e54u: goto label_134e54;
        case 0x134e58u: goto label_134e58;
        case 0x134e5cu: goto label_134e5c;
        case 0x134e60u: goto label_134e60;
        case 0x134e64u: goto label_134e64;
        case 0x134e68u: goto label_134e68;
        case 0x134e6cu: goto label_134e6c;
        case 0x134e70u: goto label_134e70;
        case 0x134e74u: goto label_134e74;
        case 0x134e78u: goto label_134e78;
        case 0x134e7cu: goto label_134e7c;
        case 0x134e80u: goto label_134e80;
        case 0x134e84u: goto label_134e84;
        case 0x134e88u: goto label_134e88;
        case 0x134e8cu: goto label_134e8c;
        case 0x134e90u: goto label_134e90;
        case 0x134e94u: goto label_134e94;
        case 0x134e98u: goto label_134e98;
        case 0x134e9cu: goto label_134e9c;
        case 0x134ea0u: goto label_134ea0;
        case 0x134ea4u: goto label_134ea4;
        case 0x134ea8u: goto label_134ea8;
        case 0x134eacu: goto label_134eac;
        case 0x134eb0u: goto label_134eb0;
        case 0x134eb4u: goto label_134eb4;
        case 0x134eb8u: goto label_134eb8;
        case 0x134ebcu: goto label_134ebc;
        case 0x134ec0u: goto label_134ec0;
        case 0x134ec4u: goto label_134ec4;
        case 0x134ec8u: goto label_134ec8;
        case 0x134eccu: goto label_134ecc;
        case 0x134ed0u: goto label_134ed0;
        case 0x134ed4u: goto label_134ed4;
        case 0x134ed8u: goto label_134ed8;
        case 0x134edcu: goto label_134edc;
        case 0x134ee0u: goto label_134ee0;
        case 0x134ee4u: goto label_134ee4;
        case 0x134ee8u: goto label_134ee8;
        case 0x134eecu: goto label_134eec;
        case 0x134ef0u: goto label_134ef0;
        case 0x134ef4u: goto label_134ef4;
        case 0x134ef8u: goto label_134ef8;
        case 0x134efcu: goto label_134efc;
        case 0x134f00u: goto label_134f00;
        case 0x134f04u: goto label_134f04;
        case 0x134f08u: goto label_134f08;
        case 0x134f0cu: goto label_134f0c;
        case 0x134f10u: goto label_134f10;
        case 0x134f14u: goto label_134f14;
        case 0x134f18u: goto label_134f18;
        case 0x134f1cu: goto label_134f1c;
        case 0x134f20u: goto label_134f20;
        case 0x134f24u: goto label_134f24;
        case 0x134f28u: goto label_134f28;
        case 0x134f2cu: goto label_134f2c;
        case 0x134f30u: goto label_134f30;
        case 0x134f34u: goto label_134f34;
        case 0x134f38u: goto label_134f38;
        case 0x134f3cu: goto label_134f3c;
        case 0x134f40u: goto label_134f40;
        case 0x134f44u: goto label_134f44;
        case 0x134f48u: goto label_134f48;
        case 0x134f4cu: goto label_134f4c;
        case 0x134f50u: goto label_134f50;
        case 0x134f54u: goto label_134f54;
        case 0x134f58u: goto label_134f58;
        case 0x134f5cu: goto label_134f5c;
        case 0x134f60u: goto label_134f60;
        case 0x134f64u: goto label_134f64;
        case 0x134f68u: goto label_134f68;
        case 0x134f6cu: goto label_134f6c;
        case 0x134f70u: goto label_134f70;
        case 0x134f74u: goto label_134f74;
        case 0x134f78u: goto label_134f78;
        case 0x134f7cu: goto label_134f7c;
        case 0x134f80u: goto label_134f80;
        case 0x134f84u: goto label_134f84;
        case 0x134f88u: goto label_134f88;
        case 0x134f8cu: goto label_134f8c;
        case 0x134f90u: goto label_134f90;
        case 0x134f94u: goto label_134f94;
        case 0x134f98u: goto label_134f98;
        case 0x134f9cu: goto label_134f9c;
        case 0x134fa0u: goto label_134fa0;
        case 0x134fa4u: goto label_134fa4;
        case 0x134fa8u: goto label_134fa8;
        case 0x134facu: goto label_134fac;
        case 0x134fb0u: goto label_134fb0;
        case 0x134fb4u: goto label_134fb4;
        case 0x134fb8u: goto label_134fb8;
        case 0x134fbcu: goto label_134fbc;
        case 0x134fc0u: goto label_134fc0;
        case 0x134fc4u: goto label_134fc4;
        case 0x134fc8u: goto label_134fc8;
        case 0x134fccu: goto label_134fcc;
        case 0x134fd0u: goto label_134fd0;
        case 0x134fd4u: goto label_134fd4;
        case 0x134fd8u: goto label_134fd8;
        case 0x134fdcu: goto label_134fdc;
        case 0x134fe0u: goto label_134fe0;
        case 0x134fe4u: goto label_134fe4;
        case 0x134fe8u: goto label_134fe8;
        case 0x134fecu: goto label_134fec;
        case 0x134ff0u: goto label_134ff0;
        case 0x134ff4u: goto label_134ff4;
        case 0x134ff8u: goto label_134ff8;
        case 0x134ffcu: goto label_134ffc;
        case 0x135000u: goto label_135000;
        case 0x135004u: goto label_135004;
        case 0x135008u: goto label_135008;
        case 0x13500cu: goto label_13500c;
        case 0x135010u: goto label_135010;
        case 0x135014u: goto label_135014;
        case 0x135018u: goto label_135018;
        case 0x13501cu: goto label_13501c;
        case 0x135020u: goto label_135020;
        case 0x135024u: goto label_135024;
        case 0x135028u: goto label_135028;
        case 0x13502cu: goto label_13502c;
        case 0x135030u: goto label_135030;
        case 0x135034u: goto label_135034;
        case 0x135038u: goto label_135038;
        case 0x13503cu: goto label_13503c;
        case 0x135040u: goto label_135040;
        case 0x135044u: goto label_135044;
        case 0x135048u: goto label_135048;
        case 0x13504cu: goto label_13504c;
        case 0x135050u: goto label_135050;
        case 0x135054u: goto label_135054;
        case 0x135058u: goto label_135058;
        case 0x13505cu: goto label_13505c;
        case 0x135060u: goto label_135060;
        case 0x135064u: goto label_135064;
        case 0x135068u: goto label_135068;
        case 0x13506cu: goto label_13506c;
        case 0x135070u: goto label_135070;
        case 0x135074u: goto label_135074;
        case 0x135078u: goto label_135078;
        case 0x13507cu: goto label_13507c;
        case 0x135080u: goto label_135080;
        case 0x135084u: goto label_135084;
        case 0x135088u: goto label_135088;
        case 0x13508cu: goto label_13508c;
        case 0x135090u: goto label_135090;
        case 0x135094u: goto label_135094;
        case 0x135098u: goto label_135098;
        case 0x13509cu: goto label_13509c;
        case 0x1350a0u: goto label_1350a0;
        case 0x1350a4u: goto label_1350a4;
        case 0x1350a8u: goto label_1350a8;
        case 0x1350acu: goto label_1350ac;
        case 0x1350b0u: goto label_1350b0;
        case 0x1350b4u: goto label_1350b4;
        case 0x1350b8u: goto label_1350b8;
        case 0x1350bcu: goto label_1350bc;
        case 0x1350c0u: goto label_1350c0;
        case 0x1350c4u: goto label_1350c4;
        case 0x1350c8u: goto label_1350c8;
        case 0x1350ccu: goto label_1350cc;
        case 0x1350d0u: goto label_1350d0;
        case 0x1350d4u: goto label_1350d4;
        case 0x1350d8u: goto label_1350d8;
        case 0x1350dcu: goto label_1350dc;
        case 0x1350e0u: goto label_1350e0;
        case 0x1350e4u: goto label_1350e4;
        case 0x1350e8u: goto label_1350e8;
        case 0x1350ecu: goto label_1350ec;
        case 0x1350f0u: goto label_1350f0;
        case 0x1350f4u: goto label_1350f4;
        case 0x1350f8u: goto label_1350f8;
        case 0x1350fcu: goto label_1350fc;
        case 0x135100u: goto label_135100;
        case 0x135104u: goto label_135104;
        case 0x135108u: goto label_135108;
        case 0x13510cu: goto label_13510c;
        case 0x135110u: goto label_135110;
        case 0x135114u: goto label_135114;
        case 0x135118u: goto label_135118;
        case 0x13511cu: goto label_13511c;
        case 0x135120u: goto label_135120;
        case 0x135124u: goto label_135124;
        case 0x135128u: goto label_135128;
        case 0x13512cu: goto label_13512c;
        case 0x135130u: goto label_135130;
        case 0x135134u: goto label_135134;
        case 0x135138u: goto label_135138;
        case 0x13513cu: goto label_13513c;
        case 0x135140u: goto label_135140;
        case 0x135144u: goto label_135144;
        case 0x135148u: goto label_135148;
        case 0x13514cu: goto label_13514c;
        case 0x135150u: goto label_135150;
        case 0x135154u: goto label_135154;
        case 0x135158u: goto label_135158;
        case 0x13515cu: goto label_13515c;
        case 0x135160u: goto label_135160;
        case 0x135164u: goto label_135164;
        case 0x135168u: goto label_135168;
        case 0x13516cu: goto label_13516c;
        case 0x135170u: goto label_135170;
        case 0x135174u: goto label_135174;
        case 0x135178u: goto label_135178;
        case 0x13517cu: goto label_13517c;
        case 0x135180u: goto label_135180;
        case 0x135184u: goto label_135184;
        case 0x135188u: goto label_135188;
        case 0x13518cu: goto label_13518c;
        case 0x135190u: goto label_135190;
        case 0x135194u: goto label_135194;
        case 0x135198u: goto label_135198;
        case 0x13519cu: goto label_13519c;
        case 0x1351a0u: goto label_1351a0;
        case 0x1351a4u: goto label_1351a4;
        case 0x1351a8u: goto label_1351a8;
        case 0x1351acu: goto label_1351ac;
        case 0x1351b0u: goto label_1351b0;
        case 0x1351b4u: goto label_1351b4;
        case 0x1351b8u: goto label_1351b8;
        case 0x1351bcu: goto label_1351bc;
        case 0x1351c0u: goto label_1351c0;
        case 0x1351c4u: goto label_1351c4;
        case 0x1351c8u: goto label_1351c8;
        case 0x1351ccu: goto label_1351cc;
        case 0x1351d0u: goto label_1351d0;
        case 0x1351d4u: goto label_1351d4;
        case 0x1351d8u: goto label_1351d8;
        case 0x1351dcu: goto label_1351dc;
        case 0x1351e0u: goto label_1351e0;
        case 0x1351e4u: goto label_1351e4;
        case 0x1351e8u: goto label_1351e8;
        case 0x1351ecu: goto label_1351ec;
        case 0x1351f0u: goto label_1351f0;
        case 0x1351f4u: goto label_1351f4;
        case 0x1351f8u: goto label_1351f8;
        case 0x1351fcu: goto label_1351fc;
        case 0x135200u: goto label_135200;
        case 0x135204u: goto label_135204;
        case 0x135208u: goto label_135208;
        case 0x13520cu: goto label_13520c;
        case 0x135210u: goto label_135210;
        case 0x135214u: goto label_135214;
        case 0x135218u: goto label_135218;
        case 0x13521cu: goto label_13521c;
        case 0x135220u: goto label_135220;
        case 0x135224u: goto label_135224;
        case 0x135228u: goto label_135228;
        case 0x13522cu: goto label_13522c;
        case 0x135230u: goto label_135230;
        case 0x135234u: goto label_135234;
        case 0x135238u: goto label_135238;
        case 0x13523cu: goto label_13523c;
        case 0x135240u: goto label_135240;
        case 0x135244u: goto label_135244;
        case 0x135248u: goto label_135248;
        case 0x13524cu: goto label_13524c;
        case 0x135250u: goto label_135250;
        case 0x135254u: goto label_135254;
        case 0x135258u: goto label_135258;
        case 0x13525cu: goto label_13525c;
        case 0x135260u: goto label_135260;
        case 0x135264u: goto label_135264;
        case 0x135268u: goto label_135268;
        case 0x13526cu: goto label_13526c;
        case 0x135270u: goto label_135270;
        case 0x135274u: goto label_135274;
        case 0x135278u: goto label_135278;
        case 0x13527cu: goto label_13527c;
        case 0x135280u: goto label_135280;
        case 0x135284u: goto label_135284;
        case 0x135288u: goto label_135288;
        case 0x13528cu: goto label_13528c;
        case 0x135290u: goto label_135290;
        case 0x135294u: goto label_135294;
        case 0x135298u: goto label_135298;
        case 0x13529cu: goto label_13529c;
        case 0x1352a0u: goto label_1352a0;
        case 0x1352a4u: goto label_1352a4;
        case 0x1352a8u: goto label_1352a8;
        case 0x1352acu: goto label_1352ac;
        case 0x1352b0u: goto label_1352b0;
        case 0x1352b4u: goto label_1352b4;
        case 0x1352b8u: goto label_1352b8;
        case 0x1352bcu: goto label_1352bc;
        case 0x1352c0u: goto label_1352c0;
        case 0x1352c4u: goto label_1352c4;
        case 0x1352c8u: goto label_1352c8;
        case 0x1352ccu: goto label_1352cc;
        case 0x1352d0u: goto label_1352d0;
        case 0x1352d4u: goto label_1352d4;
        case 0x1352d8u: goto label_1352d8;
        case 0x1352dcu: goto label_1352dc;
        case 0x1352e0u: goto label_1352e0;
        case 0x1352e4u: goto label_1352e4;
        case 0x1352e8u: goto label_1352e8;
        case 0x1352ecu: goto label_1352ec;
        case 0x1352f0u: goto label_1352f0;
        case 0x1352f4u: goto label_1352f4;
        case 0x1352f8u: goto label_1352f8;
        case 0x1352fcu: goto label_1352fc;
        case 0x135300u: goto label_135300;
        case 0x135304u: goto label_135304;
        case 0x135308u: goto label_135308;
        case 0x13530cu: goto label_13530c;
        case 0x135310u: goto label_135310;
        case 0x135314u: goto label_135314;
        case 0x135318u: goto label_135318;
        case 0x13531cu: goto label_13531c;
        case 0x135320u: goto label_135320;
        case 0x135324u: goto label_135324;
        case 0x135328u: goto label_135328;
        case 0x13532cu: goto label_13532c;
        case 0x135330u: goto label_135330;
        case 0x135334u: goto label_135334;
        case 0x135338u: goto label_135338;
        case 0x13533cu: goto label_13533c;
        case 0x135340u: goto label_135340;
        case 0x135344u: goto label_135344;
        case 0x135348u: goto label_135348;
        case 0x13534cu: goto label_13534c;
        case 0x135350u: goto label_135350;
        case 0x135354u: goto label_135354;
        case 0x135358u: goto label_135358;
        case 0x13535cu: goto label_13535c;
        case 0x135360u: goto label_135360;
        case 0x135364u: goto label_135364;
        case 0x135368u: goto label_135368;
        case 0x13536cu: goto label_13536c;
        case 0x135370u: goto label_135370;
        case 0x135374u: goto label_135374;
        case 0x135378u: goto label_135378;
        case 0x13537cu: goto label_13537c;
        case 0x135380u: goto label_135380;
        case 0x135384u: goto label_135384;
        case 0x135388u: goto label_135388;
        case 0x13538cu: goto label_13538c;
        case 0x135390u: goto label_135390;
        case 0x135394u: goto label_135394;
        case 0x135398u: goto label_135398;
        case 0x13539cu: goto label_13539c;
        case 0x1353a0u: goto label_1353a0;
        case 0x1353a4u: goto label_1353a4;
        case 0x1353a8u: goto label_1353a8;
        case 0x1353acu: goto label_1353ac;
        case 0x1353b0u: goto label_1353b0;
        case 0x1353b4u: goto label_1353b4;
        case 0x1353b8u: goto label_1353b8;
        case 0x1353bcu: goto label_1353bc;
        case 0x1353c0u: goto label_1353c0;
        case 0x1353c4u: goto label_1353c4;
        case 0x1353c8u: goto label_1353c8;
        case 0x1353ccu: goto label_1353cc;
        case 0x1353d0u: goto label_1353d0;
        case 0x1353d4u: goto label_1353d4;
        case 0x1353d8u: goto label_1353d8;
        case 0x1353dcu: goto label_1353dc;
        case 0x1353e0u: goto label_1353e0;
        case 0x1353e4u: goto label_1353e4;
        case 0x1353e8u: goto label_1353e8;
        case 0x1353ecu: goto label_1353ec;
        case 0x1353f0u: goto label_1353f0;
        case 0x1353f4u: goto label_1353f4;
        case 0x1353f8u: goto label_1353f8;
        case 0x1353fcu: goto label_1353fc;
        case 0x135400u: goto label_135400;
        case 0x135404u: goto label_135404;
        case 0x135408u: goto label_135408;
        case 0x13540cu: goto label_13540c;
        case 0x135410u: goto label_135410;
        case 0x135414u: goto label_135414;
        case 0x135418u: goto label_135418;
        case 0x13541cu: goto label_13541c;
        case 0x135420u: goto label_135420;
        case 0x135424u: goto label_135424;
        case 0x135428u: goto label_135428;
        case 0x13542cu: goto label_13542c;
        case 0x135430u: goto label_135430;
        case 0x135434u: goto label_135434;
        case 0x135438u: goto label_135438;
        case 0x13543cu: goto label_13543c;
        case 0x135440u: goto label_135440;
        case 0x135444u: goto label_135444;
        case 0x135448u: goto label_135448;
        case 0x13544cu: goto label_13544c;
        case 0x135450u: goto label_135450;
        case 0x135454u: goto label_135454;
        case 0x135458u: goto label_135458;
        case 0x13545cu: goto label_13545c;
        case 0x135460u: goto label_135460;
        case 0x135464u: goto label_135464;
        case 0x135468u: goto label_135468;
        case 0x13546cu: goto label_13546c;
        case 0x135470u: goto label_135470;
        case 0x135474u: goto label_135474;
        case 0x135478u: goto label_135478;
        case 0x13547cu: goto label_13547c;
        case 0x135480u: goto label_135480;
        case 0x135484u: goto label_135484;
        case 0x135488u: goto label_135488;
        case 0x13548cu: goto label_13548c;
        case 0x135490u: goto label_135490;
        case 0x135494u: goto label_135494;
        case 0x135498u: goto label_135498;
        case 0x13549cu: goto label_13549c;
        case 0x1354a0u: goto label_1354a0;
        case 0x1354a4u: goto label_1354a4;
        case 0x1354a8u: goto label_1354a8;
        case 0x1354acu: goto label_1354ac;
        case 0x1354b0u: goto label_1354b0;
        case 0x1354b4u: goto label_1354b4;
        case 0x1354b8u: goto label_1354b8;
        case 0x1354bcu: goto label_1354bc;
        case 0x1354c0u: goto label_1354c0;
        case 0x1354c4u: goto label_1354c4;
        case 0x1354c8u: goto label_1354c8;
        case 0x1354ccu: goto label_1354cc;
        case 0x1354d0u: goto label_1354d0;
        case 0x1354d4u: goto label_1354d4;
        case 0x1354d8u: goto label_1354d8;
        case 0x1354dcu: goto label_1354dc;
        case 0x1354e0u: goto label_1354e0;
        case 0x1354e4u: goto label_1354e4;
        case 0x1354e8u: goto label_1354e8;
        case 0x1354ecu: goto label_1354ec;
        case 0x1354f0u: goto label_1354f0;
        case 0x1354f4u: goto label_1354f4;
        case 0x1354f8u: goto label_1354f8;
        case 0x1354fcu: goto label_1354fc;
        case 0x135500u: goto label_135500;
        case 0x135504u: goto label_135504;
        case 0x135508u: goto label_135508;
        case 0x13550cu: goto label_13550c;
        case 0x135510u: goto label_135510;
        case 0x135514u: goto label_135514;
        case 0x135518u: goto label_135518;
        case 0x13551cu: goto label_13551c;
        case 0x135520u: goto label_135520;
        case 0x135524u: goto label_135524;
        case 0x135528u: goto label_135528;
        case 0x13552cu: goto label_13552c;
        case 0x135530u: goto label_135530;
        case 0x135534u: goto label_135534;
        case 0x135538u: goto label_135538;
        case 0x13553cu: goto label_13553c;
        case 0x135540u: goto label_135540;
        case 0x135544u: goto label_135544;
        case 0x135548u: goto label_135548;
        case 0x13554cu: goto label_13554c;
        case 0x135550u: goto label_135550;
        case 0x135554u: goto label_135554;
        case 0x135558u: goto label_135558;
        case 0x13555cu: goto label_13555c;
        case 0x135560u: goto label_135560;
        case 0x135564u: goto label_135564;
        case 0x135568u: goto label_135568;
        case 0x13556cu: goto label_13556c;
        case 0x135570u: goto label_135570;
        case 0x135574u: goto label_135574;
        case 0x135578u: goto label_135578;
        case 0x13557cu: goto label_13557c;
        case 0x135580u: goto label_135580;
        case 0x135584u: goto label_135584;
        case 0x135588u: goto label_135588;
        case 0x13558cu: goto label_13558c;
        case 0x135590u: goto label_135590;
        case 0x135594u: goto label_135594;
        case 0x135598u: goto label_135598;
        case 0x13559cu: goto label_13559c;
        case 0x1355a0u: goto label_1355a0;
        case 0x1355a4u: goto label_1355a4;
        case 0x1355a8u: goto label_1355a8;
        case 0x1355acu: goto label_1355ac;
        case 0x1355b0u: goto label_1355b0;
        case 0x1355b4u: goto label_1355b4;
        case 0x1355b8u: goto label_1355b8;
        case 0x1355bcu: goto label_1355bc;
        case 0x1355c0u: goto label_1355c0;
        case 0x1355c4u: goto label_1355c4;
        case 0x1355c8u: goto label_1355c8;
        case 0x1355ccu: goto label_1355cc;
        case 0x1355d0u: goto label_1355d0;
        case 0x1355d4u: goto label_1355d4;
        case 0x1355d8u: goto label_1355d8;
        case 0x1355dcu: goto label_1355dc;
        case 0x1355e0u: goto label_1355e0;
        case 0x1355e4u: goto label_1355e4;
        case 0x1355e8u: goto label_1355e8;
        case 0x1355ecu: goto label_1355ec;
        case 0x1355f0u: goto label_1355f0;
        case 0x1355f4u: goto label_1355f4;
        case 0x1355f8u: goto label_1355f8;
        case 0x1355fcu: goto label_1355fc;
        case 0x135600u: goto label_135600;
        case 0x135604u: goto label_135604;
        case 0x135608u: goto label_135608;
        case 0x13560cu: goto label_13560c;
        case 0x135610u: goto label_135610;
        case 0x135614u: goto label_135614;
        case 0x135618u: goto label_135618;
        case 0x13561cu: goto label_13561c;
        case 0x135620u: goto label_135620;
        case 0x135624u: goto label_135624;
        case 0x135628u: goto label_135628;
        case 0x13562cu: goto label_13562c;
        case 0x135630u: goto label_135630;
        case 0x135634u: goto label_135634;
        case 0x135638u: goto label_135638;
        case 0x13563cu: goto label_13563c;
        case 0x135640u: goto label_135640;
        case 0x135644u: goto label_135644;
        case 0x135648u: goto label_135648;
        case 0x13564cu: goto label_13564c;
        default: break;
    }

    ctx->pc = 0x134940u;

label_134940:
    // 0x134940: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x134940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_134944:
    // 0x134944: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x134944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
label_134948:
    // 0x134948: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x134948u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
label_13494c:
    // 0x13494c: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x13494cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_134950:
    // 0x134950: 0x620c0  sll         $a0, $a2, 3
    ctx->pc = 0x134950u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_134954:
    // 0x134954: 0x861823  subu        $v1, $a0, $a2
    ctx->pc = 0x134954u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_134958:
    // 0x134958: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x134958u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_13495c:
    // 0x13495c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x13495cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_134960:
    // 0x134960: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x134960u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_134964:
    // 0x134964: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x134964u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_134968:
    // 0x134968: 0x24830080  addiu       $v1, $a0, 0x80
    ctx->pc = 0x134968u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
label_13496c:
    // 0x13496c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x13496cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_134970:
    // 0x134970: 0x90631ce2  lbu         $v1, 0x1CE2($v1)
    ctx->pc = 0x134970u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 7394)));
label_134974:
    // 0x134974: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x134974u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_134978:
    // 0x134978: 0x2cc10009  sltiu       $at, $a2, 0x9
    ctx->pc = 0x134978u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
label_13497c:
    // 0x13497c: 0x1020032f  beqz        $at, . + 4 + (0x32F << 2)
label_134980:
    if (ctx->pc == 0x134980u) {
        ctx->pc = 0x134984u;
        goto label_134984;
    }
    ctx->pc = 0x13497Cu;
    {
        const bool branch_taken_0x13497c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x13497c) {
            ctx->pc = 0x13563Cu;
            goto label_13563c;
        }
    }
    ctx->pc = 0x134984u;
label_134984:
    // 0x134984: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x134984u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
label_134988:
    // 0x134988: 0x24a44fb0  addiu       $a0, $a1, 0x4FB0
    ctx->pc = 0x134988u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 20400));
label_13498c:
    // 0x13498c: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x13498cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_134990:
    // 0x134990: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x134990u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_134994:
    // 0x134994: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x134994u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_134998:
    // 0x134998: 0x600008  jr          $v1
label_13499c:
    if (ctx->pc == 0x13499Cu) {
        ctx->pc = 0x1349A0u;
        goto label_1349a0;
    }
    ctx->pc = 0x134998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x134998u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1349A0u;
label_1349a0:
    // 0x1349a0: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1349a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1349a4:
    // 0x1349a4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1349a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1349a8:
    // 0x1349a8: 0xc04c518  jal         func_131460
label_1349ac:
    if (ctx->pc == 0x1349ACu) {
        ctx->pc = 0x1349B0u;
        goto label_1349b0;
    }
    ctx->pc = 0x1349A8u;
    SET_GPR_U32(ctx, 31, 0x1349B0u);
    ctx->pc = 0x131460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131460u, 0x1349A8u, 0x1349B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1349B0u;
label_1349b0:
    // 0x1349b0: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1349b0u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1349b4:
    // 0x1349b4: 0xaf8387ec  sw          $v1, -0x7814($gp)
    ctx->pc = 0x1349b4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936556), GPR_U32(ctx, 3));
label_1349b8:
    // 0x1349b8: 0x8f8387ec  lw          $v1, -0x7814($gp)
    ctx->pc = 0x1349b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936556)));
label_1349bc:
    // 0x1349bc: 0x1460031f  bnez        $v1, . + 4 + (0x31F << 2)
label_1349c0:
    if (ctx->pc == 0x1349C0u) {
        ctx->pc = 0x1349C4u;
        goto label_1349c4;
    }
    ctx->pc = 0x1349BCu;
    {
        const bool branch_taken_0x1349bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1349bc) {
            ctx->pc = 0x13563Cu;
            goto label_13563c;
        }
    }
    ctx->pc = 0x1349C4u;
label_1349c4:
    // 0x1349c4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1349c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1349c8:
    // 0x1349c8: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1349c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1349cc:
    // 0x1349cc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1349ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1349d0:
    // 0x1349d0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1349d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1349d4:
    // 0x1349d4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1349d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1349d8:
    // 0x1349d8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1349d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1349dc:
    // 0x1349dc: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1349dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_1349e0:
    // 0x1349e0: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1349e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_1349e4:
    // 0x1349e4: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1349e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_1349e8:
    // 0x1349e8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1349e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1349ec:
    // 0x1349ec: 0xa0651ce2  sb          $a1, 0x1CE2($v1)
    ctx->pc = 0x1349ecu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 5));
label_1349f0:
    // 0x1349f0: 0x10000312  b           . + 4 + (0x312 << 2)
label_1349f4:
    if (ctx->pc == 0x1349F4u) {
        ctx->pc = 0x1349F8u;
        goto label_1349f8;
    }
    ctx->pc = 0x1349F0u;
    {
        const bool branch_taken_0x1349f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1349f0) {
            ctx->pc = 0x13563Cu;
            goto label_13563c;
        }
    }
    ctx->pc = 0x1349F8u;
label_1349f8:
    // 0x1349f8: 0x278487f0  addiu       $a0, $gp, -0x7810
    ctx->pc = 0x1349f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936560));
label_1349fc:
    // 0x1349fc: 0x278587ec  addiu       $a1, $gp, -0x7814
    ctx->pc = 0x1349fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936556));
label_134a00:
    // 0x134a00: 0xc04c430  jal         func_1310C0
label_134a04:
    if (ctx->pc == 0x134A04u) {
        ctx->pc = 0x134A08u;
        goto label_134a08;
    }
    ctx->pc = 0x134A00u;
    SET_GPR_U32(ctx, 31, 0x134A08u);
    ctx->pc = 0x1310C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1310C0u, 0x134A00u, 0x134A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134A08u;
label_134a08:
    // 0x134a08: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x134a08u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_134a0c:
    // 0x134a0c: 0x1080030b  beqz        $a0, . + 4 + (0x30B << 2)
label_134a10:
    if (ctx->pc == 0x134A10u) {
        ctx->pc = 0x134A14u;
        goto label_134a14;
    }
    ctx->pc = 0x134A0Cu;
    {
        const bool branch_taken_0x134a0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x134a0c) {
            ctx->pc = 0x13563Cu;
            goto label_13563c;
        }
    }
    ctx->pc = 0x134A14u;
label_134a14:
    // 0x134a14: 0x8f8987ec  lw          $t1, -0x7814($gp)
    ctx->pc = 0x134a14u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936556)));
label_134a18:
    // 0x134a18: 0x2406fff9  addiu       $a2, $zero, -0x7
    ctx->pc = 0x134a18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967289));
label_134a1c:
    // 0x134a1c: 0x1126006f  beq         $t1, $a2, . + 4 + (0x6F << 2)
label_134a20:
    if (ctx->pc == 0x134A20u) {
        ctx->pc = 0x134A24u;
        goto label_134a24;
    }
    ctx->pc = 0x134A1Cu;
    {
        const bool branch_taken_0x134a1c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 6));
        if (branch_taken_0x134a1c) {
            ctx->pc = 0x134BDCu;
            goto label_134bdc;
        }
    }
    ctx->pc = 0x134A24u;
label_134a24:
    // 0x134a24: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x134a24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
label_134a28:
    // 0x134a28: 0x11230054  beq         $t1, $v1, . + 4 + (0x54 << 2)
label_134a2c:
    if (ctx->pc == 0x134A2Cu) {
        ctx->pc = 0x134A30u;
        goto label_134a30;
    }
    ctx->pc = 0x134A28u;
    {
        const bool branch_taken_0x134a28 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 3));
        if (branch_taken_0x134a28) {
            ctx->pc = 0x134B7Cu;
            goto label_134b7c;
        }
    }
    ctx->pc = 0x134A30u;
label_134a30:
    // 0x134a30: 0x2403fffc  addiu       $v1, $zero, -0x4
    ctx->pc = 0x134a30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
label_134a34:
    // 0x134a34: 0x11230039  beq         $t1, $v1, . + 4 + (0x39 << 2)
label_134a38:
    if (ctx->pc == 0x134A38u) {
        ctx->pc = 0x134A3Cu;
        goto label_134a3c;
    }
    ctx->pc = 0x134A34u;
    {
        const bool branch_taken_0x134a34 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 3));
        if (branch_taken_0x134a34) {
            ctx->pc = 0x134B1Cu;
            goto label_134b1c;
        }
    }
    ctx->pc = 0x134A3Cu;
label_134a3c:
    // 0x134a3c: 0x2404fffd  addiu       $a0, $zero, -0x3
    ctx->pc = 0x134a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
label_134a40:
    // 0x134a40: 0x1124001e  beq         $t1, $a0, . + 4 + (0x1E << 2)
label_134a44:
    if (ctx->pc == 0x134A44u) {
        ctx->pc = 0x134A48u;
        goto label_134a48;
    }
    ctx->pc = 0x134A40u;
    {
        const bool branch_taken_0x134a40 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 4));
        if (branch_taken_0x134a40) {
            ctx->pc = 0x134ABCu;
            goto label_134abc;
        }
    }
    ctx->pc = 0x134A48u;
label_134a48:
    // 0x134a48: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x134a48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_134a4c:
    // 0x134a4c: 0x11230003  beq         $t1, $v1, . + 4 + (0x3 << 2)
label_134a50:
    if (ctx->pc == 0x134A50u) {
        ctx->pc = 0x134A54u;
        goto label_134a54;
    }
    ctx->pc = 0x134A4Cu;
    {
        const bool branch_taken_0x134a4c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 3));
        if (branch_taken_0x134a4c) {
            ctx->pc = 0x134A5Cu;
            goto label_134a5c;
        }
    }
    ctx->pc = 0x134A54u;
label_134a54:
    // 0x134a54: 0x10000079  b           . + 4 + (0x79 << 2)
label_134a58:
    if (ctx->pc == 0x134A58u) {
        ctx->pc = 0x134A5Cu;
        goto label_134a5c;
    }
    ctx->pc = 0x134A54u;
    {
        const bool branch_taken_0x134a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x134a54) {
            ctx->pc = 0x134C3Cu;
            goto label_134c3c;
        }
    }
    ctx->pc = 0x134A5Cu;
label_134a5c:
    // 0x134a5c: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x134a5cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_134a60:
    // 0x134a60: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x134a60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_134a64:
    // 0x134a64: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x134a64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_134a68:
    // 0x134a68: 0x663823  subu        $a3, $v1, $a2
    ctx->pc = 0x134a68u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_134a6c:
    // 0x134a6c: 0x72080  sll         $a0, $a3, 2
    ctx->pc = 0x134a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_134a70:
    // 0x134a70: 0x862821  addu        $a1, $a0, $a2
    ctx->pc = 0x134a70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_134a74:
    // 0x134a74: 0x53200  sll         $a2, $a1, 8
    ctx->pc = 0x134a74u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
label_134a78:
    // 0x134a78: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x134a78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
label_134a7c:
    // 0x134a7c: 0x24a30080  addiu       $v1, $a1, 0x80
    ctx->pc = 0x134a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
label_134a80:
    // 0x134a80: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x134a80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_134a84:
    // 0x134a84: 0xa0681ce2  sb          $t0, 0x1CE2($v1)
    ctx->pc = 0x134a84u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 8));
label_134a88:
    // 0x134a88: 0x240600fd  addiu       $a2, $zero, 0xFD
    ctx->pc = 0x134a88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
label_134a8c:
    // 0x134a8c: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x134a8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_134a90:
    // 0x134a90: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x134a90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_134a94:
    // 0x134a94: 0x643823  subu        $a3, $v1, $a0
    ctx->pc = 0x134a94u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_134a98:
    // 0x134a98: 0x72880  sll         $a1, $a3, 2
    ctx->pc = 0x134a98u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_134a9c:
    // 0x134a9c: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x134a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_134aa0:
    // 0x134aa0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x134aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_134aa4:
    // 0x134aa4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x134aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_134aa8:
    // 0x134aa8: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x134aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_134aac:
    // 0x134aac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x134aacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_134ab0:
    // 0x134ab0: 0xa0661ce0  sb          $a2, 0x1CE0($v1)
    ctx->pc = 0x134ab0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 6));
label_134ab4:
    // 0x134ab4: 0x100002e1  b           . + 4 + (0x2E1 << 2)
label_134ab8:
    if (ctx->pc == 0x134AB8u) {
        ctx->pc = 0x134ABCu;
        goto label_134abc;
    }
    ctx->pc = 0x134AB4u;
    {
        const bool branch_taken_0x134ab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x134ab4) {
            ctx->pc = 0x13563Cu;
            goto label_13563c;
        }
    }
    ctx->pc = 0x134ABCu;
label_134abc:
    // 0x134abc: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x134abcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_134ac0:
    // 0x134ac0: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x134ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_134ac4:
    // 0x134ac4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x134ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_134ac8:
    // 0x134ac8: 0x643823  subu        $a3, $v1, $a0
    ctx->pc = 0x134ac8u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_134acc:
    // 0x134acc: 0x72880  sll         $a1, $a3, 2
    ctx->pc = 0x134accu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_134ad0:
    // 0x134ad0: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x134ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_134ad4:
    // 0x134ad4: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x134ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_134ad8:
    // 0x134ad8: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x134ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_134adc:
    // 0x134adc: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x134adcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_134ae0:
    // 0x134ae0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x134ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_134ae4:
    // 0x134ae4: 0xa0661ce2  sb          $a2, 0x1CE2($v1)
    ctx->pc = 0x134ae4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 6));
label_134ae8:
    // 0x134ae8: 0x240600fb  addiu       $a2, $zero, 0xFB
    ctx->pc = 0x134ae8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 251));
label_134aec:
    // 0x134aec: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x134aecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_134af0:
    // 0x134af0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x134af0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_134af4:
    // 0x134af4: 0x643823  subu        $a3, $v1, $a0
    ctx->pc = 0x134af4u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_134af8:
    // 0x134af8: 0x72880  sll         $a1, $a3, 2
    ctx->pc = 0x134af8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_134afc:
    // 0x134afc: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x134afcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_134b00:
    // 0x134b00: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x134b00u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_134b04:
    // 0x134b04: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x134b04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_134b08:
    // 0x134b08: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x134b08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_134b0c:
    // 0x134b0c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x134b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_134b10:
    // 0x134b10: 0xa0661ce0  sb          $a2, 0x1CE0($v1)
    ctx->pc = 0x134b10u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 6));
label_134b14:
    // 0x134b14: 0x100002c9  b           . + 4 + (0x2C9 << 2)
label_134b18:
    if (ctx->pc == 0x134B18u) {
        ctx->pc = 0x134B1Cu;
        goto label_134b1c;
    }
    ctx->pc = 0x134B14u;
    {
        const bool branch_taken_0x134b14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x134b14) {
            ctx->pc = 0x13563Cu;
            goto label_13563c;
        }
    }
    ctx->pc = 0x134B1Cu;
label_134b1c:
    // 0x134b1c: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x134b1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_134b20:
    // 0x134b20: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x134b20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_134b24:
    // 0x134b24: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x134b24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_134b28:
    // 0x134b28: 0x652023  subu        $a0, $v1, $a1
    ctx->pc = 0x134b28u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_134b2c:
    // 0x134b2c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x134b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_134b30:
    // 0x134b30: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x134b30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_134b34:
    // 0x134b34: 0x33a00  sll         $a3, $v1, 8
    ctx->pc = 0x134b34u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_134b38:
    // 0x134b38: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x134b38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_134b3c:
    // 0x134b3c: 0x24830080  addiu       $v1, $a0, 0x80
    ctx->pc = 0x134b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
label_134b40:
    // 0x134b40: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x134b40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_134b44:
    // 0x134b44: 0xa0661ce2  sb          $a2, 0x1CE2($v1)
    ctx->pc = 0x134b44u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 6));
label_134b48:
    // 0x134b48: 0x240600f7  addiu       $a2, $zero, 0xF7
    ctx->pc = 0x134b48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 247));
label_134b4c:
    // 0x134b4c: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x134b4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_134b50:
    // 0x134b50: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x134b50u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_134b54:
    // 0x134b54: 0x851823  subu        $v1, $a0, $a1
    ctx->pc = 0x134b54u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_134b58:
    // 0x134b58: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x134b58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_134b5c:
    // 0x134b5c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x134b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_134b60:
    // 0x134b60: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x134b60u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_134b64:
    // 0x134b64: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x134b64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
label_134b68:
    // 0x134b68: 0x24a30080  addiu       $v1, $a1, 0x80
    ctx->pc = 0x134b68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
label_134b6c:
    // 0x134b6c: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x134b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_134b70:
    // 0x134b70: 0xa0a61ce0  sb          $a2, 0x1CE0($a1)
    ctx->pc = 0x134b70u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 7392), (uint8_t)GPR_U32(ctx, 6));
label_134b74:
    // 0x134b74: 0x100002b1  b           . + 4 + (0x2B1 << 2)
label_134b78:
    if (ctx->pc == 0x134B78u) {
        ctx->pc = 0x134B7Cu;
        goto label_134b7c;
    }
    ctx->pc = 0x134B74u;
    {
        const bool branch_taken_0x134b74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x134b74) {
            ctx->pc = 0x13563Cu;
            goto label_13563c;
        }
    }
    ctx->pc = 0x134B7Cu;
label_134b7c:
    // 0x134b7c: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x134b7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_134b80:
    // 0x134b80: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x134b80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_134b84:
    // 0x134b84: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x134b84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_134b88:
    // 0x134b88: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x134b88u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_134b8c:
    // 0x134b8c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x134b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_134b90:
    // 0x134b90: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x134b90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_134b94:
    // 0x134b94: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x134b94u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
label_134b98:
    // 0x134b98: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x134b98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_134b9c:
    // 0x134b9c: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x134b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_134ba0:
    // 0x134ba0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x134ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_134ba4:
    // 0x134ba4: 0xa0661ce2  sb          $a2, 0x1CE2($v1)
    ctx->pc = 0x134ba4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 6));
label_134ba8:
    // 0x134ba8: 0x240800f9  addiu       $t0, $zero, 0xF9
    ctx->pc = 0x134ba8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 249));
label_134bac:
    // 0x134bac: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x134bacu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_134bb0:
    // 0x134bb0: 0x720c0  sll         $a0, $a3, 3
    ctx->pc = 0x134bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_134bb4:
    // 0x134bb4: 0x871823  subu        $v1, $a0, $a3
    ctx->pc = 0x134bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
label_134bb8:
    // 0x134bb8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x134bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_134bbc:
    // 0x134bbc: 0x673021  addu        $a2, $v1, $a3
    ctx->pc = 0x134bbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_134bc0:
    // 0x134bc0: 0x62a00  sll         $a1, $a2, 8
    ctx->pc = 0x134bc0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
label_134bc4:
    // 0x134bc4: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x134bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_134bc8:
    // 0x134bc8: 0x24830080  addiu       $v1, $a0, 0x80
    ctx->pc = 0x134bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
label_134bcc:
    // 0x134bcc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x134bccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_134bd0:
    // 0x134bd0: 0xa0681ce0  sb          $t0, 0x1CE0($v1)
    ctx->pc = 0x134bd0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 8));
label_134bd4:
    // 0x134bd4: 0x10000299  b           . + 4 + (0x299 << 2)
label_134bd8:
    if (ctx->pc == 0x134BD8u) {
        ctx->pc = 0x134BDCu;
        goto label_134bdc;
    }
    ctx->pc = 0x134BD4u;
    {
        const bool branch_taken_0x134bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x134bd4) {
            ctx->pc = 0x13563Cu;
            goto label_13563c;
        }
    }
    ctx->pc = 0x134BDCu;
label_134bdc:
    // 0x134bdc: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x134bdcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_134be0:
    // 0x134be0: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x134be0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_134be4:
    // 0x134be4: 0x720c0  sll         $a0, $a3, 3
    ctx->pc = 0x134be4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_134be8:
    // 0x134be8: 0x871823  subu        $v1, $a0, $a3
    ctx->pc = 0x134be8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
label_134bec:
    // 0x134bec: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x134becu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_134bf0:
    // 0x134bf0: 0x673021  addu        $a2, $v1, $a3
    ctx->pc = 0x134bf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_134bf4:
    // 0x134bf4: 0x62a00  sll         $a1, $a2, 8
    ctx->pc = 0x134bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
label_134bf8:
    // 0x134bf8: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x134bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_134bfc:
    // 0x134bfc: 0x24830080  addiu       $v1, $a0, 0x80
    ctx->pc = 0x134bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
label_134c00:
    // 0x134c00: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x134c00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_134c04:
    // 0x134c04: 0xa0681ce2  sb          $t0, 0x1CE2($v1)
    ctx->pc = 0x134c04u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 8));
label_134c08:
    // 0x134c08: 0x240800fa  addiu       $t0, $zero, 0xFA
    ctx->pc = 0x134c08u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
label_134c0c:
    // 0x134c0c: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x134c0cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_134c10:
    // 0x134c10: 0x720c0  sll         $a0, $a3, 3
    ctx->pc = 0x134c10u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_134c14:
    // 0x134c14: 0x871823  subu        $v1, $a0, $a3
    ctx->pc = 0x134c14u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
label_134c18:
    // 0x134c18: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x134c18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_134c1c:
    // 0x134c1c: 0x673021  addu        $a2, $v1, $a3
    ctx->pc = 0x134c1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_134c20:
    // 0x134c20: 0x62a00  sll         $a1, $a2, 8
    ctx->pc = 0x134c20u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
label_134c24:
    // 0x134c24: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x134c24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_134c28:
    // 0x134c28: 0x24830080  addiu       $v1, $a0, 0x80
    ctx->pc = 0x134c28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
label_134c2c:
    // 0x134c2c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x134c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_134c30:
    // 0x134c30: 0xa0681ce0  sb          $t0, 0x1CE0($v1)
    ctx->pc = 0x134c30u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 8));
label_134c34:
    // 0x134c34: 0x10000281  b           . + 4 + (0x281 << 2)
label_134c38:
    if (ctx->pc == 0x134C38u) {
        ctx->pc = 0x134C3Cu;
        goto label_134c3c;
    }
    ctx->pc = 0x134C34u;
    {
        const bool branch_taken_0x134c34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x134c34) {
            ctx->pc = 0x13563Cu;
            goto label_13563c;
        }
    }
    ctx->pc = 0x134C3Cu;
label_134c3c:
    // 0x134c3c: 0x8f8387ec  lw          $v1, -0x7814($gp)
    ctx->pc = 0x134c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936556)));
label_134c40:
    // 0x134c40: 0x4600019  bltz        $v1, . + 4 + (0x19 << 2)
label_134c44:
    if (ctx->pc == 0x134C44u) {
        ctx->pc = 0x134C48u;
        goto label_134c48;
    }
    ctx->pc = 0x134C40u;
    {
        const bool branch_taken_0x134c40 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x134c40) {
            ctx->pc = 0x134CA8u;
            goto label_134ca8;
        }
    }
    ctx->pc = 0x134C48u;
label_134c48:
    // 0x134c48: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x134c48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_134c4c:
    // 0x134c4c: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x134c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_134c50:
    // 0x134c50: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x134c50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_134c54:
    // 0x134c54: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x134c54u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_134c58:
    // 0x134c58: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x134c58u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_134c5c:
    // 0x134c5c: 0xc42821  addu        $a1, $a2, $a0
    ctx->pc = 0x134c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_134c60:
    // 0x134c60: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x134c60u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
label_134c64:
    // 0x134c64: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x134c64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_134c68:
    // 0x134c68: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x134c68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_134c6c:
    // 0x134c6c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x134c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_134c70:
    // 0x134c70: 0xa0671ce2  sb          $a3, 0x1CE2($v1)
    ctx->pc = 0x134c70u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 7));
label_134c74:
    // 0x134c74: 0x8f8787ec  lw          $a3, -0x7814($gp)
    ctx->pc = 0x134c74u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936556)));
label_134c78:
    // 0x134c78: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x134c78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_134c7c:
    // 0x134c7c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x134c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_134c80:
    // 0x134c80: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x134c80u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_134c84:
    // 0x134c84: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x134c84u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_134c88:
    // 0x134c88: 0xc42821  addu        $a1, $a2, $a0
    ctx->pc = 0x134c88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_134c8c:
    // 0x134c8c: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x134c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
label_134c90:
    // 0x134c90: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x134c90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_134c94:
    // 0x134c94: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x134c94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_134c98:
    // 0x134c98: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x134c98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_134c9c:
    // 0x134c9c: 0xac671c84  sw          $a3, 0x1C84($v1)
    ctx->pc = 0x134c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 7300), GPR_U32(ctx, 7));
label_134ca0:
    // 0x134ca0: 0x10000266  b           . + 4 + (0x266 << 2)
label_134ca4:
    if (ctx->pc == 0x134CA4u) {
        ctx->pc = 0x134CA8u;
        goto label_134ca8;
    }
    ctx->pc = 0x134CA0u;
    {
        const bool branch_taken_0x134ca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x134ca0) {
            ctx->pc = 0x13563Cu;
            goto label_13563c;
        }
    }
    ctx->pc = 0x134CA8u;
label_134ca8:
    // 0x134ca8: 0x8f8387ec  lw          $v1, -0x7814($gp)
    ctx->pc = 0x134ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936556)));
label_134cac:
    // 0x134cac: 0x2861fff6  slti        $at, $v1, -0xA
    ctx->pc = 0x134cacu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967286) ? 1 : 0);
label_134cb0:
    // 0x134cb0: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
label_134cb4:
    if (ctx->pc == 0x134CB4u) {
        ctx->pc = 0x134CB8u;
        goto label_134cb8;
    }
    ctx->pc = 0x134CB0u;
    {
        const bool branch_taken_0x134cb0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x134cb0) {
            ctx->pc = 0x134D18u;
            goto label_134d18;
        }
    }
    ctx->pc = 0x134CB8u;
label_134cb8:
    // 0x134cb8: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x134cb8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_134cbc:
    // 0x134cbc: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x134cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_134cc0:
    // 0x134cc0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x134cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_134cc4:
    // 0x134cc4: 0x643023  subu        $a2, $v1, $a0
    ctx->pc = 0x134cc4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_134cc8:
    // 0x134cc8: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x134cc8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_134ccc:
    // 0x134ccc: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x134cccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_134cd0:
    // 0x134cd0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x134cd0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_134cd4:
    // 0x134cd4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x134cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_134cd8:
    // 0x134cd8: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x134cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_134cdc:
    // 0x134cdc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x134cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_134ce0:
    // 0x134ce0: 0xa0671ce2  sb          $a3, 0x1CE2($v1)
    ctx->pc = 0x134ce0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 7));
label_134ce4:
    // 0x134ce4: 0x240700fe  addiu       $a3, $zero, 0xFE
    ctx->pc = 0x134ce4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
label_134ce8:
    // 0x134ce8: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x134ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_134cec:
    // 0x134cec: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x134cecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_134cf0:
    // 0x134cf0: 0x643023  subu        $a2, $v1, $a0
    ctx->pc = 0x134cf0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_134cf4:
    // 0x134cf4: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x134cf4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_134cf8:
    // 0x134cf8: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x134cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_134cfc:
    // 0x134cfc: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x134cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_134d00:
    // 0x134d00: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x134d00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_134d04:
    // 0x134d04: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x134d04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_134d08:
    // 0x134d08: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x134d08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_134d0c:
    // 0x134d0c: 0xa0671ce0  sb          $a3, 0x1CE0($v1)
    ctx->pc = 0x134d0cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 7));
label_134d10:
    // 0x134d10: 0x1000024a  b           . + 4 + (0x24A << 2)
label_134d14:
    if (ctx->pc == 0x134D14u) {
        ctx->pc = 0x134D18u;
        goto label_134d18;
    }
    ctx->pc = 0x134D10u;
    {
        const bool branch_taken_0x134d10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x134d10) {
            ctx->pc = 0x13563Cu;
            goto label_13563c;
        }
    }
    ctx->pc = 0x134D18u;
label_134d18:
    // 0x134d18: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x134d18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_134d1c:
    // 0x134d1c: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x134d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_134d20:
    // 0x134d20: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x134d20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_134d24:
    // 0x134d24: 0x643023  subu        $a2, $v1, $a0
    ctx->pc = 0x134d24u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_134d28:
    // 0x134d28: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x134d28u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_134d2c:
    // 0x134d2c: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x134d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_134d30:
    // 0x134d30: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x134d30u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_134d34:
    // 0x134d34: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x134d34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_134d38:
    // 0x134d38: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x134d38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_134d3c:
    // 0x134d3c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x134d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_134d40:
    // 0x134d40: 0xa0671ce2  sb          $a3, 0x1CE2($v1)
    ctx->pc = 0x134d40u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 7));
label_134d44:
    // 0x134d44: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x134d44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_134d48:
    // 0x134d48: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x134d48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_134d4c:
    // 0x134d4c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x134d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_134d50:
    // 0x134d50: 0x643023  subu        $a2, $v1, $a0
    ctx->pc = 0x134d50u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_134d54:
    // 0x134d54: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x134d54u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_134d58:
    // 0x134d58: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x134d58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_134d5c:
    // 0x134d5c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x134d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_134d60:
    // 0x134d60: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x134d60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_134d64:
    // 0x134d64: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x134d64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_134d68:
    // 0x134d68: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x134d68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_134d6c:
    // 0x134d6c: 0xa0a71ce0  sb          $a3, 0x1CE0($a1)
    ctx->pc = 0x134d6cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 7392), (uint8_t)GPR_U32(ctx, 7));
label_134d70:
    // 0x134d70: 0x10000232  b           . + 4 + (0x232 << 2)
label_134d74:
    if (ctx->pc == 0x134D74u) {
        ctx->pc = 0x134D78u;
        goto label_134d78;
    }
    ctx->pc = 0x134D70u;
    {
        const bool branch_taken_0x134d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x134d70) {
            ctx->pc = 0x13563Cu;
            goto label_13563c;
        }
    }
    ctx->pc = 0x134D78u;
label_134d78:
    // 0x134d78: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x134d78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_134d7c:
    // 0x134d7c: 0xc04c5d4  jal         func_131750
label_134d80:
    if (ctx->pc == 0x134D80u) {
        ctx->pc = 0x134D84u;
        goto label_134d84;
    }
    ctx->pc = 0x134D7Cu;
    SET_GPR_U32(ctx, 31, 0x134D84u);
    ctx->pc = 0x131750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131750u, 0x134D7Cu, 0x134D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134D84u;
label_134d84:
    // 0x134d84: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x134d84u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_134d88:
    // 0x134d88: 0xaf8387ec  sw          $v1, -0x7814($gp)
    ctx->pc = 0x134d88u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936556), GPR_U32(ctx, 3));
label_134d8c:
    // 0x134d8c: 0x8f8387ec  lw          $v1, -0x7814($gp)
    ctx->pc = 0x134d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936556)));
label_134d90:
    // 0x134d90: 0x1460022a  bnez        $v1, . + 4 + (0x22A << 2)
label_134d94:
    if (ctx->pc == 0x134D94u) {
        ctx->pc = 0x134D98u;
        goto label_134d98;
    }
    ctx->pc = 0x134D90u;
    {
        const bool branch_taken_0x134d90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x134d90) {
            ctx->pc = 0x13563Cu;
            goto label_13563c;
        }
    }
    ctx->pc = 0x134D98u;
label_134d98:
    // 0x134d98: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x134d98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_134d9c:
    // 0x134d9c: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x134d9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_134da0:
    // 0x134da0: 0x620c0  sll         $a0, $a2, 3
    ctx->pc = 0x134da0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_134da4:
    // 0x134da4: 0x861823  subu        $v1, $a0, $a2
    ctx->pc = 0x134da4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_134da8:
    // 0x134da8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x134da8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_134dac:
    // 0x134dac: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x134dacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_134db0:
    // 0x134db0: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x134db0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_134db4:
    // 0x134db4: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x134db4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_134db8:
    // 0x134db8: 0x24830080  addiu       $v1, $a0, 0x80
    ctx->pc = 0x134db8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
label_134dbc:
    // 0x134dbc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x134dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_134dc0:
    // 0x134dc0: 0xa0671ce2  sb          $a3, 0x1CE2($v1)
    ctx->pc = 0x134dc0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 7));
label_134dc4:
    // 0x134dc4: 0x1000021d  b           . + 4 + (0x21D << 2)
label_134dc8:
    if (ctx->pc == 0x134DC8u) {
        ctx->pc = 0x134DCCu;
        goto label_134dcc;
    }
    ctx->pc = 0x134DC4u;
    {
        const bool branch_taken_0x134dc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x134dc4) {
            ctx->pc = 0x13563Cu;
            goto label_13563c;
        }
    }
    ctx->pc = 0x134DCCu;
label_134dcc:
    // 0x134dcc: 0x278487f0  addiu       $a0, $gp, -0x7810
    ctx->pc = 0x134dccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936560));
label_134dd0:
    // 0x134dd0: 0x278587ec  addiu       $a1, $gp, -0x7814
    ctx->pc = 0x134dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936556));
label_134dd4:
    // 0x134dd4: 0xc04c430  jal         func_1310C0
label_134dd8:
    if (ctx->pc == 0x134DD8u) {
        ctx->pc = 0x134DDCu;
        goto label_134ddc;
    }
    ctx->pc = 0x134DD4u;
    SET_GPR_U32(ctx, 31, 0x134DDCu);
    ctx->pc = 0x1310C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1310C0u, 0x134DD4u, 0x134DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134DDCu;
label_134ddc:
    // 0x134ddc: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x134ddcu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_134de0:
    // 0x134de0: 0x10e00216  beqz        $a3, . + 4 + (0x216 << 2)
label_134de4:
    if (ctx->pc == 0x134DE4u) {
        ctx->pc = 0x134DE8u;
        goto label_134de8;
    }
    ctx->pc = 0x134DE0u;
    {
        const bool branch_taken_0x134de0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x134de0) {
            ctx->pc = 0x13563Cu;
            goto label_13563c;
        }
    }
    ctx->pc = 0x134DE8u;
label_134de8:
    // 0x134de8: 0x8f8487ec  lw          $a0, -0x7814($gp)
    ctx->pc = 0x134de8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936556)));
label_134dec:
    // 0x134dec: 0x2403fffc  addiu       $v1, $zero, -0x4
    ctx->pc = 0x134decu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
label_134df0:
    // 0x134df0: 0x1083001e  beq         $a0, $v1, . + 4 + (0x1E << 2)
label_134df4:
    if (ctx->pc == 0x134DF4u) {
        ctx->pc = 0x134DF8u;
        goto label_134df8;
    }
    ctx->pc = 0x134DF0u;
    {
        const bool branch_taken_0x134df0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x134df0) {
            ctx->pc = 0x134E6Cu;
            goto label_134e6c;
        }
    }
    ctx->pc = 0x134DF8u;
label_134df8:
    // 0x134df8: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x134df8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_134dfc:
    // 0x134dfc: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
label_134e00:
    if (ctx->pc == 0x134E00u) {
        ctx->pc = 0x134E04u;
        goto label_134e04;
    }
    ctx->pc = 0x134DFCu;
    {
        const bool branch_taken_0x134dfc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x134dfc) {
            ctx->pc = 0x134E0Cu;
            goto label_134e0c;
        }
    }
    ctx->pc = 0x134E04u;
label_134e04:
    // 0x134e04: 0x10000031  b           . + 4 + (0x31 << 2)
label_134e08:
    if (ctx->pc == 0x134E08u) {
        ctx->pc = 0x134E0Cu;
        goto label_134e0c;
    }
    ctx->pc = 0x134E04u;
    {
        const bool branch_taken_0x134e04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x134e04) {
            ctx->pc = 0x134ECCu;
            goto label_134ecc;
        }
    }
    ctx->pc = 0x134E0Cu;
label_134e0c:
    // 0x134e0c: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x134e0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_134e10:
    // 0x134e10: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x134e10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_134e14:
    // 0x134e14: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x134e14u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_134e18:
    // 0x134e18: 0x851823  subu        $v1, $a0, $a1
    ctx->pc = 0x134e18u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_134e1c:
    // 0x134e1c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x134e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_134e20:
    // 0x134e20: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x134e20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_134e24:
    // 0x134e24: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x134e24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_134e28:
    // 0x134e28: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x134e28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_134e2c:
    // 0x134e2c: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x134e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_134e30:
    // 0x134e30: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x134e30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_134e34:
    // 0x134e34: 0xa0661ce2  sb          $a2, 0x1CE2($v1)
    ctx->pc = 0x134e34u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 6));
label_134e38:
    // 0x134e38: 0x240600fd  addiu       $a2, $zero, 0xFD
    ctx->pc = 0x134e38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
label_134e3c:
    // 0x134e3c: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x134e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_134e40:
    // 0x134e40: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x134e40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_134e44:
    // 0x134e44: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x134e44u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_134e48:
    // 0x134e48: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x134e48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_134e4c:
    // 0x134e4c: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x134e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_134e50:
    // 0x134e50: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x134e50u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
label_134e54:
    // 0x134e54: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x134e54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_134e58:
    // 0x134e58: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x134e58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_134e5c:
    // 0x134e5c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x134e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_134e60:
    // 0x134e60: 0xa0661ce0  sb          $a2, 0x1CE0($v1)
    ctx->pc = 0x134e60u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 6));
label_134e64:
    // 0x134e64: 0x100001f5  b           . + 4 + (0x1F5 << 2)
label_134e68:
    if (ctx->pc == 0x134E68u) {
        ctx->pc = 0x134E6Cu;
        goto label_134e6c;
    }
    ctx->pc = 0x134E64u;
    {
        const bool branch_taken_0x134e64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x134e64) {
            ctx->pc = 0x13563Cu;
            goto label_13563c;
        }
    }
    ctx->pc = 0x134E6Cu;
label_134e6c:
    // 0x134e6c: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x134e6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_134e70:
    // 0x134e70: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x134e70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_134e74:
    // 0x134e74: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x134e74u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_134e78:
    // 0x134e78: 0x851823  subu        $v1, $a0, $a1
    ctx->pc = 0x134e78u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_134e7c:
    // 0x134e7c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x134e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_134e80:
    // 0x134e80: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x134e80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_134e84:
    // 0x134e84: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x134e84u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_134e88:
    // 0x134e88: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x134e88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
label_134e8c:
    // 0x134e8c: 0x24a30080  addiu       $v1, $a1, 0x80
    ctx->pc = 0x134e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
label_134e90:
    // 0x134e90: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x134e90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_134e94:
    // 0x134e94: 0xa0661ce2  sb          $a2, 0x1CE2($v1)
    ctx->pc = 0x134e94u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 6));
label_134e98:
    // 0x134e98: 0x240500fc  addiu       $a1, $zero, 0xFC
    ctx->pc = 0x134e98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
label_134e9c:
    // 0x134e9c: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x134e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_134ea0:
    // 0x134ea0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x134ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_134ea4:
    // 0x134ea4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x134ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_134ea8:
    // 0x134ea8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x134ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_134eac:
    // 0x134eac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x134eacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_134eb0:
    // 0x134eb0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x134eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_134eb4:
    // 0x134eb4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x134eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_134eb8:
    // 0x134eb8: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x134eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_134ebc:
    // 0x134ebc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x134ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_134ec0:
    // 0x134ec0: 0xa0651ce0  sb          $a1, 0x1CE0($v1)
    ctx->pc = 0x134ec0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 5));
label_134ec4:
    // 0x134ec4: 0x100001dd  b           . + 4 + (0x1DD << 2)
label_134ec8:
    if (ctx->pc == 0x134EC8u) {
        ctx->pc = 0x134ECCu;
        goto label_134ecc;
    }
    ctx->pc = 0x134EC4u;
    {
        const bool branch_taken_0x134ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x134ec4) {
            ctx->pc = 0x13563Cu;
            goto label_13563c;
        }
    }
    ctx->pc = 0x134ECCu;
label_134ecc:
    // 0x134ecc: 0x8f8487ec  lw          $a0, -0x7814($gp)
    ctx->pc = 0x134eccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936556)));
label_134ed0:
    // 0x134ed0: 0x480000e  bltz        $a0, . + 4 + (0xE << 2)
label_134ed4:
    if (ctx->pc == 0x134ED4u) {
        ctx->pc = 0x134ED8u;
        goto label_134ed8;
    }
    ctx->pc = 0x134ED0u;
    {
        const bool branch_taken_0x134ed0 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x134ed0) {
            ctx->pc = 0x134F0Cu;
            goto label_134f0c;
        }
    }
    ctx->pc = 0x134ED8u;
label_134ed8:
    // 0x134ed8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x134ed8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_134edc:
    // 0x134edc: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x134edcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_134ee0:
    // 0x134ee0: 0x448c0  sll         $t1, $a0, 3
    ctx->pc = 0x134ee0u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_134ee4:
    // 0x134ee4: 0x1243023  subu        $a2, $t1, $a0
    ctx->pc = 0x134ee4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
label_134ee8:
    // 0x134ee8: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x134ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_134eec:
    // 0x134eec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x134eecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_134ef0:
    // 0x134ef0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x134ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_134ef4:
    // 0x134ef4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x134ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_134ef8:
    // 0x134ef8: 0x24680080  addiu       $t0, $v1, 0x80
    ctx->pc = 0x134ef8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_134efc:
    // 0x134efc: 0x1043021  addu        $a2, $t0, $a0
    ctx->pc = 0x134efcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
label_134f00:
    // 0x134f00: 0xa0c51ce2  sb          $a1, 0x1CE2($a2)
    ctx->pc = 0x134f00u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 7394), (uint8_t)GPR_U32(ctx, 5));
label_134f04:
    // 0x134f04: 0x100001cd  b           . + 4 + (0x1CD << 2)
label_134f08:
    if (ctx->pc == 0x134F08u) {
        ctx->pc = 0x134F0Cu;
        goto label_134f0c;
    }
    ctx->pc = 0x134F04u;
    {
        const bool branch_taken_0x134f04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x134f04) {
            ctx->pc = 0x13563Cu;
            goto label_13563c;
        }
    }
    ctx->pc = 0x134F0Cu;
label_134f0c:
    // 0x134f0c: 0x8f8387ec  lw          $v1, -0x7814($gp)
    ctx->pc = 0x134f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936556)));
label_134f10:
    // 0x134f10: 0x2861fff6  slti        $at, $v1, -0xA
    ctx->pc = 0x134f10u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967286) ? 1 : 0);
label_134f14:
    // 0x134f14: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
label_134f18:
    if (ctx->pc == 0x134F18u) {
        ctx->pc = 0x134F1Cu;
        goto label_134f1c;
    }
    ctx->pc = 0x134F14u;
    {
        const bool branch_taken_0x134f14 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x134f14) {
            ctx->pc = 0x134F7Cu;
            goto label_134f7c;
        }
    }
    ctx->pc = 0x134F1Cu;
label_134f1c:
    // 0x134f1c: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x134f1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_134f20:
    // 0x134f20: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x134f20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_134f24:
    // 0x134f24: 0x428c0  sll         $a1, $a0, 3
    ctx->pc = 0x134f24u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_134f28:
    // 0x134f28: 0xa43023  subu        $a2, $a1, $a0
    ctx->pc = 0x134f28u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_134f2c:
    // 0x134f2c: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x134f2cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_134f30:
    // 0x134f30: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x134f30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_134f34:
    // 0x134f34: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x134f34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_134f38:
    // 0x134f38: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x134f38u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
label_134f3c:
    // 0x134f3c: 0x24c40080  addiu       $a0, $a2, 0x80
    ctx->pc = 0x134f3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 128));
label_134f40:
    // 0x134f40: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x134f40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_134f44:
    // 0x134f44: 0xa0671ce2  sb          $a3, 0x1CE2($v1)
    ctx->pc = 0x134f44u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 7));
label_134f48:
    // 0x134f48: 0x240700fe  addiu       $a3, $zero, 0xFE
    ctx->pc = 0x134f48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
label_134f4c:
    // 0x134f4c: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x134f4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_134f50:
    // 0x134f50: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x134f50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_134f54:
    // 0x134f54: 0x652023  subu        $a0, $v1, $a1
    ctx->pc = 0x134f54u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_134f58:
    // 0x134f58: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x134f58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_134f5c:
    // 0x134f5c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x134f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_134f60:
    // 0x134f60: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x134f60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_134f64:
    // 0x134f64: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x134f64u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
label_134f68:
    // 0x134f68: 0x24c40080  addiu       $a0, $a2, 0x80
    ctx->pc = 0x134f68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 128));
label_134f6c:
    // 0x134f6c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x134f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_134f70:
    // 0x134f70: 0xa0671ce0  sb          $a3, 0x1CE0($v1)
    ctx->pc = 0x134f70u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 7));
label_134f74:
    // 0x134f74: 0x100001b1  b           . + 4 + (0x1B1 << 2)
label_134f78:
    if (ctx->pc == 0x134F78u) {
        ctx->pc = 0x134F7Cu;
        goto label_134f7c;
    }
    ctx->pc = 0x134F74u;
    {
        const bool branch_taken_0x134f74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x134f74) {
            ctx->pc = 0x13563Cu;
            goto label_13563c;
        }
    }
    ctx->pc = 0x134F7Cu;
label_134f7c:
    // 0x134f7c: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x134f7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_134f80:
    // 0x134f80: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x134f80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_134f84:
    // 0x134f84: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x134f84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_134f88:
    // 0x134f88: 0x652023  subu        $a0, $v1, $a1
    ctx->pc = 0x134f88u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_134f8c:
    // 0x134f8c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x134f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_134f90:
    // 0x134f90: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x134f90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_134f94:
    // 0x134f94: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x134f94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_134f98:
    // 0x134f98: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x134f98u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
label_134f9c:
    // 0x134f9c: 0x24c40080  addiu       $a0, $a2, 0x80
    ctx->pc = 0x134f9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 128));
label_134fa0:
    // 0x134fa0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x134fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_134fa4:
    // 0x134fa4: 0xa0671ce2  sb          $a3, 0x1CE2($v1)
    ctx->pc = 0x134fa4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 7));
label_134fa8:
    // 0x134fa8: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x134fa8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_134fac:
    // 0x134fac: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x134facu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_134fb0:
    // 0x134fb0: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x134fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_134fb4:
    // 0x134fb4: 0x652023  subu        $a0, $v1, $a1
    ctx->pc = 0x134fb4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_134fb8:
    // 0x134fb8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x134fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_134fbc:
    // 0x134fbc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x134fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_134fc0:
    // 0x134fc0: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x134fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_134fc4:
    // 0x134fc4: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x134fc4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
label_134fc8:
    // 0x134fc8: 0x24c50080  addiu       $a1, $a2, 0x80
    ctx->pc = 0x134fc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 128));
label_134fcc:
    // 0x134fcc: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x134fccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_134fd0:
    // 0x134fd0: 0xa0671ce0  sb          $a3, 0x1CE0($v1)
    ctx->pc = 0x134fd0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 7));
label_134fd4:
    // 0x134fd4: 0x10000199  b           . + 4 + (0x199 << 2)
label_134fd8:
    if (ctx->pc == 0x134FD8u) {
        ctx->pc = 0x134FDCu;
        goto label_134fdc;
    }
    ctx->pc = 0x134FD4u;
    {
        const bool branch_taken_0x134fd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x134fd4) {
            ctx->pc = 0x13563Cu;
            goto label_13563c;
        }
    }
    ctx->pc = 0x134FDCu;
label_134fdc:
    // 0x134fdc: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x134fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_134fe0:
    // 0x134fe0: 0xc04c59c  jal         func_131670
label_134fe4:
    if (ctx->pc == 0x134FE4u) {
        ctx->pc = 0x134FE8u;
        goto label_134fe8;
    }
    ctx->pc = 0x134FE0u;
    SET_GPR_U32(ctx, 31, 0x134FE8u);
    ctx->pc = 0x131670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131670u, 0x134FE0u, 0x134FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134FE8u;
label_134fe8:
    // 0x134fe8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x134fe8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_134fec:
    // 0x134fec: 0xaf8387ec  sw          $v1, -0x7814($gp)
    ctx->pc = 0x134fecu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936556), GPR_U32(ctx, 3));
label_134ff0:
    // 0x134ff0: 0x8f8387ec  lw          $v1, -0x7814($gp)
    ctx->pc = 0x134ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936556)));
label_134ff4:
    // 0x134ff4: 0x14600191  bnez        $v1, . + 4 + (0x191 << 2)
label_134ff8:
    if (ctx->pc == 0x134FF8u) {
        ctx->pc = 0x134FFCu;
        goto label_134ffc;
    }
    ctx->pc = 0x134FF4u;
    {
        const bool branch_taken_0x134ff4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x134ff4) {
            ctx->pc = 0x13563Cu;
            goto label_13563c;
        }
    }
    ctx->pc = 0x134FFCu;
label_134ffc:
    // 0x134ffc: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x134ffcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_135000:
    // 0x135000: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x135000u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_135004:
    // 0x135004: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x135004u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_135008:
    // 0x135008: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x135008u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_13500c:
    // 0x13500c: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x13500cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_135010:
    // 0x135010: 0xc42821  addu        $a1, $a2, $a0
    ctx->pc = 0x135010u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_135014:
    // 0x135014: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x135014u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
label_135018:
    // 0x135018: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x135018u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_13501c:
    // 0x13501c: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x13501cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_135020:
    // 0x135020: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x135020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135024:
    // 0x135024: 0xa0671ce2  sb          $a3, 0x1CE2($v1)
    ctx->pc = 0x135024u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 7));
label_135028:
    // 0x135028: 0x10000184  b           . + 4 + (0x184 << 2)
label_13502c:
    if (ctx->pc == 0x13502Cu) {
        ctx->pc = 0x135030u;
        goto label_135030;
    }
    ctx->pc = 0x135028u;
    {
        const bool branch_taken_0x135028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x135028) {
            ctx->pc = 0x13563Cu;
            goto label_13563c;
        }
    }
    ctx->pc = 0x135030u;
label_135030:
    // 0x135030: 0x278487f0  addiu       $a0, $gp, -0x7810
    ctx->pc = 0x135030u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936560));
label_135034:
    // 0x135034: 0x278587ec  addiu       $a1, $gp, -0x7814
    ctx->pc = 0x135034u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936556));
label_135038:
    // 0x135038: 0xc04c430  jal         func_1310C0
label_13503c:
    if (ctx->pc == 0x13503Cu) {
        ctx->pc = 0x135040u;
        goto label_135040;
    }
    ctx->pc = 0x135038u;
    SET_GPR_U32(ctx, 31, 0x135040u);
    ctx->pc = 0x1310C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1310C0u, 0x135038u, 0x135040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135040u;
label_135040:
    // 0x135040: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x135040u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_135044:
    // 0x135044: 0x1060017d  beqz        $v1, . + 4 + (0x17D << 2)
label_135048:
    if (ctx->pc == 0x135048u) {
        ctx->pc = 0x13504Cu;
        goto label_13504c;
    }
    ctx->pc = 0x135044u;
    {
        const bool branch_taken_0x135044 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x135044) {
            ctx->pc = 0x13563Cu;
            goto label_13563c;
        }
    }
    ctx->pc = 0x13504Cu;
label_13504c:
    // 0x13504c: 0x8f8587ec  lw          $a1, -0x7814($gp)
    ctx->pc = 0x13504cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936556)));
label_135050:
    // 0x135050: 0x2406fff8  addiu       $a2, $zero, -0x8
    ctx->pc = 0x135050u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
label_135054:
    // 0x135054: 0x10a6006f  beq         $a1, $a2, . + 4 + (0x6F << 2)
label_135058:
    if (ctx->pc == 0x135058u) {
        ctx->pc = 0x13505Cu;
        goto label_13505c;
    }
    ctx->pc = 0x135054u;
    {
        const bool branch_taken_0x135054 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        if (branch_taken_0x135054) {
            ctx->pc = 0x135214u;
            goto label_135214;
        }
    }
    ctx->pc = 0x13505Cu;
label_13505c:
    // 0x13505c: 0x2404fffb  addiu       $a0, $zero, -0x5
    ctx->pc = 0x13505cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
label_135060:
    // 0x135060: 0x10a40054  beq         $a1, $a0, . + 4 + (0x54 << 2)
label_135064:
    if (ctx->pc == 0x135064u) {
        ctx->pc = 0x135068u;
        goto label_135068;
    }
    ctx->pc = 0x135060u;
    {
        const bool branch_taken_0x135060 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x135060) {
            ctx->pc = 0x1351B4u;
            goto label_1351b4;
        }
    }
    ctx->pc = 0x135068u;
label_135068:
    // 0x135068: 0x2403fffc  addiu       $v1, $zero, -0x4
    ctx->pc = 0x135068u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
label_13506c:
    // 0x13506c: 0x10a30039  beq         $a1, $v1, . + 4 + (0x39 << 2)
label_135070:
    if (ctx->pc == 0x135070u) {
        ctx->pc = 0x135074u;
        goto label_135074;
    }
    ctx->pc = 0x13506Cu;
    {
        const bool branch_taken_0x13506c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x13506c) {
            ctx->pc = 0x135154u;
            goto label_135154;
        }
    }
    ctx->pc = 0x135074u;
label_135074:
    // 0x135074: 0x2403fffd  addiu       $v1, $zero, -0x3
    ctx->pc = 0x135074u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
label_135078:
    // 0x135078: 0x10a3001e  beq         $a1, $v1, . + 4 + (0x1E << 2)
label_13507c:
    if (ctx->pc == 0x13507Cu) {
        ctx->pc = 0x135080u;
        goto label_135080;
    }
    ctx->pc = 0x135078u;
    {
        const bool branch_taken_0x135078 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x135078) {
            ctx->pc = 0x1350F4u;
            goto label_1350f4;
        }
    }
    ctx->pc = 0x135080u;
label_135080:
    // 0x135080: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x135080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_135084:
    // 0x135084: 0x10a30003  beq         $a1, $v1, . + 4 + (0x3 << 2)
label_135088:
    if (ctx->pc == 0x135088u) {
        ctx->pc = 0x13508Cu;
        goto label_13508c;
    }
    ctx->pc = 0x135084u;
    {
        const bool branch_taken_0x135084 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x135084) {
            ctx->pc = 0x135094u;
            goto label_135094;
        }
    }
    ctx->pc = 0x13508Cu;
label_13508c:
    // 0x13508c: 0x10000079  b           . + 4 + (0x79 << 2)
label_135090:
    if (ctx->pc == 0x135090u) {
        ctx->pc = 0x135094u;
        goto label_135094;
    }
    ctx->pc = 0x13508Cu;
    {
        const bool branch_taken_0x13508c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13508c) {
            ctx->pc = 0x135274u;
            goto label_135274;
        }
    }
    ctx->pc = 0x135094u;
label_135094:
    // 0x135094: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x135094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_135098:
    // 0x135098: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x135098u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_13509c:
    // 0x13509c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x13509cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1350a0:
    // 0x1350a0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1350a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1350a4:
    // 0x1350a4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1350a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1350a8:
    // 0x1350a8: 0x644021  addu        $t0, $v1, $a0
    ctx->pc = 0x1350a8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1350ac:
    // 0x1350ac: 0x83a00  sll         $a3, $t0, 8
    ctx->pc = 0x1350acu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 8));
label_1350b0:
    // 0x1350b0: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x1350b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_1350b4:
    // 0x1350b4: 0x24830080  addiu       $v1, $a0, 0x80
    ctx->pc = 0x1350b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
label_1350b8:
    // 0x1350b8: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x1350b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_1350bc:
    // 0x1350bc: 0xa0651ce2  sb          $a1, 0x1CE2($v1)
    ctx->pc = 0x1350bcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 5));
label_1350c0:
    // 0x1350c0: 0x240600fd  addiu       $a2, $zero, 0xFD
    ctx->pc = 0x1350c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
label_1350c4:
    // 0x1350c4: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x1350c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1350c8:
    // 0x1350c8: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x1350c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_1350cc:
    // 0x1350cc: 0x851823  subu        $v1, $a0, $a1
    ctx->pc = 0x1350ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_1350d0:
    // 0x1350d0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1350d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1350d4:
    // 0x1350d4: 0x654021  addu        $t0, $v1, $a1
    ctx->pc = 0x1350d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1350d8:
    // 0x1350d8: 0x83a00  sll         $a3, $t0, 8
    ctx->pc = 0x1350d8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 8));
label_1350dc:
    // 0x1350dc: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x1350dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_1350e0:
    // 0x1350e0: 0x24830080  addiu       $v1, $a0, 0x80
    ctx->pc = 0x1350e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
label_1350e4:
    // 0x1350e4: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x1350e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_1350e8:
    // 0x1350e8: 0xa0661ce0  sb          $a2, 0x1CE0($v1)
    ctx->pc = 0x1350e8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 6));
label_1350ec:
    // 0x1350ec: 0x10000153  b           . + 4 + (0x153 << 2)
label_1350f0:
    if (ctx->pc == 0x1350F0u) {
        ctx->pc = 0x1350F4u;
        goto label_1350f4;
    }
    ctx->pc = 0x1350ECu;
    {
        const bool branch_taken_0x1350ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1350ec) {
            ctx->pc = 0x13563Cu;
            goto label_13563c;
        }
    }
    ctx->pc = 0x1350F4u;
label_1350f4:
    // 0x1350f4: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x1350f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1350f8:
    // 0x1350f8: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x1350f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1350fc:
    // 0x1350fc: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x1350fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_135100:
    // 0x135100: 0x851823  subu        $v1, $a0, $a1
    ctx->pc = 0x135100u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_135104:
    // 0x135104: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x135104u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_135108:
    // 0x135108: 0x654021  addu        $t0, $v1, $a1
    ctx->pc = 0x135108u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_13510c:
    // 0x13510c: 0x83a00  sll         $a3, $t0, 8
    ctx->pc = 0x13510cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 8));
label_135110:
    // 0x135110: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x135110u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_135114:
    // 0x135114: 0x24830080  addiu       $v1, $a0, 0x80
    ctx->pc = 0x135114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
label_135118:
    // 0x135118: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x135118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_13511c:
    // 0x13511c: 0xa0661ce2  sb          $a2, 0x1CE2($v1)
    ctx->pc = 0x13511cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 6));
label_135120:
    // 0x135120: 0x240600fb  addiu       $a2, $zero, 0xFB
    ctx->pc = 0x135120u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 251));
label_135124:
    // 0x135124: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x135124u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_135128:
    // 0x135128: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x135128u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_13512c:
    // 0x13512c: 0x851823  subu        $v1, $a0, $a1
    ctx->pc = 0x13512cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_135130:
    // 0x135130: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x135130u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_135134:
    // 0x135134: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x135134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_135138:
    // 0x135138: 0x33a00  sll         $a3, $v1, 8
    ctx->pc = 0x135138u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_13513c:
    // 0x13513c: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x13513cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_135140:
    // 0x135140: 0x24830080  addiu       $v1, $a0, 0x80
    ctx->pc = 0x135140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
label_135144:
    // 0x135144: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x135144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_135148:
    // 0x135148: 0xa0661ce0  sb          $a2, 0x1CE0($v1)
    ctx->pc = 0x135148u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 6));
label_13514c:
    // 0x13514c: 0x1000013b  b           . + 4 + (0x13B << 2)
label_135150:
    if (ctx->pc == 0x135150u) {
        ctx->pc = 0x135154u;
        goto label_135154;
    }
    ctx->pc = 0x13514Cu;
    {
        const bool branch_taken_0x13514c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13514c) {
            ctx->pc = 0x13563Cu;
            goto label_13563c;
        }
    }
    ctx->pc = 0x135154u;
label_135154:
    // 0x135154: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x135154u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_135158:
    // 0x135158: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x135158u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_13515c:
    // 0x13515c: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x13515cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_135160:
    // 0x135160: 0x851823  subu        $v1, $a0, $a1
    ctx->pc = 0x135160u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_135164:
    // 0x135164: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x135164u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_135168:
    // 0x135168: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x135168u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_13516c:
    // 0x13516c: 0x33a00  sll         $a3, $v1, 8
    ctx->pc = 0x13516cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_135170:
    // 0x135170: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x135170u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_135174:
    // 0x135174: 0x24830080  addiu       $v1, $a0, 0x80
    ctx->pc = 0x135174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
label_135178:
    // 0x135178: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x135178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_13517c:
    // 0x13517c: 0xa0661ce2  sb          $a2, 0x1CE2($v1)
    ctx->pc = 0x13517cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 6));
label_135180:
    // 0x135180: 0x240600fc  addiu       $a2, $zero, 0xFC
    ctx->pc = 0x135180u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
label_135184:
    // 0x135184: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x135184u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_135188:
    // 0x135188: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x135188u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_13518c:
    // 0x13518c: 0x851823  subu        $v1, $a0, $a1
    ctx->pc = 0x13518cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_135190:
    // 0x135190: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x135190u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_135194:
    // 0x135194: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x135194u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_135198:
    // 0x135198: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x135198u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_13519c:
    // 0x13519c: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x13519cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
label_1351a0:
    // 0x1351a0: 0x24e40080  addiu       $a0, $a3, 0x80
    ctx->pc = 0x1351a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 128));
label_1351a4:
    // 0x1351a4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1351a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_1351a8:
    // 0x1351a8: 0xa0661ce0  sb          $a2, 0x1CE0($v1)
    ctx->pc = 0x1351a8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 6));
label_1351ac:
    // 0x1351ac: 0x10000123  b           . + 4 + (0x123 << 2)
label_1351b0:
    if (ctx->pc == 0x1351B0u) {
        ctx->pc = 0x1351B4u;
        goto label_1351b4;
    }
    ctx->pc = 0x1351ACu;
    {
        const bool branch_taken_0x1351ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1351ac) {
            ctx->pc = 0x13563Cu;
            goto label_13563c;
        }
    }
    ctx->pc = 0x1351B4u;
label_1351b4:
    // 0x1351b4: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x1351b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1351b8:
    // 0x1351b8: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x1351b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1351bc:
    // 0x1351bc: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x1351bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_1351c0:
    // 0x1351c0: 0x652023  subu        $a0, $v1, $a1
    ctx->pc = 0x1351c0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1351c4:
    // 0x1351c4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1351c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_1351c8:
    // 0x1351c8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1351c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1351cc:
    // 0x1351cc: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x1351ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_1351d0:
    // 0x1351d0: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1351d0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
label_1351d4:
    // 0x1351d4: 0x24e40080  addiu       $a0, $a3, 0x80
    ctx->pc = 0x1351d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 128));
label_1351d8:
    // 0x1351d8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1351d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_1351dc:
    // 0x1351dc: 0xa0661ce2  sb          $a2, 0x1CE2($v1)
    ctx->pc = 0x1351dcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 6));
label_1351e0:
    // 0x1351e0: 0x240600f9  addiu       $a2, $zero, 0xF9
    ctx->pc = 0x1351e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 249));
label_1351e4:
    // 0x1351e4: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x1351e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1351e8:
    // 0x1351e8: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x1351e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_1351ec:
    // 0x1351ec: 0x652023  subu        $a0, $v1, $a1
    ctx->pc = 0x1351ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1351f0:
    // 0x1351f0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1351f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_1351f4:
    // 0x1351f4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1351f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1351f8:
    // 0x1351f8: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x1351f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_1351fc:
    // 0x1351fc: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1351fcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
label_135200:
    // 0x135200: 0x24e40080  addiu       $a0, $a3, 0x80
    ctx->pc = 0x135200u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 128));
label_135204:
    // 0x135204: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x135204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_135208:
    // 0x135208: 0xa0661ce0  sb          $a2, 0x1CE0($v1)
    ctx->pc = 0x135208u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 6));
label_13520c:
    // 0x13520c: 0x1000010b  b           . + 4 + (0x10B << 2)
label_135210:
    if (ctx->pc == 0x135210u) {
        ctx->pc = 0x135214u;
        goto label_135214;
    }
    ctx->pc = 0x13520Cu;
    {
        const bool branch_taken_0x13520c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13520c) {
            ctx->pc = 0x13563Cu;
            goto label_13563c;
        }
    }
    ctx->pc = 0x135214u;
label_135214:
    // 0x135214: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x135214u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_135218:
    // 0x135218: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x135218u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_13521c:
    // 0x13521c: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x13521cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_135220:
    // 0x135220: 0x652023  subu        $a0, $v1, $a1
    ctx->pc = 0x135220u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_135224:
    // 0x135224: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x135224u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_135228:
    // 0x135228: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x135228u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_13522c:
    // 0x13522c: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x13522cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_135230:
    // 0x135230: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x135230u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
label_135234:
    // 0x135234: 0x24e40080  addiu       $a0, $a3, 0x80
    ctx->pc = 0x135234u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 128));
label_135238:
    // 0x135238: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x135238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_13523c:
    // 0x13523c: 0xa0661ce2  sb          $a2, 0x1CE2($v1)
    ctx->pc = 0x13523cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 6));
label_135240:
    // 0x135240: 0x240600f8  addiu       $a2, $zero, 0xF8
    ctx->pc = 0x135240u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 248));
label_135244:
    // 0x135244: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x135244u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_135248:
    // 0x135248: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x135248u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_13524c:
    // 0x13524c: 0x652023  subu        $a0, $v1, $a1
    ctx->pc = 0x13524cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_135250:
    // 0x135250: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x135250u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_135254:
    // 0x135254: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x135254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_135258:
    // 0x135258: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x135258u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_13525c:
    // 0x13525c: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x13525cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_135260:
    // 0x135260: 0x24830080  addiu       $v1, $a0, 0x80
    ctx->pc = 0x135260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
label_135264:
    // 0x135264: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x135264u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_135268:
    // 0x135268: 0xa0661ce0  sb          $a2, 0x1CE0($v1)
    ctx->pc = 0x135268u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 6));
label_13526c:
    // 0x13526c: 0x100000f3  b           . + 4 + (0xF3 << 2)
label_135270:
    if (ctx->pc == 0x135270u) {
        ctx->pc = 0x135274u;
        goto label_135274;
    }
    ctx->pc = 0x13526Cu;
    {
        const bool branch_taken_0x13526c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13526c) {
            ctx->pc = 0x13563Cu;
            goto label_13563c;
        }
    }
    ctx->pc = 0x135274u;
label_135274:
    // 0x135274: 0x8f8787ec  lw          $a3, -0x7814($gp)
    ctx->pc = 0x135274u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936556)));
label_135278:
    // 0x135278: 0x4e0000e  bltz        $a3, . + 4 + (0xE << 2)
label_13527c:
    if (ctx->pc == 0x13527Cu) {
        ctx->pc = 0x135280u;
        goto label_135280;
    }
    ctx->pc = 0x135278u;
    {
        const bool branch_taken_0x135278 = (GPR_S64(ctx, 7) < 0);
        if (branch_taken_0x135278) {
            ctx->pc = 0x1352B4u;
            goto label_1352b4;
        }
    }
    ctx->pc = 0x135280u;
label_135280:
    // 0x135280: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x135280u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_135284:
    // 0x135284: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x135284u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_135288:
    // 0x135288: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x135288u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_13528c:
    // 0x13528c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x13528cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135290:
    // 0x135290: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x135290u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_135294:
    // 0x135294: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x135294u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135298:
    // 0x135298: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x135298u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
label_13529c:
    // 0x13529c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x13529cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_1352a0:
    // 0x1352a0: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1352a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_1352a4:
    // 0x1352a4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1352a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1352a8:
    // 0x1352a8: 0xa0861ce2  sb          $a2, 0x1CE2($a0)
    ctx->pc = 0x1352a8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 7394), (uint8_t)GPR_U32(ctx, 6));
label_1352ac:
    // 0x1352ac: 0x100000e3  b           . + 4 + (0xE3 << 2)
label_1352b0:
    if (ctx->pc == 0x1352B0u) {
        ctx->pc = 0x1352B4u;
        goto label_1352b4;
    }
    ctx->pc = 0x1352ACu;
    {
        const bool branch_taken_0x1352ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1352ac) {
            ctx->pc = 0x13563Cu;
            goto label_13563c;
        }
    }
    ctx->pc = 0x1352B4u;
label_1352b4:
    // 0x1352b4: 0x8f8587ec  lw          $a1, -0x7814($gp)
    ctx->pc = 0x1352b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936556)));
label_1352b8:
    // 0x1352b8: 0x28a1fff6  slti        $at, $a1, -0xA
    ctx->pc = 0x1352b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4294967286) ? 1 : 0);
label_1352bc:
    // 0x1352bc: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
label_1352c0:
    if (ctx->pc == 0x1352C0u) {
        ctx->pc = 0x1352C4u;
        goto label_1352c4;
    }
    ctx->pc = 0x1352BCu;
    {
        const bool branch_taken_0x1352bc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1352bc) {
            ctx->pc = 0x135324u;
            goto label_135324;
        }
    }
    ctx->pc = 0x1352C4u;
label_1352c4:
    // 0x1352c4: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x1352c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1352c8:
    // 0x1352c8: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1352c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1352cc:
    // 0x1352cc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1352ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1352d0:
    // 0x1352d0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1352d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1352d4:
    // 0x1352d4: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x1352d4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1352d8:
    // 0x1352d8: 0xc42821  addu        $a1, $a2, $a0
    ctx->pc = 0x1352d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_1352dc:
    // 0x1352dc: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x1352dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
label_1352e0:
    // 0x1352e0: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1352e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_1352e4:
    // 0x1352e4: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1352e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_1352e8:
    // 0x1352e8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1352e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1352ec:
    // 0x1352ec: 0xa0671ce2  sb          $a3, 0x1CE2($v1)
    ctx->pc = 0x1352ecu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 7));
label_1352f0:
    // 0x1352f0: 0x240600fe  addiu       $a2, $zero, 0xFE
    ctx->pc = 0x1352f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
label_1352f4:
    // 0x1352f4: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1352f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1352f8:
    // 0x1352f8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1352f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1352fc:
    // 0x1352fc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1352fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135300:
    // 0x135300: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x135300u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_135304:
    // 0x135304: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x135304u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135308:
    // 0x135308: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x135308u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
label_13530c:
    // 0x13530c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x13530cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_135310:
    // 0x135310: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x135310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_135314:
    // 0x135314: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x135314u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135318:
    // 0x135318: 0xa0661ce0  sb          $a2, 0x1CE0($v1)
    ctx->pc = 0x135318u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 6));
label_13531c:
    // 0x13531c: 0x100000c7  b           . + 4 + (0xC7 << 2)
label_135320:
    if (ctx->pc == 0x135320u) {
        ctx->pc = 0x135324u;
        goto label_135324;
    }
    ctx->pc = 0x13531Cu;
    {
        const bool branch_taken_0x13531c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13531c) {
            ctx->pc = 0x13563Cu;
            goto label_13563c;
        }
    }
    ctx->pc = 0x135324u;
label_135324:
    // 0x135324: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x135324u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_135328:
    // 0x135328: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x135328u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_13532c:
    // 0x13532c: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x13532cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_135330:
    // 0x135330: 0x851823  subu        $v1, $a0, $a1
    ctx->pc = 0x135330u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_135334:
    // 0x135334: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x135334u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_135338:
    // 0x135338: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x135338u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_13533c:
    // 0x13533c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13533cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_135340:
    // 0x135340: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x135340u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
label_135344:
    // 0x135344: 0x24a30080  addiu       $v1, $a1, 0x80
    ctx->pc = 0x135344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
label_135348:
    // 0x135348: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x135348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_13534c:
    // 0x13534c: 0xa0661ce2  sb          $a2, 0x1CE2($v1)
    ctx->pc = 0x13534cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 6));
label_135350:
    // 0x135350: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x135350u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_135354:
    // 0x135354: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x135354u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_135358:
    // 0x135358: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x135358u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_13535c:
    // 0x13535c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x13535cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135360:
    // 0x135360: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x135360u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_135364:
    // 0x135364: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x135364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135368:
    // 0x135368: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x135368u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_13536c:
    // 0x13536c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x13536cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_135370:
    // 0x135370: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x135370u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_135374:
    // 0x135374: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x135374u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135378:
    // 0x135378: 0xa0651ce0  sb          $a1, 0x1CE0($v1)
    ctx->pc = 0x135378u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 5));
label_13537c:
    // 0x13537c: 0x100000af  b           . + 4 + (0xAF << 2)
label_135380:
    if (ctx->pc == 0x135380u) {
        ctx->pc = 0x135384u;
        goto label_135384;
    }
    ctx->pc = 0x13537Cu;
    {
        const bool branch_taken_0x13537c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13537c) {
            ctx->pc = 0x13563Cu;
            goto label_13563c;
        }
    }
    ctx->pc = 0x135384u;
label_135384:
    // 0x135384: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x135384u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_135388:
    // 0x135388: 0xc04c540  jal         func_131500
label_13538c:
    if (ctx->pc == 0x13538Cu) {
        ctx->pc = 0x135390u;
        goto label_135390;
    }
    ctx->pc = 0x135388u;
    SET_GPR_U32(ctx, 31, 0x135390u);
    ctx->pc = 0x131500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131500u, 0x135388u, 0x135390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135390u;
label_135390:
    // 0x135390: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x135390u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_135394:
    // 0x135394: 0xaf8587ec  sw          $a1, -0x7814($gp)
    ctx->pc = 0x135394u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936556), GPR_U32(ctx, 5));
label_135398:
    // 0x135398: 0x8f8487ec  lw          $a0, -0x7814($gp)
    ctx->pc = 0x135398u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936556)));
label_13539c:
    // 0x13539c: 0x148000a7  bnez        $a0, . + 4 + (0xA7 << 2)
label_1353a0:
    if (ctx->pc == 0x1353A0u) {
        ctx->pc = 0x1353A4u;
        goto label_1353a4;
    }
    ctx->pc = 0x13539Cu;
    {
        const bool branch_taken_0x13539c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x13539c) {
            ctx->pc = 0x13563Cu;
            goto label_13563c;
        }
    }
    ctx->pc = 0x1353A4u;
label_1353a4:
    // 0x1353a4: 0x24090007  addiu       $t1, $zero, 0x7
    ctx->pc = 0x1353a4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_1353a8:
    // 0x1353a8: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x1353a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1353ac:
    // 0x1353ac: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x1353acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_1353b0:
    // 0x1353b0: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x1353b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_1353b4:
    // 0x1353b4: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1353b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1353b8:
    // 0x1353b8: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x1353b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_1353bc:
    // 0x1353bc: 0x34200  sll         $t0, $v1, 8
    ctx->pc = 0x1353bcu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_1353c0:
    // 0x1353c0: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x1353c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
label_1353c4:
    // 0x1353c4: 0x24c30080  addiu       $v1, $a2, 0x80
    ctx->pc = 0x1353c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 128));
label_1353c8:
    // 0x1353c8: 0x683821  addu        $a3, $v1, $t0
    ctx->pc = 0x1353c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
label_1353cc:
    // 0x1353cc: 0xa0e91ce2  sb          $t1, 0x1CE2($a3)
    ctx->pc = 0x1353ccu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 7394), (uint8_t)GPR_U32(ctx, 9));
label_1353d0:
    // 0x1353d0: 0x1000009a  b           . + 4 + (0x9A << 2)
label_1353d4:
    if (ctx->pc == 0x1353D4u) {
        ctx->pc = 0x1353D8u;
        goto label_1353d8;
    }
    ctx->pc = 0x1353D0u;
    {
        const bool branch_taken_0x1353d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1353d0) {
            ctx->pc = 0x13563Cu;
            goto label_13563c;
        }
    }
    ctx->pc = 0x1353D8u;
label_1353d8:
    // 0x1353d8: 0x278487f0  addiu       $a0, $gp, -0x7810
    ctx->pc = 0x1353d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936560));
label_1353dc:
    // 0x1353dc: 0x278587ec  addiu       $a1, $gp, -0x7814
    ctx->pc = 0x1353dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936556));
label_1353e0:
    // 0x1353e0: 0xc04c430  jal         func_1310C0
label_1353e4:
    if (ctx->pc == 0x1353E4u) {
        ctx->pc = 0x1353E8u;
        goto label_1353e8;
    }
    ctx->pc = 0x1353E0u;
    SET_GPR_U32(ctx, 31, 0x1353E8u);
    ctx->pc = 0x1310C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1310C0u, 0x1353E0u, 0x1353E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1353E8u;
label_1353e8:
    // 0x1353e8: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1353e8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1353ec:
    // 0x1353ec: 0x10c00093  beqz        $a2, . + 4 + (0x93 << 2)
label_1353f0:
    if (ctx->pc == 0x1353F0u) {
        ctx->pc = 0x1353F4u;
        goto label_1353f4;
    }
    ctx->pc = 0x1353ECu;
    {
        const bool branch_taken_0x1353ec = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1353ec) {
            ctx->pc = 0x13563Cu;
            goto label_13563c;
        }
    }
    ctx->pc = 0x1353F4u;
label_1353f4:
    // 0x1353f4: 0x8f8587ec  lw          $a1, -0x7814($gp)
    ctx->pc = 0x1353f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936556)));
label_1353f8:
    // 0x1353f8: 0x2403fffc  addiu       $v1, $zero, -0x4
    ctx->pc = 0x1353f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
label_1353fc:
    // 0x1353fc: 0x10a30038  beq         $a1, $v1, . + 4 + (0x38 << 2)
label_135400:
    if (ctx->pc == 0x135400u) {
        ctx->pc = 0x135404u;
        goto label_135404;
    }
    ctx->pc = 0x1353FCu;
    {
        const bool branch_taken_0x1353fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1353fc) {
            ctx->pc = 0x1354E0u;
            goto label_1354e0;
        }
    }
    ctx->pc = 0x135404u;
label_135404:
    // 0x135404: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x135404u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_135408:
    // 0x135408: 0x10a3001d  beq         $a1, $v1, . + 4 + (0x1D << 2)
label_13540c:
    if (ctx->pc == 0x13540Cu) {
        ctx->pc = 0x135410u;
        goto label_135410;
    }
    ctx->pc = 0x135408u;
    {
        const bool branch_taken_0x135408 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x135408) {
            ctx->pc = 0x135480u;
            goto label_135480;
        }
    }
    ctx->pc = 0x135410u;
label_135410:
    // 0x135410: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_135414:
    if (ctx->pc == 0x135414u) {
        ctx->pc = 0x135418u;
        goto label_135418;
    }
    ctx->pc = 0x135410u;
    {
        const bool branch_taken_0x135410 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x135410) {
            ctx->pc = 0x135420u;
            goto label_135420;
        }
    }
    ctx->pc = 0x135418u;
label_135418:
    // 0x135418: 0x10000049  b           . + 4 + (0x49 << 2)
label_13541c:
    if (ctx->pc == 0x13541Cu) {
        ctx->pc = 0x135420u;
        goto label_135420;
    }
    ctx->pc = 0x135418u;
    {
        const bool branch_taken_0x135418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x135418) {
            ctx->pc = 0x135540u;
            goto label_135540;
        }
    }
    ctx->pc = 0x135420u;
label_135420:
    // 0x135420: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x135420u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_135424:
    // 0x135424: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x135424u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_135428:
    // 0x135428: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x135428u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_13542c:
    // 0x13542c: 0x643823  subu        $a3, $v1, $a0
    ctx->pc = 0x13542cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135430:
    // 0x135430: 0x72880  sll         $a1, $a3, 2
    ctx->pc = 0x135430u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_135434:
    // 0x135434: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x135434u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_135438:
    // 0x135438: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x135438u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_13543c:
    // 0x13543c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x13543cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_135440:
    // 0x135440: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x135440u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_135444:
    // 0x135444: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x135444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135448:
    // 0x135448: 0xa0661ce2  sb          $a2, 0x1CE2($v1)
    ctx->pc = 0x135448u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 6));
label_13544c:
    // 0x13544c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x13544cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_135450:
    // 0x135450: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x135450u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_135454:
    // 0x135454: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x135454u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_135458:
    // 0x135458: 0x643823  subu        $a3, $v1, $a0
    ctx->pc = 0x135458u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_13545c:
    // 0x13545c: 0x72880  sll         $a1, $a3, 2
    ctx->pc = 0x13545cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_135460:
    // 0x135460: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x135460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_135464:
    // 0x135464: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x135464u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_135468:
    // 0x135468: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x135468u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_13546c:
    // 0x13546c: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x13546cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_135470:
    // 0x135470: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x135470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135474:
    // 0x135474: 0xa0661ce0  sb          $a2, 0x1CE0($v1)
    ctx->pc = 0x135474u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 6));
label_135478:
    // 0x135478: 0x10000070  b           . + 4 + (0x70 << 2)
label_13547c:
    if (ctx->pc == 0x13547Cu) {
        ctx->pc = 0x135480u;
        goto label_135480;
    }
    ctx->pc = 0x135478u;
    {
        const bool branch_taken_0x135478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x135478) {
            ctx->pc = 0x13563Cu;
            goto label_13563c;
        }
    }
    ctx->pc = 0x135480u;
label_135480:
    // 0x135480: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x135480u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_135484:
    // 0x135484: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x135484u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_135488:
    // 0x135488: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x135488u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_13548c:
    // 0x13548c: 0x643823  subu        $a3, $v1, $a0
    ctx->pc = 0x13548cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135490:
    // 0x135490: 0x72880  sll         $a1, $a3, 2
    ctx->pc = 0x135490u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_135494:
    // 0x135494: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x135494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_135498:
    // 0x135498: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x135498u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_13549c:
    // 0x13549c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x13549cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_1354a0:
    // 0x1354a0: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1354a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_1354a4:
    // 0x1354a4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1354a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1354a8:
    // 0x1354a8: 0xa0661ce2  sb          $a2, 0x1CE2($v1)
    ctx->pc = 0x1354a8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 6));
label_1354ac:
    // 0x1354ac: 0x240600fd  addiu       $a2, $zero, 0xFD
    ctx->pc = 0x1354acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
label_1354b0:
    // 0x1354b0: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x1354b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1354b4:
    // 0x1354b4: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x1354b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_1354b8:
    // 0x1354b8: 0x652023  subu        $a0, $v1, $a1
    ctx->pc = 0x1354b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1354bc:
    // 0x1354bc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1354bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_1354c0:
    // 0x1354c0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1354c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1354c4:
    // 0x1354c4: 0x33a00  sll         $a3, $v1, 8
    ctx->pc = 0x1354c4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_1354c8:
    // 0x1354c8: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x1354c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_1354cc:
    // 0x1354cc: 0x24830080  addiu       $v1, $a0, 0x80
    ctx->pc = 0x1354ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
label_1354d0:
    // 0x1354d0: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x1354d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_1354d4:
    // 0x1354d4: 0xa0661ce0  sb          $a2, 0x1CE0($v1)
    ctx->pc = 0x1354d4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 6));
label_1354d8:
    // 0x1354d8: 0x10000058  b           . + 4 + (0x58 << 2)
label_1354dc:
    if (ctx->pc == 0x1354DCu) {
        ctx->pc = 0x1354E0u;
        goto label_1354e0;
    }
    ctx->pc = 0x1354D8u;
    {
        const bool branch_taken_0x1354d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1354d8) {
            ctx->pc = 0x13563Cu;
            goto label_13563c;
        }
    }
    ctx->pc = 0x1354E0u;
label_1354e0:
    // 0x1354e0: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x1354e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1354e4:
    // 0x1354e4: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x1354e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1354e8:
    // 0x1354e8: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x1354e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_1354ec:
    // 0x1354ec: 0x851823  subu        $v1, $a0, $a1
    ctx->pc = 0x1354ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_1354f0:
    // 0x1354f0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1354f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1354f4:
    // 0x1354f4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1354f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1354f8:
    // 0x1354f8: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1354f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_1354fc:
    // 0x1354fc: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x1354fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
label_135500:
    // 0x135500: 0x24a30080  addiu       $v1, $a1, 0x80
    ctx->pc = 0x135500u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
label_135504:
    // 0x135504: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x135504u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135508:
    // 0x135508: 0xa0a61ce2  sb          $a2, 0x1CE2($a1)
    ctx->pc = 0x135508u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 7394), (uint8_t)GPR_U32(ctx, 6));
label_13550c:
    // 0x13550c: 0x240600fc  addiu       $a2, $zero, 0xFC
    ctx->pc = 0x13550cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
label_135510:
    // 0x135510: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x135510u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_135514:
    // 0x135514: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x135514u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_135518:
    // 0x135518: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x135518u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_13551c:
    // 0x13551c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x13551cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_135520:
    // 0x135520: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x135520u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135524:
    // 0x135524: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x135524u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
label_135528:
    // 0x135528: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x135528u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_13552c:
    // 0x13552c: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x13552cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_135530:
    // 0x135530: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x135530u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135534:
    // 0x135534: 0xa0661ce0  sb          $a2, 0x1CE0($v1)
    ctx->pc = 0x135534u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 6));
label_135538:
    // 0x135538: 0x10000040  b           . + 4 + (0x40 << 2)
label_13553c:
    if (ctx->pc == 0x13553Cu) {
        ctx->pc = 0x135540u;
        goto label_135540;
    }
    ctx->pc = 0x135538u;
    {
        const bool branch_taken_0x135538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x135538) {
            ctx->pc = 0x13563Cu;
            goto label_13563c;
        }
    }
    ctx->pc = 0x135540u;
label_135540:
    // 0x135540: 0x8f8887ec  lw          $t0, -0x7814($gp)
    ctx->pc = 0x135540u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936556)));
label_135544:
    // 0x135544: 0x2901fff6  slti        $at, $t0, -0xA
    ctx->pc = 0x135544u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)4294967286) ? 1 : 0);
label_135548:
    // 0x135548: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
label_13554c:
    if (ctx->pc == 0x13554Cu) {
        ctx->pc = 0x135550u;
        goto label_135550;
    }
    ctx->pc = 0x135548u;
    {
        const bool branch_taken_0x135548 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x135548) {
            ctx->pc = 0x1355B0u;
            goto label_1355b0;
        }
    }
    ctx->pc = 0x135550u;
label_135550:
    // 0x135550: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x135550u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_135554:
    // 0x135554: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x135554u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_135558:
    // 0x135558: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x135558u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_13555c:
    // 0x13555c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x13555cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135560:
    // 0x135560: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x135560u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_135564:
    // 0x135564: 0xc42821  addu        $a1, $a2, $a0
    ctx->pc = 0x135564u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_135568:
    // 0x135568: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x135568u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
label_13556c:
    // 0x13556c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x13556cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_135570:
    // 0x135570: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x135570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_135574:
    // 0x135574: 0x644021  addu        $t0, $v1, $a0
    ctx->pc = 0x135574u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135578:
    // 0x135578: 0xa1071ce2  sb          $a3, 0x1CE2($t0)
    ctx->pc = 0x135578u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 7394), (uint8_t)GPR_U32(ctx, 7));
label_13557c:
    // 0x13557c: 0x240700fe  addiu       $a3, $zero, 0xFE
    ctx->pc = 0x13557cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
label_135580:
    // 0x135580: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x135580u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_135584:
    // 0x135584: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x135584u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_135588:
    // 0x135588: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x135588u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_13558c:
    // 0x13558c: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x13558cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_135590:
    // 0x135590: 0xc42821  addu        $a1, $a2, $a0
    ctx->pc = 0x135590u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_135594:
    // 0x135594: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x135594u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
label_135598:
    // 0x135598: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x135598u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_13559c:
    // 0x13559c: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x13559cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_1355a0:
    // 0x1355a0: 0x644021  addu        $t0, $v1, $a0
    ctx->pc = 0x1355a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1355a4:
    // 0x1355a4: 0xa1071ce0  sb          $a3, 0x1CE0($t0)
    ctx->pc = 0x1355a4u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 7392), (uint8_t)GPR_U32(ctx, 7));
label_1355a8:
    // 0x1355a8: 0x10000024  b           . + 4 + (0x24 << 2)
label_1355ac:
    if (ctx->pc == 0x1355ACu) {
        ctx->pc = 0x1355B0u;
        goto label_1355b0;
    }
    ctx->pc = 0x1355A8u;
    {
        const bool branch_taken_0x1355a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1355a8) {
            ctx->pc = 0x13563Cu;
            goto label_13563c;
        }
    }
    ctx->pc = 0x1355B0u;
label_1355b0:
    // 0x1355b0: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x1355b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1355b4:
    // 0x1355b4: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1355b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1355b8:
    // 0x1355b8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1355b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1355bc:
    // 0x1355bc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1355bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1355c0:
    // 0x1355c0: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x1355c0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1355c4:
    // 0x1355c4: 0xc42821  addu        $a1, $a2, $a0
    ctx->pc = 0x1355c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_1355c8:
    // 0x1355c8: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x1355c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
label_1355cc:
    // 0x1355cc: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1355ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_1355d0:
    // 0x1355d0: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1355d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_1355d4:
    // 0x1355d4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1355d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1355d8:
    // 0x1355d8: 0xa0671ce2  sb          $a3, 0x1CE2($v1)
    ctx->pc = 0x1355d8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 7));
label_1355dc:
    // 0x1355dc: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x1355dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1355e0:
    // 0x1355e0: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1355e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1355e4:
    // 0x1355e4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1355e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1355e8:
    // 0x1355e8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1355e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1355ec:
    // 0x1355ec: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x1355ecu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1355f0:
    // 0x1355f0: 0xc42821  addu        $a1, $a2, $a0
    ctx->pc = 0x1355f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_1355f4:
    // 0x1355f4: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x1355f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
label_1355f8:
    // 0x1355f8: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1355f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_1355fc:
    // 0x1355fc: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1355fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_135600:
    // 0x135600: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x135600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135604:
    // 0x135604: 0xa0671ce0  sb          $a3, 0x1CE0($v1)
    ctx->pc = 0x135604u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 7));
label_135608:
    // 0x135608: 0x1000000c  b           . + 4 + (0xC << 2)
label_13560c:
    if (ctx->pc == 0x13560Cu) {
        ctx->pc = 0x135610u;
        goto label_135610;
    }
    ctx->pc = 0x135608u;
    {
        const bool branch_taken_0x135608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x135608) {
            ctx->pc = 0x13563Cu;
            goto label_13563c;
        }
    }
    ctx->pc = 0x135610u;
label_135610:
    // 0x135610: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x135610u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_135614:
    // 0x135614: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x135614u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_135618:
    // 0x135618: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x135618u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_13561c:
    // 0x13561c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x13561cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135620:
    // 0x135620: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x135620u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_135624:
    // 0x135624: 0xc42821  addu        $a1, $a2, $a0
    ctx->pc = 0x135624u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_135628:
    // 0x135628: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x135628u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
label_13562c:
    // 0x13562c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x13562cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_135630:
    // 0x135630: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x135630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_135634:
    // 0x135634: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x135634u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135638:
    // 0x135638: 0xa0671ce1  sb          $a3, 0x1CE1($v1)
    ctx->pc = 0x135638u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7393), (uint8_t)GPR_U32(ctx, 7));
label_13563c:
    // 0x13563c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x13563cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_135640:
    // 0x135640: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x135640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_135644:
    // 0x135644: 0x3e00008  jr          $ra
label_135648:
    if (ctx->pc == 0x135648u) {
        ctx->pc = 0x13564Cu;
        goto label_13564c;
    }
    ctx->pc = 0x135644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x135644u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13564Cu;
label_13564c:
    // 0x13564c: 0x0  nop
    ctx->pc = 0x13564cu;
    // NOP
    ctx->pc = 0x135650u;
}
