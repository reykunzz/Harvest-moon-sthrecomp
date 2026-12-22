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

// Function: sub_0015C040
// Address: 0x15c040 - 0x15c0f0
void sub_0015C040_0x15c040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015C040_0x15c040");
#endif

    switch (ctx->pc) {
        case 0x15c0d4u: goto label_15c0d4;
        default: break;
    }

    ctx->pc = 0x15c040u;

    // 0x15c040: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x15c040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x15c044: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x15c044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x15c048: 0xa7a40010  sh          $a0, 0x10($sp)
    ctx->pc = 0x15c048u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x15c04c: 0xe7ac0018  swc1        $f12, 0x18($sp)
    ctx->pc = 0x15c04cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x15c050: 0xe7ad0020  swc1        $f13, 0x20($sp)
    ctx->pc = 0x15c050u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x15c054: 0xe7ae0028  swc1        $f14, 0x28($sp)
    ctx->pc = 0x15c054u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x15c058: 0x97a30010  lhu         $v1, 0x10($sp)
    ctx->pc = 0x15c058u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15c05c: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x15c05cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15c060: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15c060u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15c064: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15c064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15c068: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x15c068u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15c06c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15c06cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15c070: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x15c070u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15c074: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15c074u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15c078: 0x2463dcc0  addiu       $v1, $v1, -0x2340
    ctx->pc = 0x15c078u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x15c07c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15c07cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15c080: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x15c080u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15c084: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x15c084u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15c088: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x15c088u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x15c08c: 0x10830011  beq         $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x15C08Cu;
    {
        const bool branch_taken_0x15c08c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x15c08c) {
            ctx->pc = 0x15C0D4u;
            goto label_15c0d4;
        }
    }
    ctx->pc = 0x15C094u;
    // 0x15c094: 0x97a20010  lhu         $v0, 0x10($sp)
    ctx->pc = 0x15c094u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15c098: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x15c098u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15c09c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15c09cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15c0a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15c0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15c0a4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x15c0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x15c0a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15c0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15c0ac: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15c0acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15c0b0: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x15c0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x15c0b4: 0x2442dcc0  addiu       $v0, $v0, -0x2340
    ctx->pc = 0x15c0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958272));
    // 0x15c0b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15c0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15c0bc: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x15c0bcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15c0c0: 0xc7ac0018  lwc1        $f12, 0x18($sp)
    ctx->pc = 0x15c0c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x15c0c4: 0xc7ad0020  lwc1        $f13, 0x20($sp)
    ctx->pc = 0x15c0c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x15c0c8: 0xc7ae0028  lwc1        $f14, 0x28($sp)
    ctx->pc = 0x15c0c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x15c0cc: 0xc048fd4  jal         func_123F50
    ctx->pc = 0x15C0CCu;
    SET_GPR_U32(ctx, 31, 0x15C0D4u);
    ctx->pc = 0x123F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123F50u, 0x15C0CCu, 0x15C0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C0D4u;
label_15c0d4:
    // 0x15c0d4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x15c0d4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15c0d8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x15c0d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x15c0dc: 0x3e00008  jr          $ra
    ctx->pc = 0x15C0DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15C0DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15C0E4u;
    // 0x15c0e4: 0x0  nop
    ctx->pc = 0x15c0e4u;
    // NOP
    // 0x15c0e8: 0x0  nop
    ctx->pc = 0x15c0e8u;
    // NOP
    // 0x15c0ec: 0x0  nop
    ctx->pc = 0x15c0ecu;
    // NOP
    ctx->pc = 0x15c0f0u;
}
