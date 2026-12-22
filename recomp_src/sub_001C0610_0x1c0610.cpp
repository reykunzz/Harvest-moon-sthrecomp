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

// Function: sub_001C0610
// Address: 0x1c0610 - 0x1c0970
void sub_001C0610_0x1c0610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C0610_0x1c0610");
#endif

    switch (ctx->pc) {
        case 0x1c0764u: goto label_1c0764;
        case 0x1c07d0u: goto label_1c07d0;
        case 0x1c08acu: goto label_1c08ac;
        case 0x1c08d4u: goto label_1c08d4;
        default: break;
    }

    ctx->pc = 0x1c0610u;

    // 0x1c0610: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c0610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c0614: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1c0614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1c0618: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c0618u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c061c: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1c061cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c0620: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1c0620u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1c0624: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c0624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c0628: 0x148300cb  bne         $a0, $v1, . + 4 + (0xCB << 2)
    ctx->pc = 0x1C0628u;
    {
        const bool branch_taken_0x1c0628 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c0628) {
            ctx->pc = 0x1C0958u;
            goto label_1c0958;
        }
    }
    ctx->pc = 0x1C0630u;
    // 0x1c0630: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c0630u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c0634: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1c0634u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c0638: 0x30640100  andi        $a0, $v1, 0x100
    ctx->pc = 0x1c0638u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x1c063c: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x1c063cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1c0640: 0x108300c5  beq         $a0, $v1, . + 4 + (0xC5 << 2)
    ctx->pc = 0x1C0640u;
    {
        const bool branch_taken_0x1c0640 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c0640) {
            ctx->pc = 0x1C0958u;
            goto label_1c0958;
        }
    }
    ctx->pc = 0x1C0648u;
    // 0x1c0648: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c0648u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c064c: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1c064cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c0650: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x1c0650u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x1c0654: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1c0654u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c0658: 0x108300bf  beq         $a0, $v1, . + 4 + (0xBF << 2)
    ctx->pc = 0x1C0658u;
    {
        const bool branch_taken_0x1c0658 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c0658) {
            ctx->pc = 0x1C0958u;
            goto label_1c0958;
        }
    }
    ctx->pc = 0x1C0660u;
    // 0x1c0660: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c0660u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c0664: 0x8c235050  lw          $v1, 0x5050($at)
    ctx->pc = 0x1c0664u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x835050u));
    // 0x1c0668: 0x30640020  andi        $a0, $v1, 0x20
    ctx->pc = 0x1c0668u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x1c066c: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x1c066cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1c0670: 0x108300b9  beq         $a0, $v1, . + 4 + (0xB9 << 2)
    ctx->pc = 0x1C0670u;
    {
        const bool branch_taken_0x1c0670 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c0670) {
            ctx->pc = 0x1C0958u;
            goto label_1c0958;
        }
    }
    ctx->pc = 0x1C0678u;
    // 0x1c0678: 0x93838aa4  lbu         $v1, -0x755C($gp)
    ctx->pc = 0x1c0678u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937252)));
    // 0x1c067c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c067cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c0680: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1c0680u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1c0684: 0x108300b4  beq         $a0, $v1, . + 4 + (0xB4 << 2)
    ctx->pc = 0x1C0684u;
    {
        const bool branch_taken_0x1c0684 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c0684) {
            ctx->pc = 0x1C0958u;
            goto label_1c0958;
        }
    }
    ctx->pc = 0x1C068Cu;
    // 0x1c068c: 0x93838aa4  lbu         $v1, -0x755C($gp)
    ctx->pc = 0x1c068cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937252)));
    // 0x1c0690: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c0690u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c0694: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x1c0694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1c0698: 0x108300af  beq         $a0, $v1, . + 4 + (0xAF << 2)
    ctx->pc = 0x1C0698u;
    {
        const bool branch_taken_0x1c0698 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c0698) {
            ctx->pc = 0x1C0958u;
            goto label_1c0958;
        }
    }
    ctx->pc = 0x1C06A0u;
    // 0x1c06a0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c06a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c06a4: 0x9023a004  lbu         $v1, -0x5FFC($at)
    ctx->pc = 0x1c06a4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A004u));
    // 0x1c06a8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c06a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c06ac: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x1c06acu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1c06b0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c06b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c06b4: 0x148300a8  bne         $a0, $v1, . + 4 + (0xA8 << 2)
    ctx->pc = 0x1C06B4u;
    {
        const bool branch_taken_0x1c06b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c06b4) {
            ctx->pc = 0x1C0958u;
            goto label_1c0958;
        }
    }
    ctx->pc = 0x1C06BCu;
    // 0x1c06bc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c06bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c06c0: 0x90239fe4  lbu         $v1, -0x601C($at)
    ctx->pc = 0x1c06c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FE4u));
    // 0x1c06c4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c06c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c06c8: 0x30640020  andi        $a0, $v1, 0x20
    ctx->pc = 0x1c06c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x1c06cc: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x1c06ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1c06d0: 0x10830019  beq         $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x1C06D0u;
    {
        const bool branch_taken_0x1c06d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c06d0) {
            ctx->pc = 0x1C0738u;
            goto label_1c0738;
        }
    }
    ctx->pc = 0x1C06D8u;
    // 0x1c06d8: 0x93838aac  lbu         $v1, -0x7554($gp)
    ctx->pc = 0x1c06d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937260)));
    // 0x1c06dc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c06dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c06e0: 0x30640020  andi        $a0, $v1, 0x20
    ctx->pc = 0x1c06e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x1c06e4: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x1c06e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1c06e8: 0x10830013  beq         $a0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1C06E8u;
    {
        const bool branch_taken_0x1c06e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c06e8) {
            ctx->pc = 0x1C0738u;
            goto label_1c0738;
        }
    }
    ctx->pc = 0x1C06F0u;
    // 0x1c06f0: 0x93838aac  lbu         $v1, -0x7554($gp)
    ctx->pc = 0x1c06f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937260)));
    // 0x1c06f4: 0x34630020  ori         $v1, $v1, 0x20
    ctx->pc = 0x1c06f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x1c06f8: 0xa3838aac  sb          $v1, -0x7554($gp)
    ctx->pc = 0x1c06f8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937260), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c06fc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c06fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c0700: 0x90239ff9  lbu         $v1, -0x6007($at)
    ctx->pc = 0x1c0700u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FF9u));
    // 0x1c0704: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1c0704u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1c0708: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c0708u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c070c: 0xa0239ff9  sb          $v1, -0x6007($at)
    ctx->pc = 0x1c070cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FF9u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FF9u, _value); } while (0);
    // 0x1c0710: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c0710u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c0714: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c0714u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c0718: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1c0718u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1c071c: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C071Cu;
    {
        const bool branch_taken_0x1c071c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c071c) {
            ctx->pc = 0x1C0738u;
            goto label_1c0738;
        }
    }
    ctx->pc = 0x1C0724u;
    // 0x1c0724: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c0724u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c0728: 0x90239fe4  lbu         $v1, -0x601C($at)
    ctx->pc = 0x1c0728u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FE4u));
    // 0x1c072c: 0x34630020  ori         $v1, $v1, 0x20
    ctx->pc = 0x1c072cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x1c0730: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c0730u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c0734: 0xa0239fe4  sb          $v1, -0x601C($at)
    ctx->pc = 0x1c0734u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FE4u, _value); } while (0);
label_1c0738:
    // 0x1c0738: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c0738u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c073c: 0x90239fe4  lbu         $v1, -0x601C($at)
    ctx->pc = 0x1c073cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FE4u));
    // 0x1c0740: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c0740u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c0744: 0x30640020  andi        $a0, $v1, 0x20
    ctx->pc = 0x1c0744u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x1c0748: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x1c0748u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1c074c: 0x1083000e  beq         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x1C074Cu;
    {
        const bool branch_taken_0x1c074c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c074c) {
            ctx->pc = 0x1C0788u;
            goto label_1c0788;
        }
    }
    ctx->pc = 0x1C0754u;
    // 0x1c0754: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c0754u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c0758: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x1c0758u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1c075c: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1C075Cu;
    SET_GPR_U32(ctx, 31, 0x1C0764u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C075Cu, 0x1C0764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0764u;
label_1c0764:
    // 0x1c0764: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c0764u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c0768: 0x90239ff9  lbu         $v1, -0x6007($at)
    ctx->pc = 0x1c0768u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FF9u));
    // 0x1c076c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c076cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c0770: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1c0770u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1c0774: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c0774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c0778: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1c0778u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1c077c: 0x43082b  sltu        $at, $v0, $v1
    ctx->pc = 0x1c077cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1c0780: 0x10200075  beqz        $at, . + 4 + (0x75 << 2)
    ctx->pc = 0x1C0780u;
    {
        const bool branch_taken_0x1c0780 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c0780) {
            ctx->pc = 0x1C0958u;
            goto label_1c0958;
        }
    }
    ctx->pc = 0x1C0788u;
label_1c0788:
    // 0x1c0788: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c0788u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c078c: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1c078cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c0790: 0x3c032000  lui         $v1, 0x2000
    ctx->pc = 0x1c0790u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8192 << 16));
    // 0x1c0794: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1c0794u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1c0798: 0x3c032000  lui         $v1, 0x2000
    ctx->pc = 0x1c0798u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8192 << 16));
    // 0x1c079c: 0x1083006e  beq         $a0, $v1, . + 4 + (0x6E << 2)
    ctx->pc = 0x1C079Cu;
    {
        const bool branch_taken_0x1c079c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c079c) {
            ctx->pc = 0x1C0958u;
            goto label_1c0958;
        }
    }
    ctx->pc = 0x1C07A4u;
    // 0x1c07a4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c07a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c07a8: 0x8c229fe0  lw          $v0, -0x6020($at)
    ctx->pc = 0x1c07a8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c07ac: 0x30434000  andi        $v1, $v0, 0x4000
    ctx->pc = 0x1c07acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x1c07b0: 0x24024000  addiu       $v0, $zero, 0x4000
    ctx->pc = 0x1c07b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1c07b4: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1C07B4u;
    {
        const bool branch_taken_0x1c07b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c07b4) {
            ctx->pc = 0x1C07FCu;
            goto label_1c07fc;
        }
    }
    ctx->pc = 0x1C07BCu;
    // 0x1c07bc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c07bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c07c0: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x1c07c0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x1c07c4: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1c07c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c07c8: 0xc049060  jal         func_124180
    ctx->pc = 0x1C07C8u;
    SET_GPR_U32(ctx, 31, 0x1C07D0u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x1C07C8u, 0x1C07D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C07D0u;
label_1c07d0:
    // 0x1c07d0: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x1c07d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c07d4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c07d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c07d8: 0x2442a010  addiu       $v0, $v0, -0x5FF0
    ctx->pc = 0x1c07d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942736));
    // 0x1c07dc: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x1c07dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1c07e0: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x1c07e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1c07e4: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x1c07e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c07e8: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x1c07e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c07ec: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x1c07ecu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A010u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A010u, _value); } while (0); }
    // 0x1c07f0: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x1c07f0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A014u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A014u, _value); } while (0); }
    // 0x1c07f4: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x1c07f4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A018u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A018u, _value); } while (0); }
    // 0x1c07f8: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x1c07f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A01Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A01Cu, _value); } while (0); }
label_1c07fc:
    // 0x1c07fc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c07fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c0800: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1c0800u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c0804: 0x2402bfff  addiu       $v0, $zero, -0x4001
    ctx->pc = 0x1c0804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
    // 0x1c0808: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c0808u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c080c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c080cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c0810: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1c0810u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1c0814: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c0814u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c0818: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1c0818u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c081c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1c081cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1c0820: 0x34427fff  ori         $v0, $v0, 0x7FFF
    ctx->pc = 0x1c0820u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32767);
    // 0x1c0824: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c0824u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c0828: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c0828u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c082c: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1c082cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1c0830: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c0830u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c0834: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1c0834u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c0838: 0x3c02fffb  lui         $v0, 0xFFFB
    ctx->pc = 0x1c0838u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65531 << 16));
    // 0x1c083c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c083cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c0840: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c0840u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c0844: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c0844u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c0848: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1c0848u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1c084c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c084cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c0850: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1c0850u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c0854: 0x3c02efff  lui         $v0, 0xEFFF
    ctx->pc = 0x1c0854u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61439 << 16));
    // 0x1c0858: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c0858u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c085c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c085cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c0860: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c0860u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c0864: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1c0864u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1c0868: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c0868u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c086c: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1c086cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c0870: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x1c0870u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
    // 0x1c0874: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c0874u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c0878: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c0878u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c087c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c087cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c0880: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1c0880u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1c0884: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c0884u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c0888: 0x8c235050  lw          $v1, 0x5050($at)
    ctx->pc = 0x1c0888u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x835050u));
    // 0x1c088c: 0x3c02ffbf  lui         $v0, 0xFFBF
    ctx->pc = 0x1c088cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65471 << 16));
    // 0x1c0890: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c0890u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c0894: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c0894u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c0898: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c0898u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c089c: 0xac225050  sw          $v0, 0x5050($at)
    ctx->pc = 0x1c089cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x835050u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x835050u, _value); } while (0);
    // 0x1c08a0: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1c08a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c08a4: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1C08A4u;
    SET_GPR_U32(ctx, 31, 0x1C08ACu);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1C08A4u, 0x1C08ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C08ACu;
label_1c08ac:
    // 0x1c08ac: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c08acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c08b0: 0x90235056  lbu         $v1, 0x5056($at)
    ctx->pc = 0x1c08b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x835056u));
    // 0x1c08b4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c08b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c08b8: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x1c08b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1c08bc: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C08BCu;
    {
        const bool branch_taken_0x1c08bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c08bc) {
            ctx->pc = 0x1C08D4u;
            goto label_1c08d4;
        }
    }
    ctx->pc = 0x1C08C4u;
    // 0x1c08c4: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1c08c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c08c8: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x1c08c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1c08cc: 0xc04e648  jal         func_139920
    ctx->pc = 0x1C08CCu;
    SET_GPR_U32(ctx, 31, 0x1C08D4u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1C08CCu, 0x1C08D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C08D4u;
label_1c08d4:
    // 0x1c08d4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c08d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c08d8: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1c08d8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c08dc: 0x3c03fffe  lui         $v1, 0xFFFE
    ctx->pc = 0x1c08dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65534 << 16));
    // 0x1c08e0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1c08e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1c08e4: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1c08e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1c08e8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c08e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c08ec: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1c08ecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1c08f0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c08f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c08f4: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1c08f4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c08f8: 0x3c03fffd  lui         $v1, 0xFFFD
    ctx->pc = 0x1c08f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65533 << 16));
    // 0x1c08fc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1c08fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1c0900: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1c0900u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1c0904: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c0904u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c0908: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1c0908u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1c090c: 0xa3808aa4  sb          $zero, -0x755C($gp)
    ctx->pc = 0x1c090cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937252), (uint8_t)GPR_U32(ctx, 0));
    // 0x1c0910: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c0910u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c0914: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1c0914u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c0918: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1c0918u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1c091c: 0x34637fff  ori         $v1, $v1, 0x7FFF
    ctx->pc = 0x1c091cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32767);
    // 0x1c0920: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1c0920u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1c0924: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c0924u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c0928: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1c0928u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1c092c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c092cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c0930: 0x90239ffd  lbu         $v1, -0x6003($at)
    ctx->pc = 0x1c0930u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FFDu));
    // 0x1c0934: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c0934u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c0938: 0x286100ff  slti        $at, $v1, 0xFF
    ctx->pc = 0x1c0938u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)255) ? 1 : 0);
    // 0x1c093c: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C093Cu;
    {
        const bool branch_taken_0x1c093c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c093c) {
            ctx->pc = 0x1C0958u;
            goto label_1c0958;
        }
    }
    ctx->pc = 0x1C0944u;
    // 0x1c0944: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c0944u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c0948: 0x90239ffd  lbu         $v1, -0x6003($at)
    ctx->pc = 0x1c0948u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FFDu));
    // 0x1c094c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1c094cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1c0950: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c0950u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c0954: 0xa0239ffd  sb          $v1, -0x6003($at)
    ctx->pc = 0x1c0954u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FFDu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FFDu, _value); } while (0);
label_1c0958:
    // 0x1c0958: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1c0958u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c095c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1c095cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c0960: 0x3e00008  jr          $ra
    ctx->pc = 0x1C0960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C0968u;
    // 0x1c0968: 0x0  nop
    ctx->pc = 0x1c0968u;
    // NOP
    // 0x1c096c: 0x0  nop
    ctx->pc = 0x1c096cu;
    // NOP
    ctx->pc = 0x1c0970u;
}
