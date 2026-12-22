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

// Function: sub_00147510
// Address: 0x147510 - 0x147670
void sub_00147510_0x147510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00147510_0x147510");
#endif

    switch (ctx->pc) {
        case 0x147554u: goto label_147554;
        case 0x1475ccu: goto label_1475cc;
        case 0x147600u: goto label_147600;
        case 0x147628u: goto label_147628;
        case 0x147654u: goto label_147654;
        default: break;
    }

    ctx->pc = 0x147510u;

    // 0x147510: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x147510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x147514: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x147514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x147518: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x147518u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x14751c: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x14751cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x147520: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x147520u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x147524: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x147524u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x147528: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x147528u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x14752c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x14752cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x147530: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x147530u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x147534: 0x90630065  lbu         $v1, 0x65($v1)
    ctx->pc = 0x147534u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 101)));
    // 0x147538: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x147538u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14753c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x14753cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x147540: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x147540u;
    {
        const bool branch_taken_0x147540 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x147540) {
            ctx->pc = 0x14755Cu;
            goto label_14755c;
        }
    }
    ctx->pc = 0x147548u;
    // 0x147548: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x147548u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14754c: 0xc04e8b0  jal         func_13A2C0
    ctx->pc = 0x14754Cu;
    SET_GPR_U32(ctx, 31, 0x147554u);
    ctx->pc = 0x13A2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A2C0u, 0x14754Cu, 0x147554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147554u;
label_147554:
    // 0x147554: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x147554u;
    {
        const bool branch_taken_0x147554 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x147554) {
            ctx->pc = 0x1475BCu;
            goto label_1475bc;
        }
    }
    ctx->pc = 0x14755Cu;
label_14755c:
    // 0x14755c: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x14755cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x147560: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x147560u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x147564: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x147564u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x147568: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x147568u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x14756c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x14756cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x147570: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x147570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x147574: 0x90630065  lbu         $v1, 0x65($v1)
    ctx->pc = 0x147574u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 101)));
    // 0x147578: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x147578u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14757c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x14757cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x147580: 0x10830034  beq         $a0, $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x147580u;
    {
        const bool branch_taken_0x147580 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x147580) {
            ctx->pc = 0x147654u;
            goto label_147654;
        }
    }
    ctx->pc = 0x147588u;
    // 0x147588: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x147588u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14758c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x14758cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x147590: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x147590u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x147594: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x147594u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x147598: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x147598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x14759c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x14759cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1475a0: 0x90830065  lbu         $v1, 0x65($a0)
    ctx->pc = 0x1475a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 101)));
    // 0x1475a4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1475a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1475a8: 0xa0830065  sb          $v1, 0x65($a0)
    ctx->pc = 0x1475a8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 101), (uint8_t)GPR_U32(ctx, 3));
    // 0x1475ac: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1475acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1475b0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1475b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1475b4: 0x14600027  bnez        $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x1475B4u;
    {
        const bool branch_taken_0x1475b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1475b4) {
            ctx->pc = 0x147654u;
            goto label_147654;
        }
    }
    ctx->pc = 0x1475BCu;
label_1475bc:
    // 0x1475bc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1475bcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1475c0: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x1475c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1475c4: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1475C4u;
    SET_GPR_U32(ctx, 31, 0x1475CCu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1475C4u, 0x1475CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1475CCu;
label_1475cc:
    // 0x1475cc: 0x2c410014  sltiu       $at, $v0, 0x14
    ctx->pc = 0x1475ccu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x1475d0: 0x10200015  beqz        $at, . + 4 + (0x15 << 2)
    ctx->pc = 0x1475D0u;
    {
        const bool branch_taken_0x1475d0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1475d0) {
            ctx->pc = 0x147628u;
            goto label_147628;
        }
    }
    ctx->pc = 0x1475D8u;
    // 0x1475d8: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1475d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1475dc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1475dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1475e0: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1475e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1475e4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1475e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1475e8: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1475e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1475ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1475ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1475f0: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x1475f0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1475f4: 0x904500a0  lbu         $a1, 0xA0($v0)
    ctx->pc = 0x1475f4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 160)));
    // 0x1475f8: 0xc04e648  jal         func_139920
    ctx->pc = 0x1475F8u;
    SET_GPR_U32(ctx, 31, 0x147600u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1475F8u, 0x147600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147600u;
label_147600:
    // 0x147600: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x147600u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x147604: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x147604u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x147608: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x147608u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14760c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x14760cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x147610: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x147610u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x147614: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x147614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x147618: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x147618u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14761c: 0xa0650065  sb          $a1, 0x65($v1)
    ctx->pc = 0x14761cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 101), (uint8_t)GPR_U32(ctx, 5));
    // 0x147620: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x147620u;
    {
        const bool branch_taken_0x147620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x147620) {
            ctx->pc = 0x147654u;
            goto label_147654;
        }
    }
    ctx->pc = 0x147628u;
label_147628:
    // 0x147628: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x147628u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x14762c: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x14762cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x147630: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x147630u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x147634: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x147634u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x147638: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x147638u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x14763c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x14763cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x147640: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x147640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x147644: 0xa0440065  sb          $a0, 0x65($v0)
    ctx->pc = 0x147644u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 101), (uint8_t)GPR_U32(ctx, 4));
    // 0x147648: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x147648u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14764c: 0xc04e338  jal         func_138CE0
    ctx->pc = 0x14764Cu;
    SET_GPR_U32(ctx, 31, 0x147654u);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x14764Cu, 0x147654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147654u;
label_147654:
    // 0x147654: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x147654u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x147658: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x147658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x14765c: 0x3e00008  jr          $ra
    ctx->pc = 0x14765Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14765Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x147664u;
    // 0x147664: 0x0  nop
    ctx->pc = 0x147664u;
    // NOP
    // 0x147668: 0x0  nop
    ctx->pc = 0x147668u;
    // NOP
    // 0x14766c: 0x0  nop
    ctx->pc = 0x14766cu;
    // NOP
    ctx->pc = 0x147670u;
}
