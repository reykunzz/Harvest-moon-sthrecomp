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

// Function: sub_00148A00
// Address: 0x148a00 - 0x148af0
void sub_00148A00_0x148a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00148A00_0x148a00");
#endif

    switch (ctx->pc) {
        case 0x148a34u: goto label_148a34;
        case 0x148a50u: goto label_148a50;
        case 0x148a78u: goto label_148a78;
        case 0x148a80u: goto label_148a80;
        case 0x148a94u: goto label_148a94;
        case 0x148ab0u: goto label_148ab0;
        case 0x148ad8u: goto label_148ad8;
        default: break;
    }

    ctx->pc = 0x148a00u;

    // 0x148a00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x148a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x148a04: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x148a04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x148a08: 0xa7a40038  sh          $a0, 0x38($sp)
    ctx->pc = 0x148a08u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 56), (uint16_t)GPR_U32(ctx, 4));
    // 0x148a0c: 0x97a20038  lhu         $v0, 0x38($sp)
    ctx->pc = 0x148a0cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x148a10: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x148a10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x148a14: 0x240200ee  addiu       $v0, $zero, 0xEE
    ctx->pc = 0x148a14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 238));
    // 0x148a18: 0x14620019  bne         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x148A18u;
    {
        const bool branch_taken_0x148a18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x148a18) {
            ctx->pc = 0x148A80u;
            goto label_148a80;
        }
    }
    ctx->pc = 0x148A20u;
    // 0x148a20: 0x3c0201ad  lui         $v0, 0x1AD
    ctx->pc = 0x148a20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)429 << 16));
    // 0x148a24: 0x34455000  ori         $a1, $v0, 0x5000
    ctx->pc = 0x148a24u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x148a28: 0x97a40038  lhu         $a0, 0x38($sp)
    ctx->pc = 0x148a28u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x148a2c: 0xc04db6c  jal         func_136DB0
    ctx->pc = 0x148A2Cu;
    SET_GPR_U32(ctx, 31, 0x148A34u);
    ctx->pc = 0x136DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136DB0u, 0x148A2Cu, 0x148A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148A34u;
label_148a34:
    // 0x148a34: 0x3c0201ad  lui         $v0, 0x1AD
    ctx->pc = 0x148a34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)429 << 16));
    // 0x148a38: 0x34455000  ori         $a1, $v0, 0x5000
    ctx->pc = 0x148a38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x148a3c: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x148a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x148a40: 0x34461000  ori         $a2, $v0, 0x1000
    ctx->pc = 0x148a40u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x148a44: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x148a44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x148a48: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x148A48u;
    SET_GPR_U32(ctx, 31, 0x148A50u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x148A48u, 0x148A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148A50u;
label_148a50:
    // 0x148a50: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x148a50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x148a54: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x148a54u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x148a58: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x148a58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x148a5c: 0x240600c4  addiu       $a2, $zero, 0xC4
    ctx->pc = 0x148a5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 196));
    // 0x148a60: 0x3c02000d  lui         $v0, 0xD
    ctx->pc = 0x148a60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)13 << 16));
    // 0x148a64: 0x34472300  ori         $a3, $v0, 0x2300
    ctx->pc = 0x148a64u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8960);
    // 0x148a68: 0x3c02000d  lui         $v0, 0xD
    ctx->pc = 0x148a68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)13 << 16));
    // 0x148a6c: 0x34486300  ori         $t0, $v0, 0x6300
    ctx->pc = 0x148a6cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25344);
    // 0x148a70: 0xc052388  jal         func_148E20
    ctx->pc = 0x148A70u;
    SET_GPR_U32(ctx, 31, 0x148A78u);
    ctx->pc = 0x148E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148E20u, 0x148A70u, 0x148A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148A78u;
label_148a78:
    // 0x148a78: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x148A78u;
    {
        const bool branch_taken_0x148a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x148a78) {
            ctx->pc = 0x148AD8u;
            goto label_148ad8;
        }
    }
    ctx->pc = 0x148A80u;
label_148a80:
    // 0x148a80: 0x3c0201ae  lui         $v0, 0x1AE
    ctx->pc = 0x148a80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)430 << 16));
    // 0x148a84: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x148a84u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x148a88: 0x97a40038  lhu         $a0, 0x38($sp)
    ctx->pc = 0x148a88u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x148a8c: 0xc04db6c  jal         func_136DB0
    ctx->pc = 0x148A8Cu;
    SET_GPR_U32(ctx, 31, 0x148A94u);
    ctx->pc = 0x136DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136DB0u, 0x148A8Cu, 0x148A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148A94u;
label_148a94:
    // 0x148a94: 0x3c0201ae  lui         $v0, 0x1AE
    ctx->pc = 0x148a94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)430 << 16));
    // 0x148a98: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x148a98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x148a9c: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x148a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x148aa0: 0x34461000  ori         $a2, $v0, 0x1000
    ctx->pc = 0x148aa0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x148aa4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x148aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x148aa8: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x148AA8u;
    SET_GPR_U32(ctx, 31, 0x148AB0u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x148AA8u, 0x148AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148AB0u;
label_148ab0:
    // 0x148ab0: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x148ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x148ab4: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x148ab4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x148ab8: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x148ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x148abc: 0x240600c8  addiu       $a2, $zero, 0xC8
    ctx->pc = 0x148abcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x148ac0: 0x3c02000d  lui         $v0, 0xD
    ctx->pc = 0x148ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)13 << 16));
    // 0x148ac4: 0x34474300  ori         $a3, $v0, 0x4300
    ctx->pc = 0x148ac4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17152);
    // 0x148ac8: 0x3c02000d  lui         $v0, 0xD
    ctx->pc = 0x148ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)13 << 16));
    // 0x148acc: 0x34486400  ori         $t0, $v0, 0x6400
    ctx->pc = 0x148accu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x148ad0: 0xc052388  jal         func_148E20
    ctx->pc = 0x148AD0u;
    SET_GPR_U32(ctx, 31, 0x148AD8u);
    ctx->pc = 0x148E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148E20u, 0x148AD0u, 0x148AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148AD8u;
label_148ad8:
    // 0x148ad8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x148ad8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x148adc: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x148adcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x148ae0: 0x3e00008  jr          $ra
    ctx->pc = 0x148AE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x148AE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x148AE8u;
    // 0x148ae8: 0x0  nop
    ctx->pc = 0x148ae8u;
    // NOP
    // 0x148aec: 0x0  nop
    ctx->pc = 0x148aecu;
    // NOP
    ctx->pc = 0x148af0u;
}
