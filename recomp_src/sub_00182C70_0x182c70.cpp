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

// Function: sub_00182C70
// Address: 0x182c70 - 0x182ee0
void sub_00182C70_0x182c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00182C70_0x182c70");
#endif

    switch (ctx->pc) {
        case 0x182ca0u: goto label_182ca0;
        case 0x182d90u: goto label_182d90;
        case 0x182d9cu: goto label_182d9c;
        case 0x182df0u: goto label_182df0;
        case 0x182e40u: goto label_182e40;
        case 0x182ea8u: goto label_182ea8;
        default: break;
    }

    ctx->pc = 0x182c70u;

    // 0x182c70: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x182c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x182c74: 0x7fbf0050  sq          $ra, 0x50($sp)
    ctx->pc = 0x182c74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 31));
    // 0x182c78: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x182c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x182c7c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x182c7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x182c80: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x182c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x182c84: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x182c84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x182c88: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x182c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x182c8c: 0xa3a40078  sb          $a0, 0x78($sp)
    ctx->pc = 0x182c8cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 120), (uint8_t)GPR_U32(ctx, 4));
    // 0x182c90: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x182c90u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x182c94: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x182c94u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x182c98: 0x10000085  b           . + 4 + (0x85 << 2)
    ctx->pc = 0x182C98u;
    {
        const bool branch_taken_0x182c98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x182c98) {
            ctx->pc = 0x182EB0u;
            goto label_182eb0;
        }
    }
    ctx->pc = 0x182CA0u;
label_182ca0:
    // 0x182ca0: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x182ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x182ca4: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x182ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x182ca8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x182ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x182cac: 0x246398b0  addiu       $v1, $v1, -0x6750
    ctx->pc = 0x182cacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940848));
    // 0x182cb0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x182cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x182cb4: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x182cb4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x182cb8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x182cb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x182cbc: 0x30640008  andi        $a0, $v1, 0x8
    ctx->pc = 0x182cbcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x182cc0: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x182cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x182cc4: 0x14830078  bne         $a0, $v1, . + 4 + (0x78 << 2)
    ctx->pc = 0x182CC4u;
    {
        const bool branch_taken_0x182cc4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x182cc4) {
            ctx->pc = 0x182EA8u;
            goto label_182ea8;
        }
    }
    ctx->pc = 0x182CCCu;
    // 0x182ccc: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x182cccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x182cd0: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x182cd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x182cd4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x182cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x182cd8: 0x246398b0  addiu       $v1, $v1, -0x6750
    ctx->pc = 0x182cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940848));
    // 0x182cdc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x182cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x182ce0: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x182ce0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x182ce4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x182ce4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x182ce8: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x182ce8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x182cec: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x182cecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x182cf0: 0x1483006d  bne         $a0, $v1, . + 4 + (0x6D << 2)
    ctx->pc = 0x182CF0u;
    {
        const bool branch_taken_0x182cf0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x182cf0) {
            ctx->pc = 0x182EA8u;
            goto label_182ea8;
        }
    }
    ctx->pc = 0x182CF8u;
    // 0x182cf8: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x182cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x182cfc: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x182cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x182d00: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x182d00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x182d04: 0x244298b0  addiu       $v0, $v0, -0x6750
    ctx->pc = 0x182d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940848));
    // 0x182d08: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x182d08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x182d0c: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x182d0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x182d10: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x182d10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x182d14: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x182d14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x182d18: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x182d18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x182d1c: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x182d1cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x182d20: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x182d20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x182d24: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x182d24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x182d28: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x182d28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x182d2c: 0x24429850  addiu       $v0, $v0, -0x67B0
    ctx->pc = 0x182d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940752));
    // 0x182d30: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x182d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x182d34: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x182d34u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x182d38: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x182d38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x182d3c: 0x27828078  addiu       $v0, $gp, -0x7F88
    ctx->pc = 0x182d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934648));
    // 0x182d40: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x182d40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x182d44: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x182d44u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x182d48: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x182d48u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x182d4c: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x182d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x182d50: 0x27828078  addiu       $v0, $gp, -0x7F88
    ctx->pc = 0x182d50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934648));
    // 0x182d54: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x182d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x182d58: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x182d58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x182d5c: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x182d5cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x182d60: 0x93a20078  lbu         $v0, 0x78($sp)
    ctx->pc = 0x182d60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x182d64: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x182d64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x182d68: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x182d68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x182d6c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x182d6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x182d70: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x182d70u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x182d74: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x182d74u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x182d78: 0x72603628  paddub      $a2, $s3, $zero
    ctx->pc = 0x182d78u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x182d7c: 0x72803e28  paddub      $a3, $s4, $zero
    ctx->pc = 0x182d7cu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
    // 0x182d80: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x182d80u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x182d84: 0x240900d3  addiu       $t1, $zero, 0xD3
    ctx->pc = 0x182d84u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 211));
    // 0x182d88: 0xc061010  jal         func_184040
    ctx->pc = 0x182D88u;
    SET_GPR_U32(ctx, 31, 0x182D90u);
    ctx->pc = 0x184040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184040u, 0x182D88u, 0x182D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182D90u;
label_182d90:
    // 0x182d90: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x182d90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x182d94: 0xc04a21c  jal         func_128870
    ctx->pc = 0x182D94u;
    SET_GPR_U32(ctx, 31, 0x182D9Cu);
    ctx->pc = 0x128870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128870u, 0x182D94u, 0x182D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182D9Cu;
label_182d9c:
    // 0x182d9c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x182d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x182da0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x182da0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x182da4: 0x0  nop
    ctx->pc = 0x182da4u;
    // NOP
    // 0x182da8: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x182da8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x182dac: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x182dacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x182db0: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x182db0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x182db4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x182db4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x182db8: 0x244298b0  addiu       $v0, $v0, -0x6750
    ctx->pc = 0x182db8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940848));
    // 0x182dbc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x182dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x182dc0: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x182dc0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x182dc4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x182dc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x182dc8: 0x30430020  andi        $v1, $v0, 0x20
    ctx->pc = 0x182dc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x182dcc: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x182dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x182dd0: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x182DD0u;
    {
        const bool branch_taken_0x182dd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x182dd0) {
            ctx->pc = 0x182DF0u;
            goto label_182df0;
        }
    }
    ctx->pc = 0x182DD8u;
    // 0x182dd8: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x182dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x182ddc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x182ddcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x182de0: 0x0  nop
    ctx->pc = 0x182de0u;
    // NOP
    // 0x182de4: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x182de4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x182de8: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x182DE8u;
    {
        const bool branch_taken_0x182de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x182de8) {
            ctx->pc = 0x182E88u;
            goto label_182e88;
        }
    }
    ctx->pc = 0x182DF0u;
label_182df0:
    // 0x182df0: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x182df0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x182df4: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x182df4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x182df8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x182df8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x182dfc: 0x244298b0  addiu       $v0, $v0, -0x6750
    ctx->pc = 0x182dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940848));
    // 0x182e00: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x182e00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x182e04: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x182e04u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x182e08: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x182e08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x182e0c: 0x30430040  andi        $v1, $v0, 0x40
    ctx->pc = 0x182e0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x182e10: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x182e10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x182e14: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x182E14u;
    {
        const bool branch_taken_0x182e14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x182e14) {
            ctx->pc = 0x182E40u;
            goto label_182e40;
        }
    }
    ctx->pc = 0x182E1Cu;
    // 0x182e1c: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x182e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x182e20: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x182e20u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x182e24: 0x0  nop
    ctx->pc = 0x182e24u;
    // NOP
    // 0x182e28: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x182e28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x182e2c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x182e2cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x182e30: 0x0  nop
    ctx->pc = 0x182e30u;
    // NOP
    // 0x182e34: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x182e34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x182e38: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x182E38u;
    {
        const bool branch_taken_0x182e38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x182e38) {
            ctx->pc = 0x182E88u;
            goto label_182e88;
        }
    }
    ctx->pc = 0x182E40u;
label_182e40:
    // 0x182e40: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x182e40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x182e44: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x182e44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x182e48: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x182e48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x182e4c: 0x244298b0  addiu       $v0, $v0, -0x6750
    ctx->pc = 0x182e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940848));
    // 0x182e50: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x182e50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x182e54: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x182e54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x182e58: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x182e58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x182e5c: 0x30430080  andi        $v1, $v0, 0x80
    ctx->pc = 0x182e5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x182e60: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x182e60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x182e64: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x182E64u;
    {
        const bool branch_taken_0x182e64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x182e64) {
            ctx->pc = 0x182E88u;
            goto label_182e88;
        }
    }
    ctx->pc = 0x182E6Cu;
    // 0x182e6c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x182e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x182e70: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x182e70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x182e74: 0x0  nop
    ctx->pc = 0x182e74u;
    // NOP
    // 0x182e78: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x182e78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x182e7c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x182e7cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x182e80: 0x0  nop
    ctx->pc = 0x182e80u;
    // NOP
    // 0x182e84: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x182e84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
label_182e88:
    // 0x182e88: 0x93a20078  lbu         $v0, 0x78($sp)
    ctx->pc = 0x182e88u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x182e8c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x182e8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x182e90: 0x24420028  addiu       $v0, $v0, 0x28
    ctx->pc = 0x182e90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x182e94: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x182e94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x182e98: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x182e98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x182e9c: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x182e9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x182ea0: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x182EA0u;
    SET_GPR_U32(ctx, 31, 0x182EA8u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x182EA0u, 0x182EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182EA8u;
label_182ea8:
    // 0x182ea8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x182ea8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x182eac: 0x0  nop
    ctx->pc = 0x182eacu;
    // NOP
label_182eb0:
    // 0x182eb0: 0x2a030004  slti        $v1, $s0, 0x4
    ctx->pc = 0x182eb0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x182eb4: 0x1460ff7a  bnez        $v1, . + 4 + (-0x86 << 2)
    ctx->pc = 0x182EB4u;
    {
        const bool branch_taken_0x182eb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x182eb4) {
            ctx->pc = 0x182CA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_182ca0;
        }
    }
    ctx->pc = 0x182EBCu;
    // 0x182ebc: 0x7bbf0050  lq          $ra, 0x50($sp)
    ctx->pc = 0x182ebcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x182ec0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x182ec0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x182ec4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x182ec4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x182ec8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x182ec8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x182ecc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x182eccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x182ed0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x182ed0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x182ed4: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x182ed4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x182ed8: 0x3e00008  jr          $ra
    ctx->pc = 0x182ED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x182ED8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x182EE0u;
}
