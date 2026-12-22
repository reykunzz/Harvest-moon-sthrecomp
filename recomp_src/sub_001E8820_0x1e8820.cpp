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

// Function: sub_001E8820
// Address: 0x1e8820 - 0x1e8970
void sub_001E8820_0x1e8820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8820_0x1e8820");
#endif

    switch (ctx->pc) {
        case 0x1e88d0u: goto label_1e88d0;
        case 0x1e8958u: goto label_1e8958;
        default: break;
    }

    ctx->pc = 0x1e8820u;

    // 0x1e8820: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e8820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e8824: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e8824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e8828: 0xa3a40010  sb          $a0, 0x10($sp)
    ctx->pc = 0x1e8828u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e882c: 0xa3a50018  sb          $a1, 0x18($sp)
    ctx->pc = 0x1e882cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 5));
    // 0x1e8830: 0x83a30010  lb          $v1, 0x10($sp)
    ctx->pc = 0x1e8830u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e8834: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x1e8834u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1e8838: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1e8838u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1e883c: 0x28610000  slti        $at, $v1, 0x0
    ctx->pc = 0x1e883cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x1e8840: 0x14200023  bnez        $at, . + 4 + (0x23 << 2)
    ctx->pc = 0x1E8840u;
    {
        const bool branch_taken_0x1e8840 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e8840) {
            ctx->pc = 0x1E88D0u;
            goto label_1e88d0;
        }
    }
    ctx->pc = 0x1E8848u;
    // 0x1e8848: 0x83a30010  lb          $v1, 0x10($sp)
    ctx->pc = 0x1e8848u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e884c: 0x3263c  dsll32      $a0, $v1, 24
    ctx->pc = 0x1e884cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1e8850: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1e8850u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1e8854: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x1e8854u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1e8858: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1e8858u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e885c: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x1e885cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1e8860: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1e8860u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e8864: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1e8864u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e8868: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e8868u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e886c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1e886cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e8870: 0x90630ee8  lbu         $v1, 0xEE8($v1)
    ctx->pc = 0x1e8870u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3816)));
    // 0x1e8874: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1e8874u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e8878: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1e8878u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1e887c: 0x10830014  beq         $a0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x1E887Cu;
    {
        const bool branch_taken_0x1e887c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e887c) {
            ctx->pc = 0x1E88D0u;
            goto label_1e88d0;
        }
    }
    ctx->pc = 0x1E8884u;
    // 0x1e8884: 0x83a30010  lb          $v1, 0x10($sp)
    ctx->pc = 0x1e8884u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e8888: 0x3263c  dsll32      $a0, $v1, 24
    ctx->pc = 0x1e8888u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1e888c: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1e888cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1e8890: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x1e8890u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1e8894: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1e8894u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e8898: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x1e8898u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1e889c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1e889cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e88a0: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1e88a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e88a4: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e88a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e88a8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1e88a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e88ac: 0x90630f73  lbu         $v1, 0xF73($v1)
    ctx->pc = 0x1e88acu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3955)));
    // 0x1e88b0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1e88b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e88b4: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E88B4u;
    {
        const bool branch_taken_0x1e88b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e88b4) {
            ctx->pc = 0x1E88D0u;
            goto label_1e88d0;
        }
    }
    ctx->pc = 0x1E88BCu;
    // 0x1e88bc: 0x83a20010  lb          $v0, 0x10($sp)
    ctx->pc = 0x1e88bcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e88c0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e88c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e88c4: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1e88c4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e88c8: 0xc056b40  jal         func_15AD00
    ctx->pc = 0x1E88C8u;
    SET_GPR_U32(ctx, 31, 0x1E88D0u);
    ctx->pc = 0x15AD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AD00u, 0x1E88C8u, 0x1E88D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E88D0u;
label_1e88d0:
    // 0x1e88d0: 0x83a30018  lb          $v1, 0x18($sp)
    ctx->pc = 0x1e88d0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1e88d4: 0x3263c  dsll32      $a0, $v1, 24
    ctx->pc = 0x1e88d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1e88d8: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1e88d8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1e88dc: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x1e88dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1e88e0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1e88e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e88e4: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x1e88e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1e88e8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1e88e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e88ec: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1e88ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e88f0: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e88f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e88f4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1e88f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e88f8: 0x90630ee8  lbu         $v1, 0xEE8($v1)
    ctx->pc = 0x1e88f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3816)));
    // 0x1e88fc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1e88fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e8900: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1e8900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1e8904: 0x10830014  beq         $a0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x1E8904u;
    {
        const bool branch_taken_0x1e8904 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e8904) {
            ctx->pc = 0x1E8958u;
            goto label_1e8958;
        }
    }
    ctx->pc = 0x1E890Cu;
    // 0x1e890c: 0x83a30018  lb          $v1, 0x18($sp)
    ctx->pc = 0x1e890cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1e8910: 0x3263c  dsll32      $a0, $v1, 24
    ctx->pc = 0x1e8910u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1e8914: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1e8914u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1e8918: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x1e8918u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1e891c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1e891cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e8920: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x1e8920u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1e8924: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1e8924u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e8928: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1e8928u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e892c: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e892cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e8930: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1e8930u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e8934: 0x90630f73  lbu         $v1, 0xF73($v1)
    ctx->pc = 0x1e8934u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3955)));
    // 0x1e8938: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1e8938u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e893c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E893Cu;
    {
        const bool branch_taken_0x1e893c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e893c) {
            ctx->pc = 0x1E8958u;
            goto label_1e8958;
        }
    }
    ctx->pc = 0x1E8944u;
    // 0x1e8944: 0x83a20018  lb          $v0, 0x18($sp)
    ctx->pc = 0x1e8944u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1e8948: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e8948u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e894c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1e894cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e8950: 0xc056b40  jal         func_15AD00
    ctx->pc = 0x1E8950u;
    SET_GPR_U32(ctx, 31, 0x1E8958u);
    ctx->pc = 0x15AD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AD00u, 0x1E8950u, 0x1E8958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8958u;
label_1e8958:
    // 0x1e8958: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e8958u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e895c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1e895cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e8960: 0x3e00008  jr          $ra
    ctx->pc = 0x1E8960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E8968u;
    // 0x1e8968: 0x0  nop
    ctx->pc = 0x1e8968u;
    // NOP
    // 0x1e896c: 0x0  nop
    ctx->pc = 0x1e896cu;
    // NOP
    ctx->pc = 0x1e8970u;
}
