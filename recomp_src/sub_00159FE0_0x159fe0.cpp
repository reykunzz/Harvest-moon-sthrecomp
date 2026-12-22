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

// Function: sub_00159FE0
// Address: 0x159fe0 - 0x15a0e0
void sub_00159FE0_0x159fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00159FE0_0x159fe0");
#endif

    switch (ctx->pc) {
        case 0x15a064u: goto label_15a064;
        case 0x15a070u: goto label_15a070;
        case 0x15a09cu: goto label_15a09c;
        default: break;
    }

    ctx->pc = 0x159fe0u;

    // 0x159fe0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x159fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x159fe4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x159fe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x159fe8: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x159fe8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x159fec: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x159fecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x159ff0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x159ff0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x159ff4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x159ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x159ff8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x159ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x159ffc: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x159ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15a000: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x15a000u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x15a004: 0x2463c550  addiu       $v1, $v1, -0x3AB0
    ctx->pc = 0x15a004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952272));
    // 0x15a008: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15a008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15a00c: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x15a00cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15a010: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x15a010u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15a014: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x15a014u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x15a018: 0x1083002a  beq         $a0, $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x15A018u;
    {
        const bool branch_taken_0x15a018 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x15a018) {
            ctx->pc = 0x15A0C4u;
            goto label_15a0c4;
        }
    }
    ctx->pc = 0x15A020u;
    // 0x15a020: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x15a020u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x15a024: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x15a024u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x15a028: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x15a028u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x15a02c: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x15a02cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x15a030: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x15a030u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15a034: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15a034u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15a038: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15a038u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15a03c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15a03cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a040: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15a040u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15a044: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x15a044u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x15a048: 0x2442c550  addiu       $v0, $v0, -0x3AB0
    ctx->pc = 0x15a048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952272));
    // 0x15a04c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x15a04cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a050: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x15a050u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x15a054: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x15a054u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x15a058: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x15a058u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15a05c: 0xc049004  jal         func_124010
    ctx->pc = 0x15A05Cu;
    SET_GPR_U32(ctx, 31, 0x15A064u);
    ctx->pc = 0x124010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124010u, 0x15A05Cu, 0x15A064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A064u;
label_15a064:
    // 0x15a064: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x15a064u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15a068: 0xc056acc  jal         func_15AB30
    ctx->pc = 0x15A068u;
    SET_GPR_U32(ctx, 31, 0x15A070u);
    ctx->pc = 0x15AB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AB30u, 0x15A068u, 0x15A070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A070u;
label_15a070:
    // 0x15a070: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x15a070u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15a074: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15a074u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15a078: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15a078u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15a07c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15a07cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a080: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15a080u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15a084: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x15a084u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x15a088: 0x2442c550  addiu       $v0, $v0, -0x3AB0
    ctx->pc = 0x15a088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952272));
    // 0x15a08c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15a08cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a090: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x15a090u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15a094: 0xc0488a8  jal         func_1222A0
    ctx->pc = 0x15A094u;
    SET_GPR_U32(ctx, 31, 0x15A09Cu);
    ctx->pc = 0x1222A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1222A0u, 0x15A094u, 0x15A09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A09Cu;
label_15a09c:
    // 0x15a09c: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x15a09cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x15a0a0: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x15a0a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15a0a4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15a0a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15a0a8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x15a0a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x15a0ac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15a0acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15a0b0: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x15a0b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15a0b4: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x15a0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x15a0b8: 0x2463c550  addiu       $v1, $v1, -0x3AB0
    ctx->pc = 0x15a0b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952272));
    // 0x15a0bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15a0bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15a0c0: 0xa4650000  sh          $a1, 0x0($v1)
    ctx->pc = 0x15a0c0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 5));
label_15a0c4:
    // 0x15a0c4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x15a0c4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15a0c8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x15a0c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x15a0cc: 0x3e00008  jr          $ra
    ctx->pc = 0x15A0CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15A0CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15A0D4u;
    // 0x15a0d4: 0x0  nop
    ctx->pc = 0x15a0d4u;
    // NOP
    // 0x15a0d8: 0x0  nop
    ctx->pc = 0x15a0d8u;
    // NOP
    // 0x15a0dc: 0x0  nop
    ctx->pc = 0x15a0dcu;
    // NOP
    ctx->pc = 0x15a0e0u;
}
