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

// Function: sub_0015ABB0
// Address: 0x15abb0 - 0x15ac40
void sub_0015ABB0_0x15abb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015ABB0_0x15abb0");
#endif

    switch (ctx->pc) {
        case 0x15ac2cu: goto label_15ac2c;
        default: break;
    }

    ctx->pc = 0x15abb0u;

    // 0x15abb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15abb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15abb4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x15abb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x15abb8: 0xa3a40010  sb          $a0, 0x10($sp)
    ctx->pc = 0x15abb8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 4));
    // 0x15abbc: 0xe7ac0018  swc1        $f12, 0x18($sp)
    ctx->pc = 0x15abbcu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x15abc0: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x15abc0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15abc4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15abc4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15abc8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x15abc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x15abcc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15abccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15abd0: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x15abd0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15abd4: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x15abd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x15abd8: 0x2463c550  addiu       $v1, $v1, -0x3AB0
    ctx->pc = 0x15abd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952272));
    // 0x15abdc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15abdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15abe0: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x15abe0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15abe4: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x15abe4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15abe8: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x15abe8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x15abec: 0x1083000f  beq         $a0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x15ABECu;
    {
        const bool branch_taken_0x15abec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x15abec) {
            ctx->pc = 0x15AC2Cu;
            goto label_15ac2c;
        }
    }
    ctx->pc = 0x15ABF4u;
    // 0x15abf4: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x15abf4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15abf8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15abf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15abfc: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15abfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15ac00: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15ac00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15ac04: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15ac04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15ac08: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x15ac08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x15ac0c: 0x2442c550  addiu       $v0, $v0, -0x3AB0
    ctx->pc = 0x15ac0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952272));
    // 0x15ac10: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15ac10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15ac14: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x15ac14u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15ac18: 0xc7ac0018  lwc1        $f12, 0x18($sp)
    ctx->pc = 0x15ac18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x15ac1c: 0xc7ad0018  lwc1        $f13, 0x18($sp)
    ctx->pc = 0x15ac1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x15ac20: 0xc7ae0018  lwc1        $f14, 0x18($sp)
    ctx->pc = 0x15ac20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x15ac24: 0xc049004  jal         func_124010
    ctx->pc = 0x15AC24u;
    SET_GPR_U32(ctx, 31, 0x15AC2Cu);
    ctx->pc = 0x124010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124010u, 0x15AC24u, 0x15AC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15AC2Cu;
label_15ac2c:
    // 0x15ac2c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x15ac2cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15ac30: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x15ac30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x15ac34: 0x3e00008  jr          $ra
    ctx->pc = 0x15AC34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15AC34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15AC3Cu;
    // 0x15ac3c: 0x0  nop
    ctx->pc = 0x15ac3cu;
    // NOP
    ctx->pc = 0x15ac40u;
}
