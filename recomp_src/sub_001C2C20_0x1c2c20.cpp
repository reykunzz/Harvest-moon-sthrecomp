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

// Function: sub_001C2C20
// Address: 0x1c2c20 - 0x1c2fc0
void sub_001C2C20_0x1c2c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C2C20_0x1c2c20");
#endif

    switch (ctx->pc) {
        case 0x1c2c20u: goto label_1c2c20;
        case 0x1c2c24u: goto label_1c2c24;
        case 0x1c2c28u: goto label_1c2c28;
        case 0x1c2c2cu: goto label_1c2c2c;
        case 0x1c2c30u: goto label_1c2c30;
        case 0x1c2c34u: goto label_1c2c34;
        case 0x1c2c38u: goto label_1c2c38;
        case 0x1c2c3cu: goto label_1c2c3c;
        case 0x1c2c40u: goto label_1c2c40;
        case 0x1c2c44u: goto label_1c2c44;
        case 0x1c2c48u: goto label_1c2c48;
        case 0x1c2c4cu: goto label_1c2c4c;
        case 0x1c2c50u: goto label_1c2c50;
        case 0x1c2c54u: goto label_1c2c54;
        case 0x1c2c58u: goto label_1c2c58;
        case 0x1c2c5cu: goto label_1c2c5c;
        case 0x1c2c60u: goto label_1c2c60;
        case 0x1c2c64u: goto label_1c2c64;
        case 0x1c2c68u: goto label_1c2c68;
        case 0x1c2c6cu: goto label_1c2c6c;
        case 0x1c2c70u: goto label_1c2c70;
        case 0x1c2c74u: goto label_1c2c74;
        case 0x1c2c78u: goto label_1c2c78;
        case 0x1c2c7cu: goto label_1c2c7c;
        case 0x1c2c80u: goto label_1c2c80;
        case 0x1c2c84u: goto label_1c2c84;
        case 0x1c2c88u: goto label_1c2c88;
        case 0x1c2c8cu: goto label_1c2c8c;
        case 0x1c2c90u: goto label_1c2c90;
        case 0x1c2c94u: goto label_1c2c94;
        case 0x1c2c98u: goto label_1c2c98;
        case 0x1c2c9cu: goto label_1c2c9c;
        case 0x1c2ca0u: goto label_1c2ca0;
        case 0x1c2ca4u: goto label_1c2ca4;
        case 0x1c2ca8u: goto label_1c2ca8;
        case 0x1c2cacu: goto label_1c2cac;
        case 0x1c2cb0u: goto label_1c2cb0;
        case 0x1c2cb4u: goto label_1c2cb4;
        case 0x1c2cb8u: goto label_1c2cb8;
        case 0x1c2cbcu: goto label_1c2cbc;
        case 0x1c2cc0u: goto label_1c2cc0;
        case 0x1c2cc4u: goto label_1c2cc4;
        case 0x1c2cc8u: goto label_1c2cc8;
        case 0x1c2cccu: goto label_1c2ccc;
        case 0x1c2cd0u: goto label_1c2cd0;
        case 0x1c2cd4u: goto label_1c2cd4;
        case 0x1c2cd8u: goto label_1c2cd8;
        case 0x1c2cdcu: goto label_1c2cdc;
        case 0x1c2ce0u: goto label_1c2ce0;
        case 0x1c2ce4u: goto label_1c2ce4;
        case 0x1c2ce8u: goto label_1c2ce8;
        case 0x1c2cecu: goto label_1c2cec;
        case 0x1c2cf0u: goto label_1c2cf0;
        case 0x1c2cf4u: goto label_1c2cf4;
        case 0x1c2cf8u: goto label_1c2cf8;
        case 0x1c2cfcu: goto label_1c2cfc;
        case 0x1c2d00u: goto label_1c2d00;
        case 0x1c2d04u: goto label_1c2d04;
        case 0x1c2d08u: goto label_1c2d08;
        case 0x1c2d0cu: goto label_1c2d0c;
        case 0x1c2d10u: goto label_1c2d10;
        case 0x1c2d14u: goto label_1c2d14;
        case 0x1c2d18u: goto label_1c2d18;
        case 0x1c2d1cu: goto label_1c2d1c;
        case 0x1c2d20u: goto label_1c2d20;
        case 0x1c2d24u: goto label_1c2d24;
        case 0x1c2d28u: goto label_1c2d28;
        case 0x1c2d2cu: goto label_1c2d2c;
        case 0x1c2d30u: goto label_1c2d30;
        case 0x1c2d34u: goto label_1c2d34;
        case 0x1c2d38u: goto label_1c2d38;
        case 0x1c2d3cu: goto label_1c2d3c;
        case 0x1c2d40u: goto label_1c2d40;
        case 0x1c2d44u: goto label_1c2d44;
        case 0x1c2d48u: goto label_1c2d48;
        case 0x1c2d4cu: goto label_1c2d4c;
        case 0x1c2d50u: goto label_1c2d50;
        case 0x1c2d54u: goto label_1c2d54;
        case 0x1c2d58u: goto label_1c2d58;
        case 0x1c2d5cu: goto label_1c2d5c;
        case 0x1c2d60u: goto label_1c2d60;
        case 0x1c2d64u: goto label_1c2d64;
        case 0x1c2d68u: goto label_1c2d68;
        case 0x1c2d6cu: goto label_1c2d6c;
        case 0x1c2d70u: goto label_1c2d70;
        case 0x1c2d74u: goto label_1c2d74;
        case 0x1c2d78u: goto label_1c2d78;
        case 0x1c2d7cu: goto label_1c2d7c;
        case 0x1c2d80u: goto label_1c2d80;
        case 0x1c2d84u: goto label_1c2d84;
        case 0x1c2d88u: goto label_1c2d88;
        case 0x1c2d8cu: goto label_1c2d8c;
        case 0x1c2d90u: goto label_1c2d90;
        case 0x1c2d94u: goto label_1c2d94;
        case 0x1c2d98u: goto label_1c2d98;
        case 0x1c2d9cu: goto label_1c2d9c;
        case 0x1c2da0u: goto label_1c2da0;
        case 0x1c2da4u: goto label_1c2da4;
        case 0x1c2da8u: goto label_1c2da8;
        case 0x1c2dacu: goto label_1c2dac;
        case 0x1c2db0u: goto label_1c2db0;
        case 0x1c2db4u: goto label_1c2db4;
        case 0x1c2db8u: goto label_1c2db8;
        case 0x1c2dbcu: goto label_1c2dbc;
        case 0x1c2dc0u: goto label_1c2dc0;
        case 0x1c2dc4u: goto label_1c2dc4;
        case 0x1c2dc8u: goto label_1c2dc8;
        case 0x1c2dccu: goto label_1c2dcc;
        case 0x1c2dd0u: goto label_1c2dd0;
        case 0x1c2dd4u: goto label_1c2dd4;
        case 0x1c2dd8u: goto label_1c2dd8;
        case 0x1c2ddcu: goto label_1c2ddc;
        case 0x1c2de0u: goto label_1c2de0;
        case 0x1c2de4u: goto label_1c2de4;
        case 0x1c2de8u: goto label_1c2de8;
        case 0x1c2decu: goto label_1c2dec;
        case 0x1c2df0u: goto label_1c2df0;
        case 0x1c2df4u: goto label_1c2df4;
        case 0x1c2df8u: goto label_1c2df8;
        case 0x1c2dfcu: goto label_1c2dfc;
        case 0x1c2e00u: goto label_1c2e00;
        case 0x1c2e04u: goto label_1c2e04;
        case 0x1c2e08u: goto label_1c2e08;
        case 0x1c2e0cu: goto label_1c2e0c;
        case 0x1c2e10u: goto label_1c2e10;
        case 0x1c2e14u: goto label_1c2e14;
        case 0x1c2e18u: goto label_1c2e18;
        case 0x1c2e1cu: goto label_1c2e1c;
        case 0x1c2e20u: goto label_1c2e20;
        case 0x1c2e24u: goto label_1c2e24;
        case 0x1c2e28u: goto label_1c2e28;
        case 0x1c2e2cu: goto label_1c2e2c;
        case 0x1c2e30u: goto label_1c2e30;
        case 0x1c2e34u: goto label_1c2e34;
        case 0x1c2e38u: goto label_1c2e38;
        case 0x1c2e3cu: goto label_1c2e3c;
        case 0x1c2e40u: goto label_1c2e40;
        case 0x1c2e44u: goto label_1c2e44;
        case 0x1c2e48u: goto label_1c2e48;
        case 0x1c2e4cu: goto label_1c2e4c;
        case 0x1c2e50u: goto label_1c2e50;
        case 0x1c2e54u: goto label_1c2e54;
        case 0x1c2e58u: goto label_1c2e58;
        case 0x1c2e5cu: goto label_1c2e5c;
        case 0x1c2e60u: goto label_1c2e60;
        case 0x1c2e64u: goto label_1c2e64;
        case 0x1c2e68u: goto label_1c2e68;
        case 0x1c2e6cu: goto label_1c2e6c;
        case 0x1c2e70u: goto label_1c2e70;
        case 0x1c2e74u: goto label_1c2e74;
        case 0x1c2e78u: goto label_1c2e78;
        case 0x1c2e7cu: goto label_1c2e7c;
        case 0x1c2e80u: goto label_1c2e80;
        case 0x1c2e84u: goto label_1c2e84;
        case 0x1c2e88u: goto label_1c2e88;
        case 0x1c2e8cu: goto label_1c2e8c;
        case 0x1c2e90u: goto label_1c2e90;
        case 0x1c2e94u: goto label_1c2e94;
        case 0x1c2e98u: goto label_1c2e98;
        case 0x1c2e9cu: goto label_1c2e9c;
        case 0x1c2ea0u: goto label_1c2ea0;
        case 0x1c2ea4u: goto label_1c2ea4;
        case 0x1c2ea8u: goto label_1c2ea8;
        case 0x1c2eacu: goto label_1c2eac;
        case 0x1c2eb0u: goto label_1c2eb0;
        case 0x1c2eb4u: goto label_1c2eb4;
        case 0x1c2eb8u: goto label_1c2eb8;
        case 0x1c2ebcu: goto label_1c2ebc;
        case 0x1c2ec0u: goto label_1c2ec0;
        case 0x1c2ec4u: goto label_1c2ec4;
        case 0x1c2ec8u: goto label_1c2ec8;
        case 0x1c2eccu: goto label_1c2ecc;
        case 0x1c2ed0u: goto label_1c2ed0;
        case 0x1c2ed4u: goto label_1c2ed4;
        case 0x1c2ed8u: goto label_1c2ed8;
        case 0x1c2edcu: goto label_1c2edc;
        case 0x1c2ee0u: goto label_1c2ee0;
        case 0x1c2ee4u: goto label_1c2ee4;
        case 0x1c2ee8u: goto label_1c2ee8;
        case 0x1c2eecu: goto label_1c2eec;
        case 0x1c2ef0u: goto label_1c2ef0;
        case 0x1c2ef4u: goto label_1c2ef4;
        case 0x1c2ef8u: goto label_1c2ef8;
        case 0x1c2efcu: goto label_1c2efc;
        case 0x1c2f00u: goto label_1c2f00;
        case 0x1c2f04u: goto label_1c2f04;
        case 0x1c2f08u: goto label_1c2f08;
        case 0x1c2f0cu: goto label_1c2f0c;
        case 0x1c2f10u: goto label_1c2f10;
        case 0x1c2f14u: goto label_1c2f14;
        case 0x1c2f18u: goto label_1c2f18;
        case 0x1c2f1cu: goto label_1c2f1c;
        case 0x1c2f20u: goto label_1c2f20;
        case 0x1c2f24u: goto label_1c2f24;
        case 0x1c2f28u: goto label_1c2f28;
        case 0x1c2f2cu: goto label_1c2f2c;
        case 0x1c2f30u: goto label_1c2f30;
        case 0x1c2f34u: goto label_1c2f34;
        case 0x1c2f38u: goto label_1c2f38;
        case 0x1c2f3cu: goto label_1c2f3c;
        case 0x1c2f40u: goto label_1c2f40;
        case 0x1c2f44u: goto label_1c2f44;
        case 0x1c2f48u: goto label_1c2f48;
        case 0x1c2f4cu: goto label_1c2f4c;
        case 0x1c2f50u: goto label_1c2f50;
        case 0x1c2f54u: goto label_1c2f54;
        case 0x1c2f58u: goto label_1c2f58;
        case 0x1c2f5cu: goto label_1c2f5c;
        case 0x1c2f60u: goto label_1c2f60;
        case 0x1c2f64u: goto label_1c2f64;
        case 0x1c2f68u: goto label_1c2f68;
        case 0x1c2f6cu: goto label_1c2f6c;
        case 0x1c2f70u: goto label_1c2f70;
        case 0x1c2f74u: goto label_1c2f74;
        case 0x1c2f78u: goto label_1c2f78;
        case 0x1c2f7cu: goto label_1c2f7c;
        case 0x1c2f80u: goto label_1c2f80;
        case 0x1c2f84u: goto label_1c2f84;
        case 0x1c2f88u: goto label_1c2f88;
        case 0x1c2f8cu: goto label_1c2f8c;
        case 0x1c2f90u: goto label_1c2f90;
        case 0x1c2f94u: goto label_1c2f94;
        case 0x1c2f98u: goto label_1c2f98;
        case 0x1c2f9cu: goto label_1c2f9c;
        case 0x1c2fa0u: goto label_1c2fa0;
        case 0x1c2fa4u: goto label_1c2fa4;
        case 0x1c2fa8u: goto label_1c2fa8;
        case 0x1c2facu: goto label_1c2fac;
        case 0x1c2fb0u: goto label_1c2fb0;
        case 0x1c2fb4u: goto label_1c2fb4;
        case 0x1c2fb8u: goto label_1c2fb8;
        case 0x1c2fbcu: goto label_1c2fbc;
        default: break;
    }

    ctx->pc = 0x1c2c20u;

label_1c2c20:
    // 0x1c2c20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c2c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1c2c24:
    // 0x1c2c24: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1c2c24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
label_1c2c28:
    // 0x1c2c28: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c2c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1c2c2c:
    // 0x1c2c2c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c2c2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1c2c30:
    // 0x1c2c30: 0x902251f0  lbu         $v0, 0x51F0($at)
    ctx->pc = 0x1c2c30u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 20976)));
label_1c2c34:
    // 0x1c2c34: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1c2c34u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c2c38:
    // 0x1c2c38: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1c2c38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_1c2c3c:
    // 0x1c2c3c: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x1c2c3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1c2c40:
    // 0x1c2c40: 0xc04f86c  jal         func_13E1B0
label_1c2c44:
    if (ctx->pc == 0x1C2C44u) {
        ctx->pc = 0x1C2C48u;
        goto label_1c2c48;
    }
    ctx->pc = 0x1C2C40u;
    SET_GPR_U32(ctx, 31, 0x1C2C48u);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x1C2C40u, 0x1C2C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2C48u;
label_1c2c48:
    // 0x1c2c48: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c2c48u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1c2c4c:
    // 0x1c2c4c: 0x240520bb  addiu       $a1, $zero, 0x20BB
    ctx->pc = 0x1c2c4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8379));
label_1c2c50:
    // 0x1c2c50: 0xc05237c  jal         func_148DF0
label_1c2c54:
    if (ctx->pc == 0x1C2C54u) {
        ctx->pc = 0x1C2C58u;
        goto label_1c2c58;
    }
    ctx->pc = 0x1C2C50u;
    SET_GPR_U32(ctx, 31, 0x1C2C58u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C2C50u, 0x1C2C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2C58u;
label_1c2c58:
    // 0x1c2c58: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x1c2c58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_1c2c5c:
    // 0x1c2c5c: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x1c2c5cu;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
label_1c2c60:
    // 0x1c2c60: 0x0  nop
    ctx->pc = 0x1c2c60u;
    // NOP
label_1c2c64:
    // 0x1c2c64: 0x0  nop
    ctx->pc = 0x1c2c64u;
    // NOP
label_1c2c68:
    // 0x1c2c68: 0x2810  mfhi        $a1
    ctx->pc = 0x1c2c68u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_1c2c6c:
    // 0x1c2c6c: 0x2ca10009  sltiu       $at, $a1, 0x9
    ctx->pc = 0x1c2c6cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
label_1c2c70:
    // 0x1c2c70: 0x10200080  beqz        $at, . + 4 + (0x80 << 2)
label_1c2c74:
    if (ctx->pc == 0x1C2C74u) {
        ctx->pc = 0x1C2C78u;
        goto label_1c2c78;
    }
    ctx->pc = 0x1C2C70u;
    {
        const bool branch_taken_0x1c2c70 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c2c70) {
            ctx->pc = 0x1C2E74u;
            goto label_1c2e74;
        }
    }
    ctx->pc = 0x1C2C78u;
label_1c2c78:
    // 0x1c2c78: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1c2c78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_1c2c7c:
    // 0x1c2c7c: 0x24646220  addiu       $a0, $v1, 0x6220
    ctx->pc = 0x1c2c7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 25120));
label_1c2c80:
    // 0x1c2c80: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1c2c80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_1c2c84:
    // 0x1c2c84: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c2c84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1c2c88:
    // 0x1c2c88: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1c2c88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1c2c8c:
    // 0x1c2c8c: 0x600008  jr          $v1
label_1c2c90:
    if (ctx->pc == 0x1C2C90u) {
        ctx->pc = 0x1C2C94u;
        goto label_1c2c94;
    }
    ctx->pc = 0x1C2C8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C2C8Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1C2C94u;
label_1c2c94:
    // 0x1c2c94: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1c2c94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_1c2c98:
    // 0x1c2c98: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x1c2c98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1c2c9c:
    // 0x1c2c9c: 0xc04f86c  jal         func_13E1B0
label_1c2ca0:
    if (ctx->pc == 0x1C2CA0u) {
        ctx->pc = 0x1C2CA4u;
        goto label_1c2ca4;
    }
    ctx->pc = 0x1C2C9Cu;
    SET_GPR_U32(ctx, 31, 0x1C2CA4u);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x1C2C9Cu, 0x1C2CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2CA4u;
label_1c2ca4:
    // 0x1c2ca4: 0x10000073  b           . + 4 + (0x73 << 2)
label_1c2ca8:
    if (ctx->pc == 0x1C2CA8u) {
        ctx->pc = 0x1C2CACu;
        goto label_1c2cac;
    }
    ctx->pc = 0x1C2CA4u;
    {
        const bool branch_taken_0x1c2ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c2ca4) {
            ctx->pc = 0x1C2E74u;
            goto label_1c2e74;
        }
    }
    ctx->pc = 0x1C2CACu;
label_1c2cac:
    // 0x1c2cac: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1c2cacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1c2cb0:
    // 0x1c2cb0: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1c2cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_1c2cb4:
    // 0x1c2cb4: 0x1083006f  beq         $a0, $v1, . + 4 + (0x6F << 2)
label_1c2cb8:
    if (ctx->pc == 0x1C2CB8u) {
        ctx->pc = 0x1C2CBCu;
        goto label_1c2cbc;
    }
    ctx->pc = 0x1C2CB4u;
    {
        const bool branch_taken_0x1c2cb4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c2cb4) {
            ctx->pc = 0x1C2E74u;
            goto label_1c2e74;
        }
    }
    ctx->pc = 0x1C2CBCu;
label_1c2cbc:
    // 0x1c2cbc: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1c2cbcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1c2cc0:
    // 0x1c2cc0: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1c2cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1c2cc4:
    // 0x1c2cc4: 0x1083006b  beq         $a0, $v1, . + 4 + (0x6B << 2)
label_1c2cc8:
    if (ctx->pc == 0x1C2CC8u) {
        ctx->pc = 0x1C2CCCu;
        goto label_1c2ccc;
    }
    ctx->pc = 0x1C2CC4u;
    {
        const bool branch_taken_0x1c2cc4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c2cc4) {
            ctx->pc = 0x1C2E74u;
            goto label_1c2e74;
        }
    }
    ctx->pc = 0x1C2CCCu;
label_1c2ccc:
    // 0x1c2ccc: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1c2cccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1c2cd0:
    // 0x1c2cd0: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x1c2cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_1c2cd4:
    // 0x1c2cd4: 0x10830067  beq         $a0, $v1, . + 4 + (0x67 << 2)
label_1c2cd8:
    if (ctx->pc == 0x1C2CD8u) {
        ctx->pc = 0x1C2CDCu;
        goto label_1c2cdc;
    }
    ctx->pc = 0x1C2CD4u;
    {
        const bool branch_taken_0x1c2cd4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c2cd4) {
            ctx->pc = 0x1C2E74u;
            goto label_1c2e74;
        }
    }
    ctx->pc = 0x1C2CDCu;
label_1c2cdc:
    // 0x1c2cdc: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1c2cdcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1c2ce0:
    // 0x1c2ce0: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1c2ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1c2ce4:
    // 0x1c2ce4: 0x10830063  beq         $a0, $v1, . + 4 + (0x63 << 2)
label_1c2ce8:
    if (ctx->pc == 0x1C2CE8u) {
        ctx->pc = 0x1C2CECu;
        goto label_1c2cec;
    }
    ctx->pc = 0x1C2CE4u;
    {
        const bool branch_taken_0x1c2ce4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c2ce4) {
            ctx->pc = 0x1C2E74u;
            goto label_1c2e74;
        }
    }
    ctx->pc = 0x1C2CECu;
label_1c2cec:
    // 0x1c2cec: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1c2cecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1c2cf0:
    // 0x1c2cf0: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x1c2cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_1c2cf4:
    // 0x1c2cf4: 0x1083005f  beq         $a0, $v1, . + 4 + (0x5F << 2)
label_1c2cf8:
    if (ctx->pc == 0x1C2CF8u) {
        ctx->pc = 0x1C2CFCu;
        goto label_1c2cfc;
    }
    ctx->pc = 0x1C2CF4u;
    {
        const bool branch_taken_0x1c2cf4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c2cf4) {
            ctx->pc = 0x1C2E74u;
            goto label_1c2e74;
        }
    }
    ctx->pc = 0x1C2CFCu;
label_1c2cfc:
    // 0x1c2cfc: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1c2cfcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1c2d00:
    // 0x1c2d00: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x1c2d00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1c2d04:
    // 0x1c2d04: 0x1083005b  beq         $a0, $v1, . + 4 + (0x5B << 2)
label_1c2d08:
    if (ctx->pc == 0x1C2D08u) {
        ctx->pc = 0x1C2D0Cu;
        goto label_1c2d0c;
    }
    ctx->pc = 0x1C2D04u;
    {
        const bool branch_taken_0x1c2d04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c2d04) {
            ctx->pc = 0x1C2E74u;
            goto label_1c2e74;
        }
    }
    ctx->pc = 0x1C2D0Cu;
label_1c2d0c:
    // 0x1c2d0c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c2d0cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1c2d10:
    // 0x1c2d10: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x1c2d10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_1c2d14:
    // 0x1c2d14: 0xc05237c  jal         func_148DF0
label_1c2d18:
    if (ctx->pc == 0x1C2D18u) {
        ctx->pc = 0x1C2D1Cu;
        goto label_1c2d1c;
    }
    ctx->pc = 0x1C2D14u;
    SET_GPR_U32(ctx, 31, 0x1C2D1Cu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C2D14u, 0x1C2D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2D1Cu;
label_1c2d1c:
    // 0x1c2d1c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1c2d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1c2d20:
    // 0x1c2d20: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x1c2d20u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
label_1c2d24:
    // 0x1c2d24: 0x0  nop
    ctx->pc = 0x1c2d24u;
    // NOP
label_1c2d28:
    // 0x1c2d28: 0x0  nop
    ctx->pc = 0x1c2d28u;
    // NOP
label_1c2d2c:
    // 0x1c2d2c: 0x1010  mfhi        $v0
    ctx->pc = 0x1c2d2cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
label_1c2d30:
    // 0x1c2d30: 0x24420007  addiu       $v0, $v0, 0x7
    ctx->pc = 0x1c2d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7));
label_1c2d34:
    // 0x1c2d34: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1c2d34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c2d38:
    // 0x1c2d38: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1c2d38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_1c2d3c:
    // 0x1c2d3c: 0xc04f86c  jal         func_13E1B0
label_1c2d40:
    if (ctx->pc == 0x1C2D40u) {
        ctx->pc = 0x1C2D44u;
        goto label_1c2d44;
    }
    ctx->pc = 0x1C2D3Cu;
    SET_GPR_U32(ctx, 31, 0x1C2D44u);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x1C2D3Cu, 0x1C2D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2D44u;
label_1c2d44:
    // 0x1c2d44: 0x1000004b  b           . + 4 + (0x4B << 2)
label_1c2d48:
    if (ctx->pc == 0x1C2D48u) {
        ctx->pc = 0x1C2D4Cu;
        goto label_1c2d4c;
    }
    ctx->pc = 0x1C2D44u;
    {
        const bool branch_taken_0x1c2d44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c2d44) {
            ctx->pc = 0x1C2E74u;
            goto label_1c2e74;
        }
    }
    ctx->pc = 0x1C2D4Cu;
label_1c2d4c:
    // 0x1c2d4c: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1c2d4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1c2d50:
    // 0x1c2d50: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x1c2d50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_1c2d54:
    // 0x1c2d54: 0x10830047  beq         $a0, $v1, . + 4 + (0x47 << 2)
label_1c2d58:
    if (ctx->pc == 0x1C2D58u) {
        ctx->pc = 0x1C2D5Cu;
        goto label_1c2d5c;
    }
    ctx->pc = 0x1C2D54u;
    {
        const bool branch_taken_0x1c2d54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c2d54) {
            ctx->pc = 0x1C2E74u;
            goto label_1c2e74;
        }
    }
    ctx->pc = 0x1C2D5Cu;
label_1c2d5c:
    // 0x1c2d5c: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1c2d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_1c2d60:
    // 0x1c2d60: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x1c2d60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_1c2d64:
    // 0x1c2d64: 0xc04f86c  jal         func_13E1B0
label_1c2d68:
    if (ctx->pc == 0x1C2D68u) {
        ctx->pc = 0x1C2D6Cu;
        goto label_1c2d6c;
    }
    ctx->pc = 0x1C2D64u;
    SET_GPR_U32(ctx, 31, 0x1C2D6Cu);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x1C2D64u, 0x1C2D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2D6Cu;
label_1c2d6c:
    // 0x1c2d6c: 0x10000041  b           . + 4 + (0x41 << 2)
label_1c2d70:
    if (ctx->pc == 0x1C2D70u) {
        ctx->pc = 0x1C2D74u;
        goto label_1c2d74;
    }
    ctx->pc = 0x1C2D6Cu;
    {
        const bool branch_taken_0x1c2d6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c2d6c) {
            ctx->pc = 0x1C2E74u;
            goto label_1c2e74;
        }
    }
    ctx->pc = 0x1C2D74u;
label_1c2d74:
    // 0x1c2d74: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1c2d74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1c2d78:
    // 0x1c2d78: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x1c2d78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_1c2d7c:
    // 0x1c2d7c: 0x1083003d  beq         $a0, $v1, . + 4 + (0x3D << 2)
label_1c2d80:
    if (ctx->pc == 0x1C2D80u) {
        ctx->pc = 0x1C2D84u;
        goto label_1c2d84;
    }
    ctx->pc = 0x1C2D7Cu;
    {
        const bool branch_taken_0x1c2d7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c2d7c) {
            ctx->pc = 0x1C2E74u;
            goto label_1c2e74;
        }
    }
    ctx->pc = 0x1C2D84u;
label_1c2d84:
    // 0x1c2d84: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1c2d84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_1c2d88:
    // 0x1c2d88: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1c2d88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_1c2d8c:
    // 0x1c2d8c: 0xc04f86c  jal         func_13E1B0
label_1c2d90:
    if (ctx->pc == 0x1C2D90u) {
        ctx->pc = 0x1C2D94u;
        goto label_1c2d94;
    }
    ctx->pc = 0x1C2D8Cu;
    SET_GPR_U32(ctx, 31, 0x1C2D94u);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x1C2D8Cu, 0x1C2D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2D94u;
label_1c2d94:
    // 0x1c2d94: 0x10000037  b           . + 4 + (0x37 << 2)
label_1c2d98:
    if (ctx->pc == 0x1C2D98u) {
        ctx->pc = 0x1C2D9Cu;
        goto label_1c2d9c;
    }
    ctx->pc = 0x1C2D94u;
    {
        const bool branch_taken_0x1c2d94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c2d94) {
            ctx->pc = 0x1C2E74u;
            goto label_1c2e74;
        }
    }
    ctx->pc = 0x1C2D9Cu;
label_1c2d9c:
    // 0x1c2d9c: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1c2d9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1c2da0:
    // 0x1c2da0: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x1c2da0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_1c2da4:
    // 0x1c2da4: 0x10830033  beq         $a0, $v1, . + 4 + (0x33 << 2)
label_1c2da8:
    if (ctx->pc == 0x1C2DA8u) {
        ctx->pc = 0x1C2DACu;
        goto label_1c2dac;
    }
    ctx->pc = 0x1C2DA4u;
    {
        const bool branch_taken_0x1c2da4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c2da4) {
            ctx->pc = 0x1C2E74u;
            goto label_1c2e74;
        }
    }
    ctx->pc = 0x1C2DACu;
label_1c2dac:
    // 0x1c2dac: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1c2dacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_1c2db0:
    // 0x1c2db0: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x1c2db0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_1c2db4:
    // 0x1c2db4: 0xc04f86c  jal         func_13E1B0
label_1c2db8:
    if (ctx->pc == 0x1C2DB8u) {
        ctx->pc = 0x1C2DBCu;
        goto label_1c2dbc;
    }
    ctx->pc = 0x1C2DB4u;
    SET_GPR_U32(ctx, 31, 0x1C2DBCu);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x1C2DB4u, 0x1C2DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2DBCu;
label_1c2dbc:
    // 0x1c2dbc: 0x1000002d  b           . + 4 + (0x2D << 2)
label_1c2dc0:
    if (ctx->pc == 0x1C2DC0u) {
        ctx->pc = 0x1C2DC4u;
        goto label_1c2dc4;
    }
    ctx->pc = 0x1C2DBCu;
    {
        const bool branch_taken_0x1c2dbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c2dbc) {
            ctx->pc = 0x1C2E74u;
            goto label_1c2e74;
        }
    }
    ctx->pc = 0x1C2DC4u;
label_1c2dc4:
    // 0x1c2dc4: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1c2dc4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1c2dc8:
    // 0x1c2dc8: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1c2dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1c2dcc:
    // 0x1c2dcc: 0x10830029  beq         $a0, $v1, . + 4 + (0x29 << 2)
label_1c2dd0:
    if (ctx->pc == 0x1C2DD0u) {
        ctx->pc = 0x1C2DD4u;
        goto label_1c2dd4;
    }
    ctx->pc = 0x1C2DCCu;
    {
        const bool branch_taken_0x1c2dcc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c2dcc) {
            ctx->pc = 0x1C2E74u;
            goto label_1c2e74;
        }
    }
    ctx->pc = 0x1C2DD4u;
label_1c2dd4:
    // 0x1c2dd4: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1c2dd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_1c2dd8:
    // 0x1c2dd8: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x1c2dd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1c2ddc:
    // 0x1c2ddc: 0xc04f86c  jal         func_13E1B0
label_1c2de0:
    if (ctx->pc == 0x1C2DE0u) {
        ctx->pc = 0x1C2DE4u;
        goto label_1c2de4;
    }
    ctx->pc = 0x1C2DDCu;
    SET_GPR_U32(ctx, 31, 0x1C2DE4u);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x1C2DDCu, 0x1C2DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2DE4u;
label_1c2de4:
    // 0x1c2de4: 0x10000023  b           . + 4 + (0x23 << 2)
label_1c2de8:
    if (ctx->pc == 0x1C2DE8u) {
        ctx->pc = 0x1C2DECu;
        goto label_1c2dec;
    }
    ctx->pc = 0x1C2DE4u;
    {
        const bool branch_taken_0x1c2de4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c2de4) {
            ctx->pc = 0x1C2E74u;
            goto label_1c2e74;
        }
    }
    ctx->pc = 0x1C2DECu;
label_1c2dec:
    // 0x1c2dec: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1c2decu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1c2df0:
    // 0x1c2df0: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x1c2df0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_1c2df4:
    // 0x1c2df4: 0x1083001f  beq         $a0, $v1, . + 4 + (0x1F << 2)
label_1c2df8:
    if (ctx->pc == 0x1C2DF8u) {
        ctx->pc = 0x1C2DFCu;
        goto label_1c2dfc;
    }
    ctx->pc = 0x1C2DF4u;
    {
        const bool branch_taken_0x1c2df4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c2df4) {
            ctx->pc = 0x1C2E74u;
            goto label_1c2e74;
        }
    }
    ctx->pc = 0x1C2DFCu;
label_1c2dfc:
    // 0x1c2dfc: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1c2dfcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1c2e00:
    // 0x1c2e00: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x1c2e00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_1c2e04:
    // 0x1c2e04: 0x1083001b  beq         $a0, $v1, . + 4 + (0x1B << 2)
label_1c2e08:
    if (ctx->pc == 0x1C2E08u) {
        ctx->pc = 0x1C2E0Cu;
        goto label_1c2e0c;
    }
    ctx->pc = 0x1C2E04u;
    {
        const bool branch_taken_0x1c2e04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c2e04) {
            ctx->pc = 0x1C2E74u;
            goto label_1c2e74;
        }
    }
    ctx->pc = 0x1C2E0Cu;
label_1c2e0c:
    // 0x1c2e0c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c2e0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1c2e10:
    // 0x1c2e10: 0x8c229fc0  lw          $v0, -0x6040($at)
    ctx->pc = 0x1c2e10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942656)));
label_1c2e14:
    // 0x1c2e14: 0x30430008  andi        $v1, $v0, 0x8
    ctx->pc = 0x1c2e14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
label_1c2e18:
    // 0x1c2e18: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1c2e18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1c2e1c:
    // 0x1c2e1c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
label_1c2e20:
    if (ctx->pc == 0x1C2E20u) {
        ctx->pc = 0x1C2E24u;
        goto label_1c2e24;
    }
    ctx->pc = 0x1C2E1Cu;
    {
        const bool branch_taken_0x1c2e1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c2e1c) {
            ctx->pc = 0x1C2E3Cu;
            goto label_1c2e3c;
        }
    }
    ctx->pc = 0x1C2E24u;
label_1c2e24:
    // 0x1c2e24: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1c2e24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_1c2e28:
    // 0x1c2e28: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x1c2e28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_1c2e2c:
    // 0x1c2e2c: 0xc04f86c  jal         func_13E1B0
label_1c2e30:
    if (ctx->pc == 0x1C2E30u) {
        ctx->pc = 0x1C2E34u;
        goto label_1c2e34;
    }
    ctx->pc = 0x1C2E2Cu;
    SET_GPR_U32(ctx, 31, 0x1C2E34u);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x1C2E2Cu, 0x1C2E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2E34u;
label_1c2e34:
    // 0x1c2e34: 0x1000000f  b           . + 4 + (0xF << 2)
label_1c2e38:
    if (ctx->pc == 0x1C2E38u) {
        ctx->pc = 0x1C2E3Cu;
        goto label_1c2e3c;
    }
    ctx->pc = 0x1C2E34u;
    {
        const bool branch_taken_0x1c2e34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c2e34) {
            ctx->pc = 0x1C2E74u;
            goto label_1c2e74;
        }
    }
    ctx->pc = 0x1C2E3Cu;
label_1c2e3c:
    // 0x1c2e3c: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1c2e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_1c2e40:
    // 0x1c2e40: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x1c2e40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_1c2e44:
    // 0x1c2e44: 0xc04f86c  jal         func_13E1B0
label_1c2e48:
    if (ctx->pc == 0x1C2E48u) {
        ctx->pc = 0x1C2E4Cu;
        goto label_1c2e4c;
    }
    ctx->pc = 0x1C2E44u;
    SET_GPR_U32(ctx, 31, 0x1C2E4Cu);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x1C2E44u, 0x1C2E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2E4Cu;
label_1c2e4c:
    // 0x1c2e4c: 0x10000009  b           . + 4 + (0x9 << 2)
label_1c2e50:
    if (ctx->pc == 0x1C2E50u) {
        ctx->pc = 0x1C2E54u;
        goto label_1c2e54;
    }
    ctx->pc = 0x1C2E4Cu;
    {
        const bool branch_taken_0x1c2e4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c2e4c) {
            ctx->pc = 0x1C2E74u;
            goto label_1c2e74;
        }
    }
    ctx->pc = 0x1C2E54u;
label_1c2e54:
    // 0x1c2e54: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1c2e54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1c2e58:
    // 0x1c2e58: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x1c2e58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_1c2e5c:
    // 0x1c2e5c: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
label_1c2e60:
    if (ctx->pc == 0x1C2E60u) {
        ctx->pc = 0x1C2E64u;
        goto label_1c2e64;
    }
    ctx->pc = 0x1C2E5Cu;
    {
        const bool branch_taken_0x1c2e5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c2e5c) {
            ctx->pc = 0x1C2E74u;
            goto label_1c2e74;
        }
    }
    ctx->pc = 0x1C2E64u;
label_1c2e64:
    // 0x1c2e64: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1c2e64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_1c2e68:
    // 0x1c2e68: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x1c2e68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_1c2e6c:
    // 0x1c2e6c: 0xc04f86c  jal         func_13E1B0
label_1c2e70:
    if (ctx->pc == 0x1C2E70u) {
        ctx->pc = 0x1C2E74u;
        goto label_1c2e74;
    }
    ctx->pc = 0x1C2E6Cu;
    SET_GPR_U32(ctx, 31, 0x1C2E74u);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x1C2E6Cu, 0x1C2E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2E74u;
label_1c2e74:
    // 0x1c2e74: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c2e74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1c2e78:
    // 0x1c2e78: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1c2e78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942656)));
label_1c2e7c:
    // 0x1c2e7c: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x1c2e7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
label_1c2e80:
    // 0x1c2e80: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1c2e80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1c2e84:
    // 0x1c2e84: 0x10830049  beq         $a0, $v1, . + 4 + (0x49 << 2)
label_1c2e88:
    if (ctx->pc == 0x1C2E88u) {
        ctx->pc = 0x1C2E8Cu;
        goto label_1c2e8c;
    }
    ctx->pc = 0x1C2E84u;
    {
        const bool branch_taken_0x1c2e84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c2e84) {
            ctx->pc = 0x1C2FACu;
            goto label_1c2fac;
        }
    }
    ctx->pc = 0x1C2E8Cu;
label_1c2e8c:
    // 0x1c2e8c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c2e8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1c2e90:
    // 0x1c2e90: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x1c2e90u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943477)));
label_1c2e94:
    // 0x1c2e94: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c2e94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c2e98:
    // 0x1c2e98: 0x28610014  slti        $at, $v1, 0x14
    ctx->pc = 0x1c2e98u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)20) ? 1 : 0);
label_1c2e9c:
    // 0x1c2e9c: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
label_1c2ea0:
    if (ctx->pc == 0x1C2EA0u) {
        ctx->pc = 0x1C2EA4u;
        goto label_1c2ea4;
    }
    ctx->pc = 0x1C2E9Cu;
    {
        const bool branch_taken_0x1c2e9c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c2e9c) {
            ctx->pc = 0x1C2EBCu;
            goto label_1c2ebc;
        }
    }
    ctx->pc = 0x1C2EA4u;
label_1c2ea4:
    // 0x1c2ea4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c2ea4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1c2ea8:
    // 0x1c2ea8: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x1c2ea8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943477)));
label_1c2eac:
    // 0x1c2eac: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c2eacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c2eb0:
    // 0x1c2eb0: 0x28610006  slti        $at, $v1, 0x6
    ctx->pc = 0x1c2eb0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
label_1c2eb4:
    // 0x1c2eb4: 0x1020003d  beqz        $at, . + 4 + (0x3D << 2)
label_1c2eb8:
    if (ctx->pc == 0x1C2EB8u) {
        ctx->pc = 0x1C2EBCu;
        goto label_1c2ebc;
    }
    ctx->pc = 0x1C2EB4u;
    {
        const bool branch_taken_0x1c2eb4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c2eb4) {
            ctx->pc = 0x1C2FACu;
            goto label_1c2fac;
        }
    }
    ctx->pc = 0x1C2EBCu;
label_1c2ebc:
    // 0x1c2ebc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c2ebcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1c2ec0:
    // 0x1c2ec0: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1c2ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942656)));
label_1c2ec4:
    // 0x1c2ec4: 0x30640200  andi        $a0, $v1, 0x200
    ctx->pc = 0x1c2ec4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
label_1c2ec8:
    // 0x1c2ec8: 0x24030200  addiu       $v1, $zero, 0x200
    ctx->pc = 0x1c2ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
label_1c2ecc:
    // 0x1c2ecc: 0x14830023  bne         $a0, $v1, . + 4 + (0x23 << 2)
label_1c2ed0:
    if (ctx->pc == 0x1C2ED0u) {
        ctx->pc = 0x1C2ED4u;
        goto label_1c2ed4;
    }
    ctx->pc = 0x1C2ECCu;
    {
        const bool branch_taken_0x1c2ecc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c2ecc) {
            ctx->pc = 0x1C2F5Cu;
            goto label_1c2f5c;
        }
    }
    ctx->pc = 0x1C2ED4u;
label_1c2ed4:
    // 0x1c2ed4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c2ed4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1c2ed8:
    // 0x1c2ed8: 0x942351a2  lhu         $v1, 0x51A2($at)
    ctx->pc = 0x1c2ed8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 20898)));
label_1c2edc:
    // 0x1c2edc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1c2edcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_1c2ee0:
    // 0x1c2ee0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c2ee0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1c2ee4:
    // 0x1c2ee4: 0xa42351a2  sh          $v1, 0x51A2($at)
    ctx->pc = 0x1c2ee4u;
    WRITE16(ADD32(GPR_U32(ctx, 1), 20898), (uint16_t)GPR_U32(ctx, 3));
label_1c2ee8:
    // 0x1c2ee8: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1c2ee8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1c2eec:
    // 0x1c2eec: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1c2eecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1c2ef0:
    // 0x1c2ef0: 0x28610191  slti        $at, $v1, 0x191
    ctx->pc = 0x1c2ef0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)401) ? 1 : 0);
label_1c2ef4:
    // 0x1c2ef4: 0x1420002d  bnez        $at, . + 4 + (0x2D << 2)
label_1c2ef8:
    if (ctx->pc == 0x1C2EF8u) {
        ctx->pc = 0x1C2EFCu;
        goto label_1c2efc;
    }
    ctx->pc = 0x1C2EF4u;
    {
        const bool branch_taken_0x1c2ef4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c2ef4) {
            ctx->pc = 0x1C2FACu;
            goto label_1c2fac;
        }
    }
    ctx->pc = 0x1C2EFCu;
label_1c2efc:
    // 0x1c2efc: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1c2efcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_1c2f00:
    // 0x1c2f00: 0xc04f8a8  jal         func_13E2A0
label_1c2f04:
    if (ctx->pc == 0x1C2F04u) {
        ctx->pc = 0x1C2F08u;
        goto label_1c2f08;
    }
    ctx->pc = 0x1C2F00u;
    SET_GPR_U32(ctx, 31, 0x1C2F08u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1C2F00u, 0x1C2F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2F08u;
label_1c2f08:
    // 0x1c2f08: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c2f08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1c2f0c:
    // 0x1c2f0c: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1c2f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942656)));
label_1c2f10:
    // 0x1c2f10: 0x2402fdff  addiu       $v0, $zero, -0x201
    ctx->pc = 0x1c2f10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_1c2f14:
    // 0x1c2f14: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c2f14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_1c2f18:
    // 0x1c2f18: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c2f18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1c2f1c:
    // 0x1c2f1c: 0xac229fc0  sw          $v0, -0x6040($at)
    ctx->pc = 0x1c2f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294942656), GPR_U32(ctx, 2));
label_1c2f20:
    // 0x1c2f20: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c2f20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1c2f24:
    // 0x1c2f24: 0xa42051a2  sh          $zero, 0x51A2($at)
    ctx->pc = 0x1c2f24u;
    WRITE16(ADD32(GPR_U32(ctx, 1), 20898), (uint16_t)GPR_U32(ctx, 0));
label_1c2f28:
    // 0x1c2f28: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1c2f28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1c2f2c:
    // 0x1c2f2c: 0xa3828aa8  sb          $v0, -0x7558($gp)
    ctx->pc = 0x1c2f2cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937256), (uint8_t)GPR_U32(ctx, 2));
label_1c2f30:
    // 0x1c2f30: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1c2f30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_1c2f34:
    // 0x1c2f34: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x1c2f34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_1c2f38:
    // 0x1c2f38: 0xc04e648  jal         func_139920
label_1c2f3c:
    if (ctx->pc == 0x1C2F3Cu) {
        ctx->pc = 0x1C2F40u;
        goto label_1c2f40;
    }
    ctx->pc = 0x1C2F38u;
    SET_GPR_U32(ctx, 31, 0x1C2F40u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1C2F38u, 0x1C2F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2F40u;
label_1c2f40:
    // 0x1c2f40: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c2f40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1c2f44:
    // 0x1c2f44: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1c2f44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942656)));
label_1c2f48:
    // 0x1c2f48: 0x34630100  ori         $v1, $v1, 0x100
    ctx->pc = 0x1c2f48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)256);
label_1c2f4c:
    // 0x1c2f4c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c2f4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1c2f50:
    // 0x1c2f50: 0xac239fc0  sw          $v1, -0x6040($at)
    ctx->pc = 0x1c2f50u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294942656), GPR_U32(ctx, 3));
label_1c2f54:
    // 0x1c2f54: 0x10000015  b           . + 4 + (0x15 << 2)
label_1c2f58:
    if (ctx->pc == 0x1C2F58u) {
        ctx->pc = 0x1C2F5Cu;
        goto label_1c2f5c;
    }
    ctx->pc = 0x1C2F54u;
    {
        const bool branch_taken_0x1c2f54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c2f54) {
            ctx->pc = 0x1C2FACu;
            goto label_1c2fac;
        }
    }
    ctx->pc = 0x1C2F5Cu;
label_1c2f5c:
    // 0x1c2f5c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c2f5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1c2f60:
    // 0x1c2f60: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1c2f60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942656)));
label_1c2f64:
    // 0x1c2f64: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1c2f64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_1c2f68:
    // 0x1c2f68: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c2f68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c2f6c:
    // 0x1c2f6c: 0x1483000f  bne         $a0, $v1, . + 4 + (0xF << 2)
label_1c2f70:
    if (ctx->pc == 0x1C2F70u) {
        ctx->pc = 0x1C2F74u;
        goto label_1c2f74;
    }
    ctx->pc = 0x1C2F6Cu;
    {
        const bool branch_taken_0x1c2f6c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c2f6c) {
            ctx->pc = 0x1C2FACu;
            goto label_1c2fac;
        }
    }
    ctx->pc = 0x1C2F74u;
label_1c2f74:
    // 0x1c2f74: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1c2f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1c2f78:
    // 0x1c2f78: 0xa3828aa8  sb          $v0, -0x7558($gp)
    ctx->pc = 0x1c2f78u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937256), (uint8_t)GPR_U32(ctx, 2));
label_1c2f7c:
    // 0x1c2f7c: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1c2f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_1c2f80:
    // 0x1c2f80: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x1c2f80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_1c2f84:
    // 0x1c2f84: 0xc04e648  jal         func_139920
label_1c2f88:
    if (ctx->pc == 0x1C2F88u) {
        ctx->pc = 0x1C2F8Cu;
        goto label_1c2f8c;
    }
    ctx->pc = 0x1C2F84u;
    SET_GPR_U32(ctx, 31, 0x1C2F8Cu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1C2F84u, 0x1C2F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2F8Cu;
label_1c2f8c:
    // 0x1c2f8c: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1c2f8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_1c2f90:
    // 0x1c2f90: 0xc04f8a8  jal         func_13E2A0
label_1c2f94:
    if (ctx->pc == 0x1C2F94u) {
        ctx->pc = 0x1C2F98u;
        goto label_1c2f98;
    }
    ctx->pc = 0x1C2F90u;
    SET_GPR_U32(ctx, 31, 0x1C2F98u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1C2F90u, 0x1C2F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2F98u;
label_1c2f98:
    // 0x1c2f98: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c2f98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1c2f9c:
    // 0x1c2f9c: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1c2f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942656)));
label_1c2fa0:
    // 0x1c2fa0: 0x34630100  ori         $v1, $v1, 0x100
    ctx->pc = 0x1c2fa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)256);
label_1c2fa4:
    // 0x1c2fa4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c2fa4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1c2fa8:
    // 0x1c2fa8: 0xac239fc0  sw          $v1, -0x6040($at)
    ctx->pc = 0x1c2fa8u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294942656), GPR_U32(ctx, 3));
label_1c2fac:
    // 0x1c2fac: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1c2facu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1c2fb0:
    // 0x1c2fb0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c2fb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1c2fb4:
    // 0x1c2fb4: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1c2fb4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1c2fb8:
    // 0x1c2fb8: 0x3e00008  jr          $ra
label_1c2fbc:
    if (ctx->pc == 0x1C2FBCu) {
        ctx->pc = 0x1C2FC0u;
        goto label_fallthrough_0x1c2fb8;
    }
    ctx->pc = 0x1C2FB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C2FB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1c2fb8:
    ctx->pc = 0x1C2FC0u;
}
