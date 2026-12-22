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

// Function: sub_001E6CE0
// Address: 0x1e6ce0 - 0x1e70e0
void sub_001E6CE0_0x1e6ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E6CE0_0x1e6ce0");
#endif

    switch (ctx->pc) {
        case 0x1e6d38u: goto label_1e6d38;
        case 0x1e6e04u: goto label_1e6e04;
        case 0x1e6e58u: goto label_1e6e58;
        case 0x1e6e68u: goto label_1e6e68;
        case 0x1e6eb0u: goto label_1e6eb0;
        case 0x1e6f10u: goto label_1e6f10;
        case 0x1e6f30u: goto label_1e6f30;
        case 0x1e6f5cu: goto label_1e6f5c;
        case 0x1e6f6cu: goto label_1e6f6c;
        case 0x1e6f7cu: goto label_1e6f7c;
        case 0x1e6f88u: goto label_1e6f88;
        case 0x1e6fd0u: goto label_1e6fd0;
        case 0x1e7000u: goto label_1e7000;
        case 0x1e7024u: goto label_1e7024;
        case 0x1e7078u: goto label_1e7078;
        case 0x1e70a4u: goto label_1e70a4;
        case 0x1e70b8u: goto label_1e70b8;
        default: break;
    }

    ctx->pc = 0x1e6ce0u;

    // 0x1e6ce0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1e6ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1e6ce4: 0x7fbf0050  sq          $ra, 0x50($sp)
    ctx->pc = 0x1e6ce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 31));
    // 0x1e6ce8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1e6ce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1e6cec: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1e6cecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1e6cf0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e6cf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1e6cf4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e6cf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e6cf8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e6cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e6cfc: 0xa7a40068  sh          $a0, 0x68($sp)
    ctx->pc = 0x1e6cfcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 104), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e6d00: 0x87a20068  lh          $v0, 0x68($sp)
    ctx->pc = 0x1e6d00u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1e6d04: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x1e6d04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e6d08: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1e6d08u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1e6d0c: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x1e6d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e6d10: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e6d10u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e6d14: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1e6d14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1e6d18: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e6d18u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e6d1c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1e6d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e6d20: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e6d20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e6d24: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e6d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e6d28: 0x24520ee8  addiu       $s2, $v0, 0xEE8
    ctx->pc = 0x1e6d28u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 3816));
    // 0x1e6d2c: 0x87a40068  lh          $a0, 0x68($sp)
    ctx->pc = 0x1e6d2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1e6d30: 0xc079c50  jal         func_1E7140
    ctx->pc = 0x1E6D30u;
    SET_GPR_U32(ctx, 31, 0x1E6D38u);
    ctx->pc = 0x1E7140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7140u, 0x1E6D30u, 0x1E6D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6D38u;
label_1e6d38:
    // 0x1e6d38: 0x92430000  lbu         $v1, 0x0($s2)
    ctx->pc = 0x1e6d38u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1e6d3c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1e6d3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e6d40: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1e6d40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1e6d44: 0x108300dc  beq         $a0, $v1, . + 4 + (0xDC << 2)
    ctx->pc = 0x1E6D44u;
    {
        const bool branch_taken_0x1e6d44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e6d44) {
            ctx->pc = 0x1E70B8u;
            goto label_1e70b8;
        }
    }
    ctx->pc = 0x1E6D4Cu;
    // 0x1e6d4c: 0x87a20068  lh          $v0, 0x68($sp)
    ctx->pc = 0x1e6d4cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1e6d50: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x1e6d50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e6d54: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1e6d54u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1e6d58: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x1e6d58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e6d5c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e6d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e6d60: 0x24430005  addiu       $v1, $v0, 0x5
    ctx->pc = 0x1e6d60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x1e6d64: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1e6d64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e6d68: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e6d68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e6d6c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1e6d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e6d70: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e6d70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e6d74: 0x8c4200c4  lw          $v0, 0xC4($v0)
    ctx->pc = 0x1e6d74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 196)));
    // 0x1e6d78: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x1e6d78u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e6d7c: 0x87a20068  lh          $v0, 0x68($sp)
    ctx->pc = 0x1e6d7cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1e6d80: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1e6d80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e6d84: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e6d84u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e6d88: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1e6d88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e6d8c: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e6d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e6d90: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e6d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e6d94: 0xc441000c  lwc1        $f1, 0xC($v0)
    ctx->pc = 0x1e6d94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e6d98: 0x3c02c268  lui         $v0, 0xC268
    ctx->pc = 0x1e6d98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49768 << 16));
    // 0x1e6d9c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e6d9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e6da0: 0x0  nop
    ctx->pc = 0x1e6da0u;
    // NOP
    // 0x1e6da4: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x1e6da4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1e6da8: 0x3c024140  lui         $v0, 0x4140
    ctx->pc = 0x1e6da8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16704 << 16));
    // 0x1e6dac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e6dacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e6db0: 0x0  nop
    ctx->pc = 0x1e6db0u;
    // NOP
    // 0x1e6db4: 0x46000b41  sub.s       $f13, $f1, $f0
    ctx->pc = 0x1e6db4u;
    ctx->f[13] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1e6db8: 0x87a20068  lh          $v0, 0x68($sp)
    ctx->pc = 0x1e6db8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1e6dbc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1e6dbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e6dc0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e6dc0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e6dc4: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x1e6dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1e6dc8: 0x87a20068  lh          $v0, 0x68($sp)
    ctx->pc = 0x1e6dc8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1e6dcc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1e6dccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e6dd0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e6dd0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e6dd4: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1e6dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e6dd8: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e6dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e6ddc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e6ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e6de0: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x1e6de0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e6de4: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x1e6de4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
    // 0x1e6de8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e6de8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e6dec: 0x0  nop
    ctx->pc = 0x1e6decu;
    // NOP
    // 0x1e6df0: 0x46010300  add.s       $f12, $f0, $f1
    ctx->pc = 0x1e6df0u;
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1e6df4: 0x72402e28  paddub      $a1, $s2, $zero
    ctx->pc = 0x1e6df4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x1e6df8: 0xc62e000c  lwc1        $f14, 0xC($s1)
    ctx->pc = 0x1e6df8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1e6dfc: 0xc077b08  jal         func_1DEC20
    ctx->pc = 0x1E6DFCu;
    SET_GPR_U32(ctx, 31, 0x1E6E04u);
    ctx->pc = 0x1DEC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DEC20u, 0x1E6DFCu, 0x1E6E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6E04u;
label_1e6e04:
    // 0x1e6e04: 0x87a20068  lh          $v0, 0x68($sp)
    ctx->pc = 0x1e6e04u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1e6e08: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1e6e08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e6e0c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e6e0cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e6e10: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1e6e10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1e6e14: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x1e6e14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e6e18: 0x87a20068  lh          $v0, 0x68($sp)
    ctx->pc = 0x1e6e18u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1e6e1c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1e6e1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e6e20: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e6e20u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e6e24: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1e6e24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e6e28: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e6e28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e6e2c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e6e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e6e30: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x1e6e30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e6e34: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x1e6e34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
    // 0x1e6e38: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e6e38u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e6e3c: 0x0  nop
    ctx->pc = 0x1e6e3cu;
    // NOP
    // 0x1e6e40: 0x46010300  add.s       $f12, $f0, $f1
    ctx->pc = 0x1e6e40u;
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1e6e44: 0x26450008  addiu       $a1, $s2, 0x8
    ctx->pc = 0x1e6e44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x1e6e48: 0xc62d0104  lwc1        $f13, 0x104($s1)
    ctx->pc = 0x1e6e48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 260)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1e6e4c: 0xc62e0108  lwc1        $f14, 0x108($s1)
    ctx->pc = 0x1e6e4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1e6e50: 0xc077b08  jal         func_1DEC20
    ctx->pc = 0x1E6E50u;
    SET_GPR_U32(ctx, 31, 0x1E6E58u);
    ctx->pc = 0x1DEC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DEC20u, 0x1E6E50u, 0x1E6E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6E58u;
label_1e6e58:
    // 0x1e6e58: 0x26440008  addiu       $a0, $s2, 0x8
    ctx->pc = 0x1e6e58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x1e6e5c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x1e6e5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1e6e60: 0xc077ab0  jal         func_1DEAC0
    ctx->pc = 0x1E6E60u;
    SET_GPR_U32(ctx, 31, 0x1E6E68u);
    ctx->pc = 0x1DEAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DEAC0u, 0x1E6E60u, 0x1E6E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6E68u;
label_1e6e68:
    // 0x1e6e68: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e6e68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e6e6c: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x1e6e6cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e6e70: 0x87a20068  lh          $v0, 0x68($sp)
    ctx->pc = 0x1e6e70u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1e6e74: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1e6e74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e6e78: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e6e78u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e6e7c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1e6e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e6e80: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e6e80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e6e84: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e6e84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e6e88: 0xc4420008  lwc1        $f2, 0x8($v0)
    ctx->pc = 0x1e6e88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1e6e8c: 0x3c0241c0  lui         $v0, 0x41C0
    ctx->pc = 0x1e6e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16832 << 16));
    // 0x1e6e90: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1e6e90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e6e94: 0x6800006  bltz        $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E6E94u;
    {
        const bool branch_taken_0x1e6e94 = (GPR_S64(ctx, 20) < 0);
        if (branch_taken_0x1e6e94) {
            ctx->pc = 0x1E6EB0u;
            goto label_1e6eb0;
        }
    }
    ctx->pc = 0x1E6E9Cu;
    // 0x1e6e9c: 0x44940000  mtc1        $s4, $f0
    ctx->pc = 0x1e6e9cu;
    { uint32_t bits = GPR_U32(ctx, 20); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e6ea0: 0x0  nop
    ctx->pc = 0x1e6ea0u;
    // NOP
    // 0x1e6ea4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1e6ea4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1e6ea8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1E6EA8u;
    {
        const bool branch_taken_0x1e6ea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6ea8) {
            ctx->pc = 0x1E6ECCu;
            goto label_1e6ecc;
        }
    }
    ctx->pc = 0x1E6EB0u;
label_1e6eb0:
    // 0x1e6eb0: 0x141842  srl         $v1, $s4, 1
    ctx->pc = 0x1e6eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 20), 1));
    // 0x1e6eb4: 0x32820001  andi        $v0, $s4, 0x1
    ctx->pc = 0x1e6eb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)1);
    // 0x1e6eb8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1e6eb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1e6ebc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1e6ebcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e6ec0: 0x0  nop
    ctx->pc = 0x1e6ec0u;
    // NOP
    // 0x1e6ec4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1e6ec4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1e6ec8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1e6ec8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1e6ecc:
    // 0x1e6ecc: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1e6eccu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1e6ed0: 0x3c024268  lui         $v0, 0x4268
    ctx->pc = 0x1e6ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17000 << 16));
    // 0x1e6ed4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e6ed4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e6ed8: 0x0  nop
    ctx->pc = 0x1e6ed8u;
    // NOP
    // 0x1e6edc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1e6edcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1e6ee0: 0x46001300  add.s       $f12, $f2, $f0
    ctx->pc = 0x1e6ee0u;
    ctx->f[12] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1e6ee4: 0x922200fd  lbu         $v0, 0xFD($s1)
    ctx->pc = 0x1e6ee4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 253)));
    // 0x1e6ee8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e6ee8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e6eec: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1e6eecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1e6ef0: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x1e6ef0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1e6ef4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1e6ef4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e6ef8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1e6ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e6efc: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1e6efcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e6f00: 0xc62d0104  lwc1        $f13, 0x104($s1)
    ctx->pc = 0x1e6f00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 260)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1e6f04: 0xc62e0108  lwc1        $f14, 0x108($s1)
    ctx->pc = 0x1e6f04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1e6f08: 0xc057010  jal         func_15C040
    ctx->pc = 0x1E6F08u;
    SET_GPR_U32(ctx, 31, 0x1E6F10u);
    ctx->pc = 0x15C040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C040u, 0x1E6F08u, 0x1E6F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6F10u;
label_1e6f10:
    // 0x1e6f10: 0x924200da  lbu         $v0, 0xDA($s2)
    ctx->pc = 0x1e6f10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 218)));
    // 0x1e6f14: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e6f14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e6f18: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1e6f18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e6f1c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e6f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e6f20: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1e6f20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e6f24: 0x2222021  addu        $a0, $s1, $v0
    ctx->pc = 0x1e6f24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1e6f28: 0xc07782c  jal         func_1DE0B0
    ctx->pc = 0x1E6F28u;
    SET_GPR_U32(ctx, 31, 0x1E6F30u);
    ctx->pc = 0x1DE0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE0B0u, 0x1E6F28u, 0x1E6F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6F30u;
label_1e6f30:
    // 0x1e6f30: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x1e6f30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x1e6f34: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1e6f34u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1e6f38: 0x924200db  lbu         $v0, 0xDB($s2)
    ctx->pc = 0x1e6f38u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 219)));
    // 0x1e6f3c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e6f3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e6f40: 0x3c024330  lui         $v0, 0x4330
    ctx->pc = 0x1e6f40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17200 << 16));
    // 0x1e6f44: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1e6f44u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e6f48: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1e6f48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e6f4c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1e6f4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e6f50: 0x26270090  addiu       $a3, $s1, 0x90
    ctx->pc = 0x1e6f50u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 144));
    // 0x1e6f54: 0xc073154  jal         func_1CC550
    ctx->pc = 0x1E6F54u;
    SET_GPR_U32(ctx, 31, 0x1E6F5Cu);
    ctx->pc = 0x1CC550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC550u, 0x1E6F54u, 0x1E6F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6F5Cu;
label_1e6f5c:
    // 0x1e6f5c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1e6f5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e6f60: 0x26250090  addiu       $a1, $s1, 0x90
    ctx->pc = 0x1e6f60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 144));
    // 0x1e6f64: 0xc0777b0  jal         func_1DDEC0
    ctx->pc = 0x1E6F64u;
    SET_GPR_U32(ctx, 31, 0x1E6F6Cu);
    ctx->pc = 0x1DDEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDEC0u, 0x1E6F64u, 0x1E6F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6F6Cu;
label_1e6f6c:
    // 0x1e6f6c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1e6f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e6f70: 0x26250090  addiu       $a1, $s1, 0x90
    ctx->pc = 0x1e6f70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 144));
    // 0x1e6f74: 0xc0777fc  jal         func_1DDFF0
    ctx->pc = 0x1E6F74u;
    SET_GPR_U32(ctx, 31, 0x1E6F7Cu);
    ctx->pc = 0x1DDFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDFF0u, 0x1E6F74u, 0x1E6F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6F7Cu;
label_1e6f7c:
    // 0x1e6f7c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1e6f7cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e6f80: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1E6F80u;
    {
        const bool branch_taken_0x1e6f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6f80) {
            ctx->pc = 0x1E6FE0u;
            goto label_1e6fe0;
        }
    }
    ctx->pc = 0x1E6F88u;
label_1e6f88:
    // 0x1e6f88: 0x964200d8  lhu         $v0, 0xD8($s2)
    ctx->pc = 0x1e6f88u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 216)));
    // 0x1e6f8c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1e6f8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e6f90: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1e6f90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e6f94: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1e6f94u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1e6f98: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e6f98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e6f9c: 0x621004  sllv        $v0, $v0, $v1
    ctx->pc = 0x1e6f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 3) & 0x1F));
    // 0x1e6fa0: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x1e6fa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x1e6fa4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1E6FA4u;
    {
        const bool branch_taken_0x1e6fa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6fa4) {
            ctx->pc = 0x1E6FD0u;
            goto label_1e6fd0;
        }
    }
    ctx->pc = 0x1E6FACu;
    // 0x1e6fac: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1e6facu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e6fb0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e6fb0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e6fb4: 0x24430008  addiu       $v1, $v0, 0x8
    ctx->pc = 0x1e6fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x1e6fb8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1e6fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e6fbc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e6fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e6fc0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1e6fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e6fc4: 0x2222021  addu        $a0, $s1, $v0
    ctx->pc = 0x1e6fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1e6fc8: 0xc07782c  jal         func_1DE0B0
    ctx->pc = 0x1E6FC8u;
    SET_GPR_U32(ctx, 31, 0x1E6FD0u);
    ctx->pc = 0x1DE0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE0B0u, 0x1E6FC8u, 0x1E6FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6FD0u;
label_1e6fd0:
    // 0x1e6fd0: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1e6fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1e6fd4: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1e6fd4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e6fd8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1e6fd8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1e6fdc: 0x0  nop
    ctx->pc = 0x1e6fdcu;
    // NOP
label_1e6fe0:
    // 0x1e6fe0: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1e6fe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e6fe4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e6fe4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e6fe8: 0x28420009  slti        $v0, $v0, 0x9
    ctx->pc = 0x1e6fe8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x1e6fec: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x1E6FECu;
    {
        const bool branch_taken_0x1e6fec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e6fec) {
            ctx->pc = 0x1E6F88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e6f88;
        }
    }
    ctx->pc = 0x1E6FF4u;
    // 0x1e6ff4: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1e6ff4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e6ff8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1E6FF8u;
    {
        const bool branch_taken_0x1e6ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6ff8) {
            ctx->pc = 0x1E7030u;
            goto label_1e7030;
        }
    }
    ctx->pc = 0x1E7000u;
label_1e7000:
    // 0x1e7000: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1e7000u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e7004: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e7004u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e7008: 0x24430006  addiu       $v1, $v0, 0x6
    ctx->pc = 0x1e7008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    // 0x1e700c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1e700cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e7010: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e7010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e7014: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1e7014u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e7018: 0x2222021  addu        $a0, $s1, $v0
    ctx->pc = 0x1e7018u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1e701c: 0xc07782c  jal         func_1DE0B0
    ctx->pc = 0x1E701Cu;
    SET_GPR_U32(ctx, 31, 0x1E7024u);
    ctx->pc = 0x1DE0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE0B0u, 0x1E701Cu, 0x1E7024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7024u;
label_1e7024:
    // 0x1e7024: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1e7024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1e7028: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1e7028u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e702c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1e702cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_1e7030:
    // 0x1e7030: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1e7030u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e7034: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e7034u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e7038: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x1e7038u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1e703c: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1E703Cu;
    {
        const bool branch_taken_0x1e703c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e703c) {
            ctx->pc = 0x1E7000u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e7000;
        }
    }
    ctx->pc = 0x1E7044u;
    // 0x1e7044: 0x9242008b  lbu         $v0, 0x8B($s2)
    ctx->pc = 0x1e7044u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 139)));
    // 0x1e7048: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1E7048u;
    {
        const bool branch_taken_0x1e7048 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7048) {
            ctx->pc = 0x1E7078u;
            goto label_1e7078;
        }
    }
    ctx->pc = 0x1E7050u;
    // 0x1e7050: 0x9242008b  lbu         $v0, 0x8B($s2)
    ctx->pc = 0x1e7050u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 139)));
    // 0x1e7054: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e7054u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e7058: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1e7058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1e705c: 0x2263c  dsll32      $a0, $v0, 24
    ctx->pc = 0x1e705cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e7060: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1e7060u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1e7064: 0x87a20068  lh          $v0, 0x68($sp)
    ctx->pc = 0x1e7064u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1e7068: 0x22e3c  dsll32      $a1, $v0, 24
    ctx->pc = 0x1e7068u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e706c: 0x52e3f  dsra32      $a1, $a1, 24
    ctx->pc = 0x1e706cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 24));
    // 0x1e7070: 0xc07a184  jal         func_1E8610
    ctx->pc = 0x1E7070u;
    SET_GPR_U32(ctx, 31, 0x1E7078u);
    ctx->pc = 0x1E8610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8610u, 0x1E7070u, 0x1E7078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7078u;
label_1e7078:
    // 0x1e7078: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e7078u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e707c: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1e707cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e7080: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e7080u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e7084: 0x87a20068  lh          $v0, 0x68($sp)
    ctx->pc = 0x1e7084u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1e7088: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1e7088u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e708c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e708cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e7090: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E7090u;
    {
        const bool branch_taken_0x1e7090 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e7090) {
            ctx->pc = 0x1E70A4u;
            goto label_1e70a4;
        }
    }
    ctx->pc = 0x1E7098u;
    // 0x1e7098: 0x24130004  addiu       $s3, $zero, 0x4
    ctx->pc = 0x1e7098u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e709c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E709Cu;
    {
        const bool branch_taken_0x1e709c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e709c) {
            ctx->pc = 0x1E70A8u;
            goto label_1e70a8;
        }
    }
    ctx->pc = 0x1E70A4u;
label_1e70a4:
    // 0x1e70a4: 0x24130005  addiu       $s3, $zero, 0x5
    ctx->pc = 0x1e70a4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1e70a8:
    // 0x1e70a8: 0x326500ff  andi        $a1, $s3, 0xFF
    ctx->pc = 0x1e70a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x1e70ac: 0x87a40068  lh          $a0, 0x68($sp)
    ctx->pc = 0x1e70acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1e70b0: 0xc079d60  jal         func_1E7580
    ctx->pc = 0x1E70B0u;
    SET_GPR_U32(ctx, 31, 0x1E70B8u);
    ctx->pc = 0x1E7580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7580u, 0x1E70B0u, 0x1E70B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E70B8u;
label_1e70b8:
    // 0x1e70b8: 0x7bbf0050  lq          $ra, 0x50($sp)
    ctx->pc = 0x1e70b8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e70bc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1e70bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e70c0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1e70c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e70c4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e70c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e70c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e70c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e70cc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e70ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e70d0: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x1e70d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1e70d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1E70D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E70D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E70DCu;
    // 0x1e70dc: 0x0  nop
    ctx->pc = 0x1e70dcu;
    // NOP
    ctx->pc = 0x1e70e0u;
}
