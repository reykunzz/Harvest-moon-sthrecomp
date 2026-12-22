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

// Function: sub_00146750
// Address: 0x146750 - 0x146860
void sub_00146750_0x146750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00146750_0x146750");
#endif

    switch (ctx->pc) {
        case 0x146798u: goto label_146798;
        case 0x1467a8u: goto label_1467a8;
        default: break;
    }

    ctx->pc = 0x146750u;

    // 0x146750: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x146750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x146754: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x146754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x146758: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x146758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14675c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14675cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x146760: 0xa3a40030  sb          $a0, 0x30($sp)
    ctx->pc = 0x146760u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 4));
    // 0x146764: 0xafa50038  sw          $a1, 0x38($sp)
    ctx->pc = 0x146764u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 5));
    // 0x146768: 0xafa60040  sw          $a2, 0x40($sp)
    ctx->pc = 0x146768u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 6));
    // 0x14676c: 0xafa70048  sw          $a3, 0x48($sp)
    ctx->pc = 0x14676cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 7));
    // 0x146770: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x146770u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x146774: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x146774u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x146778: 0x24020075  addiu       $v0, $zero, 0x75
    ctx->pc = 0x146778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x14677c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14677Cu;
    {
        const bool branch_taken_0x14677c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x14677c) {
            ctx->pc = 0x14678Cu;
            goto label_14678c;
        }
    }
    ctx->pc = 0x146784u;
    // 0x146784: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x146784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x146788: 0xa3a20030  sb          $v0, 0x30($sp)
    ctx->pc = 0x146788u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 2));
label_14678c:
    // 0x14678c: 0x93a40030  lbu         $a0, 0x30($sp)
    ctx->pc = 0x14678cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x146790: 0xc050610  jal         func_141840
    ctx->pc = 0x146790u;
    SET_GPR_U32(ctx, 31, 0x146798u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x146790u, 0x146798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146798u;
label_146798:
    // 0x146798: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x146798u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14679c: 0x93848950  lbu         $a0, -0x76B0($gp)
    ctx->pc = 0x14679cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936912)));
    // 0x1467a0: 0xc053058  jal         func_14C160
    ctx->pc = 0x1467A0u;
    SET_GPR_U32(ctx, 31, 0x1467A8u);
    ctx->pc = 0x14C160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C160u, 0x1467A0u, 0x1467A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1467A8u;
label_1467a8:
    // 0x1467a8: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1467a8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1467ac: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1467acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1467b0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1467b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1467b4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1467b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1467b8: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x1467b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1467bc: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x1467bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x1467c0: 0x24638ae0  addiu       $v1, $v1, -0x7520
    ctx->pc = 0x1467c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937312));
    // 0x1467c4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1467c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1467c8: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1467c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1467cc: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1467ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1467d0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1467d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1467d4: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1467d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1467d8: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x1467d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1467dc: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1467dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1467e0: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1467e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1467e4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1467e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1467e8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1467e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1467ec: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x1467ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1467f0: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x1467f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x1467f4: 0x24638ae0  addiu       $v1, $v1, -0x7520
    ctx->pc = 0x1467f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937312));
    // 0x1467f8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1467f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1467fc: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1467fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x146800: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x146800u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x146804: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x146804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x146808: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x146808u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14680c: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x14680cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x146810: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x146810u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x146814: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x146814u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x146818: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x146818u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x14681c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x14681cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x146820: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x146820u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x146824: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x146824u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x146828: 0x24638ae0  addiu       $v1, $v1, -0x7520
    ctx->pc = 0x146828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937312));
    // 0x14682c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x14682cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x146830: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x146830u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x146834: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x146834u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x146838: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x146838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14683c: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x14683cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x146840: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x146840u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x146844: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x146844u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x146848: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x146848u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14684c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14684cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x146850: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x146850u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x146854: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x146854u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x146858: 0x3e00008  jr          $ra
    ctx->pc = 0x146858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x146858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x146860u;
}
