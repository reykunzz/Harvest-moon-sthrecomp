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

// Function: sub_0016F9D0
// Address: 0x16f9d0 - 0x170110
void sub_0016F9D0_0x16f9d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016F9D0_0x16f9d0");
#endif

    switch (ctx->pc) {
        case 0x16fa00u: goto label_16fa00;
        case 0x16fa1cu: goto label_16fa1c;
        case 0x16fa3cu: goto label_16fa3c;
        case 0x16fa5cu: goto label_16fa5c;
        case 0x16fa7cu: goto label_16fa7c;
        case 0x16fa98u: goto label_16fa98;
        case 0x16faa4u: goto label_16faa4;
        case 0x16fb20u: goto label_16fb20;
        case 0x16fb34u: goto label_16fb34;
        case 0x16fb90u: goto label_16fb90;
        case 0x16fbbcu: goto label_16fbbc;
        case 0x16fbe8u: goto label_16fbe8;
        case 0x16fc14u: goto label_16fc14;
        case 0x16fc40u: goto label_16fc40;
        case 0x16fdf0u: goto label_16fdf0;
        case 0x16fe5cu: goto label_16fe5c;
        case 0x16ff2cu: goto label_16ff2c;
        case 0x16ff54u: goto label_16ff54;
        case 0x16ff7cu: goto label_16ff7c;
        case 0x16ffa4u: goto label_16ffa4;
        case 0x16ffccu: goto label_16ffcc;
        case 0x16fff4u: goto label_16fff4;
        case 0x17001cu: goto label_17001c;
        case 0x170044u: goto label_170044;
        case 0x17006cu: goto label_17006c;
        default: break;
    }

    ctx->pc = 0x16f9d0u;

    // 0x16f9d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x16f9d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x16f9d4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x16f9d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x16f9d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16f9d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x16f9dc: 0xafa40028  sw          $a0, 0x28($sp)
    ctx->pc = 0x16f9dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 4));
    // 0x16f9e0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x16f9e0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16f9e4: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x16f9e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16f9e8: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x16f9e8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x16f9ec: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x16f9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x16f9f0: 0x24453e50  addiu       $a1, $v0, 0x3E50
    ctx->pc = 0x16f9f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 15952));
    // 0x16f9f4: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x16f9f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x16f9f8: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16F9F8u;
    SET_GPR_U32(ctx, 31, 0x16FA00u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16F9F8u, 0x16FA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16FA00u;
label_16fa00:
    // 0x16fa00: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x16fa00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16fa04: 0x24a40008  addiu       $a0, $a1, 0x8
    ctx->pc = 0x16fa04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x16fa08: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x16fa08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x16fa0c: 0x24653f40  addiu       $a1, $v1, 0x3F40
    ctx->pc = 0x16fa0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 16192));
    // 0x16fa10: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x16fa10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x16fa14: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16FA14u;
    SET_GPR_U32(ctx, 31, 0x16FA1Cu);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16FA14u, 0x16FA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16FA1Cu;
label_16fa1c:
    // 0x16fa1c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16fa1cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16fa20: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x16fa20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16fa24: 0x24640010  addiu       $a0, $v1, 0x10
    ctx->pc = 0x16fa24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x16fa28: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x16fa28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x16fa2c: 0x24653e58  addiu       $a1, $v1, 0x3E58
    ctx->pc = 0x16fa2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 15960));
    // 0x16fa30: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x16fa30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x16fa34: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16FA34u;
    SET_GPR_U32(ctx, 31, 0x16FA3Cu);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16FA34u, 0x16FA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16FA3Cu;
label_16fa3c:
    // 0x16fa3c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16fa3cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16fa40: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x16fa40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16fa44: 0x24640018  addiu       $a0, $v1, 0x18
    ctx->pc = 0x16fa44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
    // 0x16fa48: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x16fa48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x16fa4c: 0x24653e60  addiu       $a1, $v1, 0x3E60
    ctx->pc = 0x16fa4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 15968));
    // 0x16fa50: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x16fa50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x16fa54: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16FA54u;
    SET_GPR_U32(ctx, 31, 0x16FA5Cu);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16FA54u, 0x16FA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16FA5Cu;
label_16fa5c:
    // 0x16fa5c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16fa5cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16fa60: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x16fa60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16fa64: 0x24640020  addiu       $a0, $v1, 0x20
    ctx->pc = 0x16fa64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x16fa68: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x16fa68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x16fa6c: 0x24653e90  addiu       $a1, $v1, 0x3E90
    ctx->pc = 0x16fa6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 16016));
    // 0x16fa70: 0x24060028  addiu       $a2, $zero, 0x28
    ctx->pc = 0x16fa70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x16fa74: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16FA74u;
    SET_GPR_U32(ctx, 31, 0x16FA7Cu);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16FA74u, 0x16FA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16FA7Cu;
label_16fa7c:
    // 0x16fa7c: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x16fa7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16fa80: 0x24440048  addiu       $a0, $v0, 0x48
    ctx->pc = 0x16fa80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 72));
    // 0x16fa84: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x16fa84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x16fa88: 0x24453ec8  addiu       $a1, $v0, 0x3EC8
    ctx->pc = 0x16fa88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16072));
    // 0x16fa8c: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x16fa8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x16fa90: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16FA90u;
    SET_GPR_U32(ctx, 31, 0x16FA98u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16FA90u, 0x16FA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16FA98u;
label_16fa98:
    // 0x16fa98: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x16fa98u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16fa9c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x16FA9Cu;
    {
        const bool branch_taken_0x16fa9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16fa9c) {
            ctx->pc = 0x16FAD0u;
            goto label_16fad0;
        }
    }
    ctx->pc = 0x16FAA4u;
label_16faa4:
    // 0x16faa4: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x16faa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x16faa8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x16faa8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x16faac: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x16faacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x16fab0: 0x2442d9c0  addiu       $v0, $v0, -0x2640
    ctx->pc = 0x16fab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957504));
    // 0x16fab4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16fab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16fab8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x16fab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16fabc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x16fabcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16fac0: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x16fac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16fac4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x16fac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x16fac8: 0xa0430078  sb          $v1, 0x78($v0)
    ctx->pc = 0x16fac8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 120), (uint8_t)GPR_U32(ctx, 3));
    // 0x16facc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x16faccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_16fad0:
    // 0x16fad0: 0x2a020013  slti        $v0, $s0, 0x13
    ctx->pc = 0x16fad0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)19) ? 1 : 0);
    // 0x16fad4: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x16FAD4u;
    {
        const bool branch_taken_0x16fad4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16fad4) {
            ctx->pc = 0x16FAA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16faa4;
        }
    }
    ctx->pc = 0x16FADCu;
    // 0x16fadc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16fadcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16fae0: 0x8c229fe0  lw          $v0, -0x6020($at)
    ctx->pc = 0x16fae0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FE0u));
    // 0x16fae4: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x16fae4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x16fae8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16fae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16faec: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x16FAECu;
    {
        const bool branch_taken_0x16faec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x16faec) {
            ctx->pc = 0x16FB34u;
            goto label_16fb34;
        }
    }
    ctx->pc = 0x16FAF4u;
    // 0x16faf4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16faf4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16faf8: 0x8c229fe0  lw          $v0, -0x6020($at)
    ctx->pc = 0x16faf8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FE0u));
    // 0x16fafc: 0x30430800  andi        $v1, $v0, 0x800
    ctx->pc = 0x16fafcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x16fb00: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x16fb00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x16fb04: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x16FB04u;
    {
        const bool branch_taken_0x16fb04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x16fb04) {
            ctx->pc = 0x16FB20u;
            goto label_16fb20;
        }
    }
    ctx->pc = 0x16FB0Cu;
    // 0x16fb0c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x16fb0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16fb10: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x16fb10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16fb14: 0xa043008b  sb          $v1, 0x8B($v0)
    ctx->pc = 0x16fb14u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 139), (uint8_t)GPR_U32(ctx, 3));
    // 0x16fb18: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x16FB18u;
    {
        const bool branch_taken_0x16fb18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16fb18) {
            ctx->pc = 0x16FB3Cu;
            goto label_16fb3c;
        }
    }
    ctx->pc = 0x16FB20u;
label_16fb20:
    // 0x16fb20: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16fb20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16fb24: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x16fb24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16fb28: 0xa043008b  sb          $v1, 0x8B($v0)
    ctx->pc = 0x16fb28u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 139), (uint8_t)GPR_U32(ctx, 3));
    // 0x16fb2c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x16FB2Cu;
    {
        const bool branch_taken_0x16fb2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16fb2c) {
            ctx->pc = 0x16FB3Cu;
            goto label_16fb3c;
        }
    }
    ctx->pc = 0x16FB34u;
label_16fb34:
    // 0x16fb34: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x16fb34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16fb38: 0xa040008b  sb          $zero, 0x8B($v0)
    ctx->pc = 0x16fb38u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 139), (uint8_t)GPR_U32(ctx, 0));
label_16fb3c:
    // 0x16fb3c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16fb3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16fb40: 0x90239ffa  lbu         $v1, -0x6006($at)
    ctx->pc = 0x16fb40u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FFAu));
    // 0x16fb44: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x16fb44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16fb48: 0xa043008c  sb          $v1, 0x8C($v0)
    ctx->pc = 0x16fb48u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 140), (uint8_t)GPR_U32(ctx, 3));
    // 0x16fb4c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16fb4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16fb50: 0x8c229fc0  lw          $v0, -0x6040($at)
    ctx->pc = 0x16fb50u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FC0u));
    // 0x16fb54: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x16fb54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x16fb58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16fb58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16fb5c: 0x14620038  bne         $v1, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x16FB5Cu;
    {
        const bool branch_taken_0x16fb5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x16fb5c) {
            ctx->pc = 0x16FC40u;
            goto label_16fc40;
        }
    }
    ctx->pc = 0x16FB64u;
    // 0x16fb64: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16fb64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16fb68: 0x8c229fc0  lw          $v0, -0x6040($at)
    ctx->pc = 0x16fb68u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FC0u));
    // 0x16fb6c: 0x30430800  andi        $v1, $v0, 0x800
    ctx->pc = 0x16fb6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x16fb70: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x16fb70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x16fb74: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x16FB74u;
    {
        const bool branch_taken_0x16fb74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x16fb74) {
            ctx->pc = 0x16FB90u;
            goto label_16fb90;
        }
    }
    ctx->pc = 0x16FB7Cu;
    // 0x16fb7c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16fb7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16fb80: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x16fb80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16fb84: 0xa043008d  sb          $v1, 0x8D($v0)
    ctx->pc = 0x16fb84u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 141), (uint8_t)GPR_U32(ctx, 3));
    // 0x16fb88: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x16FB88u;
    {
        const bool branch_taken_0x16fb88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16fb88) {
            ctx->pc = 0x16FC48u;
            goto label_16fc48;
        }
    }
    ctx->pc = 0x16FB90u;
label_16fb90:
    // 0x16fb90: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16fb90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16fb94: 0x8c229fc0  lw          $v0, -0x6040($at)
    ctx->pc = 0x16fb94u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FC0u));
    // 0x16fb98: 0x30431000  andi        $v1, $v0, 0x1000
    ctx->pc = 0x16fb98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    // 0x16fb9c: 0x24021000  addiu       $v0, $zero, 0x1000
    ctx->pc = 0x16fb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x16fba0: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x16FBA0u;
    {
        const bool branch_taken_0x16fba0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x16fba0) {
            ctx->pc = 0x16FBBCu;
            goto label_16fbbc;
        }
    }
    ctx->pc = 0x16FBA8u;
    // 0x16fba8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x16fba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16fbac: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x16fbacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16fbb0: 0xa043008d  sb          $v1, 0x8D($v0)
    ctx->pc = 0x16fbb0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 141), (uint8_t)GPR_U32(ctx, 3));
    // 0x16fbb4: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x16FBB4u;
    {
        const bool branch_taken_0x16fbb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16fbb4) {
            ctx->pc = 0x16FC48u;
            goto label_16fc48;
        }
    }
    ctx->pc = 0x16FBBCu;
label_16fbbc:
    // 0x16fbbc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16fbbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16fbc0: 0x8c229fc0  lw          $v0, -0x6040($at)
    ctx->pc = 0x16fbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FC0u));
    // 0x16fbc4: 0x30432000  andi        $v1, $v0, 0x2000
    ctx->pc = 0x16fbc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
    // 0x16fbc8: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x16fbc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x16fbcc: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x16FBCCu;
    {
        const bool branch_taken_0x16fbcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x16fbcc) {
            ctx->pc = 0x16FBE8u;
            goto label_16fbe8;
        }
    }
    ctx->pc = 0x16FBD4u;
    // 0x16fbd4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x16fbd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x16fbd8: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x16fbd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16fbdc: 0xa043008d  sb          $v1, 0x8D($v0)
    ctx->pc = 0x16fbdcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 141), (uint8_t)GPR_U32(ctx, 3));
    // 0x16fbe0: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x16FBE0u;
    {
        const bool branch_taken_0x16fbe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16fbe0) {
            ctx->pc = 0x16FC48u;
            goto label_16fc48;
        }
    }
    ctx->pc = 0x16FBE8u;
label_16fbe8:
    // 0x16fbe8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16fbe8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16fbec: 0x8c229fc0  lw          $v0, -0x6040($at)
    ctx->pc = 0x16fbecu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FC0u));
    // 0x16fbf0: 0x30434000  andi        $v1, $v0, 0x4000
    ctx->pc = 0x16fbf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x16fbf4: 0x24024000  addiu       $v0, $zero, 0x4000
    ctx->pc = 0x16fbf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x16fbf8: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x16FBF8u;
    {
        const bool branch_taken_0x16fbf8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x16fbf8) {
            ctx->pc = 0x16FC14u;
            goto label_16fc14;
        }
    }
    ctx->pc = 0x16FC00u;
    // 0x16fc00: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x16fc00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x16fc04: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x16fc04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16fc08: 0xa043008d  sb          $v1, 0x8D($v0)
    ctx->pc = 0x16fc08u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 141), (uint8_t)GPR_U32(ctx, 3));
    // 0x16fc0c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x16FC0Cu;
    {
        const bool branch_taken_0x16fc0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16fc0c) {
            ctx->pc = 0x16FC48u;
            goto label_16fc48;
        }
    }
    ctx->pc = 0x16FC14u;
label_16fc14:
    // 0x16fc14: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16fc14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16fc18: 0x8c229fc0  lw          $v0, -0x6040($at)
    ctx->pc = 0x16fc18u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FC0u));
    // 0x16fc1c: 0x30438000  andi        $v1, $v0, 0x8000
    ctx->pc = 0x16fc1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x16fc20: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x16fc20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x16fc24: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x16FC24u;
    {
        const bool branch_taken_0x16fc24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x16fc24) {
            ctx->pc = 0x16FC48u;
            goto label_16fc48;
        }
    }
    ctx->pc = 0x16FC2Cu;
    // 0x16fc2c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x16fc2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x16fc30: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x16fc30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16fc34: 0xa043008d  sb          $v1, 0x8D($v0)
    ctx->pc = 0x16fc34u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 141), (uint8_t)GPR_U32(ctx, 3));
    // 0x16fc38: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x16FC38u;
    {
        const bool branch_taken_0x16fc38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16fc38) {
            ctx->pc = 0x16FC48u;
            goto label_16fc48;
        }
    }
    ctx->pc = 0x16FC40u;
label_16fc40:
    // 0x16fc40: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x16fc40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16fc44: 0xa040008d  sb          $zero, 0x8D($v0)
    ctx->pc = 0x16fc44u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 141), (uint8_t)GPR_U32(ctx, 0));
label_16fc48:
    // 0x16fc48: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16fc48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16fc4c: 0x90239fc8  lbu         $v1, -0x6038($at)
    ctx->pc = 0x16fc4cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FC8u));
    // 0x16fc50: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x16fc50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16fc54: 0xa043008e  sb          $v1, 0x8E($v0)
    ctx->pc = 0x16fc54u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 142), (uint8_t)GPR_U32(ctx, 3));
    // 0x16fc58: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16fc58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16fc5c: 0x8c239f20  lw          $v1, -0x60E0($at)
    ctx->pc = 0x16fc5cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859F20u));
    // 0x16fc60: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x16fc60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16fc64: 0xac430090  sw          $v1, 0x90($v0)
    ctx->pc = 0x16fc64u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 144), GPR_U32(ctx, 3));
    // 0x16fc68: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16fc68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16fc6c: 0x8c239f40  lw          $v1, -0x60C0($at)
    ctx->pc = 0x16fc6cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859F40u));
    // 0x16fc70: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x16fc70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16fc74: 0xac430094  sw          $v1, 0x94($v0)
    ctx->pc = 0x16fc74u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 148), GPR_U32(ctx, 3));
    // 0x16fc78: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16fc78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16fc7c: 0x8c239f60  lw          $v1, -0x60A0($at)
    ctx->pc = 0x16fc7cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859F60u));
    // 0x16fc80: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x16fc80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16fc84: 0xac430098  sw          $v1, 0x98($v0)
    ctx->pc = 0x16fc84u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 152), GPR_U32(ctx, 3));
    // 0x16fc88: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16fc88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16fc8c: 0x8c239f80  lw          $v1, -0x6080($at)
    ctx->pc = 0x16fc8cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859F80u));
    // 0x16fc90: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x16fc90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16fc94: 0xac43009c  sw          $v1, 0x9C($v0)
    ctx->pc = 0x16fc94u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 156), GPR_U32(ctx, 3));
    // 0x16fc98: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16fc98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16fc9c: 0x8c239fa0  lw          $v1, -0x6060($at)
    ctx->pc = 0x16fc9cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FA0u));
    // 0x16fca0: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x16fca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16fca4: 0xac4300a0  sw          $v1, 0xA0($v0)
    ctx->pc = 0x16fca4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 160), GPR_U32(ctx, 3));
    // 0x16fca8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16fca8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16fcac: 0x90239f28  lbu         $v1, -0x60D8($at)
    ctx->pc = 0x16fcacu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859F28u));
    // 0x16fcb0: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x16fcb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16fcb4: 0xa04300a4  sb          $v1, 0xA4($v0)
    ctx->pc = 0x16fcb4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 164), (uint8_t)GPR_U32(ctx, 3));
    // 0x16fcb8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16fcb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16fcbc: 0x90239f48  lbu         $v1, -0x60B8($at)
    ctx->pc = 0x16fcbcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859F48u));
    // 0x16fcc0: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x16fcc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16fcc4: 0xa04300a5  sb          $v1, 0xA5($v0)
    ctx->pc = 0x16fcc4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 165), (uint8_t)GPR_U32(ctx, 3));
    // 0x16fcc8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16fcc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16fccc: 0x90239f68  lbu         $v1, -0x6098($at)
    ctx->pc = 0x16fcccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859F68u));
    // 0x16fcd0: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x16fcd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16fcd4: 0xa04300a6  sb          $v1, 0xA6($v0)
    ctx->pc = 0x16fcd4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 166), (uint8_t)GPR_U32(ctx, 3));
    // 0x16fcd8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16fcd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16fcdc: 0x90239f88  lbu         $v1, -0x6078($at)
    ctx->pc = 0x16fcdcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859F88u));
    // 0x16fce0: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x16fce0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16fce4: 0xa04300a7  sb          $v1, 0xA7($v0)
    ctx->pc = 0x16fce4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 167), (uint8_t)GPR_U32(ctx, 3));
    // 0x16fce8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16fce8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16fcec: 0x90239fa8  lbu         $v1, -0x6058($at)
    ctx->pc = 0x16fcecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FA8u));
    // 0x16fcf0: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x16fcf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16fcf4: 0xa04300a8  sb          $v1, 0xA8($v0)
    ctx->pc = 0x16fcf4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 168), (uint8_t)GPR_U32(ctx, 3));
    // 0x16fcf8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16fcf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16fcfc: 0x8c239e60  lw          $v1, -0x61A0($at)
    ctx->pc = 0x16fcfcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859E60u));
    // 0x16fd00: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x16fd00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16fd04: 0xac4300ac  sw          $v1, 0xAC($v0)
    ctx->pc = 0x16fd04u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 172), GPR_U32(ctx, 3));
    // 0x16fd08: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16fd08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16fd0c: 0x8c239e80  lw          $v1, -0x6180($at)
    ctx->pc = 0x16fd0cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859E80u));
    // 0x16fd10: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x16fd10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16fd14: 0xac4300b0  sw          $v1, 0xB0($v0)
    ctx->pc = 0x16fd14u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 176), GPR_U32(ctx, 3));
    // 0x16fd18: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16fd18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16fd1c: 0x8c239ea0  lw          $v1, -0x6160($at)
    ctx->pc = 0x16fd1cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859EA0u));
    // 0x16fd20: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x16fd20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16fd24: 0xac4300b4  sw          $v1, 0xB4($v0)
    ctx->pc = 0x16fd24u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 180), GPR_U32(ctx, 3));
    // 0x16fd28: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16fd28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16fd2c: 0x8c239ec0  lw          $v1, -0x6140($at)
    ctx->pc = 0x16fd2cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859EC0u));
    // 0x16fd30: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x16fd30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16fd34: 0xac4300b8  sw          $v1, 0xB8($v0)
    ctx->pc = 0x16fd34u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 184), GPR_U32(ctx, 3));
    // 0x16fd38: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16fd38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16fd3c: 0x8c239ee0  lw          $v1, -0x6120($at)
    ctx->pc = 0x16fd3cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859EE0u));
    // 0x16fd40: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x16fd40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16fd44: 0xac4300bc  sw          $v1, 0xBC($v0)
    ctx->pc = 0x16fd44u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 188), GPR_U32(ctx, 3));
    // 0x16fd48: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16fd48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16fd4c: 0x8c239f00  lw          $v1, -0x6100($at)
    ctx->pc = 0x16fd4cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859F00u));
    // 0x16fd50: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x16fd50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16fd54: 0xac4300c0  sw          $v1, 0xC0($v0)
    ctx->pc = 0x16fd54u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 192), GPR_U32(ctx, 3));
    // 0x16fd58: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16fd58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16fd5c: 0x90239e68  lbu         $v1, -0x6198($at)
    ctx->pc = 0x16fd5cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859E68u));
    // 0x16fd60: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x16fd60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16fd64: 0xa04300c4  sb          $v1, 0xC4($v0)
    ctx->pc = 0x16fd64u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 196), (uint8_t)GPR_U32(ctx, 3));
    // 0x16fd68: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16fd68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16fd6c: 0x90239e88  lbu         $v1, -0x6178($at)
    ctx->pc = 0x16fd6cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859E88u));
    // 0x16fd70: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x16fd70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16fd74: 0xa04300c5  sb          $v1, 0xC5($v0)
    ctx->pc = 0x16fd74u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 197), (uint8_t)GPR_U32(ctx, 3));
    // 0x16fd78: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16fd78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16fd7c: 0x90239ea8  lbu         $v1, -0x6158($at)
    ctx->pc = 0x16fd7cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859EA8u));
    // 0x16fd80: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x16fd80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16fd84: 0xa04300c6  sb          $v1, 0xC6($v0)
    ctx->pc = 0x16fd84u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 198), (uint8_t)GPR_U32(ctx, 3));
    // 0x16fd88: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16fd88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16fd8c: 0x90239ec8  lbu         $v1, -0x6138($at)
    ctx->pc = 0x16fd8cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859EC8u));
    // 0x16fd90: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x16fd90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16fd94: 0xa04300c7  sb          $v1, 0xC7($v0)
    ctx->pc = 0x16fd94u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 199), (uint8_t)GPR_U32(ctx, 3));
    // 0x16fd98: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16fd98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16fd9c: 0x90239ee8  lbu         $v1, -0x6118($at)
    ctx->pc = 0x16fd9cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859EE8u));
    // 0x16fda0: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x16fda0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16fda4: 0xa04300c8  sb          $v1, 0xC8($v0)
    ctx->pc = 0x16fda4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 200), (uint8_t)GPR_U32(ctx, 3));
    // 0x16fda8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16fda8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16fdac: 0x90239f08  lbu         $v1, -0x60F8($at)
    ctx->pc = 0x16fdacu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859F08u));
    // 0x16fdb0: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x16fdb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16fdb4: 0xa04300c9  sb          $v1, 0xC9($v0)
    ctx->pc = 0x16fdb4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 201), (uint8_t)GPR_U32(ctx, 3));
    // 0x16fdb8: 0x9383896c  lbu         $v1, -0x7694($gp)
    ctx->pc = 0x16fdb8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936940)));
    // 0x16fdbc: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x16fdbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16fdc0: 0xa04300ca  sb          $v1, 0xCA($v0)
    ctx->pc = 0x16fdc0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 202), (uint8_t)GPR_U32(ctx, 3));
    // 0x16fdc4: 0x97838968  lhu         $v1, -0x7698($gp)
    ctx->pc = 0x16fdc4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936936)));
    // 0x16fdc8: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x16fdc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16fdcc: 0xa44300cc  sh          $v1, 0xCC($v0)
    ctx->pc = 0x16fdccu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 204), (uint16_t)GPR_U32(ctx, 3));
    // 0x16fdd0: 0x93838970  lbu         $v1, -0x7690($gp)
    ctx->pc = 0x16fdd0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936944)));
    // 0x16fdd4: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x16fdd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16fdd8: 0xa04300ce  sb          $v1, 0xCE($v0)
    ctx->pc = 0x16fdd8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 206), (uint8_t)GPR_U32(ctx, 3));
    // 0x16fddc: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x16fddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16fde0: 0xa04000cf  sb          $zero, 0xCF($v0)
    ctx->pc = 0x16fde0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 207), (uint8_t)GPR_U32(ctx, 0));
    // 0x16fde4: 0x24100004  addiu       $s0, $zero, 0x4
    ctx->pc = 0x16fde4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x16fde8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x16FDE8u;
    {
        const bool branch_taken_0x16fde8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16fde8) {
            ctx->pc = 0x16FE40u;
            goto label_16fe40;
        }
    }
    ctx->pc = 0x16FDF0u;
label_16fdf0:
    // 0x16fdf0: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x16fdf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16fdf4: 0x906200cf  lbu         $v0, 0xCF($v1)
    ctx->pc = 0x16fdf4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 207)));
    // 0x16fdf8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x16fdf8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x16fdfc: 0xa06200cf  sb          $v0, 0xCF($v1)
    ctx->pc = 0x16fdfcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 207), (uint8_t)GPR_U32(ctx, 2));
    // 0x16fe00: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x16fe00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x16fe04: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16fe04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16fe08: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x16fe08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x16fe0c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16fe0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16fe10: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x16fe10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16fe14: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x16fe14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x16fe18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16fe18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16fe1c: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x16FE1Cu;
    {
        const bool branch_taken_0x16fe1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x16fe1c) {
            ctx->pc = 0x16FE38u;
            goto label_16fe38;
        }
    }
    ctx->pc = 0x16FE24u;
    // 0x16fe24: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x16fe24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16fe28: 0x906200cf  lbu         $v0, 0xCF($v1)
    ctx->pc = 0x16fe28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 207)));
    // 0x16fe2c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x16fe2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x16fe30: 0xa06200cf  sb          $v0, 0xCF($v1)
    ctx->pc = 0x16fe30u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 207), (uint8_t)GPR_U32(ctx, 2));
    // 0x16fe34: 0x0  nop
    ctx->pc = 0x16fe34u;
    // NOP
label_16fe38:
    // 0x16fe38: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x16fe38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x16fe3c: 0x0  nop
    ctx->pc = 0x16fe3cu;
    // NOP
label_16fe40:
    // 0x16fe40: 0x601ffeb  bgez        $s0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x16FE40u;
    {
        const bool branch_taken_0x16fe40 = (GPR_S64(ctx, 16) >= 0);
        if (branch_taken_0x16fe40) {
            ctx->pc = 0x16FDF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16fdf0;
        }
    }
    ctx->pc = 0x16FE48u;
    // 0x16fe48: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x16fe48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16fe4c: 0xa04000d0  sb          $zero, 0xD0($v0)
    ctx->pc = 0x16fe4cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 208), (uint8_t)GPR_U32(ctx, 0));
    // 0x16fe50: 0x24100005  addiu       $s0, $zero, 0x5
    ctx->pc = 0x16fe50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x16fe54: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x16FE54u;
    {
        const bool branch_taken_0x16fe54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16fe54) {
            ctx->pc = 0x16FEA8u;
            goto label_16fea8;
        }
    }
    ctx->pc = 0x16FE5Cu;
label_16fe5c:
    // 0x16fe5c: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x16fe5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16fe60: 0x906200d0  lbu         $v0, 0xD0($v1)
    ctx->pc = 0x16fe60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 208)));
    // 0x16fe64: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x16fe64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x16fe68: 0xa06200d0  sb          $v0, 0xD0($v1)
    ctx->pc = 0x16fe68u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 208), (uint8_t)GPR_U32(ctx, 2));
    // 0x16fe6c: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x16fe6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x16fe70: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16fe70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16fe74: 0x24429e60  addiu       $v0, $v0, -0x61A0
    ctx->pc = 0x16fe74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x16fe78: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16fe78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16fe7c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x16fe7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16fe80: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x16fe80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x16fe84: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16fe84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16fe88: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x16FE88u;
    {
        const bool branch_taken_0x16fe88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x16fe88) {
            ctx->pc = 0x16FEA0u;
            goto label_16fea0;
        }
    }
    ctx->pc = 0x16FE90u;
    // 0x16fe90: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x16fe90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16fe94: 0x906200d0  lbu         $v0, 0xD0($v1)
    ctx->pc = 0x16fe94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 208)));
    // 0x16fe98: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x16fe98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x16fe9c: 0xa06200d0  sb          $v0, 0xD0($v1)
    ctx->pc = 0x16fe9cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 208), (uint8_t)GPR_U32(ctx, 2));
label_16fea0:
    // 0x16fea0: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x16fea0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x16fea4: 0x0  nop
    ctx->pc = 0x16fea4u;
    // NOP
label_16fea8:
    // 0x16fea8: 0x601ffec  bgez        $s0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x16FEA8u;
    {
        const bool branch_taken_0x16fea8 = (GPR_S64(ctx, 16) >= 0);
        if (branch_taken_0x16fea8) {
            ctx->pc = 0x16FE5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16fe5c;
        }
    }
    ctx->pc = 0x16FEB0u;
    // 0x16feb0: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x16feb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16feb4: 0xa04000d1  sb          $zero, 0xD1($v0)
    ctx->pc = 0x16feb4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 209), (uint8_t)GPR_U32(ctx, 0));
    // 0x16feb8: 0x938289d8  lbu         $v0, -0x7628($gp)
    ctx->pc = 0x16feb8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
    // 0x16febc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16febcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16fec0: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x16fec0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x16fec4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16fec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16fec8: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x16FEC8u;
    {
        const bool branch_taken_0x16fec8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x16fec8) {
            ctx->pc = 0x16FEE0u;
            goto label_16fee0;
        }
    }
    ctx->pc = 0x16FED0u;
    // 0x16fed0: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x16fed0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16fed4: 0x906200d1  lbu         $v0, 0xD1($v1)
    ctx->pc = 0x16fed4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 209)));
    // 0x16fed8: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x16fed8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x16fedc: 0xa06200d1  sb          $v0, 0xD1($v1)
    ctx->pc = 0x16fedcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 209), (uint8_t)GPR_U32(ctx, 2));
label_16fee0:
    // 0x16fee0: 0x938289d8  lbu         $v0, -0x7628($gp)
    ctx->pc = 0x16fee0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
    // 0x16fee4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16fee4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16fee8: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x16fee8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x16feec: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x16feecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16fef0: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x16FEF0u;
    {
        const bool branch_taken_0x16fef0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x16fef0) {
            ctx->pc = 0x16FF08u;
            goto label_16ff08;
        }
    }
    ctx->pc = 0x16FEF8u;
    // 0x16fef8: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x16fef8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16fefc: 0x906200d1  lbu         $v0, 0xD1($v1)
    ctx->pc = 0x16fefcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 209)));
    // 0x16ff00: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x16ff00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x16ff04: 0xa06200d1  sb          $v0, 0xD1($v1)
    ctx->pc = 0x16ff04u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 209), (uint8_t)GPR_U32(ctx, 2));
label_16ff08:
    // 0x16ff08: 0x8f838974  lw          $v1, -0x768C($gp)
    ctx->pc = 0x16ff08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936948)));
    // 0x16ff0c: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x16ff0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16ff10: 0xac4300d4  sw          $v1, 0xD4($v0)
    ctx->pc = 0x16ff10u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 212), GPR_U32(ctx, 3));
    // 0x16ff14: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x16ff14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16ff18: 0xa44000d8  sh          $zero, 0xD8($v0)
    ctx->pc = 0x16ff18u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 216), (uint16_t)GPR_U32(ctx, 0));
    // 0x16ff1c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x16ff1cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16ff20: 0x2405003c  addiu       $a1, $zero, 0x3C
    ctx->pc = 0x16ff20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x16ff24: 0xc052598  jal         func_149660
    ctx->pc = 0x16FF24u;
    SET_GPR_U32(ctx, 31, 0x16FF2Cu);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x16FF24u, 0x16FF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16FF2Cu;
label_16ff2c:
    // 0x16ff2c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x16FF2Cu;
    {
        const bool branch_taken_0x16ff2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16ff2c) {
            ctx->pc = 0x16FF44u;
            goto label_16ff44;
        }
    }
    ctx->pc = 0x16FF34u;
    // 0x16ff34: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x16ff34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16ff38: 0x946200d8  lhu         $v0, 0xD8($v1)
    ctx->pc = 0x16ff38u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
    // 0x16ff3c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x16ff3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x16ff40: 0xa46200d8  sh          $v0, 0xD8($v1)
    ctx->pc = 0x16ff40u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 216), (uint16_t)GPR_U32(ctx, 2));
label_16ff44:
    // 0x16ff44: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x16ff44u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16ff48: 0x2405003d  addiu       $a1, $zero, 0x3D
    ctx->pc = 0x16ff48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x16ff4c: 0xc052598  jal         func_149660
    ctx->pc = 0x16FF4Cu;
    SET_GPR_U32(ctx, 31, 0x16FF54u);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x16FF4Cu, 0x16FF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16FF54u;
label_16ff54:
    // 0x16ff54: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x16FF54u;
    {
        const bool branch_taken_0x16ff54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16ff54) {
            ctx->pc = 0x16FF6Cu;
            goto label_16ff6c;
        }
    }
    ctx->pc = 0x16FF5Cu;
    // 0x16ff5c: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x16ff5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16ff60: 0x946200d8  lhu         $v0, 0xD8($v1)
    ctx->pc = 0x16ff60u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
    // 0x16ff64: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x16ff64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x16ff68: 0xa46200d8  sh          $v0, 0xD8($v1)
    ctx->pc = 0x16ff68u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 216), (uint16_t)GPR_U32(ctx, 2));
label_16ff6c:
    // 0x16ff6c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x16ff6cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16ff70: 0x2405003e  addiu       $a1, $zero, 0x3E
    ctx->pc = 0x16ff70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x16ff74: 0xc052598  jal         func_149660
    ctx->pc = 0x16FF74u;
    SET_GPR_U32(ctx, 31, 0x16FF7Cu);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x16FF74u, 0x16FF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16FF7Cu;
label_16ff7c:
    // 0x16ff7c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x16FF7Cu;
    {
        const bool branch_taken_0x16ff7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16ff7c) {
            ctx->pc = 0x16FF94u;
            goto label_16ff94;
        }
    }
    ctx->pc = 0x16FF84u;
    // 0x16ff84: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x16ff84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16ff88: 0x946200d8  lhu         $v0, 0xD8($v1)
    ctx->pc = 0x16ff88u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
    // 0x16ff8c: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x16ff8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x16ff90: 0xa46200d8  sh          $v0, 0xD8($v1)
    ctx->pc = 0x16ff90u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 216), (uint16_t)GPR_U32(ctx, 2));
label_16ff94:
    // 0x16ff94: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x16ff94u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16ff98: 0x2405003f  addiu       $a1, $zero, 0x3F
    ctx->pc = 0x16ff98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x16ff9c: 0xc052598  jal         func_149660
    ctx->pc = 0x16FF9Cu;
    SET_GPR_U32(ctx, 31, 0x16FFA4u);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x16FF9Cu, 0x16FFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16FFA4u;
label_16ffa4:
    // 0x16ffa4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x16FFA4u;
    {
        const bool branch_taken_0x16ffa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16ffa4) {
            ctx->pc = 0x16FFBCu;
            goto label_16ffbc;
        }
    }
    ctx->pc = 0x16FFACu;
    // 0x16ffac: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x16ffacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16ffb0: 0x946200d8  lhu         $v0, 0xD8($v1)
    ctx->pc = 0x16ffb0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
    // 0x16ffb4: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x16ffb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x16ffb8: 0xa46200d8  sh          $v0, 0xD8($v1)
    ctx->pc = 0x16ffb8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 216), (uint16_t)GPR_U32(ctx, 2));
label_16ffbc:
    // 0x16ffbc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x16ffbcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16ffc0: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x16ffc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x16ffc4: 0xc052598  jal         func_149660
    ctx->pc = 0x16FFC4u;
    SET_GPR_U32(ctx, 31, 0x16FFCCu);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x16FFC4u, 0x16FFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16FFCCu;
label_16ffcc:
    // 0x16ffcc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x16FFCCu;
    {
        const bool branch_taken_0x16ffcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16ffcc) {
            ctx->pc = 0x16FFE4u;
            goto label_16ffe4;
        }
    }
    ctx->pc = 0x16FFD4u;
    // 0x16ffd4: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x16ffd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16ffd8: 0x946200d8  lhu         $v0, 0xD8($v1)
    ctx->pc = 0x16ffd8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
    // 0x16ffdc: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x16ffdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x16ffe0: 0xa46200d8  sh          $v0, 0xD8($v1)
    ctx->pc = 0x16ffe0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 216), (uint16_t)GPR_U32(ctx, 2));
label_16ffe4:
    // 0x16ffe4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x16ffe4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16ffe8: 0x24050041  addiu       $a1, $zero, 0x41
    ctx->pc = 0x16ffe8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x16ffec: 0xc052598  jal         func_149660
    ctx->pc = 0x16FFECu;
    SET_GPR_U32(ctx, 31, 0x16FFF4u);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x16FFECu, 0x16FFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16FFF4u;
label_16fff4:
    // 0x16fff4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x16FFF4u;
    {
        const bool branch_taken_0x16fff4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16fff4) {
            ctx->pc = 0x17000Cu;
            goto label_17000c;
        }
    }
    ctx->pc = 0x16FFFCu;
    // 0x16fffc: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x16fffcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x170000: 0x946200d8  lhu         $v0, 0xD8($v1)
    ctx->pc = 0x170000u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
    // 0x170004: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x170004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x170008: 0xa46200d8  sh          $v0, 0xD8($v1)
    ctx->pc = 0x170008u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 216), (uint16_t)GPR_U32(ctx, 2));
label_17000c:
    // 0x17000c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17000cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x170010: 0x24050042  addiu       $a1, $zero, 0x42
    ctx->pc = 0x170010u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x170014: 0xc052598  jal         func_149660
    ctx->pc = 0x170014u;
    SET_GPR_U32(ctx, 31, 0x17001Cu);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x170014u, 0x17001Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17001Cu;
label_17001c:
    // 0x17001c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x17001Cu;
    {
        const bool branch_taken_0x17001c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17001c) {
            ctx->pc = 0x170034u;
            goto label_170034;
        }
    }
    ctx->pc = 0x170024u;
    // 0x170024: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x170024u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x170028: 0x946200d8  lhu         $v0, 0xD8($v1)
    ctx->pc = 0x170028u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
    // 0x17002c: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x17002cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
    // 0x170030: 0xa46200d8  sh          $v0, 0xD8($v1)
    ctx->pc = 0x170030u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 216), (uint16_t)GPR_U32(ctx, 2));
label_170034:
    // 0x170034: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x170034u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x170038: 0x24050043  addiu       $a1, $zero, 0x43
    ctx->pc = 0x170038u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x17003c: 0xc052598  jal         func_149660
    ctx->pc = 0x17003Cu;
    SET_GPR_U32(ctx, 31, 0x170044u);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x17003Cu, 0x170044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170044u;
label_170044:
    // 0x170044: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x170044u;
    {
        const bool branch_taken_0x170044 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x170044) {
            ctx->pc = 0x17005Cu;
            goto label_17005c;
        }
    }
    ctx->pc = 0x17004Cu;
    // 0x17004c: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x17004cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x170050: 0x94a600d8  lhu         $a2, 0xD8($a1)
    ctx->pc = 0x170050u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 216)));
    // 0x170054: 0x34c20080  ori         $v0, $a2, 0x80
    ctx->pc = 0x170054u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)128);
    // 0x170058: 0xa4a200d8  sh          $v0, 0xD8($a1)
    ctx->pc = 0x170058u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 216), (uint16_t)GPR_U32(ctx, 2));
label_17005c:
    // 0x17005c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17005cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x170060: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x170060u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x170064: 0xc052598  jal         func_149660
    ctx->pc = 0x170064u;
    SET_GPR_U32(ctx, 31, 0x17006Cu);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x170064u, 0x17006Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17006Cu;
label_17006c:
    // 0x17006c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x17006cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x170070: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x170070u;
    {
        const bool branch_taken_0x170070 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x170070) {
            ctx->pc = 0x170088u;
            goto label_170088;
        }
    }
    ctx->pc = 0x170078u;
    // 0x170078: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x170078u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x17007c: 0x946500d8  lhu         $a1, 0xD8($v1)
    ctx->pc = 0x17007cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
    // 0x170080: 0x34a60100  ori         $a2, $a1, 0x100
    ctx->pc = 0x170080u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)256);
    // 0x170084: 0xa46600d8  sh          $a2, 0xD8($v1)
    ctx->pc = 0x170084u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 216), (uint16_t)GPR_U32(ctx, 6));
label_170088:
    // 0x170088: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x170088u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x17008c: 0x9024a2f7  lbu         $a0, -0x5D09($at)
    ctx->pc = 0x17008cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x170090: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x170090u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x170094: 0xa06400da  sb          $a0, 0xDA($v1)
    ctx->pc = 0x170094u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 218), (uint8_t)GPR_U32(ctx, 4));
    // 0x170098: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x170098u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x17009c: 0x9024a2f6  lbu         $a0, -0x5D0A($at)
    ctx->pc = 0x17009cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85A2F6u));
    // 0x1700a0: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1700a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1700a4: 0xa06400db  sb          $a0, 0xDB($v1)
    ctx->pc = 0x1700a4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 219), (uint8_t)GPR_U32(ctx, 4));
    // 0x1700a8: 0x938588b8  lbu         $a1, -0x7748($gp)
    ctx->pc = 0x1700a8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936760)));
    // 0x1700ac: 0x8fa60028  lw          $a2, 0x28($sp)
    ctx->pc = 0x1700acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1700b0: 0xa0c500dc  sb          $a1, 0xDC($a2)
    ctx->pc = 0x1700b0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 220), (uint8_t)GPR_U32(ctx, 5));
    // 0x1700b4: 0x938488b4  lbu         $a0, -0x774C($gp)
    ctx->pc = 0x1700b4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936756)));
    // 0x1700b8: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1700b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1700bc: 0xa06400dd  sb          $a0, 0xDD($v1)
    ctx->pc = 0x1700bcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 221), (uint8_t)GPR_U32(ctx, 4));
    // 0x1700c0: 0x938488b0  lbu         $a0, -0x7750($gp)
    ctx->pc = 0x1700c0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936752)));
    // 0x1700c4: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1700c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1700c8: 0xa06400de  sb          $a0, 0xDE($v1)
    ctx->pc = 0x1700c8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 222), (uint8_t)GPR_U32(ctx, 4));
    // 0x1700cc: 0x938588ac  lbu         $a1, -0x7754($gp)
    ctx->pc = 0x1700ccu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936748)));
    // 0x1700d0: 0x8fa60028  lw          $a2, 0x28($sp)
    ctx->pc = 0x1700d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1700d4: 0xa0c500df  sb          $a1, 0xDF($a2)
    ctx->pc = 0x1700d4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 223), (uint8_t)GPR_U32(ctx, 5));
    // 0x1700d8: 0x938488a8  lbu         $a0, -0x7758($gp)
    ctx->pc = 0x1700d8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936744)));
    // 0x1700dc: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1700dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1700e0: 0xa06400e0  sb          $a0, 0xE0($v1)
    ctx->pc = 0x1700e0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 224), (uint8_t)GPR_U32(ctx, 4));
    // 0x1700e4: 0x938488bc  lbu         $a0, -0x7744($gp)
    ctx->pc = 0x1700e4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936764)));
    // 0x1700e8: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1700e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1700ec: 0xa06400e1  sb          $a0, 0xE1($v1)
    ctx->pc = 0x1700ecu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 225), (uint8_t)GPR_U32(ctx, 4));
    // 0x1700f0: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1700f0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1700f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1700f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1700f8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1700f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1700fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1700FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1700FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x170104u;
    // 0x170104: 0x0  nop
    ctx->pc = 0x170104u;
    // NOP
    // 0x170108: 0x0  nop
    ctx->pc = 0x170108u;
    // NOP
    // 0x17010c: 0x0  nop
    ctx->pc = 0x17010cu;
    // NOP
    ctx->pc = 0x170110u;
}
