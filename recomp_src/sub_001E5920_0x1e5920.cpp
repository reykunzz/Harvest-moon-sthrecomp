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

// Function: sub_001E5920
// Address: 0x1e5920 - 0x1e5a60
void sub_001E5920_0x1e5920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E5920_0x1e5920");
#endif

    switch (ctx->pc) {
        case 0x1e5930u: goto label_1e5930;
        case 0x1e5980u: goto label_1e5980;
        case 0x1e5990u: goto label_1e5990;
        case 0x1e5a14u: goto label_1e5a14;
        case 0x1e5a1cu: goto label_1e5a1c;
        case 0x1e5a28u: goto label_1e5a28;
        case 0x1e5a30u: goto label_1e5a30;
        case 0x1e5a38u: goto label_1e5a38;
        case 0x1e5a44u: goto label_1e5a44;
        default: break;
    }

    ctx->pc = 0x1e5920u;

    // 0x1e5920: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e5920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e5924: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e5924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e5928: 0xc07a010  jal         func_1E8040
    ctx->pc = 0x1E5928u;
    SET_GPR_U32(ctx, 31, 0x1E5930u);
    ctx->pc = 0x1E8040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8040u, 0x1E5928u, 0x1E5930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5930u;
label_1e5930:
    // 0x1e5930: 0x2403003a  addiu       $v1, $zero, 0x3A
    ctx->pc = 0x1e5930u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x1e5934: 0x10430039  beq         $v0, $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x1E5934u;
    {
        const bool branch_taken_0x1e5934 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e5934) {
            ctx->pc = 0x1E5A1Cu;
            goto label_1e5a1c;
        }
    }
    ctx->pc = 0x1E593Cu;
    // 0x1e593c: 0x24030035  addiu       $v1, $zero, 0x35
    ctx->pc = 0x1e593cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x1e5940: 0x10430036  beq         $v0, $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x1E5940u;
    {
        const bool branch_taken_0x1e5940 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e5940) {
            ctx->pc = 0x1E5A1Cu;
            goto label_1e5a1c;
        }
    }
    ctx->pc = 0x1E5948u;
    // 0x1e5948: 0x24030038  addiu       $v1, $zero, 0x38
    ctx->pc = 0x1e5948u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x1e594c: 0x10430033  beq         $v0, $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x1E594Cu;
    {
        const bool branch_taken_0x1e594c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e594c) {
            ctx->pc = 0x1E5A1Cu;
            goto label_1e5a1c;
        }
    }
    ctx->pc = 0x1E5954u;
    // 0x1e5954: 0x24030033  addiu       $v1, $zero, 0x33
    ctx->pc = 0x1e5954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x1e5958: 0x10430030  beq         $v0, $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x1E5958u;
    {
        const bool branch_taken_0x1e5958 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e5958) {
            ctx->pc = 0x1E5A1Cu;
            goto label_1e5a1c;
        }
    }
    ctx->pc = 0x1E5960u;
    // 0x1e5960: 0x24030032  addiu       $v1, $zero, 0x32
    ctx->pc = 0x1e5960u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x1e5964: 0x1043002d  beq         $v0, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x1E5964u;
    {
        const bool branch_taken_0x1e5964 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e5964) {
            ctx->pc = 0x1E5A1Cu;
            goto label_1e5a1c;
        }
    }
    ctx->pc = 0x1E596Cu;
    // 0x1e596c: 0x24030031  addiu       $v1, $zero, 0x31
    ctx->pc = 0x1e596cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x1e5970: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E5970u;
    {
        const bool branch_taken_0x1e5970 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e5970) {
            ctx->pc = 0x1E5980u;
            goto label_1e5980;
        }
    }
    ctx->pc = 0x1E5978u;
    // 0x1e5978: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x1E5978u;
    {
        const bool branch_taken_0x1e5978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5978) {
            ctx->pc = 0x1E5A30u;
            goto label_1e5a30;
        }
    }
    ctx->pc = 0x1E5980u;
label_1e5980:
    // 0x1e5980: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1e5980u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1e5984: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e5984u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e5988: 0xc079de4  jal         func_1E7790
    ctx->pc = 0x1E5988u;
    SET_GPR_U32(ctx, 31, 0x1E5990u);
    ctx->pc = 0x1E7790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7790u, 0x1E5988u, 0x1E5990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5990u;
label_1e5990:
    // 0x1e5990: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x1e5990u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x1e5994: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e5994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e5998: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1e5998u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e599c: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e599cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e59a0: 0x80420006  lb          $v0, 0x6($v0)
    ctx->pc = 0x1e59a0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1e59a4: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1e59a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e59a8: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1e59a8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1e59ac: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x1e59acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e59b0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e59b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e59b4: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1e59b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1e59b8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e59b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e59bc: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1e59bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e59c0: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e59c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e59c4: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1e59c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e59c8: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e59c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e59cc: 0x80420006  lb          $v0, 0x6($v0)
    ctx->pc = 0x1e59ccu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1e59d0: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1e59d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e59d4: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1e59d4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1e59d8: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x1e59d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e59dc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e59dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e59e0: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1e59e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1e59e4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e59e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e59e8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1e59e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e59ec: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e59ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e59f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e59f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e59f4: 0x244300d8  addiu       $v1, $v0, 0xD8
    ctx->pc = 0x1e59f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 216));
    // 0x1e59f8: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e59f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e59fc: 0x244200c8  addiu       $v0, $v0, 0xC8
    ctx->pc = 0x1e59fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 200));
    // 0x1e5a00: 0x623023  subu        $a2, $v1, $v0
    ctx->pc = 0x1e5a00u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e5a04: 0x248400d8  addiu       $a0, $a0, 0xD8
    ctx->pc = 0x1e5a04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 216));
    // 0x1e5a08: 0x24050ef8  addiu       $a1, $zero, 0xEF8
    ctx->pc = 0x1e5a08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3832));
    // 0x1e5a0c: 0xc07f6c0  jal         func_1FDB00
    ctx->pc = 0x1E5A0Cu;
    SET_GPR_U32(ctx, 31, 0x1E5A14u);
    ctx->pc = 0x1FDB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB00u, 0x1E5A0Cu, 0x1E5A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5A14u;
label_1e5a14:
    // 0x1e5a14: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1E5A14u;
    {
        const bool branch_taken_0x1e5a14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5a14) {
            ctx->pc = 0x1E5A44u;
            goto label_1e5a44;
        }
    }
    ctx->pc = 0x1E5A1Cu;
label_1e5a1c:
    // 0x1e5a1c: 0x24040016  addiu       $a0, $zero, 0x16
    ctx->pc = 0x1e5a1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x1e5a20: 0xc07a0fc  jal         func_1E83F0
    ctx->pc = 0x1E5A20u;
    SET_GPR_U32(ctx, 31, 0x1E5A28u);
    ctx->pc = 0x1E83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E83F0u, 0x1E5A20u, 0x1E5A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5A28u;
label_1e5a28:
    // 0x1e5a28: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1E5A28u;
    {
        const bool branch_taken_0x1e5a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5a28) {
            ctx->pc = 0x1E5A44u;
            goto label_1e5a44;
        }
    }
    ctx->pc = 0x1E5A30u;
label_1e5a30:
    // 0x1e5a30: 0xc07a010  jal         func_1E8040
    ctx->pc = 0x1E5A30u;
    SET_GPR_U32(ctx, 31, 0x1E5A38u);
    ctx->pc = 0x1E8040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8040u, 0x1E5A30u, 0x1E5A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5A38u;
label_1e5a38:
    // 0x1e5a38: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e5a38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e5a3c: 0xc07a13c  jal         func_1E84F0
    ctx->pc = 0x1E5A3Cu;
    SET_GPR_U32(ctx, 31, 0x1E5A44u);
    ctx->pc = 0x1E84F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E84F0u, 0x1E5A3Cu, 0x1E5A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5A44u;
label_1e5a44:
    // 0x1e5a44: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e5a44u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e5a48: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e5a48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e5a4c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E5A4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E5A4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E5A54u;
    // 0x1e5a54: 0x0  nop
    ctx->pc = 0x1e5a54u;
    // NOP
    // 0x1e5a58: 0x0  nop
    ctx->pc = 0x1e5a58u;
    // NOP
    // 0x1e5a5c: 0x0  nop
    ctx->pc = 0x1e5a5cu;
    // NOP
    ctx->pc = 0x1e5a60u;
}
