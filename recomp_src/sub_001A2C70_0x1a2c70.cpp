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

// Function: sub_001A2C70
// Address: 0x1a2c70 - 0x1a3420
void sub_001A2C70_0x1a2c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A2C70_0x1a2c70");
#endif

    switch (ctx->pc) {
        case 0x1a2ca4u: goto label_1a2ca4;
        case 0x1a2cb0u: goto label_1a2cb0;
        case 0x1a2cbcu: goto label_1a2cbc;
        case 0x1a2cdcu: goto label_1a2cdc;
        case 0x1a2cfcu: goto label_1a2cfc;
        case 0x1a2d28u: goto label_1a2d28;
        case 0x1a2d48u: goto label_1a2d48;
        case 0x1a2d78u: goto label_1a2d78;
        case 0x1a2d94u: goto label_1a2d94;
        case 0x1a2dc4u: goto label_1a2dc4;
        case 0x1a2de0u: goto label_1a2de0;
        case 0x1a2e10u: goto label_1a2e10;
        case 0x1a2e30u: goto label_1a2e30;
        case 0x1a2e60u: goto label_1a2e60;
        case 0x1a2e80u: goto label_1a2e80;
        case 0x1a2eb0u: goto label_1a2eb0;
        case 0x1a2eccu: goto label_1a2ecc;
        case 0x1a2ee8u: goto label_1a2ee8;
        case 0x1a2f04u: goto label_1a2f04;
        case 0x1a2f20u: goto label_1a2f20;
        case 0x1a2f48u: goto label_1a2f48;
        case 0x1a2f78u: goto label_1a2f78;
        case 0x1a2f90u: goto label_1a2f90;
        case 0x1a2fb4u: goto label_1a2fb4;
        case 0x1a2fe8u: goto label_1a2fe8;
        case 0x1a3000u: goto label_1a3000;
        case 0x1a3024u: goto label_1a3024;
        case 0x1a3054u: goto label_1a3054;
        case 0x1a306cu: goto label_1a306c;
        case 0x1a3094u: goto label_1a3094;
        case 0x1a30c4u: goto label_1a30c4;
        case 0x1a30dcu: goto label_1a30dc;
        case 0x1a3104u: goto label_1a3104;
        case 0x1a3118u: goto label_1a3118;
        case 0x1a31c8u: goto label_1a31c8;
        case 0x1a3210u: goto label_1a3210;
        case 0x1a323cu: goto label_1a323c;
        case 0x1a325cu: goto label_1a325c;
        case 0x1a326cu: goto label_1a326c;
        case 0x1a3278u: goto label_1a3278;
        case 0x1a328cu: goto label_1a328c;
        case 0x1a32c4u: goto label_1a32c4;
        case 0x1a32d8u: goto label_1a32d8;
        case 0x1a336cu: goto label_1a336c;
        case 0x1a3384u: goto label_1a3384;
        case 0x1a3390u: goto label_1a3390;
        case 0x1a33bcu: goto label_1a33bc;
        case 0x1a33ccu: goto label_1a33cc;
        case 0x1a33f8u: goto label_1a33f8;
        default: break;
    }

    ctx->pc = 0x1a2c70u;

    // 0x1a2c70: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1a2c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1a2c74: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x1a2c74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x1a2c78: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a2c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a2c7c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a2c7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a2c80: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a2c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a2c84: 0xa3a400a8  sb          $a0, 0xA8($sp)
    ctx->pc = 0x1a2c84u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 168), (uint8_t)GPR_U32(ctx, 4));
    // 0x1a2c88: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1a2c88u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a2c8c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a2c8cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a2c90: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1a2c90u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a2c94: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1a2c94u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a2c98: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x1a2c98u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a2c9c: 0xc04fc30  jal         func_13F0C0
    ctx->pc = 0x1A2C9Cu;
    SET_GPR_U32(ctx, 31, 0x1A2CA4u);
    ctx->pc = 0x13F0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F0C0u, 0x1A2C9Cu, 0x1A2CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2CA4u;
label_1a2ca4:
    // 0x1a2ca4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a2ca4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a2ca8: 0xc04e338  jal         func_138CE0
    ctx->pc = 0x1A2CA8u;
    SET_GPR_U32(ctx, 31, 0x1A2CB0u);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x1A2CA8u, 0x1A2CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2CB0u;
label_1a2cb0:
    // 0x1a2cb0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a2cb0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a2cb4: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1A2CB4u;
    SET_GPR_U32(ctx, 31, 0x1A2CBCu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1A2CB4u, 0x1A2CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2CBCu;
label_1a2cbc:
    // 0x1a2cbc: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1a2cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1a2cc0: 0xa38380b4  sb          $v1, -0x7F4C($gp)
    ctx->pc = 0x1a2cc0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934708), (uint8_t)GPR_U32(ctx, 3));
    // 0x1a2cc4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a2cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a2cc8: 0x2444a310  addiu       $a0, $v0, -0x5CF0
    ctx->pc = 0x1a2cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943504));
    // 0x1a2ccc: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x1a2cccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1a2cd0: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x1a2cd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1a2cd4: 0xc045a5e  jal         func_116978
    ctx->pc = 0x1A2CD4u;
    SET_GPR_U32(ctx, 31, 0x1A2CDCu);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x1A2CD4u, 0x1A2CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2CDCu;
label_1a2cdc:
    // 0x1a2cdc: 0xa3808a94  sb          $zero, -0x756C($gp)
    ctx->pc = 0x1a2cdcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937236), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a2ce0: 0x3c100177  lui         $s0, 0x177
    ctx->pc = 0x1a2ce0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)375 << 16));
    // 0x1a2ce4: 0x3605f000  ori         $a1, $s0, 0xF000
    ctx->pc = 0x1a2ce4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)61440);
    // 0x1a2ce8: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x1a2ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x1a2cec: 0x34461000  ori         $a2, $v0, 0x1000
    ctx->pc = 0x1a2cecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1a2cf0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a2cf0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a2cf4: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1A2CF4u;
    SET_GPR_U32(ctx, 31, 0x1A2CFCu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1A2CF4u, 0x1A2CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2CFCu;
label_1a2cfc:
    // 0x1a2cfc: 0x3c060194  lui         $a2, 0x194
    ctx->pc = 0x1a2cfcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)404 << 16));
    // 0x1a2d00: 0x34c51000  ori         $a1, $a2, 0x1000
    ctx->pc = 0x1a2d00u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)4096);
    // 0x1a2d04: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x1a2d04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1a2d08: 0x70e02628  paddub      $a0, $a3, $zero
    ctx->pc = 0x1a2d08u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x1a2d0c: 0x240600d5  addiu       $a2, $zero, 0xD5
    ctx->pc = 0x1a2d0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 213));
    // 0x1a2d10: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x1a2d10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x1a2d14: 0x34478000  ori         $a3, $v0, 0x8000
    ctx->pc = 0x1a2d14u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x1a2d18: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x1a2d18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x1a2d1c: 0x3448a000  ori         $t0, $v0, 0xA000
    ctx->pc = 0x1a2d1cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40960);
    // 0x1a2d20: 0xc052388  jal         func_148E20
    ctx->pc = 0x1A2D20u;
    SET_GPR_U32(ctx, 31, 0x1A2D28u);
    ctx->pc = 0x148E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148E20u, 0x1A2D20u, 0x1A2D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2D28u;
label_1a2d28:
    // 0x1a2d28: 0x3c040177  lui         $a0, 0x177
    ctx->pc = 0x1a2d28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)375 << 16));
    // 0x1a2d2c: 0x3485f000  ori         $a1, $a0, 0xF000
    ctx->pc = 0x1a2d2cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)61440);
    // 0x1a2d30: 0x3c060178  lui         $a2, 0x178
    ctx->pc = 0x1a2d30u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)376 << 16));
    // 0x1a2d34: 0x34c64800  ori         $a2, $a2, 0x4800
    ctx->pc = 0x1a2d34u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18432);
    // 0x1a2d38: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1a2d38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a2d3c: 0x70e02628  paddub      $a0, $a3, $zero
    ctx->pc = 0x1a2d3cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x1a2d40: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1A2D40u;
    SET_GPR_U32(ctx, 31, 0x1A2D48u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1A2D40u, 0x1A2D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2D48u;
label_1a2d48:
    // 0x1a2d48: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x1a2d48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x1a2d4c: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x1a2d4cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1a2d50: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1a2d50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1a2d54: 0x240600d6  addiu       $a2, $zero, 0xD6
    ctx->pc = 0x1a2d54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 214));
    // 0x1a2d58: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x1a2d58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x1a2d5c: 0x34478000  ori         $a3, $v0, 0x8000
    ctx->pc = 0x1a2d5cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x1a2d60: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x1a2d60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x1a2d64: 0x3448a100  ori         $t0, $v0, 0xA100
    ctx->pc = 0x1a2d64u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)41216);
    // 0x1a2d68: 0x3c020178  lui         $v0, 0x178
    ctx->pc = 0x1a2d68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)376 << 16));
    // 0x1a2d6c: 0x34494800  ori         $t1, $v0, 0x4800
    ctx->pc = 0x1a2d6cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18432);
    // 0x1a2d70: 0xc0523d0  jal         func_148F40
    ctx->pc = 0x1A2D70u;
    SET_GPR_U32(ctx, 31, 0x1A2D78u);
    ctx->pc = 0x148F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148F40u, 0x1A2D70u, 0x1A2D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2D78u;
label_1a2d78:
    // 0x1a2d78: 0x3c050177  lui         $a1, 0x177
    ctx->pc = 0x1a2d78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)375 << 16));
    // 0x1a2d7c: 0x34a5f000  ori         $a1, $a1, 0xF000
    ctx->pc = 0x1a2d7cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)61440);
    // 0x1a2d80: 0x3c070178  lui         $a3, 0x178
    ctx->pc = 0x1a2d80u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)376 << 16));
    // 0x1a2d84: 0x34e64800  ori         $a2, $a3, 0x4800
    ctx->pc = 0x1a2d84u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)18432);
    // 0x1a2d88: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1a2d88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a2d8c: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1A2D8Cu;
    SET_GPR_U32(ctx, 31, 0x1A2D94u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1A2D8Cu, 0x1A2D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2D94u;
label_1a2d94:
    // 0x1a2d94: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x1a2d94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x1a2d98: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x1a2d98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1a2d9c: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1a2d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1a2da0: 0x240600d7  addiu       $a2, $zero, 0xD7
    ctx->pc = 0x1a2da0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 215));
    // 0x1a2da4: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x1a2da4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x1a2da8: 0x34478000  ori         $a3, $v0, 0x8000
    ctx->pc = 0x1a2da8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x1a2dac: 0x3c03000f  lui         $v1, 0xF
    ctx->pc = 0x1a2dacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15 << 16));
    // 0x1a2db0: 0x3468a200  ori         $t0, $v1, 0xA200
    ctx->pc = 0x1a2db0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)41472);
    // 0x1a2db4: 0x3c020178  lui         $v0, 0x178
    ctx->pc = 0x1a2db4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)376 << 16));
    // 0x1a2db8: 0x34494800  ori         $t1, $v0, 0x4800
    ctx->pc = 0x1a2db8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18432);
    // 0x1a2dbc: 0xc0523d0  jal         func_148F40
    ctx->pc = 0x1A2DBCu;
    SET_GPR_U32(ctx, 31, 0x1A2DC4u);
    ctx->pc = 0x148F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148F40u, 0x1A2DBCu, 0x1A2DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2DC4u;
label_1a2dc4:
    // 0x1a2dc4: 0x3c020177  lui         $v0, 0x177
    ctx->pc = 0x1a2dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)375 << 16));
    // 0x1a2dc8: 0x3445f000  ori         $a1, $v0, 0xF000
    ctx->pc = 0x1a2dc8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
    // 0x1a2dcc: 0x3c120178  lui         $s2, 0x178
    ctx->pc = 0x1a2dccu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)376 << 16));
    // 0x1a2dd0: 0x36464800  ori         $a2, $s2, 0x4800
    ctx->pc = 0x1a2dd0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)18432);
    // 0x1a2dd4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1a2dd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1a2dd8: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1A2DD8u;
    SET_GPR_U32(ctx, 31, 0x1A2DE0u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1A2DD8u, 0x1A2DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2DE0u;
label_1a2de0:
    // 0x1a2de0: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x1a2de0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x1a2de4: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x1a2de4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1a2de8: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1a2de8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1a2dec: 0x240600d8  addiu       $a2, $zero, 0xD8
    ctx->pc = 0x1a2decu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
    // 0x1a2df0: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x1a2df0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x1a2df4: 0x34478000  ori         $a3, $v0, 0x8000
    ctx->pc = 0x1a2df4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x1a2df8: 0x3c08000f  lui         $t0, 0xF
    ctx->pc = 0x1a2df8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)15 << 16));
    // 0x1a2dfc: 0x3508a300  ori         $t0, $t0, 0xA300
    ctx->pc = 0x1a2dfcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)41728);
    // 0x1a2e00: 0x3c020178  lui         $v0, 0x178
    ctx->pc = 0x1a2e00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)376 << 16));
    // 0x1a2e04: 0x34494800  ori         $t1, $v0, 0x4800
    ctx->pc = 0x1a2e04u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18432);
    // 0x1a2e08: 0xc0523d0  jal         func_148F40
    ctx->pc = 0x1A2E08u;
    SET_GPR_U32(ctx, 31, 0x1A2E10u);
    ctx->pc = 0x148F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148F40u, 0x1A2E08u, 0x1A2E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2E10u;
label_1a2e10:
    // 0x1a2e10: 0x3c020177  lui         $v0, 0x177
    ctx->pc = 0x1a2e10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)375 << 16));
    // 0x1a2e14: 0x3443f000  ori         $v1, $v0, 0xF000
    ctx->pc = 0x1a2e14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
    // 0x1a2e18: 0x3c020178  lui         $v0, 0x178
    ctx->pc = 0x1a2e18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)376 << 16));
    // 0x1a2e1c: 0x34464800  ori         $a2, $v0, 0x4800
    ctx->pc = 0x1a2e1cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18432);
    // 0x1a2e20: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1a2e20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a2e24: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x1a2e24u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x1a2e28: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1A2E28u;
    SET_GPR_U32(ctx, 31, 0x1A2E30u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1A2E28u, 0x1A2E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2E30u;
label_1a2e30:
    // 0x1a2e30: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x1a2e30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x1a2e34: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x1a2e34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1a2e38: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x1a2e38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1a2e3c: 0x240600d9  addiu       $a2, $zero, 0xD9
    ctx->pc = 0x1a2e3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 217));
    // 0x1a2e40: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x1a2e40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x1a2e44: 0x34478000  ori         $a3, $v0, 0x8000
    ctx->pc = 0x1a2e44u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x1a2e48: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x1a2e48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x1a2e4c: 0x3448a400  ori         $t0, $v0, 0xA400
    ctx->pc = 0x1a2e4cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)41984);
    // 0x1a2e50: 0x3c020178  lui         $v0, 0x178
    ctx->pc = 0x1a2e50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)376 << 16));
    // 0x1a2e54: 0x34494800  ori         $t1, $v0, 0x4800
    ctx->pc = 0x1a2e54u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18432);
    // 0x1a2e58: 0xc0523d0  jal         func_148F40
    ctx->pc = 0x1A2E58u;
    SET_GPR_U32(ctx, 31, 0x1A2E60u);
    ctx->pc = 0x148F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148F40u, 0x1A2E58u, 0x1A2E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2E60u;
label_1a2e60:
    // 0x1a2e60: 0x3c020177  lui         $v0, 0x177
    ctx->pc = 0x1a2e60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)375 << 16));
    // 0x1a2e64: 0x3443f000  ori         $v1, $v0, 0xF000
    ctx->pc = 0x1a2e64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
    // 0x1a2e68: 0x3c020178  lui         $v0, 0x178
    ctx->pc = 0x1a2e68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)376 << 16));
    // 0x1a2e6c: 0x34464800  ori         $a2, $v0, 0x4800
    ctx->pc = 0x1a2e6cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18432);
    // 0x1a2e70: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1a2e70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1a2e74: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x1a2e74u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x1a2e78: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1A2E78u;
    SET_GPR_U32(ctx, 31, 0x1A2E80u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1A2E78u, 0x1A2E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2E80u;
label_1a2e80:
    // 0x1a2e80: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x1a2e80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x1a2e84: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x1a2e84u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1a2e88: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1a2e88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1a2e8c: 0x240600da  addiu       $a2, $zero, 0xDA
    ctx->pc = 0x1a2e8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 218));
    // 0x1a2e90: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x1a2e90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x1a2e94: 0x34478000  ori         $a3, $v0, 0x8000
    ctx->pc = 0x1a2e94u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x1a2e98: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x1a2e98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x1a2e9c: 0x3448a500  ori         $t0, $v0, 0xA500
    ctx->pc = 0x1a2e9cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)42240);
    // 0x1a2ea0: 0x3c020178  lui         $v0, 0x178
    ctx->pc = 0x1a2ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)376 << 16));
    // 0x1a2ea4: 0x34494800  ori         $t1, $v0, 0x4800
    ctx->pc = 0x1a2ea4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18432);
    // 0x1a2ea8: 0xc0523d0  jal         func_148F40
    ctx->pc = 0x1A2EA8u;
    SET_GPR_U32(ctx, 31, 0x1A2EB0u);
    ctx->pc = 0x148F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148F40u, 0x1A2EA8u, 0x1A2EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2EB0u;
label_1a2eb0:
    // 0x1a2eb0: 0x3c020177  lui         $v0, 0x177
    ctx->pc = 0x1a2eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)375 << 16));
    // 0x1a2eb4: 0x3445f000  ori         $a1, $v0, 0xF000
    ctx->pc = 0x1a2eb4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
    // 0x1a2eb8: 0x3c020178  lui         $v0, 0x178
    ctx->pc = 0x1a2eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)376 << 16));
    // 0x1a2ebc: 0x34465000  ori         $a2, $v0, 0x5000
    ctx->pc = 0x1a2ebcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x1a2ec0: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1a2ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1a2ec4: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1A2EC4u;
    SET_GPR_U32(ctx, 31, 0x1A2ECCu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1A2EC4u, 0x1A2ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2ECCu;
label_1a2ecc:
    // 0x1a2ecc: 0x3c020177  lui         $v0, 0x177
    ctx->pc = 0x1a2eccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)375 << 16));
    // 0x1a2ed0: 0x3445f000  ori         $a1, $v0, 0xF000
    ctx->pc = 0x1a2ed0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
    // 0x1a2ed4: 0x3c020178  lui         $v0, 0x178
    ctx->pc = 0x1a2ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)376 << 16));
    // 0x1a2ed8: 0x34466000  ori         $a2, $v0, 0x6000
    ctx->pc = 0x1a2ed8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x1a2edc: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x1a2edcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1a2ee0: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1A2EE0u;
    SET_GPR_U32(ctx, 31, 0x1A2EE8u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1A2EE0u, 0x1A2EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2EE8u;
label_1a2ee8:
    // 0x1a2ee8: 0x3c020177  lui         $v0, 0x177
    ctx->pc = 0x1a2ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)375 << 16));
    // 0x1a2eec: 0x3445f000  ori         $a1, $v0, 0xF000
    ctx->pc = 0x1a2eecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
    // 0x1a2ef0: 0x3c020179  lui         $v0, 0x179
    ctx->pc = 0x1a2ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)377 << 16));
    // 0x1a2ef4: 0x34466000  ori         $a2, $v0, 0x6000
    ctx->pc = 0x1a2ef4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x1a2ef8: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x1a2ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1a2efc: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1A2EFCu;
    SET_GPR_U32(ctx, 31, 0x1A2F04u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1A2EFCu, 0x1A2F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2F04u;
label_1a2f04:
    // 0x1a2f04: 0x3c020177  lui         $v0, 0x177
    ctx->pc = 0x1a2f04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)375 << 16));
    // 0x1a2f08: 0x3445f000  ori         $a1, $v0, 0xF000
    ctx->pc = 0x1a2f08u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
    // 0x1a2f0c: 0x3c020179  lui         $v0, 0x179
    ctx->pc = 0x1a2f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)377 << 16));
    // 0x1a2f10: 0x34467000  ori         $a2, $v0, 0x7000
    ctx->pc = 0x1a2f10u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28672);
    // 0x1a2f14: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x1a2f14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1a2f18: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1A2F18u;
    SET_GPR_U32(ctx, 31, 0x1A2F20u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1A2F18u, 0x1A2F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2F20u;
label_1a2f20:
    // 0x1a2f20: 0x3c024310  lui         $v0, 0x4310
    ctx->pc = 0x1a2f20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17168 << 16));
    // 0x1a2f24: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1a2f24u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a2f28: 0x3c024280  lui         $v0, 0x4280
    ctx->pc = 0x1a2f28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17024 << 16));
    // 0x1a2f2c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1a2f2cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1a2f30: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1a2f30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1a2f34: 0x34424f80  ori         $v0, $v0, 0x4F80
    ctx->pc = 0x1a2f34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20352);
    // 0x1a2f38: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1a2f38u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1a2f3c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a2f3cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a2f40: 0xc057b9c  jal         func_15EE70
    ctx->pc = 0x1A2F40u;
    SET_GPR_U32(ctx, 31, 0x1A2F48u);
    ctx->pc = 0x15EE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EE70u, 0x1A2F40u, 0x1A2F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2F48u;
label_1a2f48:
    // 0x1a2f48: 0x3c023e00  lui         $v0, 0x3E00
    ctx->pc = 0x1a2f48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15872 << 16));
    // 0x1a2f4c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1a2f4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a2f50: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1a2f50u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1a2f54: 0x3c023b80  lui         $v0, 0x3B80
    ctx->pc = 0x1a2f54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15232 << 16));
    // 0x1a2f58: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1a2f58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1a2f5c: 0x3c023e00  lui         $v0, 0x3E00
    ctx->pc = 0x1a2f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15872 << 16));
    // 0x1a2f60: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x1a2f60u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1a2f64: 0x24040111  addiu       $a0, $zero, 0x111
    ctx->pc = 0x1a2f64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 273));
    // 0x1a2f68: 0x24050050  addiu       $a1, $zero, 0x50
    ctx->pc = 0x1a2f68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x1a2f6c: 0x24060050  addiu       $a2, $zero, 0x50
    ctx->pc = 0x1a2f6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x1a2f70: 0xc056b8c  jal         func_15AE30
    ctx->pc = 0x1A2F70u;
    SET_GPR_U32(ctx, 31, 0x1A2F78u);
    ctx->pc = 0x15AE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AE30u, 0x1A2F70u, 0x1A2F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2F78u;
label_1a2f78:
    // 0x1a2f78: 0x24040111  addiu       $a0, $zero, 0x111
    ctx->pc = 0x1a2f78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 273));
    // 0x1a2f7c: 0x24050330  addiu       $a1, $zero, 0x330
    ctx->pc = 0x1a2f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 816));
    // 0x1a2f80: 0x24060d43  addiu       $a2, $zero, 0xD43
    ctx->pc = 0x1a2f80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3395));
    // 0x1a2f84: 0x240700da  addiu       $a3, $zero, 0xDA
    ctx->pc = 0x1a2f84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 218));
    // 0x1a2f88: 0xc056f34  jal         func_15BCD0
    ctx->pc = 0x1A2F88u;
    SET_GPR_U32(ctx, 31, 0x1A2F90u);
    ctx->pc = 0x15BCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BCD0u, 0x1A2F88u, 0x1A2F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2F90u;
label_1a2f90:
    // 0x1a2f90: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1a2f90u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a2f94: 0x3c0242c0  lui         $v0, 0x42C0
    ctx->pc = 0x1a2f94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17088 << 16));
    // 0x1a2f98: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1a2f98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1a2f9c: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1a2f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1a2fa0: 0x34425000  ori         $v0, $v0, 0x5000
    ctx->pc = 0x1a2fa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x1a2fa4: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1a2fa4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1a2fa8: 0x24040111  addiu       $a0, $zero, 0x111
    ctx->pc = 0x1a2fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 273));
    // 0x1a2fac: 0xc057010  jal         func_15C040
    ctx->pc = 0x1A2FACu;
    SET_GPR_U32(ctx, 31, 0x1A2FB4u);
    ctx->pc = 0x15C040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C040u, 0x1A2FACu, 0x1A2FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2FB4u;
label_1a2fb4:
    // 0x1a2fb4: 0x3c023f70  lui         $v0, 0x3F70
    ctx->pc = 0x1a2fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16240 << 16));
    // 0x1a2fb8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1a2fb8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a2fbc: 0x3c023e04  lui         $v0, 0x3E04
    ctx->pc = 0x1a2fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15876 << 16));
    // 0x1a2fc0: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1a2fc0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1a2fc4: 0x3c023b80  lui         $v0, 0x3B80
    ctx->pc = 0x1a2fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15232 << 16));
    // 0x1a2fc8: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1a2fc8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1a2fcc: 0x3c023ec0  lui         $v0, 0x3EC0
    ctx->pc = 0x1a2fccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16064 << 16));
    // 0x1a2fd0: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x1a2fd0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1a2fd4: 0x24040110  addiu       $a0, $zero, 0x110
    ctx->pc = 0x1a2fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
    // 0x1a2fd8: 0x24050248  addiu       $a1, $zero, 0x248
    ctx->pc = 0x1a2fd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 584));
    // 0x1a2fdc: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x1a2fdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1a2fe0: 0xc056b8c  jal         func_15AE30
    ctx->pc = 0x1A2FE0u;
    SET_GPR_U32(ctx, 31, 0x1A2FE8u);
    ctx->pc = 0x15AE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AE30u, 0x1A2FE0u, 0x1A2FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2FE8u;
label_1a2fe8:
    // 0x1a2fe8: 0x24040110  addiu       $a0, $zero, 0x110
    ctx->pc = 0x1a2fe8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
    // 0x1a2fec: 0x2405032f  addiu       $a1, $zero, 0x32F
    ctx->pc = 0x1a2fecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 815));
    // 0x1a2ff0: 0x24060d42  addiu       $a2, $zero, 0xD42
    ctx->pc = 0x1a2ff0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3394));
    // 0x1a2ff4: 0x240700d8  addiu       $a3, $zero, 0xD8
    ctx->pc = 0x1a2ff4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
    // 0x1a2ff8: 0xc056f34  jal         func_15BCD0
    ctx->pc = 0x1A2FF8u;
    SET_GPR_U32(ctx, 31, 0x1A3000u);
    ctx->pc = 0x15BCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BCD0u, 0x1A2FF8u, 0x1A3000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3000u;
label_1a3000:
    // 0x1a3000: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1a3000u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a3004: 0x3c024310  lui         $v0, 0x4310
    ctx->pc = 0x1a3004u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17168 << 16));
    // 0x1a3008: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1a3008u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1a300c: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1a300cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1a3010: 0x34425000  ori         $v0, $v0, 0x5000
    ctx->pc = 0x1a3010u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x1a3014: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1a3014u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1a3018: 0x24040110  addiu       $a0, $zero, 0x110
    ctx->pc = 0x1a3018u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
    // 0x1a301c: 0xc057010  jal         func_15C040
    ctx->pc = 0x1A301Cu;
    SET_GPR_U32(ctx, 31, 0x1A3024u);
    ctx->pc = 0x15C040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C040u, 0x1A301Cu, 0x1A3024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3024u;
label_1a3024:
    // 0x1a3024: 0x3c023f10  lui         $v0, 0x3F10
    ctx->pc = 0x1a3024u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16144 << 16));
    // 0x1a3028: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1a3028u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a302c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1a302cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1a3030: 0x3c023ea2  lui         $v0, 0x3EA2
    ctx->pc = 0x1a3030u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16034 << 16));
    // 0x1a3034: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1a3034u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1a3038: 0x3c023e00  lui         $v0, 0x3E00
    ctx->pc = 0x1a3038u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15872 << 16));
    // 0x1a303c: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x1a303cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1a3040: 0x24040112  addiu       $a0, $zero, 0x112
    ctx->pc = 0x1a3040u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 274));
    // 0x1a3044: 0x24050090  addiu       $a1, $zero, 0x90
    ctx->pc = 0x1a3044u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x1a3048: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x1a3048u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1a304c: 0xc056b8c  jal         func_15AE30
    ctx->pc = 0x1A304Cu;
    SET_GPR_U32(ctx, 31, 0x1A3054u);
    ctx->pc = 0x15AE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AE30u, 0x1A304Cu, 0x1A3054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3054u;
label_1a3054:
    // 0x1a3054: 0x24040112  addiu       $a0, $zero, 0x112
    ctx->pc = 0x1a3054u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 274));
    // 0x1a3058: 0x24050331  addiu       $a1, $zero, 0x331
    ctx->pc = 0x1a3058u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 817));
    // 0x1a305c: 0x24060d44  addiu       $a2, $zero, 0xD44
    ctx->pc = 0x1a305cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3396));
    // 0x1a3060: 0x240700d7  addiu       $a3, $zero, 0xD7
    ctx->pc = 0x1a3060u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 215));
    // 0x1a3064: 0xc056f34  jal         func_15BCD0
    ctx->pc = 0x1A3064u;
    SET_GPR_U32(ctx, 31, 0x1A306Cu);
    ctx->pc = 0x15BCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BCD0u, 0x1A3064u, 0x1A306Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A306Cu;
label_1a306c:
    // 0x1a306c: 0x3c02c35c  lui         $v0, 0xC35C
    ctx->pc = 0x1a306cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50012 << 16));
    // 0x1a3070: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1a3070u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a3074: 0x3c024220  lui         $v0, 0x4220
    ctx->pc = 0x1a3074u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16928 << 16));
    // 0x1a3078: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1a3078u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1a307c: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1a307cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1a3080: 0x34425000  ori         $v0, $v0, 0x5000
    ctx->pc = 0x1a3080u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x1a3084: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1a3084u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1a3088: 0x24040112  addiu       $a0, $zero, 0x112
    ctx->pc = 0x1a3088u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 274));
    // 0x1a308c: 0xc057010  jal         func_15C040
    ctx->pc = 0x1A308Cu;
    SET_GPR_U32(ctx, 31, 0x1A3094u);
    ctx->pc = 0x15C040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C040u, 0x1A308Cu, 0x1A3094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3094u;
label_1a3094:
    // 0x1a3094: 0x3c023ea0  lui         $v0, 0x3EA0
    ctx->pc = 0x1a3094u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16032 << 16));
    // 0x1a3098: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1a3098u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a309c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1a309cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1a30a0: 0x3c023e04  lui         $v0, 0x3E04
    ctx->pc = 0x1a30a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15876 << 16));
    // 0x1a30a4: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1a30a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1a30a8: 0x3c023e00  lui         $v0, 0x3E00
    ctx->pc = 0x1a30a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15872 << 16));
    // 0x1a30ac: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x1a30acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1a30b0: 0x24040113  addiu       $a0, $zero, 0x113
    ctx->pc = 0x1a30b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 275));
    // 0x1a30b4: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x1a30b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1a30b8: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x1a30b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1a30bc: 0xc056b8c  jal         func_15AE30
    ctx->pc = 0x1A30BCu;
    SET_GPR_U32(ctx, 31, 0x1A30C4u);
    ctx->pc = 0x15AE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AE30u, 0x1A30BCu, 0x1A30C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A30C4u;
label_1a30c4:
    // 0x1a30c4: 0x24040113  addiu       $a0, $zero, 0x113
    ctx->pc = 0x1a30c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 275));
    // 0x1a30c8: 0x24050332  addiu       $a1, $zero, 0x332
    ctx->pc = 0x1a30c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 818));
    // 0x1a30cc: 0x24060d45  addiu       $a2, $zero, 0xD45
    ctx->pc = 0x1a30ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3397));
    // 0x1a30d0: 0x240700d8  addiu       $a3, $zero, 0xD8
    ctx->pc = 0x1a30d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
    // 0x1a30d4: 0xc056f34  jal         func_15BCD0
    ctx->pc = 0x1A30D4u;
    SET_GPR_U32(ctx, 31, 0x1A30DCu);
    ctx->pc = 0x15BCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BCD0u, 0x1A30D4u, 0x1A30DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A30DCu;
label_1a30dc:
    // 0x1a30dc: 0x3c02c35c  lui         $v0, 0xC35C
    ctx->pc = 0x1a30dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50012 << 16));
    // 0x1a30e0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1a30e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a30e4: 0x3c02c200  lui         $v0, 0xC200
    ctx->pc = 0x1a30e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49664 << 16));
    // 0x1a30e8: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1a30e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1a30ec: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1a30ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1a30f0: 0x34425000  ori         $v0, $v0, 0x5000
    ctx->pc = 0x1a30f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x1a30f4: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1a30f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1a30f8: 0x24040113  addiu       $a0, $zero, 0x113
    ctx->pc = 0x1a30f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 275));
    // 0x1a30fc: 0xc057010  jal         func_15C040
    ctx->pc = 0x1A30FCu;
    SET_GPR_U32(ctx, 31, 0x1A3104u);
    ctx->pc = 0x15C040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C040u, 0x1A30FCu, 0x1A3104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3104u;
label_1a3104:
    // 0x1a3104: 0x93a200a8  lbu         $v0, 0xA8($sp)
    ctx->pc = 0x1a3104u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x1a3108: 0xa3828a74  sb          $v0, -0x758C($gp)
    ctx->pc = 0x1a3108u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937204), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a310c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a310cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a3110: 0xc04e338  jal         func_138CE0
    ctx->pc = 0x1A3110u;
    SET_GPR_U32(ctx, 31, 0x1A3118u);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x1A3110u, 0x1A3118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3118u;
label_1a3118:
    // 0x1a3118: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1a3118u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a311c: 0x93828a74  lbu         $v0, -0x758C($gp)
    ctx->pc = 0x1a311cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
    // 0x1a3120: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1a3120u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a3124: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1a3124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1a3128: 0x14620027  bne         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x1A3128u;
    {
        const bool branch_taken_0x1a3128 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a3128) {
            ctx->pc = 0x1A31C8u;
            goto label_1a31c8;
        }
    }
    ctx->pc = 0x1A3130u;
    // 0x1a3130: 0x938289d8  lbu         $v0, -0x7628($gp)
    ctx->pc = 0x1a3130u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
    // 0x1a3134: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a3134u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a3138: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x1a3138u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1a313c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a313cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a3140: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A3140u;
    {
        const bool branch_taken_0x1a3140 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a3140) {
            ctx->pc = 0x1A3160u;
            goto label_1a3160;
        }
    }
    ctx->pc = 0x1A3148u;
    // 0x1a3148: 0x938289d8  lbu         $v0, -0x7628($gp)
    ctx->pc = 0x1a3148u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
    // 0x1a314c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a314cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a3150: 0x30430020  andi        $v1, $v0, 0x20
    ctx->pc = 0x1a3150u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x1a3154: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x1a3154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1a3158: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A3158u;
    {
        const bool branch_taken_0x1a3158 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a3158) {
            ctx->pc = 0x1A3168u;
            goto label_1a3168;
        }
    }
    ctx->pc = 0x1A3160u;
label_1a3160:
    // 0x1a3160: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a3160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a3164: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1a3164u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a3168:
    // 0x1a3168: 0x938289d8  lbu         $v0, -0x7628($gp)
    ctx->pc = 0x1a3168u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
    // 0x1a316c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a316cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a3170: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x1a3170u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x1a3174: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1a3174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a3178: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A3178u;
    {
        const bool branch_taken_0x1a3178 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a3178) {
            ctx->pc = 0x1A3198u;
            goto label_1a3198;
        }
    }
    ctx->pc = 0x1A3180u;
    // 0x1a3180: 0x938289d8  lbu         $v0, -0x7628($gp)
    ctx->pc = 0x1a3180u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
    // 0x1a3184: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a3184u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a3188: 0x30430040  andi        $v1, $v0, 0x40
    ctx->pc = 0x1a3188u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x1a318c: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x1a318cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1a3190: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A3190u;
    {
        const bool branch_taken_0x1a3190 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a3190) {
            ctx->pc = 0x1A31A4u;
            goto label_1a31a4;
        }
    }
    ctx->pc = 0x1A3198u;
label_1a3198:
    // 0x1a3198: 0x26020002  addiu       $v0, $s0, 0x2
    ctx->pc = 0x1a3198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x1a319c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a319cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a31a0: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x1a31a0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a31a4:
    // 0x1a31a4: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1a31a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1a31a8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1a31a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1a31ac: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1A31ACu;
    {
        const bool branch_taken_0x1a31ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a31ac) {
            ctx->pc = 0x1A31E4u;
            goto label_1a31e4;
        }
    }
    ctx->pc = 0x1A31B4u;
    // 0x1a31b4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1a31b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1a31b8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1a31b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a31bc: 0x70808628  paddub      $s0, $a0, $zero
    ctx->pc = 0x1a31bcu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x1a31c0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1A31C0u;
    {
        const bool branch_taken_0x1a31c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a31c0) {
            ctx->pc = 0x1A31E4u;
            goto label_1a31e4;
        }
    }
    ctx->pc = 0x1A31C8u;
label_1a31c8:
    // 0x1a31c8: 0x93858a74  lbu         $a1, -0x758C($gp)
    ctx->pc = 0x1a31c8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
    // 0x1a31cc: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x1a31ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1a31d0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1a31d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1a31d4: 0x14c20003  bne         $a2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A31D4u;
    {
        const bool branch_taken_0x1a31d4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a31d4) {
            ctx->pc = 0x1A31E4u;
            goto label_1a31e4;
        }
    }
    ctx->pc = 0x1A31DCu;
    // 0x1a31dc: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x1a31dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1a31e0: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x1a31e0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1a31e4:
    // 0x1a31e4: 0x320600ff  andi        $a2, $s0, 0xFF
    ctx->pc = 0x1a31e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1a31e8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1a31e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1a31ec: 0x14c20065  bne         $a2, $v0, . + 4 + (0x65 << 2)
    ctx->pc = 0x1A31ECu;
    {
        const bool branch_taken_0x1a31ec = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a31ec) {
            ctx->pc = 0x1A3384u;
            goto label_1a3384;
        }
    }
    ctx->pc = 0x1A31F4u;
    // 0x1a31f4: 0x24020110  addiu       $v0, $zero, 0x110
    ctx->pc = 0x1a31f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
    // 0x1a31f8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a31f8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1a31fc: 0x2405032f  addiu       $a1, $zero, 0x32F
    ctx->pc = 0x1a31fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 815));
    // 0x1a3200: 0x24060d42  addiu       $a2, $zero, 0xD42
    ctx->pc = 0x1a3200u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3394));
    // 0x1a3204: 0x240700d9  addiu       $a3, $zero, 0xD9
    ctx->pc = 0x1a3204u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 217));
    // 0x1a3208: 0xc056f34  jal         func_15BCD0
    ctx->pc = 0x1A3208u;
    SET_GPR_U32(ctx, 31, 0x1A3210u);
    ctx->pc = 0x15BCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BCD0u, 0x1A3208u, 0x1A3210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3210u;
label_1a3210:
    // 0x1a3210: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1a3210u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1a3214: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1a3214u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a3218: 0x3c074310  lui         $a3, 0x4310
    ctx->pc = 0x1a3218u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17168 << 16));
    // 0x1a321c: 0x44876800  mtc1        $a3, $f13
    ctx->pc = 0x1a321cu;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1a3220: 0x3c0847c3  lui         $t0, 0x47C3
    ctx->pc = 0x1a3220u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)18371 << 16));
    // 0x1a3224: 0x35025000  ori         $v0, $t0, 0x5000
    ctx->pc = 0x1a3224u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)20480);
    // 0x1a3228: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1a3228u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1a322c: 0x24020110  addiu       $v0, $zero, 0x110
    ctx->pc = 0x1a322cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
    // 0x1a3230: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a3230u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1a3234: 0xc057010  jal         func_15C040
    ctx->pc = 0x1A3234u;
    SET_GPR_U32(ctx, 31, 0x1A323Cu);
    ctx->pc = 0x15C040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C040u, 0x1A3234u, 0x1A323Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A323Cu;
label_1a323c:
    // 0x1a323c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1a323cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1a3240: 0x24040113  addiu       $a0, $zero, 0x113
    ctx->pc = 0x1a3240u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 275));
    // 0x1a3244: 0x24060332  addiu       $a2, $zero, 0x332
    ctx->pc = 0x1a3244u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 818));
    // 0x1a3248: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x1a3248u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x1a324c: 0x24060d45  addiu       $a2, $zero, 0xD45
    ctx->pc = 0x1a324cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3397));
    // 0x1a3250: 0x240700d9  addiu       $a3, $zero, 0xD9
    ctx->pc = 0x1a3250u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 217));
    // 0x1a3254: 0xc056f34  jal         func_15BCD0
    ctx->pc = 0x1A3254u;
    SET_GPR_U32(ctx, 31, 0x1A325Cu);
    ctx->pc = 0x15BCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BCD0u, 0x1A3254u, 0x1A325Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A325Cu;
label_1a325c:
    // 0x1a325c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1a325cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a3260: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1a3260u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x1a3264: 0xc068d08  jal         func_1A3420
    ctx->pc = 0x1A3264u;
    SET_GPR_U32(ctx, 31, 0x1A326Cu);
    ctx->pc = 0x1A3420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A3420u, 0x1A3264u, 0x1A326Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A326Cu;
label_1a326c:
    // 0x1a326c: 0x24040110  addiu       $a0, $zero, 0x110
    ctx->pc = 0x1a326cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
    // 0x1a3270: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x1A3270u;
    SET_GPR_U32(ctx, 31, 0x1A3278u);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x1A3270u, 0x1A3278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3278u;
label_1a3278:
    // 0x1a3278: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1a3278u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1a327c: 0x24070112  addiu       $a3, $zero, 0x112
    ctx->pc = 0x1a327cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 274));
    // 0x1a3280: 0x70e02628  paddub      $a0, $a3, $zero
    ctx->pc = 0x1a3280u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x1a3284: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x1A3284u;
    SET_GPR_U32(ctx, 31, 0x1A328Cu);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x1A3284u, 0x1A328Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A328Cu;
label_1a328c:
    // 0x1a328c: 0x3c08c38a  lui         $t0, 0xC38A
    ctx->pc = 0x1a328cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)50058 << 16));
    // 0x1a3290: 0x44886000  mtc1        $t0, $f12
    ctx->pc = 0x1a3290u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a3294: 0x3c024220  lui         $v0, 0x4220
    ctx->pc = 0x1a3294u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16928 << 16));
    // 0x1a3298: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1a3298u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1a329c: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1a329cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1a32a0: 0x34494f80  ori         $t1, $v0, 0x4F80
    ctx->pc = 0x1a32a0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20352);
    // 0x1a32a4: 0x44897000  mtc1        $t1, $f14
    ctx->pc = 0x1a32a4u;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1a32a8: 0x24050114  addiu       $a1, $zero, 0x114
    ctx->pc = 0x1a32a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 276));
    // 0x1a32ac: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1a32acu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x1a32b0: 0x24050d46  addiu       $a1, $zero, 0xD46
    ctx->pc = 0x1a32b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3398));
    // 0x1a32b4: 0x24060333  addiu       $a2, $zero, 0x333
    ctx->pc = 0x1a32b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 819));
    // 0x1a32b8: 0x8f878974  lw          $a3, -0x768C($gp)
    ctx->pc = 0x1a32b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936948)));
    // 0x1a32bc: 0xc0733ac  jal         func_1CCEB0
    ctx->pc = 0x1A32BCu;
    SET_GPR_U32(ctx, 31, 0x1A32C4u);
    ctx->pc = 0x1CCEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CCEB0u, 0x1A32BCu, 0x1A32C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A32C4u;
label_1a32c4:
    // 0x1a32c4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a32c4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1a32c8: 0x24020113  addiu       $v0, $zero, 0x113
    ctx->pc = 0x1a32c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 275));
    // 0x1a32cc: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a32ccu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1a32d0: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x1A32D0u;
    SET_GPR_U32(ctx, 31, 0x1A32D8u);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x1A32D0u, 0x1A32D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A32D8u;
label_1a32d8:
    // 0x1a32d8: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1a32d8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1a32dc: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a32dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a32e0: 0x2444a380  addiu       $a0, $v0, -0x5C80
    ctx->pc = 0x1a32e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943616));
    // 0x1a32e4: 0x70808e28  paddub      $s1, $a0, $zero
    ctx->pc = 0x1a32e4u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x1a32e8: 0x97868a80  lhu         $a2, -0x7580($gp)
    ctx->pc = 0x1a32e8u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937216)));
    // 0x1a32ec: 0x30c7ffff  andi        $a3, $a2, 0xFFFF
    ctx->pc = 0x1a32ecu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x1a32f0: 0x93828a88  lbu         $v0, -0x7578($gp)
    ctx->pc = 0x1a32f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937224)));
    // 0x1a32f4: 0x304800ff  andi        $t0, $v0, 0xFF
    ctx->pc = 0x1a32f4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a32f8: 0xe81821  addu        $v1, $a3, $t0
    ctx->pc = 0x1a32f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x1a32fc: 0x97898a7c  lhu         $t1, -0x7584($gp)
    ctx->pc = 0x1a32fcu;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937212)));
    // 0x1a3300: 0x3122ffff  andi        $v0, $t1, 0xFFFF
    ctx->pc = 0x1a3300u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x1a3304: 0x622823  subu        $a1, $v1, $v0
    ctx->pc = 0x1a3304u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a3308: 0x2251021  addu        $v0, $s1, $a1
    ctx->pc = 0x1a3308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x1a330c: 0x90460000  lbu         $a2, 0x0($v0)
    ctx->pc = 0x1a330cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a3310: 0x30d200ff  andi        $s2, $a2, 0xFF
    ctx->pc = 0x1a3310u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1a3314: 0x3c04c350  lui         $a0, 0xC350
    ctx->pc = 0x1a3314u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50000 << 16));
    // 0x1a3318: 0x44846000  mtc1        $a0, $f12
    ctx->pc = 0x1a3318u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a331c: 0x3c02c220  lui         $v0, 0xC220
    ctx->pc = 0x1a331cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49696 << 16));
    // 0x1a3320: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1a3320u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1a3324: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1a3324u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1a3328: 0x34454f80  ori         $a1, $v0, 0x4F80
    ctx->pc = 0x1a3328u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20352);
    // 0x1a332c: 0x44857000  mtc1        $a1, $f14
    ctx->pc = 0x1a332cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1a3330: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x1a3330u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x1a3334: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x1a3334u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x1a3338: 0x24c7a2a0  addiu       $a3, $a2, -0x5D60
    ctx->pc = 0x1a3338u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943392));
    // 0x1a333c: 0xe41021  addu        $v0, $a3, $a0
    ctx->pc = 0x1a333cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x1a3340: 0x90480000  lbu         $t0, 0x0($v0)
    ctx->pc = 0x1a3340u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a3344: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x1a3344u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x1a3348: 0x2409011d  addiu       $t1, $zero, 0x11D
    ctx->pc = 0x1a3348u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 285));
    // 0x1a334c: 0x71202628  paddub      $a0, $t1, $zero
    ctx->pc = 0x1a334cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 9), GPR_VEC(ctx, 0)));
    // 0x1a3350: 0x24020d4f  addiu       $v0, $zero, 0xD4F
    ctx->pc = 0x1a3350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3407));
    // 0x1a3354: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1a3354u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1a3358: 0x2403033c  addiu       $v1, $zero, 0x33C
    ctx->pc = 0x1a3358u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 828));
    // 0x1a335c: 0x70603628  paddub      $a2, $v1, $zero
    ctx->pc = 0x1a335cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x1a3360: 0x71003e28  paddub      $a3, $t0, $zero
    ctx->pc = 0x1a3360u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
    // 0x1a3364: 0xc073300  jal         func_1CCC00
    ctx->pc = 0x1A3364u;
    SET_GPR_U32(ctx, 31, 0x1A336Cu);
    ctx->pc = 0x1CCC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CCC00u, 0x1A3364u, 0x1A336Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A336Cu;
label_1a336c:
    // 0x1a336c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a336cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a3370: 0xa3868a6c  sb          $a2, -0x7594($gp)
    ctx->pc = 0x1a3370u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937196), (uint8_t)GPR_U32(ctx, 6));
    // 0x1a3374: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a3374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a3378: 0xa3828a94  sb          $v0, -0x756C($gp)
    ctx->pc = 0x1a3378u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937236), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a337c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1A337Cu;
    {
        const bool branch_taken_0x1a337c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a337c) {
            ctx->pc = 0x1A33D4u;
            goto label_1a33d4;
        }
    }
    ctx->pc = 0x1A3384u;
label_1a3384:
    // 0x1a3384: 0x24040111  addiu       $a0, $zero, 0x111
    ctx->pc = 0x1a3384u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 273));
    // 0x1a3388: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x1A3388u;
    SET_GPR_U32(ctx, 31, 0x1A3390u);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x1A3388u, 0x1A3390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3390u;
label_1a3390:
    // 0x1a3390: 0x3c05c260  lui         $a1, 0xC260
    ctx->pc = 0x1a3390u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)49760 << 16));
    // 0x1a3394: 0x44856000  mtc1        $a1, $f12
    ctx->pc = 0x1a3394u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a3398: 0x3c0242c0  lui         $v0, 0x42C0
    ctx->pc = 0x1a3398u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17088 << 16));
    // 0x1a339c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1a339cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1a33a0: 0x3c0647c3  lui         $a2, 0x47C3
    ctx->pc = 0x1a33a0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)18371 << 16));
    // 0x1a33a4: 0x34c44f80  ori         $a0, $a2, 0x4F80
    ctx->pc = 0x1a33a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20352);
    // 0x1a33a8: 0x44847000  mtc1        $a0, $f14
    ctx->pc = 0x1a33a8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1a33ac: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x1a33acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1a33b0: 0x70e02628  paddub      $a0, $a3, $zero
    ctx->pc = 0x1a33b0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x1a33b4: 0xc057340  jal         func_15CD00
    ctx->pc = 0x1A33B4u;
    SET_GPR_U32(ctx, 31, 0x1A33BCu);
    ctx->pc = 0x15CD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CD00u, 0x1A33B4u, 0x1A33BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A33BCu;
label_1a33bc:
    // 0x1a33bc: 0x24080005  addiu       $t0, $zero, 0x5
    ctx->pc = 0x1a33bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1a33c0: 0x71002628  paddub      $a0, $t0, $zero
    ctx->pc = 0x1a33c0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
    // 0x1a33c4: 0xc057154  jal         func_15C550
    ctx->pc = 0x1A33C4u;
    SET_GPR_U32(ctx, 31, 0x1A33CCu);
    ctx->pc = 0x15C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C550u, 0x1A33C4u, 0x1A33CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A33CCu;
label_1a33cc:
    // 0x1a33cc: 0xa3808a6c  sb          $zero, -0x7594($gp)
    ctx->pc = 0x1a33ccu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937196), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a33d0: 0xa3808a70  sb          $zero, -0x7590($gp)
    ctx->pc = 0x1a33d0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937200), (uint8_t)GPR_U32(ctx, 0));
label_1a33d4:
    // 0x1a33d4: 0x3c020178  lui         $v0, 0x178
    ctx->pc = 0x1a33d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)376 << 16));
    // 0x1a33d8: 0x34496000  ori         $t1, $v0, 0x6000
    ctx->pc = 0x1a33d8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x1a33dc: 0x3c020178  lui         $v0, 0x178
    ctx->pc = 0x1a33dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)376 << 16));
    // 0x1a33e0: 0x34435000  ori         $v1, $v0, 0x5000
    ctx->pc = 0x1a33e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x1a33e4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a33e4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a33e8: 0x71202e28  paddub      $a1, $t1, $zero
    ctx->pc = 0x1a33e8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 9), GPR_VEC(ctx, 0)));
    // 0x1a33ec: 0x70603628  paddub      $a2, $v1, $zero
    ctx->pc = 0x1a33ecu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x1a33f0: 0xc054bb4  jal         func_152ED0
    ctx->pc = 0x1A33F0u;
    SET_GPR_U32(ctx, 31, 0x1A33F8u);
    ctx->pc = 0x152ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152ED0u, 0x1A33F0u, 0x1A33F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A33F8u;
label_1a33f8:
    // 0x1a33f8: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1a33f8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1a33fc: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x1a33fcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a3400: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a3400u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a3404: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a3404u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a3408: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a3408u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a340c: 0x27bd00b0  addiu       $sp, $sp, 0xB0
    ctx->pc = 0x1a340cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1a3410: 0x3e00008  jr          $ra
    ctx->pc = 0x1A3410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A3410u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A3418u;
    // 0x1a3418: 0x0  nop
    ctx->pc = 0x1a3418u;
    // NOP
    // 0x1a341c: 0x0  nop
    ctx->pc = 0x1a341cu;
    // NOP
    ctx->pc = 0x1a3420u;
}
