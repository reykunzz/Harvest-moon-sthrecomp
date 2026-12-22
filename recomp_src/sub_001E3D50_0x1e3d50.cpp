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

// Function: sub_001E3D50
// Address: 0x1e3d50 - 0x1e4090
void sub_001E3D50_0x1e3d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E3D50_0x1e3d50");
#endif

    switch (ctx->pc) {
        case 0x1e3d50u: goto label_1e3d50;
        case 0x1e3d54u: goto label_1e3d54;
        case 0x1e3d58u: goto label_1e3d58;
        case 0x1e3d5cu: goto label_1e3d5c;
        case 0x1e3d60u: goto label_1e3d60;
        case 0x1e3d64u: goto label_1e3d64;
        case 0x1e3d68u: goto label_1e3d68;
        case 0x1e3d6cu: goto label_1e3d6c;
        case 0x1e3d70u: goto label_1e3d70;
        case 0x1e3d74u: goto label_1e3d74;
        case 0x1e3d78u: goto label_1e3d78;
        case 0x1e3d7cu: goto label_1e3d7c;
        case 0x1e3d80u: goto label_1e3d80;
        case 0x1e3d84u: goto label_1e3d84;
        case 0x1e3d88u: goto label_1e3d88;
        case 0x1e3d8cu: goto label_1e3d8c;
        case 0x1e3d90u: goto label_1e3d90;
        case 0x1e3d94u: goto label_1e3d94;
        case 0x1e3d98u: goto label_1e3d98;
        case 0x1e3d9cu: goto label_1e3d9c;
        case 0x1e3da0u: goto label_1e3da0;
        case 0x1e3da4u: goto label_1e3da4;
        case 0x1e3da8u: goto label_1e3da8;
        case 0x1e3dacu: goto label_1e3dac;
        case 0x1e3db0u: goto label_1e3db0;
        case 0x1e3db4u: goto label_1e3db4;
        case 0x1e3db8u: goto label_1e3db8;
        case 0x1e3dbcu: goto label_1e3dbc;
        case 0x1e3dc0u: goto label_1e3dc0;
        case 0x1e3dc4u: goto label_1e3dc4;
        case 0x1e3dc8u: goto label_1e3dc8;
        case 0x1e3dccu: goto label_1e3dcc;
        case 0x1e3dd0u: goto label_1e3dd0;
        case 0x1e3dd4u: goto label_1e3dd4;
        case 0x1e3dd8u: goto label_1e3dd8;
        case 0x1e3ddcu: goto label_1e3ddc;
        case 0x1e3de0u: goto label_1e3de0;
        case 0x1e3de4u: goto label_1e3de4;
        case 0x1e3de8u: goto label_1e3de8;
        case 0x1e3decu: goto label_1e3dec;
        case 0x1e3df0u: goto label_1e3df0;
        case 0x1e3df4u: goto label_1e3df4;
        case 0x1e3df8u: goto label_1e3df8;
        case 0x1e3dfcu: goto label_1e3dfc;
        case 0x1e3e00u: goto label_1e3e00;
        case 0x1e3e04u: goto label_1e3e04;
        case 0x1e3e08u: goto label_1e3e08;
        case 0x1e3e0cu: goto label_1e3e0c;
        case 0x1e3e10u: goto label_1e3e10;
        case 0x1e3e14u: goto label_1e3e14;
        case 0x1e3e18u: goto label_1e3e18;
        case 0x1e3e1cu: goto label_1e3e1c;
        case 0x1e3e20u: goto label_1e3e20;
        case 0x1e3e24u: goto label_1e3e24;
        case 0x1e3e28u: goto label_1e3e28;
        case 0x1e3e2cu: goto label_1e3e2c;
        case 0x1e3e30u: goto label_1e3e30;
        case 0x1e3e34u: goto label_1e3e34;
        case 0x1e3e38u: goto label_1e3e38;
        case 0x1e3e3cu: goto label_1e3e3c;
        case 0x1e3e40u: goto label_1e3e40;
        case 0x1e3e44u: goto label_1e3e44;
        case 0x1e3e48u: goto label_1e3e48;
        case 0x1e3e4cu: goto label_1e3e4c;
        case 0x1e3e50u: goto label_1e3e50;
        case 0x1e3e54u: goto label_1e3e54;
        case 0x1e3e58u: goto label_1e3e58;
        case 0x1e3e5cu: goto label_1e3e5c;
        case 0x1e3e60u: goto label_1e3e60;
        case 0x1e3e64u: goto label_1e3e64;
        case 0x1e3e68u: goto label_1e3e68;
        case 0x1e3e6cu: goto label_1e3e6c;
        case 0x1e3e70u: goto label_1e3e70;
        case 0x1e3e74u: goto label_1e3e74;
        case 0x1e3e78u: goto label_1e3e78;
        case 0x1e3e7cu: goto label_1e3e7c;
        case 0x1e3e80u: goto label_1e3e80;
        case 0x1e3e84u: goto label_1e3e84;
        case 0x1e3e88u: goto label_1e3e88;
        case 0x1e3e8cu: goto label_1e3e8c;
        case 0x1e3e90u: goto label_1e3e90;
        case 0x1e3e94u: goto label_1e3e94;
        case 0x1e3e98u: goto label_1e3e98;
        case 0x1e3e9cu: goto label_1e3e9c;
        case 0x1e3ea0u: goto label_1e3ea0;
        case 0x1e3ea4u: goto label_1e3ea4;
        case 0x1e3ea8u: goto label_1e3ea8;
        case 0x1e3eacu: goto label_1e3eac;
        case 0x1e3eb0u: goto label_1e3eb0;
        case 0x1e3eb4u: goto label_1e3eb4;
        case 0x1e3eb8u: goto label_1e3eb8;
        case 0x1e3ebcu: goto label_1e3ebc;
        case 0x1e3ec0u: goto label_1e3ec0;
        case 0x1e3ec4u: goto label_1e3ec4;
        case 0x1e3ec8u: goto label_1e3ec8;
        case 0x1e3eccu: goto label_1e3ecc;
        case 0x1e3ed0u: goto label_1e3ed0;
        case 0x1e3ed4u: goto label_1e3ed4;
        case 0x1e3ed8u: goto label_1e3ed8;
        case 0x1e3edcu: goto label_1e3edc;
        case 0x1e3ee0u: goto label_1e3ee0;
        case 0x1e3ee4u: goto label_1e3ee4;
        case 0x1e3ee8u: goto label_1e3ee8;
        case 0x1e3eecu: goto label_1e3eec;
        case 0x1e3ef0u: goto label_1e3ef0;
        case 0x1e3ef4u: goto label_1e3ef4;
        case 0x1e3ef8u: goto label_1e3ef8;
        case 0x1e3efcu: goto label_1e3efc;
        case 0x1e3f00u: goto label_1e3f00;
        case 0x1e3f04u: goto label_1e3f04;
        case 0x1e3f08u: goto label_1e3f08;
        case 0x1e3f0cu: goto label_1e3f0c;
        case 0x1e3f10u: goto label_1e3f10;
        case 0x1e3f14u: goto label_1e3f14;
        case 0x1e3f18u: goto label_1e3f18;
        case 0x1e3f1cu: goto label_1e3f1c;
        case 0x1e3f20u: goto label_1e3f20;
        case 0x1e3f24u: goto label_1e3f24;
        case 0x1e3f28u: goto label_1e3f28;
        case 0x1e3f2cu: goto label_1e3f2c;
        case 0x1e3f30u: goto label_1e3f30;
        case 0x1e3f34u: goto label_1e3f34;
        case 0x1e3f38u: goto label_1e3f38;
        case 0x1e3f3cu: goto label_1e3f3c;
        case 0x1e3f40u: goto label_1e3f40;
        case 0x1e3f44u: goto label_1e3f44;
        case 0x1e3f48u: goto label_1e3f48;
        case 0x1e3f4cu: goto label_1e3f4c;
        case 0x1e3f50u: goto label_1e3f50;
        case 0x1e3f54u: goto label_1e3f54;
        case 0x1e3f58u: goto label_1e3f58;
        case 0x1e3f5cu: goto label_1e3f5c;
        case 0x1e3f60u: goto label_1e3f60;
        case 0x1e3f64u: goto label_1e3f64;
        case 0x1e3f68u: goto label_1e3f68;
        case 0x1e3f6cu: goto label_1e3f6c;
        case 0x1e3f70u: goto label_1e3f70;
        case 0x1e3f74u: goto label_1e3f74;
        case 0x1e3f78u: goto label_1e3f78;
        case 0x1e3f7cu: goto label_1e3f7c;
        case 0x1e3f80u: goto label_1e3f80;
        case 0x1e3f84u: goto label_1e3f84;
        case 0x1e3f88u: goto label_1e3f88;
        case 0x1e3f8cu: goto label_1e3f8c;
        case 0x1e3f90u: goto label_1e3f90;
        case 0x1e3f94u: goto label_1e3f94;
        case 0x1e3f98u: goto label_1e3f98;
        case 0x1e3f9cu: goto label_1e3f9c;
        case 0x1e3fa0u: goto label_1e3fa0;
        case 0x1e3fa4u: goto label_1e3fa4;
        case 0x1e3fa8u: goto label_1e3fa8;
        case 0x1e3facu: goto label_1e3fac;
        case 0x1e3fb0u: goto label_1e3fb0;
        case 0x1e3fb4u: goto label_1e3fb4;
        case 0x1e3fb8u: goto label_1e3fb8;
        case 0x1e3fbcu: goto label_1e3fbc;
        case 0x1e3fc0u: goto label_1e3fc0;
        case 0x1e3fc4u: goto label_1e3fc4;
        case 0x1e3fc8u: goto label_1e3fc8;
        case 0x1e3fccu: goto label_1e3fcc;
        case 0x1e3fd0u: goto label_1e3fd0;
        case 0x1e3fd4u: goto label_1e3fd4;
        case 0x1e3fd8u: goto label_1e3fd8;
        case 0x1e3fdcu: goto label_1e3fdc;
        case 0x1e3fe0u: goto label_1e3fe0;
        case 0x1e3fe4u: goto label_1e3fe4;
        case 0x1e3fe8u: goto label_1e3fe8;
        case 0x1e3fecu: goto label_1e3fec;
        case 0x1e3ff0u: goto label_1e3ff0;
        case 0x1e3ff4u: goto label_1e3ff4;
        case 0x1e3ff8u: goto label_1e3ff8;
        case 0x1e3ffcu: goto label_1e3ffc;
        case 0x1e4000u: goto label_1e4000;
        case 0x1e4004u: goto label_1e4004;
        case 0x1e4008u: goto label_1e4008;
        case 0x1e400cu: goto label_1e400c;
        case 0x1e4010u: goto label_1e4010;
        case 0x1e4014u: goto label_1e4014;
        case 0x1e4018u: goto label_1e4018;
        case 0x1e401cu: goto label_1e401c;
        case 0x1e4020u: goto label_1e4020;
        case 0x1e4024u: goto label_1e4024;
        case 0x1e4028u: goto label_1e4028;
        case 0x1e402cu: goto label_1e402c;
        case 0x1e4030u: goto label_1e4030;
        case 0x1e4034u: goto label_1e4034;
        case 0x1e4038u: goto label_1e4038;
        case 0x1e403cu: goto label_1e403c;
        case 0x1e4040u: goto label_1e4040;
        case 0x1e4044u: goto label_1e4044;
        case 0x1e4048u: goto label_1e4048;
        case 0x1e404cu: goto label_1e404c;
        case 0x1e4050u: goto label_1e4050;
        case 0x1e4054u: goto label_1e4054;
        case 0x1e4058u: goto label_1e4058;
        case 0x1e405cu: goto label_1e405c;
        case 0x1e4060u: goto label_1e4060;
        case 0x1e4064u: goto label_1e4064;
        case 0x1e4068u: goto label_1e4068;
        case 0x1e406cu: goto label_1e406c;
        case 0x1e4070u: goto label_1e4070;
        case 0x1e4074u: goto label_1e4074;
        case 0x1e4078u: goto label_1e4078;
        case 0x1e407cu: goto label_1e407c;
        case 0x1e4080u: goto label_1e4080;
        case 0x1e4084u: goto label_1e4084;
        case 0x1e4088u: goto label_1e4088;
        case 0x1e408cu: goto label_1e408c;
        default: break;
    }

    ctx->pc = 0x1e3d50u;

label_1e3d50:
    // 0x1e3d50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e3d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1e3d54:
    // 0x1e3d54: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e3d54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
label_1e3d58:
    // 0x1e3d58: 0xc077bb8  jal         func_1DEEE0
label_1e3d5c:
    if (ctx->pc == 0x1E3D5Cu) {
        ctx->pc = 0x1E3D60u;
        goto label_1e3d60;
    }
    ctx->pc = 0x1E3D58u;
    SET_GPR_U32(ctx, 31, 0x1E3D60u);
    ctx->pc = 0x1DEEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DEEE0u, 0x1E3D58u, 0x1E3D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3D60u;
label_1e3d60:
    // 0x1e3d60: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e3d60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
label_1e3d64:
    // 0x1e3d64: 0xa0620028  sb          $v0, 0x28($v1)
    ctx->pc = 0x1e3d64u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 40), (uint8_t)GPR_U32(ctx, 2));
label_1e3d68:
    // 0x1e3d68: 0xc079e24  jal         func_1E7890
label_1e3d6c:
    if (ctx->pc == 0x1E3D6Cu) {
        ctx->pc = 0x1E3D70u;
        goto label_1e3d70;
    }
    ctx->pc = 0x1E3D68u;
    SET_GPR_U32(ctx, 31, 0x1E3D70u);
    ctx->pc = 0x1E7890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7890u, 0x1E3D68u, 0x1E3D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3D70u;
label_1e3d70:
    // 0x1e3d70: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e3d70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
label_1e3d74:
    // 0x1e3d74: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x1e3d74u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_1e3d78:
    // 0x1e3d78: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x1e3d78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
label_1e3d7c:
    // 0x1e3d7c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1e3d7cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_1e3d80:
    // 0x1e3d80: 0x2c81002d  sltiu       $at, $a0, 0x2D
    ctx->pc = 0x1e3d80u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)45) ? 1 : 0);
label_1e3d84:
    // 0x1e3d84: 0x102000ba  beqz        $at, . + 4 + (0xBA << 2)
label_1e3d88:
    if (ctx->pc == 0x1E3D88u) {
        ctx->pc = 0x1E3D8Cu;
        goto label_1e3d8c;
    }
    ctx->pc = 0x1E3D84u;
    {
        const bool branch_taken_0x1e3d84 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3d84) {
            ctx->pc = 0x1E4070u;
            goto label_1e4070;
        }
    }
    ctx->pc = 0x1E3D8Cu;
label_1e3d8c:
    // 0x1e3d8c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1e3d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
label_1e3d90:
    // 0x1e3d90: 0x24436500  addiu       $v1, $v0, 0x6500
    ctx->pc = 0x1e3d90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 25856));
label_1e3d94:
    // 0x1e3d94: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x1e3d94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_1e3d98:
    // 0x1e3d98: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e3d98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1e3d9c:
    // 0x1e3d9c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1e3d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1e3da0:
    // 0x1e3da0: 0x400008  jr          $v0
label_1e3da4:
    if (ctx->pc == 0x1E3DA4u) {
        ctx->pc = 0x1E3DA8u;
        goto label_1e3da8;
    }
    ctx->pc = 0x1E3DA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E3DA0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1E3DA8u;
label_1e3da8:
    // 0x1e3da8: 0xc079024  jal         func_1E4090
label_1e3dac:
    if (ctx->pc == 0x1E3DACu) {
        ctx->pc = 0x1E3DB0u;
        goto label_1e3db0;
    }
    ctx->pc = 0x1E3DA8u;
    SET_GPR_U32(ctx, 31, 0x1E3DB0u);
    ctx->pc = 0x1E4090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4090u, 0x1E3DA8u, 0x1E3DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3DB0u;
label_1e3db0:
    // 0x1e3db0: 0x100000af  b           . + 4 + (0xAF << 2)
label_1e3db4:
    if (ctx->pc == 0x1E3DB4u) {
        ctx->pc = 0x1E3DB8u;
        goto label_1e3db8;
    }
    ctx->pc = 0x1E3DB0u;
    {
        const bool branch_taken_0x1e3db0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3db0) {
            ctx->pc = 0x1E4070u;
            goto label_1e4070;
        }
    }
    ctx->pc = 0x1E3DB8u;
label_1e3db8:
    // 0x1e3db8: 0xc079050  jal         func_1E4140
label_1e3dbc:
    if (ctx->pc == 0x1E3DBCu) {
        ctx->pc = 0x1E3DC0u;
        goto label_1e3dc0;
    }
    ctx->pc = 0x1E3DB8u;
    SET_GPR_U32(ctx, 31, 0x1E3DC0u);
    ctx->pc = 0x1E4140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4140u, 0x1E3DB8u, 0x1E3DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3DC0u;
label_1e3dc0:
    // 0x1e3dc0: 0x100000ab  b           . + 4 + (0xAB << 2)
label_1e3dc4:
    if (ctx->pc == 0x1E3DC4u) {
        ctx->pc = 0x1E3DC8u;
        goto label_1e3dc8;
    }
    ctx->pc = 0x1E3DC0u;
    {
        const bool branch_taken_0x1e3dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3dc0) {
            ctx->pc = 0x1E4070u;
            goto label_1e4070;
        }
    }
    ctx->pc = 0x1E3DC8u;
label_1e3dc8:
    // 0x1e3dc8: 0xc079060  jal         func_1E4180
label_1e3dcc:
    if (ctx->pc == 0x1E3DCCu) {
        ctx->pc = 0x1E3DD0u;
        goto label_1e3dd0;
    }
    ctx->pc = 0x1E3DC8u;
    SET_GPR_U32(ctx, 31, 0x1E3DD0u);
    ctx->pc = 0x1E4180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4180u, 0x1E3DC8u, 0x1E3DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3DD0u;
label_1e3dd0:
    // 0x1e3dd0: 0x100000a7  b           . + 4 + (0xA7 << 2)
label_1e3dd4:
    if (ctx->pc == 0x1E3DD4u) {
        ctx->pc = 0x1E3DD8u;
        goto label_1e3dd8;
    }
    ctx->pc = 0x1E3DD0u;
    {
        const bool branch_taken_0x1e3dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3dd0) {
            ctx->pc = 0x1E4070u;
            goto label_1e4070;
        }
    }
    ctx->pc = 0x1E3DD8u;
label_1e3dd8:
    // 0x1e3dd8: 0xc079070  jal         func_1E41C0
label_1e3ddc:
    if (ctx->pc == 0x1E3DDCu) {
        ctx->pc = 0x1E3DE0u;
        goto label_1e3de0;
    }
    ctx->pc = 0x1E3DD8u;
    SET_GPR_U32(ctx, 31, 0x1E3DE0u);
    ctx->pc = 0x1E41C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E41C0u, 0x1E3DD8u, 0x1E3DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3DE0u;
label_1e3de0:
    // 0x1e3de0: 0x100000a3  b           . + 4 + (0xA3 << 2)
label_1e3de4:
    if (ctx->pc == 0x1E3DE4u) {
        ctx->pc = 0x1E3DE8u;
        goto label_1e3de8;
    }
    ctx->pc = 0x1E3DE0u;
    {
        const bool branch_taken_0x1e3de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3de0) {
            ctx->pc = 0x1E4070u;
            goto label_1e4070;
        }
    }
    ctx->pc = 0x1E3DE8u;
label_1e3de8:
    // 0x1e3de8: 0xc079084  jal         func_1E4210
label_1e3dec:
    if (ctx->pc == 0x1E3DECu) {
        ctx->pc = 0x1E3DF0u;
        goto label_1e3df0;
    }
    ctx->pc = 0x1E3DE8u;
    SET_GPR_U32(ctx, 31, 0x1E3DF0u);
    ctx->pc = 0x1E4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4210u, 0x1E3DE8u, 0x1E3DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3DF0u;
label_1e3df0:
    // 0x1e3df0: 0x1000009f  b           . + 4 + (0x9F << 2)
label_1e3df4:
    if (ctx->pc == 0x1E3DF4u) {
        ctx->pc = 0x1E3DF8u;
        goto label_1e3df8;
    }
    ctx->pc = 0x1E3DF0u;
    {
        const bool branch_taken_0x1e3df0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3df0) {
            ctx->pc = 0x1E4070u;
            goto label_1e4070;
        }
    }
    ctx->pc = 0x1E3DF8u;
label_1e3df8:
    // 0x1e3df8: 0xc079094  jal         func_1E4250
label_1e3dfc:
    if (ctx->pc == 0x1E3DFCu) {
        ctx->pc = 0x1E3E00u;
        goto label_1e3e00;
    }
    ctx->pc = 0x1E3DF8u;
    SET_GPR_U32(ctx, 31, 0x1E3E00u);
    ctx->pc = 0x1E4250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4250u, 0x1E3DF8u, 0x1E3E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3E00u;
label_1e3e00:
    // 0x1e3e00: 0x1000009b  b           . + 4 + (0x9B << 2)
label_1e3e04:
    if (ctx->pc == 0x1E3E04u) {
        ctx->pc = 0x1E3E08u;
        goto label_1e3e08;
    }
    ctx->pc = 0x1E3E00u;
    {
        const bool branch_taken_0x1e3e00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3e00) {
            ctx->pc = 0x1E4070u;
            goto label_1e4070;
        }
    }
    ctx->pc = 0x1E3E08u;
label_1e3e08:
    // 0x1e3e08: 0xc0790b0  jal         func_1E42C0
label_1e3e0c:
    if (ctx->pc == 0x1E3E0Cu) {
        ctx->pc = 0x1E3E10u;
        goto label_1e3e10;
    }
    ctx->pc = 0x1E3E08u;
    SET_GPR_U32(ctx, 31, 0x1E3E10u);
    ctx->pc = 0x1E42C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E42C0u, 0x1E3E08u, 0x1E3E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3E10u;
label_1e3e10:
    // 0x1e3e10: 0x10000097  b           . + 4 + (0x97 << 2)
label_1e3e14:
    if (ctx->pc == 0x1E3E14u) {
        ctx->pc = 0x1E3E18u;
        goto label_1e3e18;
    }
    ctx->pc = 0x1E3E10u;
    {
        const bool branch_taken_0x1e3e10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3e10) {
            ctx->pc = 0x1E4070u;
            goto label_1e4070;
        }
    }
    ctx->pc = 0x1E3E18u;
label_1e3e18:
    // 0x1e3e18: 0xc0790c0  jal         func_1E4300
label_1e3e1c:
    if (ctx->pc == 0x1E3E1Cu) {
        ctx->pc = 0x1E3E20u;
        goto label_1e3e20;
    }
    ctx->pc = 0x1E3E18u;
    SET_GPR_U32(ctx, 31, 0x1E3E20u);
    ctx->pc = 0x1E4300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4300u, 0x1E3E18u, 0x1E3E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3E20u;
label_1e3e20:
    // 0x1e3e20: 0x10000093  b           . + 4 + (0x93 << 2)
label_1e3e24:
    if (ctx->pc == 0x1E3E24u) {
        ctx->pc = 0x1E3E28u;
        goto label_1e3e28;
    }
    ctx->pc = 0x1E3E20u;
    {
        const bool branch_taken_0x1e3e20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3e20) {
            ctx->pc = 0x1E4070u;
            goto label_1e4070;
        }
    }
    ctx->pc = 0x1E3E28u;
label_1e3e28:
    // 0x1e3e28: 0xc079178  jal         func_1E45E0
label_1e3e2c:
    if (ctx->pc == 0x1E3E2Cu) {
        ctx->pc = 0x1E3E30u;
        goto label_1e3e30;
    }
    ctx->pc = 0x1E3E28u;
    SET_GPR_U32(ctx, 31, 0x1E3E30u);
    ctx->pc = 0x1E45E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E45E0u, 0x1E3E28u, 0x1E3E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3E30u;
label_1e3e30:
    // 0x1e3e30: 0x1000008f  b           . + 4 + (0x8F << 2)
label_1e3e34:
    if (ctx->pc == 0x1E3E34u) {
        ctx->pc = 0x1E3E38u;
        goto label_1e3e38;
    }
    ctx->pc = 0x1E3E30u;
    {
        const bool branch_taken_0x1e3e30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3e30) {
            ctx->pc = 0x1E4070u;
            goto label_1e4070;
        }
    }
    ctx->pc = 0x1E3E38u;
label_1e3e38:
    // 0x1e3e38: 0xc079184  jal         func_1E4610
label_1e3e3c:
    if (ctx->pc == 0x1E3E3Cu) {
        ctx->pc = 0x1E3E40u;
        goto label_1e3e40;
    }
    ctx->pc = 0x1E3E38u;
    SET_GPR_U32(ctx, 31, 0x1E3E40u);
    ctx->pc = 0x1E4610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4610u, 0x1E3E38u, 0x1E3E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3E40u;
label_1e3e40:
    // 0x1e3e40: 0x1000008b  b           . + 4 + (0x8B << 2)
label_1e3e44:
    if (ctx->pc == 0x1E3E44u) {
        ctx->pc = 0x1E3E48u;
        goto label_1e3e48;
    }
    ctx->pc = 0x1E3E40u;
    {
        const bool branch_taken_0x1e3e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3e40) {
            ctx->pc = 0x1E4070u;
            goto label_1e4070;
        }
    }
    ctx->pc = 0x1E3E48u;
label_1e3e48:
    // 0x1e3e48: 0xc0791ac  jal         func_1E46B0
label_1e3e4c:
    if (ctx->pc == 0x1E3E4Cu) {
        ctx->pc = 0x1E3E50u;
        goto label_1e3e50;
    }
    ctx->pc = 0x1E3E48u;
    SET_GPR_U32(ctx, 31, 0x1E3E50u);
    ctx->pc = 0x1E46B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E46B0u, 0x1E3E48u, 0x1E3E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3E50u;
label_1e3e50:
    // 0x1e3e50: 0x10000087  b           . + 4 + (0x87 << 2)
label_1e3e54:
    if (ctx->pc == 0x1E3E54u) {
        ctx->pc = 0x1E3E58u;
        goto label_1e3e58;
    }
    ctx->pc = 0x1E3E50u;
    {
        const bool branch_taken_0x1e3e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3e50) {
            ctx->pc = 0x1E4070u;
            goto label_1e4070;
        }
    }
    ctx->pc = 0x1E3E58u;
label_1e3e58:
    // 0x1e3e58: 0xc079200  jal         func_1E4800
label_1e3e5c:
    if (ctx->pc == 0x1E3E5Cu) {
        ctx->pc = 0x1E3E60u;
        goto label_1e3e60;
    }
    ctx->pc = 0x1E3E58u;
    SET_GPR_U32(ctx, 31, 0x1E3E60u);
    ctx->pc = 0x1E4800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4800u, 0x1E3E58u, 0x1E3E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3E60u;
label_1e3e60:
    // 0x1e3e60: 0x10000083  b           . + 4 + (0x83 << 2)
label_1e3e64:
    if (ctx->pc == 0x1E3E64u) {
        ctx->pc = 0x1E3E68u;
        goto label_1e3e68;
    }
    ctx->pc = 0x1E3E60u;
    {
        const bool branch_taken_0x1e3e60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3e60) {
            ctx->pc = 0x1E4070u;
            goto label_1e4070;
        }
    }
    ctx->pc = 0x1E3E68u;
label_1e3e68:
    // 0x1e3e68: 0xc079270  jal         func_1E49C0
label_1e3e6c:
    if (ctx->pc == 0x1E3E6Cu) {
        ctx->pc = 0x1E3E70u;
        goto label_1e3e70;
    }
    ctx->pc = 0x1E3E68u;
    SET_GPR_U32(ctx, 31, 0x1E3E70u);
    ctx->pc = 0x1E49C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E49C0u, 0x1E3E68u, 0x1E3E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3E70u;
label_1e3e70:
    // 0x1e3e70: 0x1000007f  b           . + 4 + (0x7F << 2)
label_1e3e74:
    if (ctx->pc == 0x1E3E74u) {
        ctx->pc = 0x1E3E78u;
        goto label_1e3e78;
    }
    ctx->pc = 0x1E3E70u;
    {
        const bool branch_taken_0x1e3e70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3e70) {
            ctx->pc = 0x1E4070u;
            goto label_1e4070;
        }
    }
    ctx->pc = 0x1E3E78u;
label_1e3e78:
    // 0x1e3e78: 0xc079284  jal         func_1E4A10
label_1e3e7c:
    if (ctx->pc == 0x1E3E7Cu) {
        ctx->pc = 0x1E3E80u;
        goto label_1e3e80;
    }
    ctx->pc = 0x1E3E78u;
    SET_GPR_U32(ctx, 31, 0x1E3E80u);
    ctx->pc = 0x1E4A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4A10u, 0x1E3E78u, 0x1E3E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3E80u;
label_1e3e80:
    // 0x1e3e80: 0x1000007b  b           . + 4 + (0x7B << 2)
label_1e3e84:
    if (ctx->pc == 0x1E3E84u) {
        ctx->pc = 0x1E3E88u;
        goto label_1e3e88;
    }
    ctx->pc = 0x1E3E80u;
    {
        const bool branch_taken_0x1e3e80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3e80) {
            ctx->pc = 0x1E4070u;
            goto label_1e4070;
        }
    }
    ctx->pc = 0x1E3E88u;
label_1e3e88:
    // 0x1e3e88: 0xc07939c  jal         func_1E4E70
label_1e3e8c:
    if (ctx->pc == 0x1E3E8Cu) {
        ctx->pc = 0x1E3E90u;
        goto label_1e3e90;
    }
    ctx->pc = 0x1E3E88u;
    SET_GPR_U32(ctx, 31, 0x1E3E90u);
    ctx->pc = 0x1E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4E70u, 0x1E3E88u, 0x1E3E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3E90u;
label_1e3e90:
    // 0x1e3e90: 0x10000077  b           . + 4 + (0x77 << 2)
label_1e3e94:
    if (ctx->pc == 0x1E3E94u) {
        ctx->pc = 0x1E3E98u;
        goto label_1e3e98;
    }
    ctx->pc = 0x1E3E90u;
    {
        const bool branch_taken_0x1e3e90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3e90) {
            ctx->pc = 0x1E4070u;
            goto label_1e4070;
        }
    }
    ctx->pc = 0x1E3E98u;
label_1e3e98:
    // 0x1e3e98: 0xc0794b8  jal         func_1E52E0
label_1e3e9c:
    if (ctx->pc == 0x1E3E9Cu) {
        ctx->pc = 0x1E3EA0u;
        goto label_1e3ea0;
    }
    ctx->pc = 0x1E3E98u;
    SET_GPR_U32(ctx, 31, 0x1E3EA0u);
    ctx->pc = 0x1E52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E52E0u, 0x1E3E98u, 0x1E3EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3EA0u;
label_1e3ea0:
    // 0x1e3ea0: 0x10000073  b           . + 4 + (0x73 << 2)
label_1e3ea4:
    if (ctx->pc == 0x1E3EA4u) {
        ctx->pc = 0x1E3EA8u;
        goto label_1e3ea8;
    }
    ctx->pc = 0x1E3EA0u;
    {
        const bool branch_taken_0x1e3ea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3ea0) {
            ctx->pc = 0x1E4070u;
            goto label_1e4070;
        }
    }
    ctx->pc = 0x1E3EA8u;
label_1e3ea8:
    // 0x1e3ea8: 0xc0794e4  jal         func_1E5390
label_1e3eac:
    if (ctx->pc == 0x1E3EACu) {
        ctx->pc = 0x1E3EB0u;
        goto label_1e3eb0;
    }
    ctx->pc = 0x1E3EA8u;
    SET_GPR_U32(ctx, 31, 0x1E3EB0u);
    ctx->pc = 0x1E5390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5390u, 0x1E3EA8u, 0x1E3EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3EB0u;
label_1e3eb0:
    // 0x1e3eb0: 0x1000006f  b           . + 4 + (0x6F << 2)
label_1e3eb4:
    if (ctx->pc == 0x1E3EB4u) {
        ctx->pc = 0x1E3EB8u;
        goto label_1e3eb8;
    }
    ctx->pc = 0x1E3EB0u;
    {
        const bool branch_taken_0x1e3eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3eb0) {
            ctx->pc = 0x1E4070u;
            goto label_1e4070;
        }
    }
    ctx->pc = 0x1E3EB8u;
label_1e3eb8:
    // 0x1e3eb8: 0xc079534  jal         func_1E54D0
label_1e3ebc:
    if (ctx->pc == 0x1E3EBCu) {
        ctx->pc = 0x1E3EC0u;
        goto label_1e3ec0;
    }
    ctx->pc = 0x1E3EB8u;
    SET_GPR_U32(ctx, 31, 0x1E3EC0u);
    ctx->pc = 0x1E54D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E54D0u, 0x1E3EB8u, 0x1E3EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3EC0u;
label_1e3ec0:
    // 0x1e3ec0: 0x1000006b  b           . + 4 + (0x6B << 2)
label_1e3ec4:
    if (ctx->pc == 0x1E3EC4u) {
        ctx->pc = 0x1E3EC8u;
        goto label_1e3ec8;
    }
    ctx->pc = 0x1E3EC0u;
    {
        const bool branch_taken_0x1e3ec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3ec0) {
            ctx->pc = 0x1E4070u;
            goto label_1e4070;
        }
    }
    ctx->pc = 0x1E3EC8u;
label_1e3ec8:
    // 0x1e3ec8: 0xc07957c  jal         func_1E55F0
label_1e3ecc:
    if (ctx->pc == 0x1E3ECCu) {
        ctx->pc = 0x1E3ED0u;
        goto label_1e3ed0;
    }
    ctx->pc = 0x1E3EC8u;
    SET_GPR_U32(ctx, 31, 0x1E3ED0u);
    ctx->pc = 0x1E55F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E55F0u, 0x1E3EC8u, 0x1E3ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3ED0u;
label_1e3ed0:
    // 0x1e3ed0: 0x10000067  b           . + 4 + (0x67 << 2)
label_1e3ed4:
    if (ctx->pc == 0x1E3ED4u) {
        ctx->pc = 0x1E3ED8u;
        goto label_1e3ed8;
    }
    ctx->pc = 0x1E3ED0u;
    {
        const bool branch_taken_0x1e3ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3ed0) {
            ctx->pc = 0x1E4070u;
            goto label_1e4070;
        }
    }
    ctx->pc = 0x1E3ED8u;
label_1e3ed8:
    // 0x1e3ed8: 0xc079614  jal         func_1E5850
label_1e3edc:
    if (ctx->pc == 0x1E3EDCu) {
        ctx->pc = 0x1E3EE0u;
        goto label_1e3ee0;
    }
    ctx->pc = 0x1E3ED8u;
    SET_GPR_U32(ctx, 31, 0x1E3EE0u);
    ctx->pc = 0x1E5850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5850u, 0x1E3ED8u, 0x1E3EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3EE0u;
label_1e3ee0:
    // 0x1e3ee0: 0x10000063  b           . + 4 + (0x63 << 2)
label_1e3ee4:
    if (ctx->pc == 0x1E3EE4u) {
        ctx->pc = 0x1E3EE8u;
        goto label_1e3ee8;
    }
    ctx->pc = 0x1E3EE0u;
    {
        const bool branch_taken_0x1e3ee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3ee0) {
            ctx->pc = 0x1E4070u;
            goto label_1e4070;
        }
    }
    ctx->pc = 0x1E3EE8u;
label_1e3ee8:
    // 0x1e3ee8: 0xc079560  jal         func_1E5580
label_1e3eec:
    if (ctx->pc == 0x1E3EECu) {
        ctx->pc = 0x1E3EF0u;
        goto label_1e3ef0;
    }
    ctx->pc = 0x1E3EE8u;
    SET_GPR_U32(ctx, 31, 0x1E3EF0u);
    ctx->pc = 0x1E5580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5580u, 0x1E3EE8u, 0x1E3EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3EF0u;
label_1e3ef0:
    // 0x1e3ef0: 0x1000005f  b           . + 4 + (0x5F << 2)
label_1e3ef4:
    if (ctx->pc == 0x1E3EF4u) {
        ctx->pc = 0x1E3EF8u;
        goto label_1e3ef8;
    }
    ctx->pc = 0x1E3EF0u;
    {
        const bool branch_taken_0x1e3ef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3ef0) {
            ctx->pc = 0x1E4070u;
            goto label_1e4070;
        }
    }
    ctx->pc = 0x1E3EF8u;
label_1e3ef8:
    // 0x1e3ef8: 0xc079648  jal         func_1E5920
label_1e3efc:
    if (ctx->pc == 0x1E3EFCu) {
        ctx->pc = 0x1E3F00u;
        goto label_1e3f00;
    }
    ctx->pc = 0x1E3EF8u;
    SET_GPR_U32(ctx, 31, 0x1E3F00u);
    ctx->pc = 0x1E5920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5920u, 0x1E3EF8u, 0x1E3F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3F00u;
label_1e3f00:
    // 0x1e3f00: 0x1000005b  b           . + 4 + (0x5B << 2)
label_1e3f04:
    if (ctx->pc == 0x1E3F04u) {
        ctx->pc = 0x1E3F08u;
        goto label_1e3f08;
    }
    ctx->pc = 0x1E3F00u;
    {
        const bool branch_taken_0x1e3f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3f00) {
            ctx->pc = 0x1E4070u;
            goto label_1e4070;
        }
    }
    ctx->pc = 0x1E3F08u;
label_1e3f08:
    // 0x1e3f08: 0xc079698  jal         func_1E5A60
label_1e3f0c:
    if (ctx->pc == 0x1E3F0Cu) {
        ctx->pc = 0x1E3F10u;
        goto label_1e3f10;
    }
    ctx->pc = 0x1E3F08u;
    SET_GPR_U32(ctx, 31, 0x1E3F10u);
    ctx->pc = 0x1E5A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5A60u, 0x1E3F08u, 0x1E3F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3F10u;
label_1e3f10:
    // 0x1e3f10: 0x10000057  b           . + 4 + (0x57 << 2)
label_1e3f14:
    if (ctx->pc == 0x1E3F14u) {
        ctx->pc = 0x1E3F18u;
        goto label_1e3f18;
    }
    ctx->pc = 0x1E3F10u;
    {
        const bool branch_taken_0x1e3f10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3f10) {
            ctx->pc = 0x1E4070u;
            goto label_1e4070;
        }
    }
    ctx->pc = 0x1E3F18u;
label_1e3f18:
    // 0x1e3f18: 0xc0796e8  jal         func_1E5BA0
label_1e3f1c:
    if (ctx->pc == 0x1E3F1Cu) {
        ctx->pc = 0x1E3F20u;
        goto label_1e3f20;
    }
    ctx->pc = 0x1E3F18u;
    SET_GPR_U32(ctx, 31, 0x1E3F20u);
    ctx->pc = 0x1E5BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5BA0u, 0x1E3F18u, 0x1E3F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3F20u;
label_1e3f20:
    // 0x1e3f20: 0x10000053  b           . + 4 + (0x53 << 2)
label_1e3f24:
    if (ctx->pc == 0x1E3F24u) {
        ctx->pc = 0x1E3F28u;
        goto label_1e3f28;
    }
    ctx->pc = 0x1E3F20u;
    {
        const bool branch_taken_0x1e3f20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3f20) {
            ctx->pc = 0x1E4070u;
            goto label_1e4070;
        }
    }
    ctx->pc = 0x1E3F28u;
label_1e3f28:
    // 0x1e3f28: 0xc079738  jal         func_1E5CE0
label_1e3f2c:
    if (ctx->pc == 0x1E3F2Cu) {
        ctx->pc = 0x1E3F30u;
        goto label_1e3f30;
    }
    ctx->pc = 0x1E3F28u;
    SET_GPR_U32(ctx, 31, 0x1E3F30u);
    ctx->pc = 0x1E5CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5CE0u, 0x1E3F28u, 0x1E3F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3F30u;
label_1e3f30:
    // 0x1e3f30: 0x1000004f  b           . + 4 + (0x4F << 2)
label_1e3f34:
    if (ctx->pc == 0x1E3F34u) {
        ctx->pc = 0x1E3F38u;
        goto label_1e3f38;
    }
    ctx->pc = 0x1E3F30u;
    {
        const bool branch_taken_0x1e3f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3f30) {
            ctx->pc = 0x1E4070u;
            goto label_1e4070;
        }
    }
    ctx->pc = 0x1E3F38u;
label_1e3f38:
    // 0x1e3f38: 0xc07976c  jal         func_1E5DB0
label_1e3f3c:
    if (ctx->pc == 0x1E3F3Cu) {
        ctx->pc = 0x1E3F40u;
        goto label_1e3f40;
    }
    ctx->pc = 0x1E3F38u;
    SET_GPR_U32(ctx, 31, 0x1E3F40u);
    ctx->pc = 0x1E5DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5DB0u, 0x1E3F38u, 0x1E3F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3F40u;
label_1e3f40:
    // 0x1e3f40: 0x1000004b  b           . + 4 + (0x4B << 2)
label_1e3f44:
    if (ctx->pc == 0x1E3F44u) {
        ctx->pc = 0x1E3F48u;
        goto label_1e3f48;
    }
    ctx->pc = 0x1E3F40u;
    {
        const bool branch_taken_0x1e3f40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3f40) {
            ctx->pc = 0x1E4070u;
            goto label_1e4070;
        }
    }
    ctx->pc = 0x1E3F48u;
label_1e3f48:
    // 0x1e3f48: 0xc079798  jal         func_1E5E60
label_1e3f4c:
    if (ctx->pc == 0x1E3F4Cu) {
        ctx->pc = 0x1E3F50u;
        goto label_1e3f50;
    }
    ctx->pc = 0x1E3F48u;
    SET_GPR_U32(ctx, 31, 0x1E3F50u);
    ctx->pc = 0x1E5E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5E60u, 0x1E3F48u, 0x1E3F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3F50u;
label_1e3f50:
    // 0x1e3f50: 0x10000047  b           . + 4 + (0x47 << 2)
label_1e3f54:
    if (ctx->pc == 0x1E3F54u) {
        ctx->pc = 0x1E3F58u;
        goto label_1e3f58;
    }
    ctx->pc = 0x1E3F50u;
    {
        const bool branch_taken_0x1e3f50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3f50) {
            ctx->pc = 0x1E4070u;
            goto label_1e4070;
        }
    }
    ctx->pc = 0x1E3F58u;
label_1e3f58:
    // 0x1e3f58: 0xc079820  jal         func_1E6080
label_1e3f5c:
    if (ctx->pc == 0x1E3F5Cu) {
        ctx->pc = 0x1E3F60u;
        goto label_1e3f60;
    }
    ctx->pc = 0x1E3F58u;
    SET_GPR_U32(ctx, 31, 0x1E3F60u);
    ctx->pc = 0x1E6080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6080u, 0x1E3F58u, 0x1E3F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3F60u;
label_1e3f60:
    // 0x1e3f60: 0x10000043  b           . + 4 + (0x43 << 2)
label_1e3f64:
    if (ctx->pc == 0x1E3F64u) {
        ctx->pc = 0x1E3F68u;
        goto label_1e3f68;
    }
    ctx->pc = 0x1E3F60u;
    {
        const bool branch_taken_0x1e3f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3f60) {
            ctx->pc = 0x1E4070u;
            goto label_1e4070;
        }
    }
    ctx->pc = 0x1E3F68u;
label_1e3f68:
    // 0x1e3f68: 0xc079400  jal         func_1E5000
label_1e3f6c:
    if (ctx->pc == 0x1E3F6Cu) {
        ctx->pc = 0x1E3F70u;
        goto label_1e3f70;
    }
    ctx->pc = 0x1E3F68u;
    SET_GPR_U32(ctx, 31, 0x1E3F70u);
    ctx->pc = 0x1E5000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5000u, 0x1E3F68u, 0x1E3F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3F70u;
label_1e3f70:
    // 0x1e3f70: 0x1000003f  b           . + 4 + (0x3F << 2)
label_1e3f74:
    if (ctx->pc == 0x1E3F74u) {
        ctx->pc = 0x1E3F78u;
        goto label_1e3f78;
    }
    ctx->pc = 0x1E3F70u;
    {
        const bool branch_taken_0x1e3f70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3f70) {
            ctx->pc = 0x1E4070u;
            goto label_1e4070;
        }
    }
    ctx->pc = 0x1E3F78u;
label_1e3f78:
    // 0x1e3f78: 0xc07944c  jal         func_1E5130
label_1e3f7c:
    if (ctx->pc == 0x1E3F7Cu) {
        ctx->pc = 0x1E3F80u;
        goto label_1e3f80;
    }
    ctx->pc = 0x1E3F78u;
    SET_GPR_U32(ctx, 31, 0x1E3F80u);
    ctx->pc = 0x1E5130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5130u, 0x1E3F78u, 0x1E3F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3F80u;
label_1e3f80:
    // 0x1e3f80: 0x1000003b  b           . + 4 + (0x3B << 2)
label_1e3f84:
    if (ctx->pc == 0x1E3F84u) {
        ctx->pc = 0x1E3F88u;
        goto label_1e3f88;
    }
    ctx->pc = 0x1E3F80u;
    {
        const bool branch_taken_0x1e3f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3f80) {
            ctx->pc = 0x1E4070u;
            goto label_1e4070;
        }
    }
    ctx->pc = 0x1E3F88u;
label_1e3f88:
    // 0x1e3f88: 0xc07983c  jal         func_1E60F0
label_1e3f8c:
    if (ctx->pc == 0x1E3F8Cu) {
        ctx->pc = 0x1E3F90u;
        goto label_1e3f90;
    }
    ctx->pc = 0x1E3F88u;
    SET_GPR_U32(ctx, 31, 0x1E3F90u);
    ctx->pc = 0x1E60F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E60F0u, 0x1E3F88u, 0x1E3F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3F90u;
label_1e3f90:
    // 0x1e3f90: 0x10000037  b           . + 4 + (0x37 << 2)
label_1e3f94:
    if (ctx->pc == 0x1E3F94u) {
        ctx->pc = 0x1E3F98u;
        goto label_1e3f98;
    }
    ctx->pc = 0x1E3F90u;
    {
        const bool branch_taken_0x1e3f90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3f90) {
            ctx->pc = 0x1E4070u;
            goto label_1e4070;
        }
    }
    ctx->pc = 0x1E3F98u;
label_1e3f98:
    // 0x1e3f98: 0xc079868  jal         func_1E61A0
label_1e3f9c:
    if (ctx->pc == 0x1E3F9Cu) {
        ctx->pc = 0x1E3FA0u;
        goto label_1e3fa0;
    }
    ctx->pc = 0x1E3F98u;
    SET_GPR_U32(ctx, 31, 0x1E3FA0u);
    ctx->pc = 0x1E61A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E61A0u, 0x1E3F98u, 0x1E3FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3FA0u;
label_1e3fa0:
    // 0x1e3fa0: 0x10000033  b           . + 4 + (0x33 << 2)
label_1e3fa4:
    if (ctx->pc == 0x1E3FA4u) {
        ctx->pc = 0x1E3FA8u;
        goto label_1e3fa8;
    }
    ctx->pc = 0x1E3FA0u;
    {
        const bool branch_taken_0x1e3fa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3fa0) {
            ctx->pc = 0x1E4070u;
            goto label_1e4070;
        }
    }
    ctx->pc = 0x1E3FA8u;
label_1e3fa8:
    // 0x1e3fa8: 0xc07989c  jal         func_1E6270
label_1e3fac:
    if (ctx->pc == 0x1E3FACu) {
        ctx->pc = 0x1E3FB0u;
        goto label_1e3fb0;
    }
    ctx->pc = 0x1E3FA8u;
    SET_GPR_U32(ctx, 31, 0x1E3FB0u);
    ctx->pc = 0x1E6270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6270u, 0x1E3FA8u, 0x1E3FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3FB0u;
label_1e3fb0:
    // 0x1e3fb0: 0x1000002f  b           . + 4 + (0x2F << 2)
label_1e3fb4:
    if (ctx->pc == 0x1E3FB4u) {
        ctx->pc = 0x1E3FB8u;
        goto label_1e3fb8;
    }
    ctx->pc = 0x1E3FB0u;
    {
        const bool branch_taken_0x1e3fb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3fb0) {
            ctx->pc = 0x1E4070u;
            goto label_1e4070;
        }
    }
    ctx->pc = 0x1E3FB8u;
label_1e3fb8:
    // 0x1e3fb8: 0xc0798d0  jal         func_1E6340
label_1e3fbc:
    if (ctx->pc == 0x1E3FBCu) {
        ctx->pc = 0x1E3FC0u;
        goto label_1e3fc0;
    }
    ctx->pc = 0x1E3FB8u;
    SET_GPR_U32(ctx, 31, 0x1E3FC0u);
    ctx->pc = 0x1E6340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6340u, 0x1E3FB8u, 0x1E3FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3FC0u;
label_1e3fc0:
    // 0x1e3fc0: 0x1000002b  b           . + 4 + (0x2B << 2)
label_1e3fc4:
    if (ctx->pc == 0x1E3FC4u) {
        ctx->pc = 0x1E3FC8u;
        goto label_1e3fc8;
    }
    ctx->pc = 0x1E3FC0u;
    {
        const bool branch_taken_0x1e3fc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3fc0) {
            ctx->pc = 0x1E4070u;
            goto label_1e4070;
        }
    }
    ctx->pc = 0x1E3FC8u;
label_1e3fc8:
    // 0x1e3fc8: 0xc0798fc  jal         func_1E63F0
label_1e3fcc:
    if (ctx->pc == 0x1E3FCCu) {
        ctx->pc = 0x1E3FD0u;
        goto label_1e3fd0;
    }
    ctx->pc = 0x1E3FC8u;
    SET_GPR_U32(ctx, 31, 0x1E3FD0u);
    ctx->pc = 0x1E63F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E63F0u, 0x1E3FC8u, 0x1E3FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3FD0u;
label_1e3fd0:
    // 0x1e3fd0: 0x10000027  b           . + 4 + (0x27 << 2)
label_1e3fd4:
    if (ctx->pc == 0x1E3FD4u) {
        ctx->pc = 0x1E3FD8u;
        goto label_1e3fd8;
    }
    ctx->pc = 0x1E3FD0u;
    {
        const bool branch_taken_0x1e3fd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3fd0) {
            ctx->pc = 0x1E4070u;
            goto label_1e4070;
        }
    }
    ctx->pc = 0x1E3FD8u;
label_1e3fd8:
    // 0x1e3fd8: 0xc079934  jal         func_1E64D0
label_1e3fdc:
    if (ctx->pc == 0x1E3FDCu) {
        ctx->pc = 0x1E3FE0u;
        goto label_1e3fe0;
    }
    ctx->pc = 0x1E3FD8u;
    SET_GPR_U32(ctx, 31, 0x1E3FE0u);
    ctx->pc = 0x1E64D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E64D0u, 0x1E3FD8u, 0x1E3FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3FE0u;
label_1e3fe0:
    // 0x1e3fe0: 0x10000023  b           . + 4 + (0x23 << 2)
label_1e3fe4:
    if (ctx->pc == 0x1E3FE4u) {
        ctx->pc = 0x1E3FE8u;
        goto label_1e3fe8;
    }
    ctx->pc = 0x1E3FE0u;
    {
        const bool branch_taken_0x1e3fe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3fe0) {
            ctx->pc = 0x1E4070u;
            goto label_1e4070;
        }
    }
    ctx->pc = 0x1E3FE8u;
label_1e3fe8:
    // 0x1e3fe8: 0xc079958  jal         func_1E6560
label_1e3fec:
    if (ctx->pc == 0x1E3FECu) {
        ctx->pc = 0x1E3FF0u;
        goto label_1e3ff0;
    }
    ctx->pc = 0x1E3FE8u;
    SET_GPR_U32(ctx, 31, 0x1E3FF0u);
    ctx->pc = 0x1E6560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6560u, 0x1E3FE8u, 0x1E3FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3FF0u;
label_1e3ff0:
    // 0x1e3ff0: 0x1000001f  b           . + 4 + (0x1F << 2)
label_1e3ff4:
    if (ctx->pc == 0x1E3FF4u) {
        ctx->pc = 0x1E3FF8u;
        goto label_1e3ff8;
    }
    ctx->pc = 0x1E3FF0u;
    {
        const bool branch_taken_0x1e3ff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3ff0) {
            ctx->pc = 0x1E4070u;
            goto label_1e4070;
        }
    }
    ctx->pc = 0x1E3FF8u;
label_1e3ff8:
    // 0x1e3ff8: 0xc079980  jal         func_1E6600
label_1e3ffc:
    if (ctx->pc == 0x1E3FFCu) {
        ctx->pc = 0x1E4000u;
        goto label_1e4000;
    }
    ctx->pc = 0x1E3FF8u;
    SET_GPR_U32(ctx, 31, 0x1E4000u);
    ctx->pc = 0x1E6600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6600u, 0x1E3FF8u, 0x1E4000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4000u;
label_1e4000:
    // 0x1e4000: 0x1000001b  b           . + 4 + (0x1B << 2)
label_1e4004:
    if (ctx->pc == 0x1E4004u) {
        ctx->pc = 0x1E4008u;
        goto label_1e4008;
    }
    ctx->pc = 0x1E4000u;
    {
        const bool branch_taken_0x1e4000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4000) {
            ctx->pc = 0x1E4070u;
            goto label_1e4070;
        }
    }
    ctx->pc = 0x1E4008u;
label_1e4008:
    // 0x1e4008: 0xc0799cc  jal         func_1E6730
label_1e400c:
    if (ctx->pc == 0x1E400Cu) {
        ctx->pc = 0x1E4010u;
        goto label_1e4010;
    }
    ctx->pc = 0x1E4008u;
    SET_GPR_U32(ctx, 31, 0x1E4010u);
    ctx->pc = 0x1E6730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6730u, 0x1E4008u, 0x1E4010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4010u;
label_1e4010:
    // 0x1e4010: 0x10000017  b           . + 4 + (0x17 << 2)
label_1e4014:
    if (ctx->pc == 0x1E4014u) {
        ctx->pc = 0x1E4018u;
        goto label_1e4018;
    }
    ctx->pc = 0x1E4010u;
    {
        const bool branch_taken_0x1e4010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4010) {
            ctx->pc = 0x1E4070u;
            goto label_1e4070;
        }
    }
    ctx->pc = 0x1E4018u;
label_1e4018:
    // 0x1e4018: 0xc0799f4  jal         func_1E67D0
label_1e401c:
    if (ctx->pc == 0x1E401Cu) {
        ctx->pc = 0x1E4020u;
        goto label_1e4020;
    }
    ctx->pc = 0x1E4018u;
    SET_GPR_U32(ctx, 31, 0x1E4020u);
    ctx->pc = 0x1E67D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E67D0u, 0x1E4018u, 0x1E4020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4020u;
label_1e4020:
    // 0x1e4020: 0x10000013  b           . + 4 + (0x13 << 2)
label_1e4024:
    if (ctx->pc == 0x1E4024u) {
        ctx->pc = 0x1E4028u;
        goto label_1e4028;
    }
    ctx->pc = 0x1E4020u;
    {
        const bool branch_taken_0x1e4020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4020) {
            ctx->pc = 0x1E4070u;
            goto label_1e4070;
        }
    }
    ctx->pc = 0x1E4028u;
label_1e4028:
    // 0x1e4028: 0xc079a20  jal         func_1E6880
label_1e402c:
    if (ctx->pc == 0x1E402Cu) {
        ctx->pc = 0x1E4030u;
        goto label_1e4030;
    }
    ctx->pc = 0x1E4028u;
    SET_GPR_U32(ctx, 31, 0x1E4030u);
    ctx->pc = 0x1E6880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6880u, 0x1E4028u, 0x1E4030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4030u;
label_1e4030:
    // 0x1e4030: 0x1000000f  b           . + 4 + (0xF << 2)
label_1e4034:
    if (ctx->pc == 0x1E4034u) {
        ctx->pc = 0x1E4038u;
        goto label_1e4038;
    }
    ctx->pc = 0x1E4030u;
    {
        const bool branch_taken_0x1e4030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4030) {
            ctx->pc = 0x1E4070u;
            goto label_1e4070;
        }
    }
    ctx->pc = 0x1E4038u;
label_1e4038:
    // 0x1e4038: 0xc079a0c  jal         func_1E6830
label_1e403c:
    if (ctx->pc == 0x1E403Cu) {
        ctx->pc = 0x1E4040u;
        goto label_1e4040;
    }
    ctx->pc = 0x1E4038u;
    SET_GPR_U32(ctx, 31, 0x1E4040u);
    ctx->pc = 0x1E6830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6830u, 0x1E4038u, 0x1E4040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4040u;
label_1e4040:
    // 0x1e4040: 0x1000000b  b           . + 4 + (0xB << 2)
label_1e4044:
    if (ctx->pc == 0x1E4044u) {
        ctx->pc = 0x1E4048u;
        goto label_1e4048;
    }
    ctx->pc = 0x1E4040u;
    {
        const bool branch_taken_0x1e4040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4040) {
            ctx->pc = 0x1E4070u;
            goto label_1e4070;
        }
    }
    ctx->pc = 0x1E4048u;
label_1e4048:
    // 0x1e4048: 0xc079a2c  jal         func_1E68B0
label_1e404c:
    if (ctx->pc == 0x1E404Cu) {
        ctx->pc = 0x1E4050u;
        goto label_1e4050;
    }
    ctx->pc = 0x1E4048u;
    SET_GPR_U32(ctx, 31, 0x1E4050u);
    ctx->pc = 0x1E68B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E68B0u, 0x1E4048u, 0x1E4050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4050u;
label_1e4050:
    // 0x1e4050: 0x10000007  b           . + 4 + (0x7 << 2)
label_1e4054:
    if (ctx->pc == 0x1E4054u) {
        ctx->pc = 0x1E4058u;
        goto label_1e4058;
    }
    ctx->pc = 0x1E4050u;
    {
        const bool branch_taken_0x1e4050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4050) {
            ctx->pc = 0x1E4070u;
            goto label_1e4070;
        }
    }
    ctx->pc = 0x1E4058u;
label_1e4058:
    // 0x1e4058: 0xc079a64  jal         func_1E6990
label_1e405c:
    if (ctx->pc == 0x1E405Cu) {
        ctx->pc = 0x1E4060u;
        goto label_1e4060;
    }
    ctx->pc = 0x1E4058u;
    SET_GPR_U32(ctx, 31, 0x1E4060u);
    ctx->pc = 0x1E6990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6990u, 0x1E4058u, 0x1E4060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4060u;
label_1e4060:
    // 0x1e4060: 0x10000003  b           . + 4 + (0x3 << 2)
label_1e4064:
    if (ctx->pc == 0x1E4064u) {
        ctx->pc = 0x1E4068u;
        goto label_1e4068;
    }
    ctx->pc = 0x1E4060u;
    {
        const bool branch_taken_0x1e4060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4060) {
            ctx->pc = 0x1E4070u;
            goto label_1e4070;
        }
    }
    ctx->pc = 0x1E4068u;
label_1e4068:
    // 0x1e4068: 0xc079a88  jal         func_1E6A20
label_1e406c:
    if (ctx->pc == 0x1E406Cu) {
        ctx->pc = 0x1E4070u;
        goto label_1e4070;
    }
    ctx->pc = 0x1E4068u;
    SET_GPR_U32(ctx, 31, 0x1E4070u);
    ctx->pc = 0x1E6A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6A20u, 0x1E4068u, 0x1E4070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4070u;
label_1e4070:
    // 0x1e4070: 0xc07f700  jal         func_1FDC00
label_1e4074:
    if (ctx->pc == 0x1E4074u) {
        ctx->pc = 0x1E4078u;
        goto label_1e4078;
    }
    ctx->pc = 0x1E4070u;
    SET_GPR_U32(ctx, 31, 0x1E4078u);
    ctx->pc = 0x1FDC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDC00u, 0x1E4070u, 0x1E4078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4078u;
label_1e4078:
    // 0x1e4078: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e4078u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1e407c:
    // 0x1e407c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e407cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1e4080:
    // 0x1e4080: 0x3e00008  jr          $ra
label_1e4084:
    if (ctx->pc == 0x1E4084u) {
        ctx->pc = 0x1E4088u;
        goto label_1e4088;
    }
    ctx->pc = 0x1E4080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E4080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E4088u;
label_1e4088:
    // 0x1e4088: 0x0  nop
    ctx->pc = 0x1e4088u;
    // NOP
label_1e408c:
    // 0x1e408c: 0x0  nop
    ctx->pc = 0x1e408cu;
    // NOP
    ctx->pc = 0x1e4090u;
}
