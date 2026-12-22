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

// Function: sub_00178C00
// Address: 0x178c00 - 0x178d20
void sub_00178C00_0x178c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00178C00_0x178c00");
#endif

    switch (ctx->pc) {
        case 0x178c44u: goto label_178c44;
        case 0x178c8cu: goto label_178c8c;
        case 0x178ca4u: goto label_178ca4;
        case 0x178cacu: goto label_178cac;
        case 0x178cc4u: goto label_178cc4;
        case 0x178cccu: goto label_178ccc;
        case 0x178ce4u: goto label_178ce4;
        case 0x178cecu: goto label_178cec;
        case 0x178d04u: goto label_178d04;
        default: break;
    }

    ctx->pc = 0x178c00u;

    // 0x178c00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x178c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x178c04: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x178c04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x178c08: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x178c08u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x178c0c: 0x938388bc  lbu         $v1, -0x7744($gp)
    ctx->pc = 0x178c0cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936764)));
    // 0x178c10: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x178c10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x178c14: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x178c14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x178c18: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x178c18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x178c1c: 0x14830007  bne         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x178C1Cu;
    {
        const bool branch_taken_0x178c1c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x178c1c) {
            ctx->pc = 0x178C3Cu;
            goto label_178c3c;
        }
    }
    ctx->pc = 0x178C24u;
    // 0x178c24: 0x97838834  lhu         $v1, -0x77CC($gp)
    ctx->pc = 0x178c24u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936628)));
    // 0x178c28: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x178c28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x178c2c: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x178c2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x178c30: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x178c30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x178c34: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x178C34u;
    {
        const bool branch_taken_0x178c34 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x178c34) {
            ctx->pc = 0x178C44u;
            goto label_178c44;
        }
    }
    ctx->pc = 0x178C3Cu;
label_178c3c:
    // 0x178c3c: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x178C3Cu;
    {
        const bool branch_taken_0x178c3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x178c3c) {
            ctx->pc = 0x178D04u;
            goto label_178d04;
        }
    }
    ctx->pc = 0x178C44u;
label_178c44:
    // 0x178c44: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x178c44u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x178c48: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x178c48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x178c4c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x178c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x178c50: 0x1083002c  beq         $a0, $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x178C50u;
    {
        const bool branch_taken_0x178c50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x178c50) {
            ctx->pc = 0x178D04u;
            goto label_178d04;
        }
    }
    ctx->pc = 0x178C58u;
    // 0x178c58: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x178c58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x178c5c: 0x10830023  beq         $a0, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x178C5Cu;
    {
        const bool branch_taken_0x178c5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x178c5c) {
            ctx->pc = 0x178CECu;
            goto label_178cec;
        }
    }
    ctx->pc = 0x178C64u;
    // 0x178c64: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x178c64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x178c68: 0x10830018  beq         $a0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x178C68u;
    {
        const bool branch_taken_0x178c68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x178c68) {
            ctx->pc = 0x178CCCu;
            goto label_178ccc;
        }
    }
    ctx->pc = 0x178C70u;
    // 0x178c70: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x178c70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x178c74: 0x1083000d  beq         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x178C74u;
    {
        const bool branch_taken_0x178c74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x178c74) {
            ctx->pc = 0x178CACu;
            goto label_178cac;
        }
    }
    ctx->pc = 0x178C7Cu;
    // 0x178c7c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x178C7Cu;
    {
        const bool branch_taken_0x178c7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x178c7c) {
            ctx->pc = 0x178C8Cu;
            goto label_178c8c;
        }
    }
    ctx->pc = 0x178C84u;
    // 0x178c84: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x178C84u;
    {
        const bool branch_taken_0x178c84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x178c84) {
            ctx->pc = 0x178D04u;
            goto label_178d04;
        }
    }
    ctx->pc = 0x178C8Cu;
label_178c8c:
    // 0x178c8c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x178c8cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x178c90: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x178c90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x178c94: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x178c94u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x178c98: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x178c98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x178c9c: 0xc04b8b8  jal         func_12E2E0
    ctx->pc = 0x178C9Cu;
    SET_GPR_U32(ctx, 31, 0x178CA4u);
    ctx->pc = 0x12E2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E2E0u, 0x178C9Cu, 0x178CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178CA4u;
label_178ca4:
    // 0x178ca4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x178CA4u;
    {
        const bool branch_taken_0x178ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x178ca4) {
            ctx->pc = 0x178D04u;
            goto label_178d04;
        }
    }
    ctx->pc = 0x178CACu;
label_178cac:
    // 0x178cac: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x178cacu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x178cb0: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x178cb0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x178cb4: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x178cb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x178cb8: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x178cb8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x178cbc: 0xc04b8b8  jal         func_12E2E0
    ctx->pc = 0x178CBCu;
    SET_GPR_U32(ctx, 31, 0x178CC4u);
    ctx->pc = 0x12E2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E2E0u, 0x178CBCu, 0x178CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178CC4u;
label_178cc4:
    // 0x178cc4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x178CC4u;
    {
        const bool branch_taken_0x178cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x178cc4) {
            ctx->pc = 0x178D04u;
            goto label_178d04;
        }
    }
    ctx->pc = 0x178CCCu;
label_178ccc:
    // 0x178ccc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x178cccu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x178cd0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x178cd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x178cd4: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x178cd4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x178cd8: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x178cd8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x178cdc: 0xc04b8b8  jal         func_12E2E0
    ctx->pc = 0x178CDCu;
    SET_GPR_U32(ctx, 31, 0x178CE4u);
    ctx->pc = 0x12E2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E2E0u, 0x178CDCu, 0x178CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178CE4u;
label_178ce4:
    // 0x178ce4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x178CE4u;
    {
        const bool branch_taken_0x178ce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x178ce4) {
            ctx->pc = 0x178D04u;
            goto label_178d04;
        }
    }
    ctx->pc = 0x178CECu;
label_178cec:
    // 0x178cec: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x178cecu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x178cf0: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x178cf0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x178cf4: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x178cf4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x178cf8: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x178cf8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x178cfc: 0xc04b8b8  jal         func_12E2E0
    ctx->pc = 0x178CFCu;
    SET_GPR_U32(ctx, 31, 0x178D04u);
    ctx->pc = 0x12E2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E2E0u, 0x178CFCu, 0x178D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178D04u;
label_178d04:
    // 0x178d04: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x178d04u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x178d08: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x178d08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x178d0c: 0x3e00008  jr          $ra
    ctx->pc = 0x178D0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x178D0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x178D14u;
    // 0x178d14: 0x0  nop
    ctx->pc = 0x178d14u;
    // NOP
    // 0x178d18: 0x0  nop
    ctx->pc = 0x178d18u;
    // NOP
    // 0x178d1c: 0x0  nop
    ctx->pc = 0x178d1cu;
    // NOP
    ctx->pc = 0x178d20u;
}
