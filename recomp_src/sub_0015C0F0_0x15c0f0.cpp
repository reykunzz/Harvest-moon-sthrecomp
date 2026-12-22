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

// Function: sub_0015C0F0
// Address: 0x15c0f0 - 0x15c1d0
void sub_0015C0F0_0x15c0f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015C0F0_0x15c0f0");
#endif

    switch (ctx->pc) {
        case 0x15c178u: goto label_15c178;
        case 0x15c1c0u: goto label_15c1c0;
        default: break;
    }

    ctx->pc = 0x15c0f0u;

    // 0x15c0f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x15c0f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x15c0f4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x15c0f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x15c0f8: 0xa7a40010  sh          $a0, 0x10($sp)
    ctx->pc = 0x15c0f8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x15c0fc: 0xe7ac0018  swc1        $f12, 0x18($sp)
    ctx->pc = 0x15c0fcu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x15c100: 0xe7ad0020  swc1        $f13, 0x20($sp)
    ctx->pc = 0x15c100u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x15c104: 0xe7ae0028  swc1        $f14, 0x28($sp)
    ctx->pc = 0x15c104u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x15c108: 0x97a30010  lhu         $v1, 0x10($sp)
    ctx->pc = 0x15c108u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15c10c: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x15c10cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15c110: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15c110u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15c114: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15c114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15c118: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x15c118u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15c11c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15c11cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15c120: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x15c120u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15c124: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15c124u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15c128: 0x2463dcc0  addiu       $v1, $v1, -0x2340
    ctx->pc = 0x15c128u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x15c12c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15c12cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15c130: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x15c130u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15c134: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x15c134u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15c138: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x15c138u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x15c13c: 0x10830020  beq         $a0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x15C13Cu;
    {
        const bool branch_taken_0x15c13c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x15c13c) {
            ctx->pc = 0x15C1C0u;
            goto label_15c1c0;
        }
    }
    ctx->pc = 0x15C144u;
    // 0x15c144: 0x97a20010  lhu         $v0, 0x10($sp)
    ctx->pc = 0x15c144u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15c148: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x15c148u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15c14c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15c14cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15c150: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15c150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15c154: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x15c154u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x15c158: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15c158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15c15c: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15c15cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15c160: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x15c160u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x15c164: 0x2442dcc0  addiu       $v0, $v0, -0x2340
    ctx->pc = 0x15c164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958272));
    // 0x15c168: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15c168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15c16c: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x15c16cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15c170: 0xc048d9c  jal         func_123670
    ctx->pc = 0x15C170u;
    SET_GPR_U32(ctx, 31, 0x15C178u);
    ctx->pc = 0x123670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123670u, 0x15C170u, 0x15C178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C178u;
label_15c178:
    // 0x15c178: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x15C178u;
    {
        const bool branch_taken_0x15c178 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15c178) {
            ctx->pc = 0x15C1C0u;
            goto label_15c1c0;
        }
    }
    ctx->pc = 0x15C180u;
    // 0x15c180: 0x97a20010  lhu         $v0, 0x10($sp)
    ctx->pc = 0x15c180u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15c184: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x15c184u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15c188: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15c188u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15c18c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15c18cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15c190: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x15c190u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x15c194: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15c194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15c198: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15c198u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15c19c: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x15c19cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x15c1a0: 0x2442dcc0  addiu       $v0, $v0, -0x2340
    ctx->pc = 0x15c1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958272));
    // 0x15c1a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15c1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15c1a8: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x15c1a8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15c1ac: 0xc7ac0018  lwc1        $f12, 0x18($sp)
    ctx->pc = 0x15c1acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x15c1b0: 0xc7ad0020  lwc1        $f13, 0x20($sp)
    ctx->pc = 0x15c1b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x15c1b4: 0xc7ae0028  lwc1        $f14, 0x28($sp)
    ctx->pc = 0x15c1b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x15c1b8: 0xc049048  jal         func_124120
    ctx->pc = 0x15C1B8u;
    SET_GPR_U32(ctx, 31, 0x15C1C0u);
    ctx->pc = 0x124120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124120u, 0x15C1B8u, 0x15C1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C1C0u;
label_15c1c0:
    // 0x15c1c0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x15c1c0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15c1c4: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x15c1c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x15c1c8: 0x3e00008  jr          $ra
    ctx->pc = 0x15C1C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15C1C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15C1D0u;
}
