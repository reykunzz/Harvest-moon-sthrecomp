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

// Function: sub_001E3850
// Address: 0x1e3850 - 0x1e3960
void sub_001E3850_0x1e3850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E3850_0x1e3850");
#endif

    switch (ctx->pc) {
        case 0x1e387cu: goto label_1e387c;
        case 0x1e38a8u: goto label_1e38a8;
        default: break;
    }

    ctx->pc = 0x1e3850u;

    // 0x1e3850: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1e3850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1e3854: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1e3854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1e3858: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e3858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e385c: 0xa3a40020  sb          $a0, 0x20($sp)
    ctx->pc = 0x1e385cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e3860: 0xafa50028  sw          $a1, 0x28($sp)
    ctx->pc = 0x1e3860u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
    // 0x1e3864: 0xa3a60030  sb          $a2, 0x30($sp)
    ctx->pc = 0x1e3864u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 6));
    // 0x1e3868: 0xa3a70038  sb          $a3, 0x38($sp)
    ctx->pc = 0x1e3868u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 7));
    // 0x1e386c: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x1e386cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1e3870: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x1e3870u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e3874: 0xc056acc  jal         func_15AB30
    ctx->pc = 0x1E3874u;
    SET_GPR_U32(ctx, 31, 0x1E387Cu);
    ctx->pc = 0x15AB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AB30u, 0x1E3874u, 0x1E387Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E387Cu;
label_1e387c:
    // 0x1e387c: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x1e387cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e3880: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e3880u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e3884: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1e3884u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e3888: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e3888u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e388c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e388cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e3890: 0x8c420020  lw          $v0, 0x20($v0)
    ctx->pc = 0x1e3890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1e3894: 0x93a40020  lbu         $a0, 0x20($sp)
    ctx->pc = 0x1e3894u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e3898: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x1e3898u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e389c: 0x93a60038  lbu         $a2, 0x38($sp)
    ctx->pc = 0x1e389cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1e38a0: 0xc078ad4  jal         func_1E2B50
    ctx->pc = 0x1E38A0u;
    SET_GPR_U32(ctx, 31, 0x1E38A8u);
    ctx->pc = 0x1E2B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2B50u, 0x1E38A0u, 0x1E38A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E38A8u;
label_1e38a8:
    // 0x1e38a8: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x1e38a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e38ac: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1e38acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e38b0: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1e38b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1e38b4: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e38b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e38b8: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1e38b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e38bc: 0x8ca40020  lw          $a0, 0x20($a1)
    ctx->pc = 0x1e38bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x1e38c0: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1e38c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1e38c4: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x1e38c4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e38c8: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1e38c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e38cc: 0x832026  xor         $a0, $a0, $v1
    ctx->pc = 0x1e38ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 3));
    // 0x1e38d0: 0x8ca30020  lw          $v1, 0x20($a1)
    ctx->pc = 0x1e38d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x1e38d4: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x1e38d4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e38d8: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x1e38d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e38dc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1e38dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e38e0: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1e38e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1e38e4: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e38e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e38e8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1e38e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e38ec: 0x8c650020  lw          $a1, 0x20($v1)
    ctx->pc = 0x1e38ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x1e38f0: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1e38f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1e38f4: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x1e38f4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e38f8: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x1e38f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e38fc: 0x832026  xor         $a0, $a0, $v1
    ctx->pc = 0x1e38fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 3));
    // 0x1e3900: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1e3900u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1e3904: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x1e3904u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e3908: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x1e3908u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e390c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1e390cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e3910: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1e3910u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1e3914: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e3914u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e3918: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1e3918u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e391c: 0x8ca40020  lw          $a0, 0x20($a1)
    ctx->pc = 0x1e391cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x1e3920: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1e3920u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1e3924: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x1e3924u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e3928: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1e3928u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e392c: 0x832026  xor         $a0, $a0, $v1
    ctx->pc = 0x1e392cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 3));
    // 0x1e3930: 0x8ca30020  lw          $v1, 0x20($a1)
    ctx->pc = 0x1e3930u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x1e3934: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x1e3934u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e3938: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1e3938u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1e393c: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1e393cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e3940: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1e3940u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e3944: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e3944u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e3948: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1e3948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1e394c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E394Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E394Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E3954u;
    // 0x1e3954: 0x0  nop
    ctx->pc = 0x1e3954u;
    // NOP
    // 0x1e3958: 0x0  nop
    ctx->pc = 0x1e3958u;
    // NOP
    // 0x1e395c: 0x0  nop
    ctx->pc = 0x1e395cu;
    // NOP
    ctx->pc = 0x1e3960u;
}
