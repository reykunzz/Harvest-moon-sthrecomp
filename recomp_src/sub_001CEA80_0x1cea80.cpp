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

// Function: sub_001CEA80
// Address: 0x1cea80 - 0x1ceed0
void sub_001CEA80_0x1cea80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CEA80_0x1cea80");
#endif

    switch (ctx->pc) {
        case 0x1ceaa0u: goto label_1ceaa0;
        case 0x1cead8u: goto label_1cead8;
        case 0x1ceb1cu: goto label_1ceb1c;
        case 0x1ceb30u: goto label_1ceb30;
        case 0x1ceb50u: goto label_1ceb50;
        case 0x1ceb5cu: goto label_1ceb5c;
        case 0x1ceb64u: goto label_1ceb64;
        case 0x1ceb74u: goto label_1ceb74;
        case 0x1ceb88u: goto label_1ceb88;
        case 0x1ceb90u: goto label_1ceb90;
        case 0x1ceba4u: goto label_1ceba4;
        case 0x1cebe8u: goto label_1cebe8;
        case 0x1cebfcu: goto label_1cebfc;
        case 0x1cec18u: goto label_1cec18;
        case 0x1cec3cu: goto label_1cec3c;
        case 0x1cec54u: goto label_1cec54;
        case 0x1cec78u: goto label_1cec78;
        case 0x1cec88u: goto label_1cec88;
        case 0x1ceca0u: goto label_1ceca0;
        case 0x1cecb8u: goto label_1cecb8;
        case 0x1cecd0u: goto label_1cecd0;
        case 0x1cece8u: goto label_1cece8;
        case 0x1cecf8u: goto label_1cecf8;
        case 0x1ced20u: goto label_1ced20;
        case 0x1ced34u: goto label_1ced34;
        case 0x1ced4cu: goto label_1ced4c;
        case 0x1ced54u: goto label_1ced54;
        case 0x1ced64u: goto label_1ced64;
        case 0x1ced7cu: goto label_1ced7c;
        case 0x1ced94u: goto label_1ced94;
        case 0x1cedacu: goto label_1cedac;
        case 0x1cedc4u: goto label_1cedc4;
        case 0x1cedd4u: goto label_1cedd4;
        case 0x1cedfcu: goto label_1cedfc;
        case 0x1cee10u: goto label_1cee10;
        case 0x1cee28u: goto label_1cee28;
        case 0x1cee30u: goto label_1cee30;
        case 0x1cee40u: goto label_1cee40;
        case 0x1cee54u: goto label_1cee54;
        case 0x1cee64u: goto label_1cee64;
        case 0x1cee74u: goto label_1cee74;
        case 0x1cee98u: goto label_1cee98;
        default: break;
    }

    ctx->pc = 0x1cea80u;

    // 0x1cea80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cea80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1cea84: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x1cea84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x1cea88: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1cea88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1cea8c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cea8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cea90: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cea90u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cea94: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x1cea94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x1cea98: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1CEA98u;
    SET_GPR_U32(ctx, 31, 0x1CEAA0u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1CEA98u, 0x1CEAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEAA0u;
label_1ceaa0:
    // 0x1ceaa0: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x1CEAA0u;
    {
        const bool branch_taken_0x1ceaa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ceaa0) {
            ctx->pc = 0x1CEB64u;
            goto label_1ceb64;
        }
    }
    ctx->pc = 0x1CEAA8u;
    // 0x1ceaa8: 0x8f838af4  lw          $v1, -0x750C($gp)
    ctx->pc = 0x1ceaa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1ceaac: 0x80630007  lb          $v1, 0x7($v1)
    ctx->pc = 0x1ceaacu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 7)));
    // 0x1ceab0: 0x106000ff  beqz        $v1, . + 4 + (0xFF << 2)
    ctx->pc = 0x1CEAB0u;
    {
        const bool branch_taken_0x1ceab0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ceab0) {
            ctx->pc = 0x1CEEB0u;
            goto label_1ceeb0;
        }
    }
    ctx->pc = 0x1CEAB8u;
    // 0x1ceab8: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1ceab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1ceabc: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1ceabcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1ceac0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ceac0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ceac4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1ceac4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ceac8: 0x24450016  addiu       $a1, $v0, 0x16
    ctx->pc = 0x1ceac8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 22));
    // 0x1ceacc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1ceaccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cead0: 0xc048e54  jal         func_123950
    ctx->pc = 0x1CEAD0u;
    SET_GPR_U32(ctx, 31, 0x1CEAD8u);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x1CEAD0u, 0x1CEAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEAD8u;
label_1cead8:
    // 0x1cead8: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1cead8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1ceadc: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1ceadcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1ceae0: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1ceae0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1ceae4: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1ceae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1ceae8: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1ceae8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1ceaec: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ceaecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ceaf0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CEAF0u;
    {
        const bool branch_taken_0x1ceaf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ceaf0) {
            ctx->pc = 0x1CEB10u;
            goto label_1ceb10;
        }
    }
    ctx->pc = 0x1CEAF8u;
    // 0x1ceaf8: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1ceaf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1ceafc: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1ceafcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1ceb00: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ceb00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ceb04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ceb04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ceb08: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CEB08u;
    {
        const bool branch_taken_0x1ceb08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ceb08) {
            ctx->pc = 0x1CEB1Cu;
            goto label_1ceb1c;
        }
    }
    ctx->pc = 0x1CEB10u;
label_1ceb10:
    // 0x1ceb10: 0x24040063  addiu       $a0, $zero, 0x63
    ctx->pc = 0x1ceb10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1ceb14: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1CEB14u;
    SET_GPR_U32(ctx, 31, 0x1CEB1Cu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1CEB14u, 0x1CEB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEB1Cu;
label_1ceb1c:
    // 0x1ceb1c: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1ceb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1ceb20: 0xa440000e  sh          $zero, 0xE($v0)
    ctx->pc = 0x1ceb20u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 14), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ceb24: 0x2404010f  addiu       $a0, $zero, 0x10F
    ctx->pc = 0x1ceb24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 271));
    // 0x1ceb28: 0xc056fec  jal         func_15BFB0
    ctx->pc = 0x1CEB28u;
    SET_GPR_U32(ctx, 31, 0x1CEB30u);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x1CEB28u, 0x1CEB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEB30u;
label_1ceb30:
    // 0x1ceb30: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1ceb30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1ceb34: 0x90420006  lbu         $v0, 0x6($v0)
    ctx->pc = 0x1ceb34u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1ceb38: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ceb38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ceb3c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ceb3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ceb40: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1ceb40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1ceb44: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1ceb44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ceb48: 0xc056acc  jal         func_15AB30
    ctx->pc = 0x1CEB48u;
    SET_GPR_U32(ctx, 31, 0x1CEB50u);
    ctx->pc = 0x15AB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AB30u, 0x1CEB48u, 0x1CEB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEB50u;
label_1ceb50:
    // 0x1ceb50: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1ceb50u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ceb54: 0xc054cb8  jal         func_1532E0
    ctx->pc = 0x1CEB54u;
    SET_GPR_U32(ctx, 31, 0x1CEB5Cu);
    ctx->pc = 0x1532E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1532E0u, 0x1CEB54u, 0x1CEB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEB5Cu;
label_1ceb5c:
    // 0x1ceb5c: 0x100000d4  b           . + 4 + (0xD4 << 2)
    ctx->pc = 0x1CEB5Cu;
    {
        const bool branch_taken_0x1ceb5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ceb5c) {
            ctx->pc = 0x1CEEB0u;
            goto label_1ceeb0;
        }
    }
    ctx->pc = 0x1CEB64u;
label_1ceb64:
    // 0x1ceb64: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1ceb64u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ceb68: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1ceb68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1ceb6c: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1CEB6Cu;
    SET_GPR_U32(ctx, 31, 0x1CEB74u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1CEB6Cu, 0x1CEB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEB74u;
label_1ceb74:
    // 0x1ceb74: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1CEB74u;
    {
        const bool branch_taken_0x1ceb74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ceb74) {
            ctx->pc = 0x1CEBA4u;
            goto label_1ceba4;
        }
    }
    ctx->pc = 0x1CEB7Cu;
    // 0x1ceb7c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1ceb7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ceb80: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1CEB80u;
    SET_GPR_U32(ctx, 31, 0x1CEB88u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1CEB80u, 0x1CEB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEB88u;
label_1ceb88:
    // 0x1ceb88: 0xc073608  jal         func_1CD820
    ctx->pc = 0x1CEB88u;
    SET_GPR_U32(ctx, 31, 0x1CEB90u);
    ctx->pc = 0x1CD820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD820u, 0x1CEB88u, 0x1CEB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEB90u;
label_1ceb90:
    // 0x1ceb90: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x1ceb90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1ceb94: 0x8f838af4  lw          $v1, -0x750C($gp)
    ctx->pc = 0x1ceb94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1ceb98: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1ceb98u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1ceb9c: 0x100000c4  b           . + 4 + (0xC4 << 2)
    ctx->pc = 0x1CEB9Cu;
    {
        const bool branch_taken_0x1ceb9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ceb9c) {
            ctx->pc = 0x1CEEB0u;
            goto label_1ceeb0;
        }
    }
    ctx->pc = 0x1CEBA4u;
label_1ceba4:
    // 0x1ceba4: 0x8f838af4  lw          $v1, -0x750C($gp)
    ctx->pc = 0x1ceba4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1ceba8: 0x90630005  lbu         $v1, 0x5($v1)
    ctx->pc = 0x1ceba8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x1cebac: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1cebacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cebb0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1cebb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1cebb4: 0x108300be  beq         $a0, $v1, . + 4 + (0xBE << 2)
    ctx->pc = 0x1CEBB4u;
    {
        const bool branch_taken_0x1cebb4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1cebb4) {
            ctx->pc = 0x1CEEB0u;
            goto label_1ceeb0;
        }
    }
    ctx->pc = 0x1CEBBCu;
    // 0x1cebbc: 0x8f838af4  lw          $v1, -0x750C($gp)
    ctx->pc = 0x1cebbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cebc0: 0x80630007  lb          $v1, 0x7($v1)
    ctx->pc = 0x1cebc0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 7)));
    // 0x1cebc4: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x1cebc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1cebc8: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1cebc8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1cebcc: 0x28610003  slti        $at, $v1, 0x3
    ctx->pc = 0x1cebccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1cebd0: 0x102000b7  beqz        $at, . + 4 + (0xB7 << 2)
    ctx->pc = 0x1CEBD0u;
    {
        const bool branch_taken_0x1cebd0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cebd0) {
            ctx->pc = 0x1CEEB0u;
            goto label_1ceeb0;
        }
    }
    ctx->pc = 0x1CEBD8u;
    // 0x1cebd8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cebd8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cebdc: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x1cebdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1cebe0: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1CEBE0u;
    SET_GPR_U32(ctx, 31, 0x1CEBE8u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1CEBE0u, 0x1CEBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEBE8u;
label_1cebe8:
    // 0x1cebe8: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1CEBE8u;
    {
        const bool branch_taken_0x1cebe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cebe8) {
            ctx->pc = 0x1CEC78u;
            goto label_1cec78;
        }
    }
    ctx->pc = 0x1CEBF0u;
    // 0x1cebf0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cebf0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cebf4: 0xc077e40  jal         func_1DF900
    ctx->pc = 0x1CEBF4u;
    SET_GPR_U32(ctx, 31, 0x1CEBFCu);
    ctx->pc = 0x1DF900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF900u, 0x1CEBF4u, 0x1CEBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEBFCu;
label_1cebfc:
    // 0x1cebfc: 0x8f838af4  lw          $v1, -0x750C($gp)
    ctx->pc = 0x1cebfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cec00: 0x90630005  lbu         $v1, 0x5($v1)
    ctx->pc = 0x1cec00u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x1cec04: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1cec04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cec08: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1cec08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cec0c: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x1cec0cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1cec10: 0xc077dd8  jal         func_1DF760
    ctx->pc = 0x1CEC10u;
    SET_GPR_U32(ctx, 31, 0x1CEC18u);
    ctx->pc = 0x1DF760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF760u, 0x1CEC10u, 0x1CEC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEC18u;
label_1cec18:
    // 0x1cec18: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1cec18u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cec1c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1cec1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cec20: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1cec20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cec24: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1cec24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1cec28: 0x108300a1  beq         $a0, $v1, . + 4 + (0xA1 << 2)
    ctx->pc = 0x1CEC28u;
    {
        const bool branch_taken_0x1cec28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1cec28) {
            ctx->pc = 0x1CEEB0u;
            goto label_1ceeb0;
        }
    }
    ctx->pc = 0x1CEC30u;
    // 0x1cec30: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cec30u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cec34: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1CEC34u;
    SET_GPR_U32(ctx, 31, 0x1CEC3Cu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1CEC34u, 0x1CEC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEC3Cu;
label_1cec3c:
    // 0x1cec3c: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x1cec3cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1cec40: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cec40u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cec44: 0x24060220  addiu       $a2, $zero, 0x220
    ctx->pc = 0x1cec44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 544));
    // 0x1cec48: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x1cec48u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cec4c: 0xc054bd0  jal         func_152F40
    ctx->pc = 0x1CEC4Cu;
    SET_GPR_U32(ctx, 31, 0x1CEC54u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1CEC4Cu, 0x1CEC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEC54u;
label_1cec54:
    // 0x1cec54: 0x8f838af4  lw          $v1, -0x750C($gp)
    ctx->pc = 0x1cec54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cec58: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x1cec58u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1cec5c: 0x8f838af4  lw          $v1, -0x750C($gp)
    ctx->pc = 0x1cec5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cec60: 0xa4640002  sh          $a0, 0x2($v1)
    ctx->pc = 0x1cec60u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 4));
    // 0x1cec64: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1cec64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1cec68: 0x8f838af4  lw          $v1, -0x750C($gp)
    ctx->pc = 0x1cec68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cec6c: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1cec6cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1cec70: 0x1000008f  b           . + 4 + (0x8F << 2)
    ctx->pc = 0x1CEC70u;
    {
        const bool branch_taken_0x1cec70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cec70) {
            ctx->pc = 0x1CEEB0u;
            goto label_1ceeb0;
        }
    }
    ctx->pc = 0x1CEC78u;
label_1cec78:
    // 0x1cec78: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cec78u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cec7c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1cec7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1cec80: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1CEC80u;
    SET_GPR_U32(ctx, 31, 0x1CEC88u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1CEC80u, 0x1CEC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEC88u;
label_1cec88:
    // 0x1cec88: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1CEC88u;
    {
        const bool branch_taken_0x1cec88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cec88) {
            ctx->pc = 0x1CECF0u;
            goto label_1cecf0;
        }
    }
    ctx->pc = 0x1CEC90u;
    // 0x1cec90: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cec90u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cec94: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x1cec94u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x1cec98: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1CEC98u;
    SET_GPR_U32(ctx, 31, 0x1CECA0u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1CEC98u, 0x1CECA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CECA0u;
label_1ceca0:
    // 0x1ceca0: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1CECA0u;
    {
        const bool branch_taken_0x1ceca0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ceca0) {
            ctx->pc = 0x1CECF0u;
            goto label_1cecf0;
        }
    }
    ctx->pc = 0x1CECA8u;
    // 0x1ceca8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1ceca8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cecac: 0x3c050004  lui         $a1, 0x4
    ctx->pc = 0x1cecacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4 << 16));
    // 0x1cecb0: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1CECB0u;
    SET_GPR_U32(ctx, 31, 0x1CECB8u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1CECB0u, 0x1CECB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CECB8u;
label_1cecb8:
    // 0x1cecb8: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1CECB8u;
    {
        const bool branch_taken_0x1cecb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cecb8) {
            ctx->pc = 0x1CECF0u;
            goto label_1cecf0;
        }
    }
    ctx->pc = 0x1CECC0u;
    // 0x1cecc0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cecc0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cecc4: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x1cecc4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x1cecc8: 0xc04b884  jal         func_12E210
    ctx->pc = 0x1CECC8u;
    SET_GPR_U32(ctx, 31, 0x1CECD0u);
    ctx->pc = 0x12E210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E210u, 0x1CECC8u, 0x1CECD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CECD0u;
label_1cecd0:
    // 0x1cecd0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CECD0u;
    {
        const bool branch_taken_0x1cecd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cecd0) {
            ctx->pc = 0x1CECF0u;
            goto label_1cecf0;
        }
    }
    ctx->pc = 0x1CECD8u;
    // 0x1cecd8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cecd8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cecdc: 0x3c050004  lui         $a1, 0x4
    ctx->pc = 0x1cecdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4 << 16));
    // 0x1cece0: 0xc04b884  jal         func_12E210
    ctx->pc = 0x1CECE0u;
    SET_GPR_U32(ctx, 31, 0x1CECE8u);
    ctx->pc = 0x12E210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E210u, 0x1CECE0u, 0x1CECE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CECE8u;
label_1cece8:
    // 0x1cece8: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1CECE8u;
    {
        const bool branch_taken_0x1cece8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cece8) {
            ctx->pc = 0x1CED54u;
            goto label_1ced54;
        }
    }
    ctx->pc = 0x1CECF0u;
label_1cecf0:
    // 0x1cecf0: 0xc073578  jal         func_1CD5E0
    ctx->pc = 0x1CECF0u;
    SET_GPR_U32(ctx, 31, 0x1CECF8u);
    ctx->pc = 0x1CD5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD5E0u, 0x1CECF0u, 0x1CECF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CECF8u;
label_1cecf8:
    // 0x1cecf8: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1cecf8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cecfc: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1cecfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1ced00: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1ced00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1ced04: 0x90420005  lbu         $v0, 0x5($v0)
    ctx->pc = 0x1ced04u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x1ced08: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ced08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ced0c: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CED0Cu;
    {
        const bool branch_taken_0x1ced0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ced0c) {
            ctx->pc = 0x1CED20u;
            goto label_1ced20;
        }
    }
    ctx->pc = 0x1CED14u;
    // 0x1ced14: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1ced14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ced18: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1CED18u;
    SET_GPR_U32(ctx, 31, 0x1CED20u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1CED18u, 0x1CED20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CED20u;
label_1ced20:
    // 0x1ced20: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1ced20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1ced24: 0x90420005  lbu         $v0, 0x5($v0)
    ctx->pc = 0x1ced24u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x1ced28: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1ced28u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ced2c: 0xc073578  jal         func_1CD5E0
    ctx->pc = 0x1CED2Cu;
    SET_GPR_U32(ctx, 31, 0x1CED34u);
    ctx->pc = 0x1CD5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD5E0u, 0x1CED2Cu, 0x1CED34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CED34u;
label_1ced34:
    // 0x1ced34: 0x8f838af4  lw          $v1, -0x750C($gp)
    ctx->pc = 0x1ced34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1ced38: 0xa0620005  sb          $v0, 0x5($v1)
    ctx->pc = 0x1ced38u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ced3c: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1ced3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1ced40: 0x90440005  lbu         $a0, 0x5($v0)
    ctx->pc = 0x1ced40u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x1ced44: 0xc07366c  jal         func_1CD9B0
    ctx->pc = 0x1CED44u;
    SET_GPR_U32(ctx, 31, 0x1CED4Cu);
    ctx->pc = 0x1CD9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD9B0u, 0x1CED44u, 0x1CED4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CED4Cu;
label_1ced4c:
    // 0x1ced4c: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x1CED4Cu;
    {
        const bool branch_taken_0x1ced4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ced4c) {
            ctx->pc = 0x1CEEB0u;
            goto label_1ceeb0;
        }
    }
    ctx->pc = 0x1CED54u;
label_1ced54:
    // 0x1ced54: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1ced54u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ced58: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x1ced58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1ced5c: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1CED5Cu;
    SET_GPR_U32(ctx, 31, 0x1CED64u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1CED5Cu, 0x1CED64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CED64u;
label_1ced64:
    // 0x1ced64: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1CED64u;
    {
        const bool branch_taken_0x1ced64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ced64) {
            ctx->pc = 0x1CEDCCu;
            goto label_1cedcc;
        }
    }
    ctx->pc = 0x1CED6Cu;
    // 0x1ced6c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1ced6cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ced70: 0x24052000  addiu       $a1, $zero, 0x2000
    ctx->pc = 0x1ced70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x1ced74: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1CED74u;
    SET_GPR_U32(ctx, 31, 0x1CED7Cu);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1CED74u, 0x1CED7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CED7Cu;
label_1ced7c:
    // 0x1ced7c: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1CED7Cu;
    {
        const bool branch_taken_0x1ced7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ced7c) {
            ctx->pc = 0x1CEDCCu;
            goto label_1cedcc;
        }
    }
    ctx->pc = 0x1CED84u;
    // 0x1ced84: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1ced84u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ced88: 0x3c050008  lui         $a1, 0x8
    ctx->pc = 0x1ced88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)8 << 16));
    // 0x1ced8c: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1CED8Cu;
    SET_GPR_U32(ctx, 31, 0x1CED94u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1CED8Cu, 0x1CED94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CED94u;
label_1ced94:
    // 0x1ced94: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1CED94u;
    {
        const bool branch_taken_0x1ced94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ced94) {
            ctx->pc = 0x1CEDCCu;
            goto label_1cedcc;
        }
    }
    ctx->pc = 0x1CED9Cu;
    // 0x1ced9c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1ced9cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ceda0: 0x24052000  addiu       $a1, $zero, 0x2000
    ctx->pc = 0x1ceda0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x1ceda4: 0xc04b884  jal         func_12E210
    ctx->pc = 0x1CEDA4u;
    SET_GPR_U32(ctx, 31, 0x1CEDACu);
    ctx->pc = 0x12E210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E210u, 0x1CEDA4u, 0x1CEDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEDACu;
label_1cedac:
    // 0x1cedac: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CEDACu;
    {
        const bool branch_taken_0x1cedac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cedac) {
            ctx->pc = 0x1CEDCCu;
            goto label_1cedcc;
        }
    }
    ctx->pc = 0x1CEDB4u;
    // 0x1cedb4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cedb4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cedb8: 0x3c050008  lui         $a1, 0x8
    ctx->pc = 0x1cedb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)8 << 16));
    // 0x1cedbc: 0xc04b884  jal         func_12E210
    ctx->pc = 0x1CEDBCu;
    SET_GPR_U32(ctx, 31, 0x1CEDC4u);
    ctx->pc = 0x12E210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E210u, 0x1CEDBCu, 0x1CEDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEDC4u;
label_1cedc4:
    // 0x1cedc4: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1CEDC4u;
    {
        const bool branch_taken_0x1cedc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cedc4) {
            ctx->pc = 0x1CEE30u;
            goto label_1cee30;
        }
    }
    ctx->pc = 0x1CEDCCu;
label_1cedcc:
    // 0x1cedcc: 0xc07352c  jal         func_1CD4B0
    ctx->pc = 0x1CEDCCu;
    SET_GPR_U32(ctx, 31, 0x1CEDD4u);
    ctx->pc = 0x1CD4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD4B0u, 0x1CEDCCu, 0x1CEDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEDD4u;
label_1cedd4:
    // 0x1cedd4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1cedd4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cedd8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1cedd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1ceddc: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1ceddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cede0: 0x90420005  lbu         $v0, 0x5($v0)
    ctx->pc = 0x1cede0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x1cede4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1cede4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cede8: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CEDE8u;
    {
        const bool branch_taken_0x1cede8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1cede8) {
            ctx->pc = 0x1CEDFCu;
            goto label_1cedfc;
        }
    }
    ctx->pc = 0x1CEDF0u;
    // 0x1cedf0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1cedf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1cedf4: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1CEDF4u;
    SET_GPR_U32(ctx, 31, 0x1CEDFCu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1CEDF4u, 0x1CEDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEDFCu;
label_1cedfc:
    // 0x1cedfc: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1cedfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cee00: 0x90420005  lbu         $v0, 0x5($v0)
    ctx->pc = 0x1cee00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x1cee04: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1cee04u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cee08: 0xc07352c  jal         func_1CD4B0
    ctx->pc = 0x1CEE08u;
    SET_GPR_U32(ctx, 31, 0x1CEE10u);
    ctx->pc = 0x1CD4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD4B0u, 0x1CEE08u, 0x1CEE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEE10u;
label_1cee10:
    // 0x1cee10: 0x8f838af4  lw          $v1, -0x750C($gp)
    ctx->pc = 0x1cee10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cee14: 0xa0620005  sb          $v0, 0x5($v1)
    ctx->pc = 0x1cee14u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 2));
    // 0x1cee18: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1cee18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cee1c: 0x90440005  lbu         $a0, 0x5($v0)
    ctx->pc = 0x1cee1cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x1cee20: 0xc07366c  jal         func_1CD9B0
    ctx->pc = 0x1CEE20u;
    SET_GPR_U32(ctx, 31, 0x1CEE28u);
    ctx->pc = 0x1CD9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD9B0u, 0x1CEE20u, 0x1CEE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEE28u;
label_1cee28:
    // 0x1cee28: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1CEE28u;
    {
        const bool branch_taken_0x1cee28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cee28) {
            ctx->pc = 0x1CEEB0u;
            goto label_1ceeb0;
        }
    }
    ctx->pc = 0x1CEE30u;
label_1cee30:
    // 0x1cee30: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cee30u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cee34: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1cee34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1cee38: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1CEE38u;
    SET_GPR_U32(ctx, 31, 0x1CEE40u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1CEE38u, 0x1CEE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEE40u;
label_1cee40:
    // 0x1cee40: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1CEE40u;
    {
        const bool branch_taken_0x1cee40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cee40) {
            ctx->pc = 0x1CEEB0u;
            goto label_1ceeb0;
        }
    }
    ctx->pc = 0x1CEE48u;
    // 0x1cee48: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x1cee48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1cee4c: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1CEE4Cu;
    SET_GPR_U32(ctx, 31, 0x1CEE54u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1CEE4Cu, 0x1CEE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEE54u;
label_1cee54:
    // 0x1cee54: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1cee54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cee58: 0x90440005  lbu         $a0, 0x5($v0)
    ctx->pc = 0x1cee58u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x1cee5c: 0xc073704  jal         func_1CDC10
    ctx->pc = 0x1CEE5Cu;
    SET_GPR_U32(ctx, 31, 0x1CEE64u);
    ctx->pc = 0x1CDC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDC10u, 0x1CEE5Cu, 0x1CEE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEE64u;
label_1cee64:
    // 0x1cee64: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cee64u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cee68: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x1cee68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1cee6c: 0xc04e648  jal         func_139920
    ctx->pc = 0x1CEE6Cu;
    SET_GPR_U32(ctx, 31, 0x1CEE74u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1CEE6Cu, 0x1CEE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEE74u;
label_1cee74:
    // 0x1cee74: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1cee74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cee78: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1cee78u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1cee7c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1cee7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cee80: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1cee80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1cee84: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1cee84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cee88: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x1cee88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
    // 0x1cee8c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1cee8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1cee90: 0xc0734fc  jal         func_1CD3F0
    ctx->pc = 0x1CEE90u;
    SET_GPR_U32(ctx, 31, 0x1CEE98u);
    ctx->pc = 0x1CD3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD3F0u, 0x1CEE90u, 0x1CEE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEE98u;
label_1cee98:
    // 0x1cee98: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1cee98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1cee9c: 0x8f838af4  lw          $v1, -0x750C($gp)
    ctx->pc = 0x1cee9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1ceea0: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1ceea0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1ceea4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1ceea4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ceea8: 0x8f838af4  lw          $v1, -0x750C($gp)
    ctx->pc = 0x1ceea8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1ceeac: 0xa4640002  sh          $a0, 0x2($v1)
    ctx->pc = 0x1ceeacu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 4));
label_1ceeb0:
    // 0x1ceeb0: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x1ceeb0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ceeb4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ceeb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ceeb8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ceeb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ceebc: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1ceebcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1ceec0: 0x3e00008  jr          $ra
    ctx->pc = 0x1CEEC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CEEC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CEEC8u;
    // 0x1ceec8: 0x0  nop
    ctx->pc = 0x1ceec8u;
    // NOP
    // 0x1ceecc: 0x0  nop
    ctx->pc = 0x1ceeccu;
    // NOP
    ctx->pc = 0x1ceed0u;
}
