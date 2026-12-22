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

// Function: sub_001E4E70
// Address: 0x1e4e70 - 0x1e5000
void sub_001E4E70_0x1e4e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E4E70_0x1e4e70");
#endif

    switch (ctx->pc) {
        case 0x1e4e70u: goto label_1e4e70;
        case 0x1e4e74u: goto label_1e4e74;
        case 0x1e4e78u: goto label_1e4e78;
        case 0x1e4e7cu: goto label_1e4e7c;
        case 0x1e4e80u: goto label_1e4e80;
        case 0x1e4e84u: goto label_1e4e84;
        case 0x1e4e88u: goto label_1e4e88;
        case 0x1e4e8cu: goto label_1e4e8c;
        case 0x1e4e90u: goto label_1e4e90;
        case 0x1e4e94u: goto label_1e4e94;
        case 0x1e4e98u: goto label_1e4e98;
        case 0x1e4e9cu: goto label_1e4e9c;
        case 0x1e4ea0u: goto label_1e4ea0;
        case 0x1e4ea4u: goto label_1e4ea4;
        case 0x1e4ea8u: goto label_1e4ea8;
        case 0x1e4eacu: goto label_1e4eac;
        case 0x1e4eb0u: goto label_1e4eb0;
        case 0x1e4eb4u: goto label_1e4eb4;
        case 0x1e4eb8u: goto label_1e4eb8;
        case 0x1e4ebcu: goto label_1e4ebc;
        case 0x1e4ec0u: goto label_1e4ec0;
        case 0x1e4ec4u: goto label_1e4ec4;
        case 0x1e4ec8u: goto label_1e4ec8;
        case 0x1e4eccu: goto label_1e4ecc;
        case 0x1e4ed0u: goto label_1e4ed0;
        case 0x1e4ed4u: goto label_1e4ed4;
        case 0x1e4ed8u: goto label_1e4ed8;
        case 0x1e4edcu: goto label_1e4edc;
        case 0x1e4ee0u: goto label_1e4ee0;
        case 0x1e4ee4u: goto label_1e4ee4;
        case 0x1e4ee8u: goto label_1e4ee8;
        case 0x1e4eecu: goto label_1e4eec;
        case 0x1e4ef0u: goto label_1e4ef0;
        case 0x1e4ef4u: goto label_1e4ef4;
        case 0x1e4ef8u: goto label_1e4ef8;
        case 0x1e4efcu: goto label_1e4efc;
        case 0x1e4f00u: goto label_1e4f00;
        case 0x1e4f04u: goto label_1e4f04;
        case 0x1e4f08u: goto label_1e4f08;
        case 0x1e4f0cu: goto label_1e4f0c;
        case 0x1e4f10u: goto label_1e4f10;
        case 0x1e4f14u: goto label_1e4f14;
        case 0x1e4f18u: goto label_1e4f18;
        case 0x1e4f1cu: goto label_1e4f1c;
        case 0x1e4f20u: goto label_1e4f20;
        case 0x1e4f24u: goto label_1e4f24;
        case 0x1e4f28u: goto label_1e4f28;
        case 0x1e4f2cu: goto label_1e4f2c;
        case 0x1e4f30u: goto label_1e4f30;
        case 0x1e4f34u: goto label_1e4f34;
        case 0x1e4f38u: goto label_1e4f38;
        case 0x1e4f3cu: goto label_1e4f3c;
        case 0x1e4f40u: goto label_1e4f40;
        case 0x1e4f44u: goto label_1e4f44;
        case 0x1e4f48u: goto label_1e4f48;
        case 0x1e4f4cu: goto label_1e4f4c;
        case 0x1e4f50u: goto label_1e4f50;
        case 0x1e4f54u: goto label_1e4f54;
        case 0x1e4f58u: goto label_1e4f58;
        case 0x1e4f5cu: goto label_1e4f5c;
        case 0x1e4f60u: goto label_1e4f60;
        case 0x1e4f64u: goto label_1e4f64;
        case 0x1e4f68u: goto label_1e4f68;
        case 0x1e4f6cu: goto label_1e4f6c;
        case 0x1e4f70u: goto label_1e4f70;
        case 0x1e4f74u: goto label_1e4f74;
        case 0x1e4f78u: goto label_1e4f78;
        case 0x1e4f7cu: goto label_1e4f7c;
        case 0x1e4f80u: goto label_1e4f80;
        case 0x1e4f84u: goto label_1e4f84;
        case 0x1e4f88u: goto label_1e4f88;
        case 0x1e4f8cu: goto label_1e4f8c;
        case 0x1e4f90u: goto label_1e4f90;
        case 0x1e4f94u: goto label_1e4f94;
        case 0x1e4f98u: goto label_1e4f98;
        case 0x1e4f9cu: goto label_1e4f9c;
        case 0x1e4fa0u: goto label_1e4fa0;
        case 0x1e4fa4u: goto label_1e4fa4;
        case 0x1e4fa8u: goto label_1e4fa8;
        case 0x1e4facu: goto label_1e4fac;
        case 0x1e4fb0u: goto label_1e4fb0;
        case 0x1e4fb4u: goto label_1e4fb4;
        case 0x1e4fb8u: goto label_1e4fb8;
        case 0x1e4fbcu: goto label_1e4fbc;
        case 0x1e4fc0u: goto label_1e4fc0;
        case 0x1e4fc4u: goto label_1e4fc4;
        case 0x1e4fc8u: goto label_1e4fc8;
        case 0x1e4fccu: goto label_1e4fcc;
        case 0x1e4fd0u: goto label_1e4fd0;
        case 0x1e4fd4u: goto label_1e4fd4;
        case 0x1e4fd8u: goto label_1e4fd8;
        case 0x1e4fdcu: goto label_1e4fdc;
        case 0x1e4fe0u: goto label_1e4fe0;
        case 0x1e4fe4u: goto label_1e4fe4;
        case 0x1e4fe8u: goto label_1e4fe8;
        case 0x1e4fecu: goto label_1e4fec;
        case 0x1e4ff0u: goto label_1e4ff0;
        case 0x1e4ff4u: goto label_1e4ff4;
        case 0x1e4ff8u: goto label_1e4ff8;
        case 0x1e4ffcu: goto label_1e4ffc;
        default: break;
    }

    ctx->pc = 0x1e4e70u;

label_1e4e70:
    // 0x1e4e70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e4e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1e4e74:
    // 0x1e4e74: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1e4e74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
label_1e4e78:
    // 0x1e4e78: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e4e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1e4e7c:
    // 0x1e4e7c: 0xc079eb8  jal         func_1E7AE0
label_1e4e80:
    if (ctx->pc == 0x1E4E80u) {
        ctx->pc = 0x1E4E84u;
        goto label_1e4e84;
    }
    ctx->pc = 0x1E4E7Cu;
    SET_GPR_U32(ctx, 31, 0x1E4E84u);
    ctx->pc = 0x1E7AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7AE0u, 0x1E4E7Cu, 0x1E4E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4E84u;
label_1e4e84:
    // 0x1e4e84: 0x10400056  beqz        $v0, . + 4 + (0x56 << 2)
label_1e4e88:
    if (ctx->pc == 0x1E4E88u) {
        ctx->pc = 0x1E4E8Cu;
        goto label_1e4e8c;
    }
    ctx->pc = 0x1E4E84u;
    {
        const bool branch_taken_0x1e4e84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4e84) {
            ctx->pc = 0x1E4FE0u;
            goto label_1e4fe0;
        }
    }
    ctx->pc = 0x1E4E8Cu;
label_1e4e8c:
    // 0x1e4e8c: 0xc077d84  jal         func_1DF610
label_1e4e90:
    if (ctx->pc == 0x1E4E90u) {
        ctx->pc = 0x1E4E94u;
        goto label_1e4e94;
    }
    ctx->pc = 0x1E4E8Cu;
    SET_GPR_U32(ctx, 31, 0x1E4E94u);
    ctx->pc = 0x1DF610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF610u, 0x1E4E8Cu, 0x1E4E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4E94u;
label_1e4e94:
    // 0x1e4e94: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x1e4e94u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1e4e98:
    // 0x1e4e98: 0x10400044  beqz        $v0, . + 4 + (0x44 << 2)
label_1e4e9c:
    if (ctx->pc == 0x1E4E9Cu) {
        ctx->pc = 0x1E4EA0u;
        goto label_1e4ea0;
    }
    ctx->pc = 0x1E4E98u;
    {
        const bool branch_taken_0x1e4e98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4e98) {
            ctx->pc = 0x1E4FACu;
            goto label_1e4fac;
        }
    }
    ctx->pc = 0x1E4EA0u;
label_1e4ea0:
    // 0x1e4ea0: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x1e4ea0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_1e4ea4:
    // 0x1e4ea4: 0x2e010006  sltiu       $at, $s0, 0x6
    ctx->pc = 0x1e4ea4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_1e4ea8:
    // 0x1e4ea8: 0x1020004d  beqz        $at, . + 4 + (0x4D << 2)
label_1e4eac:
    if (ctx->pc == 0x1E4EACu) {
        ctx->pc = 0x1E4EB0u;
        goto label_1e4eb0;
    }
    ctx->pc = 0x1E4EA8u;
    {
        const bool branch_taken_0x1e4ea8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4ea8) {
            ctx->pc = 0x1E4FE0u;
            goto label_1e4fe0;
        }
    }
    ctx->pc = 0x1E4EB0u;
label_1e4eb0:
    // 0x1e4eb0: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1e4eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_1e4eb4:
    // 0x1e4eb4: 0x246465c0  addiu       $a0, $v1, 0x65C0
    ctx->pc = 0x1e4eb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 26048));
label_1e4eb8:
    // 0x1e4eb8: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x1e4eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_1e4ebc:
    // 0x1e4ebc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1e4ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1e4ec0:
    // 0x1e4ec0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1e4ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1e4ec4:
    // 0x1e4ec4: 0x600008  jr          $v1
label_1e4ec8:
    if (ctx->pc == 0x1E4EC8u) {
        ctx->pc = 0x1E4ECCu;
        goto label_1e4ecc;
    }
    ctx->pc = 0x1E4EC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E4EC4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1E4ECCu;
label_1e4ecc:
    // 0x1e4ecc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e4eccu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1e4ed0:
    // 0x1e4ed0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e4ed0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e4ed4:
    // 0x1e4ed4: 0xc079de4  jal         func_1E7790
label_1e4ed8:
    if (ctx->pc == 0x1E4ED8u) {
        ctx->pc = 0x1E4EDCu;
        goto label_1e4edc;
    }
    ctx->pc = 0x1E4ED4u;
    SET_GPR_U32(ctx, 31, 0x1E4EDCu);
    ctx->pc = 0x1E7790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7790u, 0x1E4ED4u, 0x1E4EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4EDCu;
label_1e4edc:
    // 0x1e4edc: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1e4edcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1e4ee0:
    // 0x1e4ee0: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1e4ee0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1e4ee4:
    // 0x1e4ee4: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1e4ee4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1e4ee8:
    // 0x1e4ee8: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x1e4ee8u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1e4eec:
    // 0x1e4eec: 0x2408001c  addiu       $t0, $zero, 0x1C
    ctx->pc = 0x1e4eecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_1e4ef0:
    // 0x1e4ef0: 0xc07a168  jal         func_1E85A0
label_1e4ef4:
    if (ctx->pc == 0x1E4EF4u) {
        ctx->pc = 0x1E4EF8u;
        goto label_1e4ef8;
    }
    ctx->pc = 0x1E4EF0u;
    SET_GPR_U32(ctx, 31, 0x1E4EF8u);
    ctx->pc = 0x1E85A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E85A0u, 0x1E4EF0u, 0x1E4EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4EF8u;
label_1e4ef8:
    // 0x1e4ef8: 0x10000039  b           . + 4 + (0x39 << 2)
label_1e4efc:
    if (ctx->pc == 0x1E4EFCu) {
        ctx->pc = 0x1E4F00u;
        goto label_1e4f00;
    }
    ctx->pc = 0x1E4EF8u;
    {
        const bool branch_taken_0x1e4ef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4ef8) {
            ctx->pc = 0x1E4FE0u;
            goto label_1e4fe0;
        }
    }
    ctx->pc = 0x1E4F00u;
label_1e4f00:
    // 0x1e4f00: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x1e4f00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_1e4f04:
    // 0x1e4f04: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e4f04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
label_1e4f08:
    // 0x1e4f08: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1e4f08u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
label_1e4f0c:
    // 0x1e4f0c: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x1e4f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_1e4f10:
    // 0x1e4f10: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1e4f10u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1e4f14:
    // 0x1e4f14: 0xc079de4  jal         func_1E7790
label_1e4f18:
    if (ctx->pc == 0x1E4F18u) {
        ctx->pc = 0x1E4F1Cu;
        goto label_1e4f1c;
    }
    ctx->pc = 0x1E4F14u;
    SET_GPR_U32(ctx, 31, 0x1E4F1Cu);
    ctx->pc = 0x1E7790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7790u, 0x1E4F14u, 0x1E4F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4F1Cu;
label_1e4f1c:
    // 0x1e4f1c: 0x10000030  b           . + 4 + (0x30 << 2)
label_1e4f20:
    if (ctx->pc == 0x1E4F20u) {
        ctx->pc = 0x1E4F24u;
        goto label_1e4f24;
    }
    ctx->pc = 0x1E4F1Cu;
    {
        const bool branch_taken_0x1e4f1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4f1c) {
            ctx->pc = 0x1E4FE0u;
            goto label_1e4fe0;
        }
    }
    ctx->pc = 0x1E4F24u;
label_1e4f24:
    // 0x1e4f24: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x1e4f24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_1e4f28:
    // 0x1e4f28: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e4f28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
label_1e4f2c:
    // 0x1e4f2c: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1e4f2cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
label_1e4f30:
    // 0x1e4f30: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e4f30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
label_1e4f34:
    // 0x1e4f34: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1e4f34u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
label_1e4f38:
    // 0x1e4f38: 0x2263c  dsll32      $a0, $v0, 24
    ctx->pc = 0x1e4f38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 24));
label_1e4f3c:
    // 0x1e4f3c: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1e4f3cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
label_1e4f40:
    // 0x1e4f40: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1e4f40u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1e4f44:
    // 0x1e4f44: 0xc079e44  jal         func_1E7910
label_1e4f48:
    if (ctx->pc == 0x1E4F48u) {
        ctx->pc = 0x1E4F4Cu;
        goto label_1e4f4c;
    }
    ctx->pc = 0x1E4F44u;
    SET_GPR_U32(ctx, 31, 0x1E4F4Cu);
    ctx->pc = 0x1E7910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7910u, 0x1E4F44u, 0x1E4F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4F4Cu;
label_1e4f4c:
    // 0x1e4f4c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1e4f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1e4f50:
    // 0x1e4f50: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1e4f50u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1e4f54:
    // 0x1e4f54: 0xc079de4  jal         func_1E7790
label_1e4f58:
    if (ctx->pc == 0x1E4F58u) {
        ctx->pc = 0x1E4F5Cu;
        goto label_1e4f5c;
    }
    ctx->pc = 0x1E4F54u;
    SET_GPR_U32(ctx, 31, 0x1E4F5Cu);
    ctx->pc = 0x1E7790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7790u, 0x1E4F54u, 0x1E4F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4F5Cu;
label_1e4f5c:
    // 0x1e4f5c: 0x10000020  b           . + 4 + (0x20 << 2)
label_1e4f60:
    if (ctx->pc == 0x1E4F60u) {
        ctx->pc = 0x1E4F64u;
        goto label_1e4f64;
    }
    ctx->pc = 0x1E4F5Cu;
    {
        const bool branch_taken_0x1e4f5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4f5c) {
            ctx->pc = 0x1E4FE0u;
            goto label_1e4fe0;
        }
    }
    ctx->pc = 0x1E4F64u;
label_1e4f64:
    // 0x1e4f64: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e4f64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e4f68:
    // 0x1e4f68: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e4f68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
label_1e4f6c:
    // 0x1e4f6c: 0xa043002b  sb          $v1, 0x2B($v0)
    ctx->pc = 0x1e4f6cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 43), (uint8_t)GPR_U32(ctx, 3));
label_1e4f70:
    // 0x1e4f70: 0xc07a0c4  jal         func_1E8310
label_1e4f74:
    if (ctx->pc == 0x1E4F74u) {
        ctx->pc = 0x1E4F78u;
        goto label_1e4f78;
    }
    ctx->pc = 0x1E4F70u;
    SET_GPR_U32(ctx, 31, 0x1E4F78u);
    ctx->pc = 0x1E8310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8310u, 0x1E4F70u, 0x1E4F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4F78u;
label_1e4f78:
    // 0x1e4f78: 0x10000019  b           . + 4 + (0x19 << 2)
label_1e4f7c:
    if (ctx->pc == 0x1E4F7Cu) {
        ctx->pc = 0x1E4F80u;
        goto label_1e4f80;
    }
    ctx->pc = 0x1E4F78u;
    {
        const bool branch_taken_0x1e4f78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4f78) {
            ctx->pc = 0x1E4FE0u;
            goto label_1e4fe0;
        }
    }
    ctx->pc = 0x1E4F80u;
label_1e4f80:
    // 0x1e4f80: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1e4f80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1e4f84:
    // 0x1e4f84: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e4f84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
label_1e4f88:
    // 0x1e4f88: 0xa043002b  sb          $v1, 0x2B($v0)
    ctx->pc = 0x1e4f88u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 43), (uint8_t)GPR_U32(ctx, 3));
label_1e4f8c:
    // 0x1e4f8c: 0xc07a0c4  jal         func_1E8310
label_1e4f90:
    if (ctx->pc == 0x1E4F90u) {
        ctx->pc = 0x1E4F94u;
        goto label_1e4f94;
    }
    ctx->pc = 0x1E4F8Cu;
    SET_GPR_U32(ctx, 31, 0x1E4F94u);
    ctx->pc = 0x1E8310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8310u, 0x1E4F8Cu, 0x1E4F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4F94u;
label_1e4f94:
    // 0x1e4f94: 0x10000012  b           . + 4 + (0x12 << 2)
label_1e4f98:
    if (ctx->pc == 0x1E4F98u) {
        ctx->pc = 0x1E4F9Cu;
        goto label_1e4f9c;
    }
    ctx->pc = 0x1E4F94u;
    {
        const bool branch_taken_0x1e4f94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4f94) {
            ctx->pc = 0x1E4FE0u;
            goto label_1e4fe0;
        }
    }
    ctx->pc = 0x1E4F9Cu;
label_1e4f9c:
    // 0x1e4f9c: 0xc07a10c  jal         func_1E8430
label_1e4fa0:
    if (ctx->pc == 0x1E4FA0u) {
        ctx->pc = 0x1E4FA4u;
        goto label_1e4fa4;
    }
    ctx->pc = 0x1E4F9Cu;
    SET_GPR_U32(ctx, 31, 0x1E4FA4u);
    ctx->pc = 0x1E8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8430u, 0x1E4F9Cu, 0x1E4FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4FA4u;
label_1e4fa4:
    // 0x1e4fa4: 0x1000000e  b           . + 4 + (0xE << 2)
label_1e4fa8:
    if (ctx->pc == 0x1E4FA8u) {
        ctx->pc = 0x1E4FACu;
        goto label_1e4fac;
    }
    ctx->pc = 0x1E4FA4u;
    {
        const bool branch_taken_0x1e4fa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4fa4) {
            ctx->pc = 0x1E4FE0u;
            goto label_1e4fe0;
        }
    }
    ctx->pc = 0x1E4FACu;
label_1e4fac:
    // 0x1e4fac: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e4facu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1e4fb0:
    // 0x1e4fb0: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1e4fb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_1e4fb4:
    // 0x1e4fb4: 0xc04b85c  jal         func_12E170
label_1e4fb8:
    if (ctx->pc == 0x1E4FB8u) {
        ctx->pc = 0x1E4FBCu;
        goto label_1e4fbc;
    }
    ctx->pc = 0x1E4FB4u;
    SET_GPR_U32(ctx, 31, 0x1E4FBCu);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1E4FB4u, 0x1E4FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4FBCu;
label_1e4fbc:
    // 0x1e4fbc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_1e4fc0:
    if (ctx->pc == 0x1E4FC0u) {
        ctx->pc = 0x1E4FC4u;
        goto label_1e4fc4;
    }
    ctx->pc = 0x1E4FBCu;
    {
        const bool branch_taken_0x1e4fbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4fbc) {
            ctx->pc = 0x1E4FE0u;
            goto label_1e4fe0;
        }
    }
    ctx->pc = 0x1E4FC4u;
label_1e4fc4:
    // 0x1e4fc4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1e4fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e4fc8:
    // 0x1e4fc8: 0xc0863a8  jal         func_218EA0
label_1e4fcc:
    if (ctx->pc == 0x1E4FCCu) {
        ctx->pc = 0x1E4FD0u;
        goto label_1e4fd0;
    }
    ctx->pc = 0x1E4FC8u;
    SET_GPR_U32(ctx, 31, 0x1E4FD0u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1E4FC8u, 0x1E4FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4FD0u;
label_1e4fd0:
    // 0x1e4fd0: 0xc079e10  jal         func_1E7840
label_1e4fd4:
    if (ctx->pc == 0x1E4FD4u) {
        ctx->pc = 0x1E4FD8u;
        goto label_1e4fd8;
    }
    ctx->pc = 0x1E4FD0u;
    SET_GPR_U32(ctx, 31, 0x1E4FD8u);
    ctx->pc = 0x1E7840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7840u, 0x1E4FD0u, 0x1E4FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4FD8u;
label_1e4fd8:
    // 0x1e4fd8: 0xc07a10c  jal         func_1E8430
label_1e4fdc:
    if (ctx->pc == 0x1E4FDCu) {
        ctx->pc = 0x1E4FE0u;
        goto label_1e4fe0;
    }
    ctx->pc = 0x1E4FD8u;
    SET_GPR_U32(ctx, 31, 0x1E4FE0u);
    ctx->pc = 0x1E8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8430u, 0x1E4FD8u, 0x1E4FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4FE0u;
label_1e4fe0:
    // 0x1e4fe0: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1e4fe0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1e4fe4:
    // 0x1e4fe4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e4fe4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1e4fe8:
    // 0x1e4fe8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1e4fe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1e4fec:
    // 0x1e4fec: 0x3e00008  jr          $ra
label_1e4ff0:
    if (ctx->pc == 0x1E4FF0u) {
        ctx->pc = 0x1E4FF4u;
        goto label_1e4ff4;
    }
    ctx->pc = 0x1E4FECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E4FECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E4FF4u;
label_1e4ff4:
    // 0x1e4ff4: 0x0  nop
    ctx->pc = 0x1e4ff4u;
    // NOP
label_1e4ff8:
    // 0x1e4ff8: 0x0  nop
    ctx->pc = 0x1e4ff8u;
    // NOP
label_1e4ffc:
    // 0x1e4ffc: 0x0  nop
    ctx->pc = 0x1e4ffcu;
    // NOP
    ctx->pc = 0x1e5000u;
}
