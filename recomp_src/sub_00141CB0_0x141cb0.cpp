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

// Function: sub_00141CB0
// Address: 0x141cb0 - 0x141f50
void sub_00141CB0_0x141cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00141CB0_0x141cb0");
#endif

    switch (ctx->pc) {
        case 0x141d68u: goto label_141d68;
        case 0x141dc0u: goto label_141dc0;
        case 0x141e0cu: goto label_141e0c;
        case 0x141e6cu: goto label_141e6c;
        case 0x141e94u: goto label_141e94;
        case 0x141eb8u: goto label_141eb8;
        case 0x141ee4u: goto label_141ee4;
        default: break;
    }

    ctx->pc = 0x141cb0u;

    // 0x141cb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x141cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x141cb4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x141cb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x141cb8: 0xa3a40028  sb          $a0, 0x28($sp)
    ctx->pc = 0x141cb8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 4));
    // 0x141cbc: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x141cbcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x141cc0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x141cc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x141cc4: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x141cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x141cc8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x141cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x141ccc: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x141cccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x141cd0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x141cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x141cd4: 0x90630050  lbu         $v1, 0x50($v1)
    ctx->pc = 0x141cd4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x141cd8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x141cd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x141cdc: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x141cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x141ce0: 0x10830097  beq         $a0, $v1, . + 4 + (0x97 << 2)
    ctx->pc = 0x141CE0u;
    {
        const bool branch_taken_0x141ce0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x141ce0) {
            ctx->pc = 0x141F40u;
            goto label_141f40;
        }
    }
    ctx->pc = 0x141CE8u;
    // 0x141ce8: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x141ce8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x141cec: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x141cecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x141cf0: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x141cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x141cf4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x141cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x141cf8: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x141cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x141cfc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x141cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x141d00: 0x90420050  lbu         $v0, 0x50($v0)
    ctx->pc = 0x141d00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x141d04: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x141d04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x141d08: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x141d08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x141d0c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x141d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x141d10: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x141d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x141d14: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x141d14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x141d18: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x141d18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x141d1c: 0x2402ff7f  addiu       $v0, $zero, -0x81
    ctx->pc = 0x141d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
    // 0x141d20: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x141d20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x141d24: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x141d24u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x141d28: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x141d28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x141d2c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x141d2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x141d30: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x141d30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x141d34: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x141d34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x141d38: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x141d38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x141d3c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x141d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x141d40: 0x90420050  lbu         $v0, 0x50($v0)
    ctx->pc = 0x141d40u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x141d44: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x141d44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x141d48: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x141d48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x141d4c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x141d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x141d50: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x141d50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x141d54: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x141d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x141d58: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x141d58u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x141d5c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x141d5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x141d60: 0xc04912c  jal         func_1244B0
    ctx->pc = 0x141D60u;
    SET_GPR_U32(ctx, 31, 0x141D68u);
    ctx->pc = 0x1244B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1244B0u, 0x141D60u, 0x141D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141D68u;
label_141d68:
    // 0x141d68: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x141d68u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x141d6c: 0x3c02c140  lui         $v0, 0xC140
    ctx->pc = 0x141d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49472 << 16));
    // 0x141d70: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x141d70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x141d74: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x141d74u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x141d78: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x141d78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x141d7c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x141d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x141d80: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x141d80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x141d84: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x141d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x141d88: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x141d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x141d8c: 0x90420050  lbu         $v0, 0x50($v0)
    ctx->pc = 0x141d8cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x141d90: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x141d90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x141d94: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x141d94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x141d98: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x141d98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x141d9c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x141d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x141da0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x141da0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x141da4: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x141da4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x141da8: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x141da8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x141dac: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x141dacu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x141db0: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x141db0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x141db4: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x141db4u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x141db8: 0xc048fe8  jal         func_123FA0
    ctx->pc = 0x141DB8u;
    SET_GPR_U32(ctx, 31, 0x141DC0u);
    ctx->pc = 0x123FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123FA0u, 0x141DB8u, 0x141DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141DC0u;
label_141dc0:
    // 0x141dc0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x141dc0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x141dc4: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x141dc4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x141dc8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x141dc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x141dcc: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x141dccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x141dd0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x141dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x141dd4: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x141dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x141dd8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x141dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x141ddc: 0x90420050  lbu         $v0, 0x50($v0)
    ctx->pc = 0x141ddcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x141de0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x141de0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x141de4: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x141de4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x141de8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x141de8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x141dec: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x141decu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x141df0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x141df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x141df4: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x141df4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x141df8: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x141df8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x141dfc: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x141dfcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x141e00: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x141e00u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x141e04: 0xc0491bc  jal         func_1246F0
    ctx->pc = 0x141E04u;
    SET_GPR_U32(ctx, 31, 0x141E0Cu);
    ctx->pc = 0x1246F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1246F0u, 0x141E04u, 0x141E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141E0Cu;
label_141e0c:
    // 0x141e0c: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x141e0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x141e10: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x141e10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x141e14: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x141e14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x141e18: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x141e18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x141e1c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x141e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x141e20: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x141e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x141e24: 0x90420050  lbu         $v0, 0x50($v0)
    ctx->pc = 0x141e24u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x141e28: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x141e28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x141e2c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x141e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x141e30: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x141e30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x141e34: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x141e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x141e38: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x141e38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x141e3c: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x141e3cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x141e40: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x141e40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x141e44: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x141e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x141e48: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x141e48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x141e4c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x141e4cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x141e50: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x141e50u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x141e54: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x141e54u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x141e58: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x141e58u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x141e5c: 0x3406ffff  ori         $a2, $zero, 0xFFFF
    ctx->pc = 0x141e5cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x141e60: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x141e60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x141e64: 0xc048fe8  jal         func_123FA0
    ctx->pc = 0x141E64u;
    SET_GPR_U32(ctx, 31, 0x141E6Cu);
    ctx->pc = 0x123FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123FA0u, 0x141E64u, 0x141E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141E6Cu;
label_141e6c:
    // 0x141e6c: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x141e6cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x141e70: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x141e70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x141e74: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x141e74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x141e78: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x141e78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x141e7c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x141e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x141e80: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x141e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x141e84: 0x90440050  lbu         $a0, 0x50($v0)
    ctx->pc = 0x141e84u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x141e88: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x141e88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x141e8c: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x141E8Cu;
    SET_GPR_U32(ctx, 31, 0x141E94u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x141E8Cu, 0x141E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141E94u;
label_141e94:
    // 0x141e94: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x141e94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x141e98: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x141e98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x141e9c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x141e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x141ea0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x141ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x141ea4: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x141ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x141ea8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x141ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x141eac: 0x90440050  lbu         $a0, 0x50($v0)
    ctx->pc = 0x141eacu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x141eb0: 0xc04e338  jal         func_138CE0
    ctx->pc = 0x141EB0u;
    SET_GPR_U32(ctx, 31, 0x141EB8u);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x141EB0u, 0x141EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141EB8u;
label_141eb8:
    // 0x141eb8: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x141eb8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x141ebc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x141ebcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x141ec0: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x141ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x141ec4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x141ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x141ec8: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x141ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x141ecc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x141eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x141ed0: 0x90440050  lbu         $a0, 0x50($v0)
    ctx->pc = 0x141ed0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x141ed4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x141ed4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x141ed8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x141ed8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x141edc: 0xc04e988  jal         func_13A620
    ctx->pc = 0x141EDCu;
    SET_GPR_U32(ctx, 31, 0x141EE4u);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x141EDCu, 0x141EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141EE4u;
label_141ee4:
    // 0x141ee4: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x141ee4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x141ee8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x141ee8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x141eec: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x141eecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x141ef0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x141ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x141ef4: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x141ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x141ef8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x141ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x141efc: 0x90630050  lbu         $v1, 0x50($v1)
    ctx->pc = 0x141efcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x141f00: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x141f00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x141f04: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x141f04u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x141f08: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x141f08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x141f0c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x141f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x141f10: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x141f10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x141f14: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x141f14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x141f18: 0x34630010  ori         $v1, $v1, 0x10
    ctx->pc = 0x141f18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
    // 0x141f1c: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x141f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x141f20: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x141f20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x141f24: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x141f24u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x141f28: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x141f28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x141f2c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x141f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x141f30: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x141f30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x141f34: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x141f34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x141f38: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x141f38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x141f3c: 0xa0650050  sb          $a1, 0x50($v1)
    ctx->pc = 0x141f3cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 80), (uint8_t)GPR_U32(ctx, 5));
label_141f40:
    // 0x141f40: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x141f40u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x141f44: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x141f44u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x141f48: 0x3e00008  jr          $ra
    ctx->pc = 0x141F48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x141F48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x141F50u;
}
