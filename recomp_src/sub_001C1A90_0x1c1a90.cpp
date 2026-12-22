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

// Function: sub_001C1A90
// Address: 0x1c1a90 - 0x1c1f10
void sub_001C1A90_0x1c1a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C1A90_0x1c1a90");
#endif

    switch (ctx->pc) {
        case 0x1c1a90u: goto label_1c1a90;
        case 0x1c1a94u: goto label_1c1a94;
        case 0x1c1a98u: goto label_1c1a98;
        case 0x1c1a9cu: goto label_1c1a9c;
        case 0x1c1aa0u: goto label_1c1aa0;
        case 0x1c1aa4u: goto label_1c1aa4;
        case 0x1c1aa8u: goto label_1c1aa8;
        case 0x1c1aacu: goto label_1c1aac;
        case 0x1c1ab0u: goto label_1c1ab0;
        case 0x1c1ab4u: goto label_1c1ab4;
        case 0x1c1ab8u: goto label_1c1ab8;
        case 0x1c1abcu: goto label_1c1abc;
        case 0x1c1ac0u: goto label_1c1ac0;
        case 0x1c1ac4u: goto label_1c1ac4;
        case 0x1c1ac8u: goto label_1c1ac8;
        case 0x1c1accu: goto label_1c1acc;
        case 0x1c1ad0u: goto label_1c1ad0;
        case 0x1c1ad4u: goto label_1c1ad4;
        case 0x1c1ad8u: goto label_1c1ad8;
        case 0x1c1adcu: goto label_1c1adc;
        case 0x1c1ae0u: goto label_1c1ae0;
        case 0x1c1ae4u: goto label_1c1ae4;
        case 0x1c1ae8u: goto label_1c1ae8;
        case 0x1c1aecu: goto label_1c1aec;
        case 0x1c1af0u: goto label_1c1af0;
        case 0x1c1af4u: goto label_1c1af4;
        case 0x1c1af8u: goto label_1c1af8;
        case 0x1c1afcu: goto label_1c1afc;
        case 0x1c1b00u: goto label_1c1b00;
        case 0x1c1b04u: goto label_1c1b04;
        case 0x1c1b08u: goto label_1c1b08;
        case 0x1c1b0cu: goto label_1c1b0c;
        case 0x1c1b10u: goto label_1c1b10;
        case 0x1c1b14u: goto label_1c1b14;
        case 0x1c1b18u: goto label_1c1b18;
        case 0x1c1b1cu: goto label_1c1b1c;
        case 0x1c1b20u: goto label_1c1b20;
        case 0x1c1b24u: goto label_1c1b24;
        case 0x1c1b28u: goto label_1c1b28;
        case 0x1c1b2cu: goto label_1c1b2c;
        case 0x1c1b30u: goto label_1c1b30;
        case 0x1c1b34u: goto label_1c1b34;
        case 0x1c1b38u: goto label_1c1b38;
        case 0x1c1b3cu: goto label_1c1b3c;
        case 0x1c1b40u: goto label_1c1b40;
        case 0x1c1b44u: goto label_1c1b44;
        case 0x1c1b48u: goto label_1c1b48;
        case 0x1c1b4cu: goto label_1c1b4c;
        case 0x1c1b50u: goto label_1c1b50;
        case 0x1c1b54u: goto label_1c1b54;
        case 0x1c1b58u: goto label_1c1b58;
        case 0x1c1b5cu: goto label_1c1b5c;
        case 0x1c1b60u: goto label_1c1b60;
        case 0x1c1b64u: goto label_1c1b64;
        case 0x1c1b68u: goto label_1c1b68;
        case 0x1c1b6cu: goto label_1c1b6c;
        case 0x1c1b70u: goto label_1c1b70;
        case 0x1c1b74u: goto label_1c1b74;
        case 0x1c1b78u: goto label_1c1b78;
        case 0x1c1b7cu: goto label_1c1b7c;
        case 0x1c1b80u: goto label_1c1b80;
        case 0x1c1b84u: goto label_1c1b84;
        case 0x1c1b88u: goto label_1c1b88;
        case 0x1c1b8cu: goto label_1c1b8c;
        case 0x1c1b90u: goto label_1c1b90;
        case 0x1c1b94u: goto label_1c1b94;
        case 0x1c1b98u: goto label_1c1b98;
        case 0x1c1b9cu: goto label_1c1b9c;
        case 0x1c1ba0u: goto label_1c1ba0;
        case 0x1c1ba4u: goto label_1c1ba4;
        case 0x1c1ba8u: goto label_1c1ba8;
        case 0x1c1bacu: goto label_1c1bac;
        case 0x1c1bb0u: goto label_1c1bb0;
        case 0x1c1bb4u: goto label_1c1bb4;
        case 0x1c1bb8u: goto label_1c1bb8;
        case 0x1c1bbcu: goto label_1c1bbc;
        case 0x1c1bc0u: goto label_1c1bc0;
        case 0x1c1bc4u: goto label_1c1bc4;
        case 0x1c1bc8u: goto label_1c1bc8;
        case 0x1c1bccu: goto label_1c1bcc;
        case 0x1c1bd0u: goto label_1c1bd0;
        case 0x1c1bd4u: goto label_1c1bd4;
        case 0x1c1bd8u: goto label_1c1bd8;
        case 0x1c1bdcu: goto label_1c1bdc;
        case 0x1c1be0u: goto label_1c1be0;
        case 0x1c1be4u: goto label_1c1be4;
        case 0x1c1be8u: goto label_1c1be8;
        case 0x1c1becu: goto label_1c1bec;
        case 0x1c1bf0u: goto label_1c1bf0;
        case 0x1c1bf4u: goto label_1c1bf4;
        case 0x1c1bf8u: goto label_1c1bf8;
        case 0x1c1bfcu: goto label_1c1bfc;
        case 0x1c1c00u: goto label_1c1c00;
        case 0x1c1c04u: goto label_1c1c04;
        case 0x1c1c08u: goto label_1c1c08;
        case 0x1c1c0cu: goto label_1c1c0c;
        case 0x1c1c10u: goto label_1c1c10;
        case 0x1c1c14u: goto label_1c1c14;
        case 0x1c1c18u: goto label_1c1c18;
        case 0x1c1c1cu: goto label_1c1c1c;
        case 0x1c1c20u: goto label_1c1c20;
        case 0x1c1c24u: goto label_1c1c24;
        case 0x1c1c28u: goto label_1c1c28;
        case 0x1c1c2cu: goto label_1c1c2c;
        case 0x1c1c30u: goto label_1c1c30;
        case 0x1c1c34u: goto label_1c1c34;
        case 0x1c1c38u: goto label_1c1c38;
        case 0x1c1c3cu: goto label_1c1c3c;
        case 0x1c1c40u: goto label_1c1c40;
        case 0x1c1c44u: goto label_1c1c44;
        case 0x1c1c48u: goto label_1c1c48;
        case 0x1c1c4cu: goto label_1c1c4c;
        case 0x1c1c50u: goto label_1c1c50;
        case 0x1c1c54u: goto label_1c1c54;
        case 0x1c1c58u: goto label_1c1c58;
        case 0x1c1c5cu: goto label_1c1c5c;
        case 0x1c1c60u: goto label_1c1c60;
        case 0x1c1c64u: goto label_1c1c64;
        case 0x1c1c68u: goto label_1c1c68;
        case 0x1c1c6cu: goto label_1c1c6c;
        case 0x1c1c70u: goto label_1c1c70;
        case 0x1c1c74u: goto label_1c1c74;
        case 0x1c1c78u: goto label_1c1c78;
        case 0x1c1c7cu: goto label_1c1c7c;
        case 0x1c1c80u: goto label_1c1c80;
        case 0x1c1c84u: goto label_1c1c84;
        case 0x1c1c88u: goto label_1c1c88;
        case 0x1c1c8cu: goto label_1c1c8c;
        case 0x1c1c90u: goto label_1c1c90;
        case 0x1c1c94u: goto label_1c1c94;
        case 0x1c1c98u: goto label_1c1c98;
        case 0x1c1c9cu: goto label_1c1c9c;
        case 0x1c1ca0u: goto label_1c1ca0;
        case 0x1c1ca4u: goto label_1c1ca4;
        case 0x1c1ca8u: goto label_1c1ca8;
        case 0x1c1cacu: goto label_1c1cac;
        case 0x1c1cb0u: goto label_1c1cb0;
        case 0x1c1cb4u: goto label_1c1cb4;
        case 0x1c1cb8u: goto label_1c1cb8;
        case 0x1c1cbcu: goto label_1c1cbc;
        case 0x1c1cc0u: goto label_1c1cc0;
        case 0x1c1cc4u: goto label_1c1cc4;
        case 0x1c1cc8u: goto label_1c1cc8;
        case 0x1c1cccu: goto label_1c1ccc;
        case 0x1c1cd0u: goto label_1c1cd0;
        case 0x1c1cd4u: goto label_1c1cd4;
        case 0x1c1cd8u: goto label_1c1cd8;
        case 0x1c1cdcu: goto label_1c1cdc;
        case 0x1c1ce0u: goto label_1c1ce0;
        case 0x1c1ce4u: goto label_1c1ce4;
        case 0x1c1ce8u: goto label_1c1ce8;
        case 0x1c1cecu: goto label_1c1cec;
        case 0x1c1cf0u: goto label_1c1cf0;
        case 0x1c1cf4u: goto label_1c1cf4;
        case 0x1c1cf8u: goto label_1c1cf8;
        case 0x1c1cfcu: goto label_1c1cfc;
        case 0x1c1d00u: goto label_1c1d00;
        case 0x1c1d04u: goto label_1c1d04;
        case 0x1c1d08u: goto label_1c1d08;
        case 0x1c1d0cu: goto label_1c1d0c;
        case 0x1c1d10u: goto label_1c1d10;
        case 0x1c1d14u: goto label_1c1d14;
        case 0x1c1d18u: goto label_1c1d18;
        case 0x1c1d1cu: goto label_1c1d1c;
        case 0x1c1d20u: goto label_1c1d20;
        case 0x1c1d24u: goto label_1c1d24;
        case 0x1c1d28u: goto label_1c1d28;
        case 0x1c1d2cu: goto label_1c1d2c;
        case 0x1c1d30u: goto label_1c1d30;
        case 0x1c1d34u: goto label_1c1d34;
        case 0x1c1d38u: goto label_1c1d38;
        case 0x1c1d3cu: goto label_1c1d3c;
        case 0x1c1d40u: goto label_1c1d40;
        case 0x1c1d44u: goto label_1c1d44;
        case 0x1c1d48u: goto label_1c1d48;
        case 0x1c1d4cu: goto label_1c1d4c;
        case 0x1c1d50u: goto label_1c1d50;
        case 0x1c1d54u: goto label_1c1d54;
        case 0x1c1d58u: goto label_1c1d58;
        case 0x1c1d5cu: goto label_1c1d5c;
        case 0x1c1d60u: goto label_1c1d60;
        case 0x1c1d64u: goto label_1c1d64;
        case 0x1c1d68u: goto label_1c1d68;
        case 0x1c1d6cu: goto label_1c1d6c;
        case 0x1c1d70u: goto label_1c1d70;
        case 0x1c1d74u: goto label_1c1d74;
        case 0x1c1d78u: goto label_1c1d78;
        case 0x1c1d7cu: goto label_1c1d7c;
        case 0x1c1d80u: goto label_1c1d80;
        case 0x1c1d84u: goto label_1c1d84;
        case 0x1c1d88u: goto label_1c1d88;
        case 0x1c1d8cu: goto label_1c1d8c;
        case 0x1c1d90u: goto label_1c1d90;
        case 0x1c1d94u: goto label_1c1d94;
        case 0x1c1d98u: goto label_1c1d98;
        case 0x1c1d9cu: goto label_1c1d9c;
        case 0x1c1da0u: goto label_1c1da0;
        case 0x1c1da4u: goto label_1c1da4;
        case 0x1c1da8u: goto label_1c1da8;
        case 0x1c1dacu: goto label_1c1dac;
        case 0x1c1db0u: goto label_1c1db0;
        case 0x1c1db4u: goto label_1c1db4;
        case 0x1c1db8u: goto label_1c1db8;
        case 0x1c1dbcu: goto label_1c1dbc;
        case 0x1c1dc0u: goto label_1c1dc0;
        case 0x1c1dc4u: goto label_1c1dc4;
        case 0x1c1dc8u: goto label_1c1dc8;
        case 0x1c1dccu: goto label_1c1dcc;
        case 0x1c1dd0u: goto label_1c1dd0;
        case 0x1c1dd4u: goto label_1c1dd4;
        case 0x1c1dd8u: goto label_1c1dd8;
        case 0x1c1ddcu: goto label_1c1ddc;
        case 0x1c1de0u: goto label_1c1de0;
        case 0x1c1de4u: goto label_1c1de4;
        case 0x1c1de8u: goto label_1c1de8;
        case 0x1c1decu: goto label_1c1dec;
        case 0x1c1df0u: goto label_1c1df0;
        case 0x1c1df4u: goto label_1c1df4;
        case 0x1c1df8u: goto label_1c1df8;
        case 0x1c1dfcu: goto label_1c1dfc;
        case 0x1c1e00u: goto label_1c1e00;
        case 0x1c1e04u: goto label_1c1e04;
        case 0x1c1e08u: goto label_1c1e08;
        case 0x1c1e0cu: goto label_1c1e0c;
        case 0x1c1e10u: goto label_1c1e10;
        case 0x1c1e14u: goto label_1c1e14;
        case 0x1c1e18u: goto label_1c1e18;
        case 0x1c1e1cu: goto label_1c1e1c;
        case 0x1c1e20u: goto label_1c1e20;
        case 0x1c1e24u: goto label_1c1e24;
        case 0x1c1e28u: goto label_1c1e28;
        case 0x1c1e2cu: goto label_1c1e2c;
        case 0x1c1e30u: goto label_1c1e30;
        case 0x1c1e34u: goto label_1c1e34;
        case 0x1c1e38u: goto label_1c1e38;
        case 0x1c1e3cu: goto label_1c1e3c;
        case 0x1c1e40u: goto label_1c1e40;
        case 0x1c1e44u: goto label_1c1e44;
        case 0x1c1e48u: goto label_1c1e48;
        case 0x1c1e4cu: goto label_1c1e4c;
        case 0x1c1e50u: goto label_1c1e50;
        case 0x1c1e54u: goto label_1c1e54;
        case 0x1c1e58u: goto label_1c1e58;
        case 0x1c1e5cu: goto label_1c1e5c;
        case 0x1c1e60u: goto label_1c1e60;
        case 0x1c1e64u: goto label_1c1e64;
        case 0x1c1e68u: goto label_1c1e68;
        case 0x1c1e6cu: goto label_1c1e6c;
        case 0x1c1e70u: goto label_1c1e70;
        case 0x1c1e74u: goto label_1c1e74;
        case 0x1c1e78u: goto label_1c1e78;
        case 0x1c1e7cu: goto label_1c1e7c;
        case 0x1c1e80u: goto label_1c1e80;
        case 0x1c1e84u: goto label_1c1e84;
        case 0x1c1e88u: goto label_1c1e88;
        case 0x1c1e8cu: goto label_1c1e8c;
        case 0x1c1e90u: goto label_1c1e90;
        case 0x1c1e94u: goto label_1c1e94;
        case 0x1c1e98u: goto label_1c1e98;
        case 0x1c1e9cu: goto label_1c1e9c;
        case 0x1c1ea0u: goto label_1c1ea0;
        case 0x1c1ea4u: goto label_1c1ea4;
        case 0x1c1ea8u: goto label_1c1ea8;
        case 0x1c1eacu: goto label_1c1eac;
        case 0x1c1eb0u: goto label_1c1eb0;
        case 0x1c1eb4u: goto label_1c1eb4;
        case 0x1c1eb8u: goto label_1c1eb8;
        case 0x1c1ebcu: goto label_1c1ebc;
        case 0x1c1ec0u: goto label_1c1ec0;
        case 0x1c1ec4u: goto label_1c1ec4;
        case 0x1c1ec8u: goto label_1c1ec8;
        case 0x1c1eccu: goto label_1c1ecc;
        case 0x1c1ed0u: goto label_1c1ed0;
        case 0x1c1ed4u: goto label_1c1ed4;
        case 0x1c1ed8u: goto label_1c1ed8;
        case 0x1c1edcu: goto label_1c1edc;
        case 0x1c1ee0u: goto label_1c1ee0;
        case 0x1c1ee4u: goto label_1c1ee4;
        case 0x1c1ee8u: goto label_1c1ee8;
        case 0x1c1eecu: goto label_1c1eec;
        case 0x1c1ef0u: goto label_1c1ef0;
        case 0x1c1ef4u: goto label_1c1ef4;
        case 0x1c1ef8u: goto label_1c1ef8;
        case 0x1c1efcu: goto label_1c1efc;
        case 0x1c1f00u: goto label_1c1f00;
        case 0x1c1f04u: goto label_1c1f04;
        case 0x1c1f08u: goto label_1c1f08;
        case 0x1c1f0cu: goto label_1c1f0c;
        default: break;
    }

    ctx->pc = 0x1c1a90u;

label_1c1a90:
    // 0x1c1a90: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1c1a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_1c1a94:
    // 0x1c1a94: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1c1a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_1c1a98:
    // 0x1c1a98: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c1a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_1c1a9c:
    // 0x1c1a9c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c1a9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1c1aa0:
    // 0x1c1aa0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c1aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1c1aa4:
    // 0x1c1aa4: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x1c1aa4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1c1aa8:
    // 0x1c1aa8: 0x3073ffff  andi        $s3, $v1, 0xFFFF
    ctx->pc = 0x1c1aa8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1c1aac:
    // 0x1c1aac: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c1aacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1c1ab0:
    // 0x1c1ab0: 0x90239ffb  lbu         $v1, -0x6005($at)
    ctx->pc = 0x1c1ab0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294942715)));
label_1c1ab4:
    // 0x1c1ab4: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1c1ab4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c1ab8:
    // 0x1c1ab8: 0x2ca10008  sltiu       $at, $a1, 0x8
    ctx->pc = 0x1c1ab8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_1c1abc:
    // 0x1c1abc: 0x1020005a  beqz        $at, . + 4 + (0x5A << 2)
label_1c1ac0:
    if (ctx->pc == 0x1C1AC0u) {
        ctx->pc = 0x1C1AC4u;
        goto label_1c1ac4;
    }
    ctx->pc = 0x1C1ABCu;
    {
        const bool branch_taken_0x1c1abc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c1abc) {
            ctx->pc = 0x1C1C28u;
            goto label_1c1c28;
        }
    }
    ctx->pc = 0x1C1AC4u;
label_1c1ac4:
    // 0x1c1ac4: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1c1ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_1c1ac8:
    // 0x1c1ac8: 0x24646200  addiu       $a0, $v1, 0x6200
    ctx->pc = 0x1c1ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 25088));
label_1c1acc:
    // 0x1c1acc: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1c1accu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_1c1ad0:
    // 0x1c1ad0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c1ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1c1ad4:
    // 0x1c1ad4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1c1ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1c1ad8:
    // 0x1c1ad8: 0x600008  jr          $v1
label_1c1adc:
    if (ctx->pc == 0x1C1ADCu) {
        ctx->pc = 0x1C1AE0u;
        goto label_1c1ae0;
    }
    ctx->pc = 0x1C1AD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C1AD8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1C1AE0u;
label_1c1ae0:
    // 0x1c1ae0: 0x24030033  addiu       $v1, $zero, 0x33
    ctx->pc = 0x1c1ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
label_1c1ae4:
    // 0x1c1ae4: 0x3073ffff  andi        $s3, $v1, 0xFFFF
    ctx->pc = 0x1c1ae4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1c1ae8:
    // 0x1c1ae8: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1c1ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1c1aec:
    // 0x1c1aec: 0xa3a3004c  sb          $v1, 0x4C($sp)
    ctx->pc = 0x1c1aecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 76), (uint8_t)GPR_U32(ctx, 3));
label_1c1af0:
    // 0x1c1af0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1c1af0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1c1af4:
    // 0x1c1af4: 0xa3a3004d  sb          $v1, 0x4D($sp)
    ctx->pc = 0x1c1af4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 77), (uint8_t)GPR_U32(ctx, 3));
label_1c1af8:
    // 0x1c1af8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1c1af8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1c1afc:
    // 0x1c1afc: 0xa3a3004e  sb          $v1, 0x4E($sp)
    ctx->pc = 0x1c1afcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 78), (uint8_t)GPR_U32(ctx, 3));
label_1c1b00:
    // 0x1c1b00: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1c1b00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1c1b04:
    // 0x1c1b04: 0xa3a3004f  sb          $v1, 0x4F($sp)
    ctx->pc = 0x1c1b04u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 79), (uint8_t)GPR_U32(ctx, 3));
label_1c1b08:
    // 0x1c1b08: 0x10000047  b           . + 4 + (0x47 << 2)
label_1c1b0c:
    if (ctx->pc == 0x1C1B0Cu) {
        ctx->pc = 0x1C1B10u;
        goto label_1c1b10;
    }
    ctx->pc = 0x1C1B08u;
    {
        const bool branch_taken_0x1c1b08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c1b08) {
            ctx->pc = 0x1C1C28u;
            goto label_1c1c28;
        }
    }
    ctx->pc = 0x1C1B10u;
label_1c1b10:
    // 0x1c1b10: 0x24030047  addiu       $v1, $zero, 0x47
    ctx->pc = 0x1c1b10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
label_1c1b14:
    // 0x1c1b14: 0x3073ffff  andi        $s3, $v1, 0xFFFF
    ctx->pc = 0x1c1b14u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1c1b18:
    // 0x1c1b18: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x1c1b18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1c1b1c:
    // 0x1c1b1c: 0xa3a3004c  sb          $v1, 0x4C($sp)
    ctx->pc = 0x1c1b1cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 76), (uint8_t)GPR_U32(ctx, 3));
label_1c1b20:
    // 0x1c1b20: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1c1b20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1c1b24:
    // 0x1c1b24: 0xa3a3004d  sb          $v1, 0x4D($sp)
    ctx->pc = 0x1c1b24u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 77), (uint8_t)GPR_U32(ctx, 3));
label_1c1b28:
    // 0x1c1b28: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1c1b28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1c1b2c:
    // 0x1c1b2c: 0xa3a3004e  sb          $v1, 0x4E($sp)
    ctx->pc = 0x1c1b2cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 78), (uint8_t)GPR_U32(ctx, 3));
label_1c1b30:
    // 0x1c1b30: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1c1b30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1c1b34:
    // 0x1c1b34: 0xa3a3004f  sb          $v1, 0x4F($sp)
    ctx->pc = 0x1c1b34u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 79), (uint8_t)GPR_U32(ctx, 3));
label_1c1b38:
    // 0x1c1b38: 0x1000003b  b           . + 4 + (0x3B << 2)
label_1c1b3c:
    if (ctx->pc == 0x1C1B3Cu) {
        ctx->pc = 0x1C1B40u;
        goto label_1c1b40;
    }
    ctx->pc = 0x1C1B38u;
    {
        const bool branch_taken_0x1c1b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c1b38) {
            ctx->pc = 0x1C1C28u;
            goto label_1c1c28;
        }
    }
    ctx->pc = 0x1C1B40u;
label_1c1b40:
    // 0x1c1b40: 0x24030060  addiu       $v1, $zero, 0x60
    ctx->pc = 0x1c1b40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
label_1c1b44:
    // 0x1c1b44: 0x3073ffff  andi        $s3, $v1, 0xFFFF
    ctx->pc = 0x1c1b44u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1c1b48:
    // 0x1c1b48: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1c1b48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1c1b4c:
    // 0x1c1b4c: 0xa3a3004c  sb          $v1, 0x4C($sp)
    ctx->pc = 0x1c1b4cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 76), (uint8_t)GPR_U32(ctx, 3));
label_1c1b50:
    // 0x1c1b50: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1c1b50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1c1b54:
    // 0x1c1b54: 0xa3a3004d  sb          $v1, 0x4D($sp)
    ctx->pc = 0x1c1b54u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 77), (uint8_t)GPR_U32(ctx, 3));
label_1c1b58:
    // 0x1c1b58: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1c1b58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1c1b5c:
    // 0x1c1b5c: 0xa3a3004e  sb          $v1, 0x4E($sp)
    ctx->pc = 0x1c1b5cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 78), (uint8_t)GPR_U32(ctx, 3));
label_1c1b60:
    // 0x1c1b60: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1c1b60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1c1b64:
    // 0x1c1b64: 0xa3a3004f  sb          $v1, 0x4F($sp)
    ctx->pc = 0x1c1b64u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 79), (uint8_t)GPR_U32(ctx, 3));
label_1c1b68:
    // 0x1c1b68: 0x1000002f  b           . + 4 + (0x2F << 2)
label_1c1b6c:
    if (ctx->pc == 0x1C1B6Cu) {
        ctx->pc = 0x1C1B70u;
        goto label_1c1b70;
    }
    ctx->pc = 0x1C1B68u;
    {
        const bool branch_taken_0x1c1b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c1b68) {
            ctx->pc = 0x1C1C28u;
            goto label_1c1c28;
        }
    }
    ctx->pc = 0x1C1B70u;
label_1c1b70:
    // 0x1c1b70: 0x2403007e  addiu       $v1, $zero, 0x7E
    ctx->pc = 0x1c1b70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 126));
label_1c1b74:
    // 0x1c1b74: 0x3073ffff  andi        $s3, $v1, 0xFFFF
    ctx->pc = 0x1c1b74u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1c1b78:
    // 0x1c1b78: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x1c1b78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_1c1b7c:
    // 0x1c1b7c: 0xa3a3004c  sb          $v1, 0x4C($sp)
    ctx->pc = 0x1c1b7cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 76), (uint8_t)GPR_U32(ctx, 3));
label_1c1b80:
    // 0x1c1b80: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1c1b80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1c1b84:
    // 0x1c1b84: 0xa3a3004d  sb          $v1, 0x4D($sp)
    ctx->pc = 0x1c1b84u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 77), (uint8_t)GPR_U32(ctx, 3));
label_1c1b88:
    // 0x1c1b88: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1c1b88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1c1b8c:
    // 0x1c1b8c: 0xa3a3004e  sb          $v1, 0x4E($sp)
    ctx->pc = 0x1c1b8cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 78), (uint8_t)GPR_U32(ctx, 3));
label_1c1b90:
    // 0x1c1b90: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1c1b90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1c1b94:
    // 0x1c1b94: 0xa3a3004f  sb          $v1, 0x4F($sp)
    ctx->pc = 0x1c1b94u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 79), (uint8_t)GPR_U32(ctx, 3));
label_1c1b98:
    // 0x1c1b98: 0x10000023  b           . + 4 + (0x23 << 2)
label_1c1b9c:
    if (ctx->pc == 0x1C1B9Cu) {
        ctx->pc = 0x1C1BA0u;
        goto label_1c1ba0;
    }
    ctx->pc = 0x1C1B98u;
    {
        const bool branch_taken_0x1c1b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c1b98) {
            ctx->pc = 0x1C1C28u;
            goto label_1c1c28;
        }
    }
    ctx->pc = 0x1C1BA0u;
label_1c1ba0:
    // 0x1c1ba0: 0x240300a1  addiu       $v1, $zero, 0xA1
    ctx->pc = 0x1c1ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 161));
label_1c1ba4:
    // 0x1c1ba4: 0x3073ffff  andi        $s3, $v1, 0xFFFF
    ctx->pc = 0x1c1ba4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1c1ba8:
    // 0x1c1ba8: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x1c1ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_1c1bac:
    // 0x1c1bac: 0xa3a3004c  sb          $v1, 0x4C($sp)
    ctx->pc = 0x1c1bacu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 76), (uint8_t)GPR_U32(ctx, 3));
label_1c1bb0:
    // 0x1c1bb0: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x1c1bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1c1bb4:
    // 0x1c1bb4: 0xa3a3004d  sb          $v1, 0x4D($sp)
    ctx->pc = 0x1c1bb4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 77), (uint8_t)GPR_U32(ctx, 3));
label_1c1bb8:
    // 0x1c1bb8: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x1c1bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1c1bbc:
    // 0x1c1bbc: 0xa3a3004e  sb          $v1, 0x4E($sp)
    ctx->pc = 0x1c1bbcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 78), (uint8_t)GPR_U32(ctx, 3));
label_1c1bc0:
    // 0x1c1bc0: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x1c1bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1c1bc4:
    // 0x1c1bc4: 0xa3a3004f  sb          $v1, 0x4F($sp)
    ctx->pc = 0x1c1bc4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 79), (uint8_t)GPR_U32(ctx, 3));
label_1c1bc8:
    // 0x1c1bc8: 0x10000017  b           . + 4 + (0x17 << 2)
label_1c1bcc:
    if (ctx->pc == 0x1C1BCCu) {
        ctx->pc = 0x1C1BD0u;
        goto label_1c1bd0;
    }
    ctx->pc = 0x1C1BC8u;
    {
        const bool branch_taken_0x1c1bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c1bc8) {
            ctx->pc = 0x1C1C28u;
            goto label_1c1c28;
        }
    }
    ctx->pc = 0x1C1BD0u;
label_1c1bd0:
    // 0x1c1bd0: 0x240300c9  addiu       $v1, $zero, 0xC9
    ctx->pc = 0x1c1bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 201));
label_1c1bd4:
    // 0x1c1bd4: 0x3073ffff  andi        $s3, $v1, 0xFFFF
    ctx->pc = 0x1c1bd4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1c1bd8:
    // 0x1c1bd8: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x1c1bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_1c1bdc:
    // 0x1c1bdc: 0xa3a3004c  sb          $v1, 0x4C($sp)
    ctx->pc = 0x1c1bdcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 76), (uint8_t)GPR_U32(ctx, 3));
label_1c1be0:
    // 0x1c1be0: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x1c1be0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_1c1be4:
    // 0x1c1be4: 0xa3a3004d  sb          $v1, 0x4D($sp)
    ctx->pc = 0x1c1be4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 77), (uint8_t)GPR_U32(ctx, 3));
label_1c1be8:
    // 0x1c1be8: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x1c1be8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_1c1bec:
    // 0x1c1bec: 0xa3a3004e  sb          $v1, 0x4E($sp)
    ctx->pc = 0x1c1becu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 78), (uint8_t)GPR_U32(ctx, 3));
label_1c1bf0:
    // 0x1c1bf0: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x1c1bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_1c1bf4:
    // 0x1c1bf4: 0xa3a3004f  sb          $v1, 0x4F($sp)
    ctx->pc = 0x1c1bf4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 79), (uint8_t)GPR_U32(ctx, 3));
label_1c1bf8:
    // 0x1c1bf8: 0x1000000b  b           . + 4 + (0xB << 2)
label_1c1bfc:
    if (ctx->pc == 0x1C1BFCu) {
        ctx->pc = 0x1C1C00u;
        goto label_1c1c00;
    }
    ctx->pc = 0x1C1BF8u;
    {
        const bool branch_taken_0x1c1bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c1bf8) {
            ctx->pc = 0x1C1C28u;
            goto label_1c1c28;
        }
    }
    ctx->pc = 0x1C1C00u;
label_1c1c00:
    // 0x1c1c00: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1c1c00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1c1c04:
    // 0x1c1c04: 0x3073ffff  andi        $s3, $v1, 0xFFFF
    ctx->pc = 0x1c1c04u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1c1c08:
    // 0x1c1c08: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x1c1c08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_1c1c0c:
    // 0x1c1c0c: 0xa3a3004c  sb          $v1, 0x4C($sp)
    ctx->pc = 0x1c1c0cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 76), (uint8_t)GPR_U32(ctx, 3));
label_1c1c10:
    // 0x1c1c10: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1c1c10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1c1c14:
    // 0x1c1c14: 0xa3a3004d  sb          $v1, 0x4D($sp)
    ctx->pc = 0x1c1c14u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 77), (uint8_t)GPR_U32(ctx, 3));
label_1c1c18:
    // 0x1c1c18: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1c1c18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1c1c1c:
    // 0x1c1c1c: 0xa3a3004e  sb          $v1, 0x4E($sp)
    ctx->pc = 0x1c1c1cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 78), (uint8_t)GPR_U32(ctx, 3));
label_1c1c20:
    // 0x1c1c20: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1c1c20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1c1c24:
    // 0x1c1c24: 0xa3a3004f  sb          $v1, 0x4F($sp)
    ctx->pc = 0x1c1c24u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 79), (uint8_t)GPR_U32(ctx, 3));
label_1c1c28:
    // 0x1c1c28: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c1c28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1c1c2c:
    // 0x1c1c2c: 0x90239ffa  lbu         $v1, -0x6006($at)
    ctx->pc = 0x1c1c2cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294942714)));
label_1c1c30:
    // 0x1c1c30: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c1c30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c1c34:
    // 0x1c1c34: 0x3263ffff  andi        $v1, $s3, 0xFFFF
    ctx->pc = 0x1c1c34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
label_1c1c38:
    // 0x1c1c38: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x1c1c38u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_1c1c3c:
    // 0x1c1c3c: 0x146000aa  bnez        $v1, . + 4 + (0xAA << 2)
label_1c1c40:
    if (ctx->pc == 0x1C1C40u) {
        ctx->pc = 0x1C1C44u;
        goto label_1c1c44;
    }
    ctx->pc = 0x1C1C3Cu;
    {
        const bool branch_taken_0x1c1c3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c1c3c) {
            ctx->pc = 0x1C1EE8u;
            goto label_1c1ee8;
        }
    }
    ctx->pc = 0x1C1C44u;
label_1c1c44:
    // 0x1c1c44: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c1c44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1c1c48:
    // 0x1c1c48: 0x90239ffb  lbu         $v1, -0x6005($at)
    ctx->pc = 0x1c1c48u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294942715)));
label_1c1c4c:
    // 0x1c1c4c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1c1c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_1c1c50:
    // 0x1c1c50: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c1c50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1c1c54:
    // 0x1c1c54: 0xa0239ffb  sb          $v1, -0x6005($at)
    ctx->pc = 0x1c1c54u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294942715), (uint8_t)GPR_U32(ctx, 3));
label_1c1c58:
    // 0x1c1c58: 0xa3a00040  sb          $zero, 0x40($sp)
    ctx->pc = 0x1c1c58u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 0));
label_1c1c5c:
    // 0x1c1c5c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c1c5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1c1c60:
    // 0x1c1c60: 0x90239ffd  lbu         $v1, -0x6003($at)
    ctx->pc = 0x1c1c60u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294942717)));
label_1c1c64:
    // 0x1c1c64: 0xa3a30041  sb          $v1, 0x41($sp)
    ctx->pc = 0x1c1c64u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 65), (uint8_t)GPR_U32(ctx, 3));
label_1c1c68:
    // 0x1c1c68: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c1c68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c1c6c:
    // 0x1c1c6c: 0xa3a30042  sb          $v1, 0x42($sp)
    ctx->pc = 0x1c1c6cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 66), (uint8_t)GPR_U32(ctx, 3));
label_1c1c70:
    // 0x1c1c70: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c1c70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1c1c74:
    // 0x1c1c74: 0x90239fff  lbu         $v1, -0x6001($at)
    ctx->pc = 0x1c1c74u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294942719)));
label_1c1c78:
    // 0x1c1c78: 0xa3a30043  sb          $v1, 0x43($sp)
    ctx->pc = 0x1c1c78u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 67), (uint8_t)GPR_U32(ctx, 3));
label_1c1c7c:
    // 0x1c1c7c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1c1c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1c1c80:
    // 0x1c1c80: 0xa3a30044  sb          $v1, 0x44($sp)
    ctx->pc = 0x1c1c80u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 68), (uint8_t)GPR_U32(ctx, 3));
label_1c1c84:
    // 0x1c1c84: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c1c84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1c1c88:
    // 0x1c1c88: 0x9023a001  lbu         $v1, -0x5FFF($at)
    ctx->pc = 0x1c1c88u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294942721)));
label_1c1c8c:
    // 0x1c1c8c: 0xa3a30045  sb          $v1, 0x45($sp)
    ctx->pc = 0x1c1c8cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 69), (uint8_t)GPR_U32(ctx, 3));
label_1c1c90:
    // 0x1c1c90: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1c1c90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1c1c94:
    // 0x1c1c94: 0xa3a30046  sb          $v1, 0x46($sp)
    ctx->pc = 0x1c1c94u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 70), (uint8_t)GPR_U32(ctx, 3));
label_1c1c98:
    // 0x1c1c98: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c1c98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1c1c9c:
    // 0x1c1c9c: 0x9023a003  lbu         $v1, -0x5FFD($at)
    ctx->pc = 0x1c1c9cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294942723)));
label_1c1ca0:
    // 0x1c1ca0: 0xa3a30047  sb          $v1, 0x47($sp)
    ctx->pc = 0x1c1ca0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 71), (uint8_t)GPR_U32(ctx, 3));
label_1c1ca4:
    // 0x1c1ca4: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x1c1ca4u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1c1ca8:
    // 0x1c1ca8: 0x10000041  b           . + 4 + (0x41 << 2)
label_1c1cac:
    if (ctx->pc == 0x1C1CACu) {
        ctx->pc = 0x1C1CB0u;
        goto label_1c1cb0;
    }
    ctx->pc = 0x1C1CA8u;
    {
        const bool branch_taken_0x1c1ca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c1ca8) {
            ctx->pc = 0x1C1DB0u;
            goto label_1c1db0;
        }
    }
    ctx->pc = 0x1C1CB0u;
label_1c1cb0:
    // 0x1c1cb0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1c1cb0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1c1cb4:
    // 0x1c1cb4: 0x10000038  b           . + 4 + (0x38 << 2)
label_1c1cb8:
    if (ctx->pc == 0x1C1CB8u) {
        ctx->pc = 0x1C1CBCu;
        goto label_1c1cbc;
    }
    ctx->pc = 0x1C1CB4u;
    {
        const bool branch_taken_0x1c1cb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c1cb4) {
            ctx->pc = 0x1C1D98u;
            goto label_1c1d98;
        }
    }
    ctx->pc = 0x1C1CBCu;
label_1c1cbc:
    // 0x1c1cbc: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1c1cbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1c1cc0:
    // 0x1c1cc0: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1c1cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
label_1c1cc4:
    // 0x1c1cc4: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x1c1cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
label_1c1cc8:
    // 0x1c1cc8: 0x90630041  lbu         $v1, 0x41($v1)
    ctx->pc = 0x1c1cc8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 65)));
label_1c1ccc:
    // 0x1c1ccc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c1cccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c1cd0:
    // 0x1c1cd0: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1c1cd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1c1cd4:
    // 0x1c1cd4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1c1cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_1c1cd8:
    // 0x1c1cd8: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1c1cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
label_1c1cdc:
    // 0x1c1cdc: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x1c1cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
label_1c1ce0:
    // 0x1c1ce0: 0x90630041  lbu         $v1, 0x41($v1)
    ctx->pc = 0x1c1ce0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 65)));
label_1c1ce4:
    // 0x1c1ce4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c1ce4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c1ce8:
    // 0x1c1ce8: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x1c1ce8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_1c1cec:
    // 0x1c1cec: 0x10200028  beqz        $at, . + 4 + (0x28 << 2)
label_1c1cf0:
    if (ctx->pc == 0x1C1CF0u) {
        ctx->pc = 0x1C1CF4u;
        goto label_1c1cf4;
    }
    ctx->pc = 0x1C1CECu;
    {
        const bool branch_taken_0x1c1cec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c1cec) {
            ctx->pc = 0x1C1D90u;
            goto label_1c1d90;
        }
    }
    ctx->pc = 0x1C1CF4u;
label_1c1cf4:
    // 0x1c1cf4: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1c1cf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1c1cf8:
    // 0x1c1cf8: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1c1cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
label_1c1cfc:
    // 0x1c1cfc: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x1c1cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
label_1c1d00:
    // 0x1c1d00: 0x90630040  lbu         $v1, 0x40($v1)
    ctx->pc = 0x1c1d00u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 64)));
label_1c1d04:
    // 0x1c1d04: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x1c1d04u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c1d08:
    // 0x1c1d08: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1c1d08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1c1d0c:
    // 0x1c1d0c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1c1d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_1c1d10:
    // 0x1c1d10: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1c1d10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
label_1c1d14:
    // 0x1c1d14: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x1c1d14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
label_1c1d18:
    // 0x1c1d18: 0x90640040  lbu         $a0, 0x40($v1)
    ctx->pc = 0x1c1d18u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 64)));
label_1c1d1c:
    // 0x1c1d1c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1c1d1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1c1d20:
    // 0x1c1d20: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1c1d20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
label_1c1d24:
    // 0x1c1d24: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x1c1d24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
label_1c1d28:
    // 0x1c1d28: 0xa0640040  sb          $a0, 0x40($v1)
    ctx->pc = 0x1c1d28u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 64), (uint8_t)GPR_U32(ctx, 4));
label_1c1d2c:
    // 0x1c1d2c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1c1d2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1c1d30:
    // 0x1c1d30: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1c1d30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_1c1d34:
    // 0x1c1d34: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1c1d34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
label_1c1d38:
    // 0x1c1d38: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x1c1d38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
label_1c1d3c:
    // 0x1c1d3c: 0xa0710040  sb          $s1, 0x40($v1)
    ctx->pc = 0x1c1d3cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 64), (uint8_t)GPR_U32(ctx, 17));
label_1c1d40:
    // 0x1c1d40: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1c1d40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1c1d44:
    // 0x1c1d44: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1c1d44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
label_1c1d48:
    // 0x1c1d48: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x1c1d48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
label_1c1d4c:
    // 0x1c1d4c: 0x90630041  lbu         $v1, 0x41($v1)
    ctx->pc = 0x1c1d4cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 65)));
label_1c1d50:
    // 0x1c1d50: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x1c1d50u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c1d54:
    // 0x1c1d54: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1c1d54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1c1d58:
    // 0x1c1d58: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1c1d58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_1c1d5c:
    // 0x1c1d5c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1c1d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
label_1c1d60:
    // 0x1c1d60: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x1c1d60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
label_1c1d64:
    // 0x1c1d64: 0x90640041  lbu         $a0, 0x41($v1)
    ctx->pc = 0x1c1d64u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 65)));
label_1c1d68:
    // 0x1c1d68: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1c1d68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1c1d6c:
    // 0x1c1d6c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1c1d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
label_1c1d70:
    // 0x1c1d70: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x1c1d70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
label_1c1d74:
    // 0x1c1d74: 0xa0640041  sb          $a0, 0x41($v1)
    ctx->pc = 0x1c1d74u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 65), (uint8_t)GPR_U32(ctx, 4));
label_1c1d78:
    // 0x1c1d78: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1c1d78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1c1d7c:
    // 0x1c1d7c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1c1d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_1c1d80:
    // 0x1c1d80: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1c1d80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
label_1c1d84:
    // 0x1c1d84: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x1c1d84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
label_1c1d88:
    // 0x1c1d88: 0xa0710041  sb          $s1, 0x41($v1)
    ctx->pc = 0x1c1d88u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 65), (uint8_t)GPR_U32(ctx, 17));
label_1c1d8c:
    // 0x1c1d8c: 0x0  nop
    ctx->pc = 0x1c1d8cu;
    // NOP
label_1c1d90:
    // 0x1c1d90: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1c1d90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1c1d94:
    // 0x1c1d94: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1c1d94u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c1d98:
    // 0x1c1d98: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1c1d98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1c1d9c:
    // 0x1c1d9c: 0x28630003  slti        $v1, $v1, 0x3
    ctx->pc = 0x1c1d9cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
label_1c1da0:
    // 0x1c1da0: 0x1460ffc6  bnez        $v1, . + 4 + (-0x3A << 2)
label_1c1da4:
    if (ctx->pc == 0x1C1DA4u) {
        ctx->pc = 0x1C1DA8u;
        goto label_1c1da8;
    }
    ctx->pc = 0x1C1DA0u;
    {
        const bool branch_taken_0x1c1da0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c1da0) {
            ctx->pc = 0x1C1CBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c1cbc;
        }
    }
    ctx->pc = 0x1C1DA8u;
label_1c1da8:
    // 0x1c1da8: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x1c1da8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_1c1dac:
    // 0x1c1dac: 0x307200ff  andi        $s2, $v1, 0xFF
    ctx->pc = 0x1c1dacu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c1db0:
    // 0x1c1db0: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x1c1db0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_1c1db4:
    // 0x1c1db4: 0x28630004  slti        $v1, $v1, 0x4
    ctx->pc = 0x1c1db4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
label_1c1db8:
    // 0x1c1db8: 0x1460ffbd  bnez        $v1, . + 4 + (-0x43 << 2)
label_1c1dbc:
    if (ctx->pc == 0x1C1DBCu) {
        ctx->pc = 0x1C1DC0u;
        goto label_1c1dc0;
    }
    ctx->pc = 0x1C1DB8u;
    {
        const bool branch_taken_0x1c1db8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c1db8) {
            ctx->pc = 0x1C1CB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c1cb0;
        }
    }
    ctx->pc = 0x1C1DC0u;
label_1c1dc0:
    // 0x1c1dc0: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x1c1dc0u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1c1dc4:
    // 0x1c1dc4: 0x1000003c  b           . + 4 + (0x3C << 2)
label_1c1dc8:
    if (ctx->pc == 0x1C1DC8u) {
        ctx->pc = 0x1C1DCCu;
        goto label_1c1dcc;
    }
    ctx->pc = 0x1C1DC4u;
    {
        const bool branch_taken_0x1c1dc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c1dc4) {
            ctx->pc = 0x1C1EB8u;
            goto label_1c1eb8;
        }
    }
    ctx->pc = 0x1C1DCCu;
label_1c1dcc:
    // 0x1c1dcc: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x1c1dccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_1c1dd0:
    // 0x1c1dd0: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1c1dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
label_1c1dd4:
    // 0x1c1dd4: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x1c1dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
label_1c1dd8:
    // 0x1c1dd8: 0x90630040  lbu         $v1, 0x40($v1)
    ctx->pc = 0x1c1dd8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 64)));
label_1c1ddc:
    // 0x1c1ddc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c1ddcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c1de0:
    // 0x1c1de0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1c1de0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1c1de4:
    // 0x1c1de4: 0x10830029  beq         $a0, $v1, . + 4 + (0x29 << 2)
label_1c1de8:
    if (ctx->pc == 0x1C1DE8u) {
        ctx->pc = 0x1C1DECu;
        goto label_1c1dec;
    }
    ctx->pc = 0x1C1DE4u;
    {
        const bool branch_taken_0x1c1de4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c1de4) {
            ctx->pc = 0x1C1E8Cu;
            goto label_1c1e8c;
        }
    }
    ctx->pc = 0x1C1DECu;
label_1c1dec:
    // 0x1c1dec: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1c1decu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1c1df0:
    // 0x1c1df0: 0x1083001c  beq         $a0, $v1, . + 4 + (0x1C << 2)
label_1c1df4:
    if (ctx->pc == 0x1C1DF4u) {
        ctx->pc = 0x1C1DF8u;
        goto label_1c1df8;
    }
    ctx->pc = 0x1C1DF0u;
    {
        const bool branch_taken_0x1c1df0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c1df0) {
            ctx->pc = 0x1C1E64u;
            goto label_1c1e64;
        }
    }
    ctx->pc = 0x1C1DF8u;
label_1c1df8:
    // 0x1c1df8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c1df8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c1dfc:
    // 0x1c1dfc: 0x1083000f  beq         $a0, $v1, . + 4 + (0xF << 2)
label_1c1e00:
    if (ctx->pc == 0x1C1E00u) {
        ctx->pc = 0x1C1E04u;
        goto label_1c1e04;
    }
    ctx->pc = 0x1C1DFCu;
    {
        const bool branch_taken_0x1c1dfc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c1dfc) {
            ctx->pc = 0x1C1E3Cu;
            goto label_1c1e3c;
        }
    }
    ctx->pc = 0x1C1E04u;
label_1c1e04:
    // 0x1c1e04: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_1c1e08:
    if (ctx->pc == 0x1C1E08u) {
        ctx->pc = 0x1C1E0Cu;
        goto label_1c1e0c;
    }
    ctx->pc = 0x1C1E04u;
    {
        const bool branch_taken_0x1c1e04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c1e04) {
            ctx->pc = 0x1C1E14u;
            goto label_1c1e14;
        }
    }
    ctx->pc = 0x1C1E0Cu;
label_1c1e0c:
    // 0x1c1e0c: 0x10000028  b           . + 4 + (0x28 << 2)
label_1c1e10:
    if (ctx->pc == 0x1C1E10u) {
        ctx->pc = 0x1C1E14u;
        goto label_1c1e14;
    }
    ctx->pc = 0x1C1E0Cu;
    {
        const bool branch_taken_0x1c1e0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c1e0c) {
            ctx->pc = 0x1C1EB0u;
            goto label_1c1eb0;
        }
    }
    ctx->pc = 0x1C1E14u;
label_1c1e14:
    // 0x1c1e14: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x1c1e14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_1c1e18:
    // 0x1c1e18: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x1c1e18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
label_1c1e1c:
    // 0x1c1e1c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c1e1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1c1e20:
    // 0x1c1e20: 0x90249ffc  lbu         $a0, -0x6004($at)
    ctx->pc = 0x1c1e20u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294942716)));
label_1c1e24:
    // 0x1c1e24: 0x9063004c  lbu         $v1, 0x4C($v1)
    ctx->pc = 0x1c1e24u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 76)));
label_1c1e28:
    // 0x1c1e28: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1c1e28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_1c1e2c:
    // 0x1c1e2c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c1e2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1c1e30:
    // 0x1c1e30: 0xa0239ffc  sb          $v1, -0x6004($at)
    ctx->pc = 0x1c1e30u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294942716), (uint8_t)GPR_U32(ctx, 3));
label_1c1e34:
    // 0x1c1e34: 0x1000001e  b           . + 4 + (0x1E << 2)
label_1c1e38:
    if (ctx->pc == 0x1C1E38u) {
        ctx->pc = 0x1C1E3Cu;
        goto label_1c1e3c;
    }
    ctx->pc = 0x1C1E34u;
    {
        const bool branch_taken_0x1c1e34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c1e34) {
            ctx->pc = 0x1C1EB0u;
            goto label_1c1eb0;
        }
    }
    ctx->pc = 0x1C1E3Cu;
label_1c1e3c:
    // 0x1c1e3c: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x1c1e3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_1c1e40:
    // 0x1c1e40: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x1c1e40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
label_1c1e44:
    // 0x1c1e44: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c1e44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1c1e48:
    // 0x1c1e48: 0x90249ffe  lbu         $a0, -0x6002($at)
    ctx->pc = 0x1c1e48u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294942718)));
label_1c1e4c:
    // 0x1c1e4c: 0x9063004c  lbu         $v1, 0x4C($v1)
    ctx->pc = 0x1c1e4cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 76)));
label_1c1e50:
    // 0x1c1e50: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1c1e50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_1c1e54:
    // 0x1c1e54: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c1e54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1c1e58:
    // 0x1c1e58: 0xa0239ffe  sb          $v1, -0x6002($at)
    ctx->pc = 0x1c1e58u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294942718), (uint8_t)GPR_U32(ctx, 3));
label_1c1e5c:
    // 0x1c1e5c: 0x10000014  b           . + 4 + (0x14 << 2)
label_1c1e60:
    if (ctx->pc == 0x1C1E60u) {
        ctx->pc = 0x1C1E64u;
        goto label_1c1e64;
    }
    ctx->pc = 0x1C1E5Cu;
    {
        const bool branch_taken_0x1c1e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c1e5c) {
            ctx->pc = 0x1C1EB0u;
            goto label_1c1eb0;
        }
    }
    ctx->pc = 0x1C1E64u;
label_1c1e64:
    // 0x1c1e64: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x1c1e64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_1c1e68:
    // 0x1c1e68: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x1c1e68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
label_1c1e6c:
    // 0x1c1e6c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c1e6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1c1e70:
    // 0x1c1e70: 0x9024a000  lbu         $a0, -0x6000($at)
    ctx->pc = 0x1c1e70u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294942720)));
label_1c1e74:
    // 0x1c1e74: 0x9063004c  lbu         $v1, 0x4C($v1)
    ctx->pc = 0x1c1e74u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 76)));
label_1c1e78:
    // 0x1c1e78: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1c1e78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_1c1e7c:
    // 0x1c1e7c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c1e7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1c1e80:
    // 0x1c1e80: 0xa023a000  sb          $v1, -0x6000($at)
    ctx->pc = 0x1c1e80u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294942720), (uint8_t)GPR_U32(ctx, 3));
label_1c1e84:
    // 0x1c1e84: 0x1000000a  b           . + 4 + (0xA << 2)
label_1c1e88:
    if (ctx->pc == 0x1C1E88u) {
        ctx->pc = 0x1C1E8Cu;
        goto label_1c1e8c;
    }
    ctx->pc = 0x1C1E84u;
    {
        const bool branch_taken_0x1c1e84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c1e84) {
            ctx->pc = 0x1C1EB0u;
            goto label_1c1eb0;
        }
    }
    ctx->pc = 0x1C1E8Cu;
label_1c1e8c:
    // 0x1c1e8c: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x1c1e8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_1c1e90:
    // 0x1c1e90: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x1c1e90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
label_1c1e94:
    // 0x1c1e94: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c1e94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1c1e98:
    // 0x1c1e98: 0x9024a002  lbu         $a0, -0x5FFE($at)
    ctx->pc = 0x1c1e98u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294942722)));
label_1c1e9c:
    // 0x1c1e9c: 0x9063004c  lbu         $v1, 0x4C($v1)
    ctx->pc = 0x1c1e9cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 76)));
label_1c1ea0:
    // 0x1c1ea0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1c1ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_1c1ea4:
    // 0x1c1ea4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c1ea4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1c1ea8:
    // 0x1c1ea8: 0xa023a002  sb          $v1, -0x5FFE($at)
    ctx->pc = 0x1c1ea8u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294942722), (uint8_t)GPR_U32(ctx, 3));
label_1c1eac:
    // 0x1c1eac: 0x0  nop
    ctx->pc = 0x1c1eacu;
    // NOP
label_1c1eb0:
    // 0x1c1eb0: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x1c1eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_1c1eb4:
    // 0x1c1eb4: 0x307200ff  andi        $s2, $v1, 0xFF
    ctx->pc = 0x1c1eb4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c1eb8:
    // 0x1c1eb8: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x1c1eb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_1c1ebc:
    // 0x1c1ebc: 0x28630004  slti        $v1, $v1, 0x4
    ctx->pc = 0x1c1ebcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
label_1c1ec0:
    // 0x1c1ec0: 0x1460ffc2  bnez        $v1, . + 4 + (-0x3E << 2)
label_1c1ec4:
    if (ctx->pc == 0x1C1EC4u) {
        ctx->pc = 0x1C1EC8u;
        goto label_1c1ec8;
    }
    ctx->pc = 0x1C1EC0u;
    {
        const bool branch_taken_0x1c1ec0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c1ec0) {
            ctx->pc = 0x1C1DCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c1dcc;
        }
    }
    ctx->pc = 0x1C1EC8u;
label_1c1ec8:
    // 0x1c1ec8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c1ec8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1c1ecc:
    // 0x1c1ecc: 0xa0209ffd  sb          $zero, -0x6003($at)
    ctx->pc = 0x1c1eccu;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294942717), (uint8_t)GPR_U32(ctx, 0));
label_1c1ed0:
    // 0x1c1ed0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c1ed0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1c1ed4:
    // 0x1c1ed4: 0xa0209fff  sb          $zero, -0x6001($at)
    ctx->pc = 0x1c1ed4u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294942719), (uint8_t)GPR_U32(ctx, 0));
label_1c1ed8:
    // 0x1c1ed8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c1ed8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1c1edc:
    // 0x1c1edc: 0xa020a001  sb          $zero, -0x5FFF($at)
    ctx->pc = 0x1c1edcu;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294942721), (uint8_t)GPR_U32(ctx, 0));
label_1c1ee0:
    // 0x1c1ee0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c1ee0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1c1ee4:
    // 0x1c1ee4: 0xa020a003  sb          $zero, -0x5FFD($at)
    ctx->pc = 0x1c1ee4u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294942723), (uint8_t)GPR_U32(ctx, 0));
label_1c1ee8:
    // 0x1c1ee8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1c1ee8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1c1eec:
    // 0x1c1eec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c1eecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1c1ef0:
    // 0x1c1ef0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c1ef0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1c1ef4:
    // 0x1c1ef4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c1ef4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1c1ef8:
    // 0x1c1ef8: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1c1ef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_1c1efc:
    // 0x1c1efc: 0x3e00008  jr          $ra
label_1c1f00:
    if (ctx->pc == 0x1C1F00u) {
        ctx->pc = 0x1C1F04u;
        goto label_1c1f04;
    }
    ctx->pc = 0x1C1EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C1EFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C1F04u;
label_1c1f04:
    // 0x1c1f04: 0x0  nop
    ctx->pc = 0x1c1f04u;
    // NOP
label_1c1f08:
    // 0x1c1f08: 0x0  nop
    ctx->pc = 0x1c1f08u;
    // NOP
label_1c1f0c:
    // 0x1c1f0c: 0x0  nop
    ctx->pc = 0x1c1f0cu;
    // NOP
    ctx->pc = 0x1c1f10u;
}
