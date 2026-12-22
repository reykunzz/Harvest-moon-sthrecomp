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

// Function: sub_001E5000
// Address: 0x1e5000 - 0x1e5130
void sub_001E5000_0x1e5000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E5000_0x1e5000");
#endif

    switch (ctx->pc) {
        case 0x1e5010u: goto label_1e5010;
        case 0x1e5060u: goto label_1e5060;
        case 0x1e5070u: goto label_1e5070;
        case 0x1e50ecu: goto label_1e50ec;
        case 0x1e50f4u: goto label_1e50f4;
        case 0x1e5100u: goto label_1e5100;
        case 0x1e5108u: goto label_1e5108;
        case 0x1e5110u: goto label_1e5110;
        case 0x1e511cu: goto label_1e511c;
        default: break;
    }

    ctx->pc = 0x1e5000u;

    // 0x1e5000: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e5000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e5004: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e5004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e5008: 0xc07a010  jal         func_1E8040
    ctx->pc = 0x1E5008u;
    SET_GPR_U32(ctx, 31, 0x1E5010u);
    ctx->pc = 0x1E8040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8040u, 0x1E5008u, 0x1E5010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5010u;
label_1e5010:
    // 0x1e5010: 0x24030038  addiu       $v1, $zero, 0x38
    ctx->pc = 0x1e5010u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x1e5014: 0x10430037  beq         $v0, $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x1E5014u;
    {
        const bool branch_taken_0x1e5014 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e5014) {
            ctx->pc = 0x1E50F4u;
            goto label_1e50f4;
        }
    }
    ctx->pc = 0x1E501Cu;
    // 0x1e501c: 0x2403003a  addiu       $v1, $zero, 0x3A
    ctx->pc = 0x1e501cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x1e5020: 0x10430034  beq         $v0, $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x1E5020u;
    {
        const bool branch_taken_0x1e5020 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e5020) {
            ctx->pc = 0x1E50F4u;
            goto label_1e50f4;
        }
    }
    ctx->pc = 0x1E5028u;
    // 0x1e5028: 0x24030035  addiu       $v1, $zero, 0x35
    ctx->pc = 0x1e5028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x1e502c: 0x10430031  beq         $v0, $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x1E502Cu;
    {
        const bool branch_taken_0x1e502c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e502c) {
            ctx->pc = 0x1E50F4u;
            goto label_1e50f4;
        }
    }
    ctx->pc = 0x1E5034u;
    // 0x1e5034: 0x24030033  addiu       $v1, $zero, 0x33
    ctx->pc = 0x1e5034u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x1e5038: 0x1043002e  beq         $v0, $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x1E5038u;
    {
        const bool branch_taken_0x1e5038 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e5038) {
            ctx->pc = 0x1E50F4u;
            goto label_1e50f4;
        }
    }
    ctx->pc = 0x1E5040u;
    // 0x1e5040: 0x24030032  addiu       $v1, $zero, 0x32
    ctx->pc = 0x1e5040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x1e5044: 0x1043002b  beq         $v0, $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x1E5044u;
    {
        const bool branch_taken_0x1e5044 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e5044) {
            ctx->pc = 0x1E50F4u;
            goto label_1e50f4;
        }
    }
    ctx->pc = 0x1E504Cu;
    // 0x1e504c: 0x24030031  addiu       $v1, $zero, 0x31
    ctx->pc = 0x1e504cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x1e5050: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E5050u;
    {
        const bool branch_taken_0x1e5050 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e5050) {
            ctx->pc = 0x1E5060u;
            goto label_1e5060;
        }
    }
    ctx->pc = 0x1E5058u;
    // 0x1e5058: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x1E5058u;
    {
        const bool branch_taken_0x1e5058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5058) {
            ctx->pc = 0x1E5108u;
            goto label_1e5108;
        }
    }
    ctx->pc = 0x1E5060u;
label_1e5060:
    // 0x1e5060: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x1e5060u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1e5064: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e5064u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e5068: 0xc079de4  jal         func_1E7790
    ctx->pc = 0x1E5068u;
    SET_GPR_U32(ctx, 31, 0x1E5070u);
    ctx->pc = 0x1E7790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7790u, 0x1E5068u, 0x1E5070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5070u;
label_1e5070:
    // 0x1e5070: 0x2403001d  addiu       $v1, $zero, 0x1D
    ctx->pc = 0x1e5070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x1e5074: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e5074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e5078: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1e5078u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e507c: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e507cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e5080: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1e5080u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e5084: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e5084u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e5088: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x1e5088u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e508c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e508cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e5090: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1e5090u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1e5094: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e5094u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e5098: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1e5098u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e509c: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e509cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e50a0: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1e50a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e50a4: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e50a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e50a8: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1e50a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e50ac: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e50acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e50b0: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x1e50b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e50b4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e50b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e50b8: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1e50b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1e50bc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e50bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e50c0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1e50c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e50c4: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e50c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e50c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e50c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e50cc: 0x244300d8  addiu       $v1, $v0, 0xD8
    ctx->pc = 0x1e50ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 216));
    // 0x1e50d0: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e50d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e50d4: 0x244200c8  addiu       $v0, $v0, 0xC8
    ctx->pc = 0x1e50d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 200));
    // 0x1e50d8: 0x623023  subu        $a2, $v1, $v0
    ctx->pc = 0x1e50d8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e50dc: 0x248400d8  addiu       $a0, $a0, 0xD8
    ctx->pc = 0x1e50dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 216));
    // 0x1e50e0: 0x24050ef8  addiu       $a1, $zero, 0xEF8
    ctx->pc = 0x1e50e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3832));
    // 0x1e50e4: 0xc07f6c0  jal         func_1FDB00
    ctx->pc = 0x1E50E4u;
    SET_GPR_U32(ctx, 31, 0x1E50ECu);
    ctx->pc = 0x1FDB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB00u, 0x1E50E4u, 0x1E50ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E50ECu;
label_1e50ec:
    // 0x1e50ec: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1E50ECu;
    {
        const bool branch_taken_0x1e50ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e50ec) {
            ctx->pc = 0x1E511Cu;
            goto label_1e511c;
        }
    }
    ctx->pc = 0x1E50F4u;
label_1e50f4:
    // 0x1e50f4: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x1e50f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1e50f8: 0xc07a0fc  jal         func_1E83F0
    ctx->pc = 0x1E50F8u;
    SET_GPR_U32(ctx, 31, 0x1E5100u);
    ctx->pc = 0x1E83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E83F0u, 0x1E50F8u, 0x1E5100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5100u;
label_1e5100:
    // 0x1e5100: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1E5100u;
    {
        const bool branch_taken_0x1e5100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5100) {
            ctx->pc = 0x1E511Cu;
            goto label_1e511c;
        }
    }
    ctx->pc = 0x1E5108u;
label_1e5108:
    // 0x1e5108: 0xc07a010  jal         func_1E8040
    ctx->pc = 0x1E5108u;
    SET_GPR_U32(ctx, 31, 0x1E5110u);
    ctx->pc = 0x1E8040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8040u, 0x1E5108u, 0x1E5110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5110u;
label_1e5110:
    // 0x1e5110: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e5110u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e5114: 0xc07a13c  jal         func_1E84F0
    ctx->pc = 0x1E5114u;
    SET_GPR_U32(ctx, 31, 0x1E511Cu);
    ctx->pc = 0x1E84F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E84F0u, 0x1E5114u, 0x1E511Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E511Cu;
label_1e511c:
    // 0x1e511c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e511cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e5120: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e5120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e5124: 0x3e00008  jr          $ra
    ctx->pc = 0x1E5124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E5124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E512Cu;
    // 0x1e512c: 0x0  nop
    ctx->pc = 0x1e512cu;
    // NOP
    ctx->pc = 0x1e5130u;
}
