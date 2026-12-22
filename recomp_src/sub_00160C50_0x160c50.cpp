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

// Function: sub_00160C50
// Address: 0x160c50 - 0x160df0
void sub_00160C50_0x160c50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00160C50_0x160c50");
#endif

    switch (ctx->pc) {
        case 0x160ca0u: goto label_160ca0;
        case 0x160cd0u: goto label_160cd0;
        default: break;
    }

    ctx->pc = 0x160c50u;

    // 0x160c50: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x160c50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x160c54: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x160c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x160c58: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x160c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x160c5c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x160c5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x160c60: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x160c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x160c64: 0xa3a40048  sb          $a0, 0x48($sp)
    ctx->pc = 0x160c64u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 72), (uint8_t)GPR_U32(ctx, 4));
    // 0x160c68: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x160c68u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x160c6c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x160c6cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x160c70: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x160c70u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x160c74: 0x93a20048  lbu         $v0, 0x48($sp)
    ctx->pc = 0x160c74u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x160c78: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x160c78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x160c7c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x160c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x160c80: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x160c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x160c84: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x160c84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x160c88: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x160c88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x160c8c: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x160c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x160c90: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x160c90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x160c94: 0x24440018  addiu       $a0, $v0, 0x18
    ctx->pc = 0x160c94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x160c98: 0xc052330  jal         func_148CC0
    ctx->pc = 0x160C98u;
    SET_GPR_U32(ctx, 31, 0x160CA0u);
    ctx->pc = 0x148CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148CC0u, 0x160C98u, 0x160CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160CA0u;
label_160ca0:
    // 0x160ca0: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x160ca0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x160ca4: 0x93a20048  lbu         $v0, 0x48($sp)
    ctx->pc = 0x160ca4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x160ca8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x160ca8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x160cac: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x160cacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x160cb0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x160cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x160cb4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x160cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x160cb8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x160cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x160cbc: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x160cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x160cc0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x160cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x160cc4: 0x24440018  addiu       $a0, $v0, 0x18
    ctx->pc = 0x160cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x160cc8: 0xc052360  jal         func_148D80
    ctx->pc = 0x160CC8u;
    SET_GPR_U32(ctx, 31, 0x160CD0u);
    ctx->pc = 0x148D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148D80u, 0x160CC8u, 0x160CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160CD0u;
label_160cd0:
    // 0x160cd0: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x160cd0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x160cd4: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x160cd4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x160cd8: 0x93a30048  lbu         $v1, 0x48($sp)
    ctx->pc = 0x160cd8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x160cdc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x160cdcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x160ce0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x160ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x160ce4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x160ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x160ce8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x160ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x160cec: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x160cecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x160cf0: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x160cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x160cf4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x160cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x160cf8: 0x90630008  lbu         $v1, 0x8($v1)
    ctx->pc = 0x160cf8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x160cfc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x160cfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x160d00: 0x14a30034  bne         $a1, $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x160D00u;
    {
        const bool branch_taken_0x160d00 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x160d00) {
            ctx->pc = 0x160DD4u;
            goto label_160dd4;
        }
    }
    ctx->pc = 0x160D08u;
    // 0x160d08: 0x93a30048  lbu         $v1, 0x48($sp)
    ctx->pc = 0x160d08u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x160d0c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x160d0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x160d10: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x160d10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x160d14: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x160d14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x160d18: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x160d18u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x160d1c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x160d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x160d20: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x160d20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x160d24: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x160d24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x160d28: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x160d28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x160d2c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x160d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x160d30: 0x8ca3001c  lw          $v1, 0x1C($a1)
    ctx->pc = 0x160d30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x160d34: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x160d34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x160d38: 0x8c720000  lw          $s2, 0x0($v1)
    ctx->pc = 0x160d38u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x160d3c: 0x93a30048  lbu         $v1, 0x48($sp)
    ctx->pc = 0x160d3cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x160d40: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x160d40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x160d44: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x160d44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x160d48: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x160d48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x160d4c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x160d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x160d50: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x160d50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x160d54: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x160d54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x160d58: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x160d58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x160d5c: 0x8c630020  lw          $v1, 0x20($v1)
    ctx->pc = 0x160d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x160d60: 0x722821  addu        $a1, $v1, $s2
    ctx->pc = 0x160d60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x160d64: 0x93a30048  lbu         $v1, 0x48($sp)
    ctx->pc = 0x160d64u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x160d68: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x160d68u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x160d6c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x160d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x160d70: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x160d70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x160d74: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x160d74u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x160d78: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x160d78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x160d7c: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x160d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x160d80: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x160d80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x160d84: 0xac650018  sw          $a1, 0x18($v1)
    ctx->pc = 0x160d84u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 5));
    // 0x160d88: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x160d88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x160d8c: 0x93a30048  lbu         $v1, 0x48($sp)
    ctx->pc = 0x160d8cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x160d90: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x160d90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x160d94: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x160d94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x160d98: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x160d98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x160d9c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x160d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x160da0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x160da0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x160da4: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x160da4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x160da8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x160da8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x160dac: 0xa4650006  sh          $a1, 0x6($v1)
    ctx->pc = 0x160dacu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 5));
    // 0x160db0: 0x93a30048  lbu         $v1, 0x48($sp)
    ctx->pc = 0x160db0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x160db4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x160db4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x160db8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x160db8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x160dbc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x160dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x160dc0: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x160dc0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x160dc4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x160dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x160dc8: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x160dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x160dcc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x160dccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x160dd0: 0xa4700002  sh          $s0, 0x2($v1)
    ctx->pc = 0x160dd0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 16));
label_160dd4:
    // 0x160dd4: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x160dd4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x160dd8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x160dd8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x160ddc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x160ddcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x160de0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x160de0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x160de4: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x160de4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x160de8: 0x3e00008  jr          $ra
    ctx->pc = 0x160DE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160DE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x160DF0u;
}
