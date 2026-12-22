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

// Function: sub_00153580
// Address: 0x153580 - 0x1536f0
void sub_00153580_0x153580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00153580_0x153580");
#endif

    switch (ctx->pc) {
        case 0x1535a0u: goto label_1535a0;
        case 0x1535d8u: goto label_1535d8;
        case 0x153684u: goto label_153684;
        case 0x153690u: goto label_153690;
        case 0x15369cu: goto label_15369c;
        case 0x1536a8u: goto label_1536a8;
        default: break;
    }

    ctx->pc = 0x153580u;

    // 0x153580: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x153580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x153584: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x153584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x153588: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x153588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15358c: 0xa3a40028  sb          $a0, 0x28($sp)
    ctx->pc = 0x15358cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 4));
    // 0x153590: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x153590u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x153594: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x153594u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x153598: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x153598u;
    {
        const bool branch_taken_0x153598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x153598) {
            ctx->pc = 0x1535E0u;
            goto label_1535e0;
        }
    }
    ctx->pc = 0x1535A0u;
label_1535a0:
    // 0x1535a0: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1535a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1535a4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1535a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1535a8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1535a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1535ac: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1535acu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1535b0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1535b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1535b4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1535b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1535b8: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1535b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x1535bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1535bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1535c0: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x1535c0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1535c4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1535c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1535c8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1535c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1535cc: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1535ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1535d0: 0xc056fec  jal         func_15BFB0
    ctx->pc = 0x1535D0u;
    SET_GPR_U32(ctx, 31, 0x1535D8u);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x1535D0u, 0x1535D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1535D8u;
label_1535d8:
    // 0x1535d8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1535d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1535dc: 0x0  nop
    ctx->pc = 0x1535dcu;
    // NOP
label_1535e0:
    // 0x1535e0: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1535e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1535e4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1535e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1535e8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1535e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1535ec: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1535ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1535f0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1535f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1535f4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1535f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1535f8: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1535f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x1535fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1535fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x153600: 0x90420012  lbu         $v0, 0x12($v0)
    ctx->pc = 0x153600u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x153604: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x153604u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x153608: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x153608u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15360c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15360cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x153610: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x153610u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x153614: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x153614u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x153618: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x153618u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15361c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15361cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x153620: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x153620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x153624: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x153624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x153628: 0x90420013  lbu         $v0, 0x13($v0)
    ctx->pc = 0x153628u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19)));
    // 0x15362c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x15362cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x153630: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x153630u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x153634: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x153634u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x153638: 0x1440ffd9  bnez        $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x153638u;
    {
        const bool branch_taken_0x153638 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x153638) {
            ctx->pc = 0x1535A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1535a0;
        }
    }
    ctx->pc = 0x153640u;
    // 0x153640: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x153640u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x153644: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x153644u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x153648: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x153648u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15364c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15364cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x153650: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x153650u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x153654: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x153654u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x153658: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x153658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x15365c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15365cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x153660: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x153660u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x153664: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x153664u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x153668: 0x30430400  andi        $v1, $v0, 0x400
    ctx->pc = 0x153668u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x15366c: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x15366cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x153670: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x153670u;
    {
        const bool branch_taken_0x153670 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x153670) {
            ctx->pc = 0x153684u;
            goto label_153684;
        }
    }
    ctx->pc = 0x153678u;
    // 0x153678: 0x24040108  addiu       $a0, $zero, 0x108
    ctx->pc = 0x153678u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 264));
    // 0x15367c: 0xc056fec  jal         func_15BFB0
    ctx->pc = 0x15367Cu;
    SET_GPR_U32(ctx, 31, 0x153684u);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x15367Cu, 0x153684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153684u;
label_153684:
    // 0x153684: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x153684u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x153688: 0xc05747c  jal         func_15D1F0
    ctx->pc = 0x153688u;
    SET_GPR_U32(ctx, 31, 0x153690u);
    ctx->pc = 0x15D1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D1F0u, 0x153688u, 0x153690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153690u;
label_153690:
    // 0x153690: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x153690u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x153694: 0xc05747c  jal         func_15D1F0
    ctx->pc = 0x153694u;
    SET_GPR_U32(ctx, 31, 0x15369Cu);
    ctx->pc = 0x15D1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D1F0u, 0x153694u, 0x15369Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15369Cu;
label_15369c:
    // 0x15369c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x15369cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1536a0: 0xc05747c  jal         func_15D1F0
    ctx->pc = 0x1536A0u;
    SET_GPR_U32(ctx, 31, 0x1536A8u);
    ctx->pc = 0x15D1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D1F0u, 0x1536A0u, 0x1536A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1536A8u;
label_1536a8:
    // 0x1536a8: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x1536a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1536ac: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1536acu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1536b0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1536b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1536b4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1536b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1536b8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1536b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1536bc: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1536bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1536c0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1536c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1536c4: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x1536c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x1536c8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1536c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1536cc: 0xa0650002  sb          $a1, 0x2($v1)
    ctx->pc = 0x1536ccu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x1536d0: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1536d0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1536d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1536d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1536d8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1536d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1536dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1536DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1536DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1536E4u;
    // 0x1536e4: 0x0  nop
    ctx->pc = 0x1536e4u;
    // NOP
    // 0x1536e8: 0x0  nop
    ctx->pc = 0x1536e8u;
    // NOP
    // 0x1536ec: 0x0  nop
    ctx->pc = 0x1536ecu;
    // NOP
    ctx->pc = 0x1536f0u;
}
