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

// Function: sub_001DBED0
// Address: 0x1dbed0 - 0x1dbfc0
void sub_001DBED0_0x1dbed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DBED0_0x1dbed0");
#endif

    switch (ctx->pc) {
        case 0x1dbf18u: goto label_1dbf18;
        case 0x1dbf24u: goto label_1dbf24;
        case 0x1dbf9cu: goto label_1dbf9c;
        case 0x1dbfa8u: goto label_1dbfa8;
        default: break;
    }

    ctx->pc = 0x1dbed0u;

    // 0x1dbed0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1dbed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1dbed4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1dbed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1dbed8: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x1dbed8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x1dbedc: 0xa3a50020  sb          $a1, 0x20($sp)
    ctx->pc = 0x1dbedcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 5));
    // 0x1dbee0: 0xa3a60028  sb          $a2, 0x28($sp)
    ctx->pc = 0x1dbee0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 6));
    // 0x1dbee4: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x1dbee4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dbee8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1dbee8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dbeec: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1dbeecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1dbef0: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DBEF0u;
    {
        const bool branch_taken_0x1dbef0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1dbef0) {
            ctx->pc = 0x1DBF0Cu;
            goto label_1dbf0c;
        }
    }
    ctx->pc = 0x1DBEF8u;
    // 0x1dbef8: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1dbef8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1dbefc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1dbefcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dbf00: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1dbf00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1dbf04: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DBF04u;
    {
        const bool branch_taken_0x1dbf04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1dbf04) {
            ctx->pc = 0x1DBF24u;
            goto label_1dbf24;
        }
    }
    ctx->pc = 0x1DBF0Cu;
label_1dbf0c:
    // 0x1dbf0c: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x1dbf0cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1dbf10: 0xc056acc  jal         func_15AB30
    ctx->pc = 0x1DBF10u;
    SET_GPR_U32(ctx, 31, 0x1DBF18u);
    ctx->pc = 0x15AB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AB30u, 0x1DBF10u, 0x1DBF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBF18u;
label_1dbf18:
    // 0x1dbf18: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x1dbf18u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1dbf1c: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x1DBF1Cu;
    {
        const bool branch_taken_0x1dbf1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dbf1c) {
            ctx->pc = 0x1DBFACu;
            goto label_1dbfac;
        }
    }
    ctx->pc = 0x1DBF24u;
label_1dbf24:
    // 0x1dbf24: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1dbf24u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1dbf28: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dbf28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dbf2c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1dbf2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1dbf30: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1dbf30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1dbf34: 0x24424930  addiu       $v0, $v0, 0x4930
    ctx->pc = 0x1dbf34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18736));
    // 0x1dbf38: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dbf38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dbf3c: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x1dbf3cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1dbf40: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dbf40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dbf44: 0x0  nop
    ctx->pc = 0x1dbf44u;
    // NOP
    // 0x1dbf48: 0x46800320  cvt.s.w     $f12, $f0
    ctx->pc = 0x1dbf48u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1dbf4c: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1dbf4cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1dbf50: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dbf50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dbf54: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1dbf54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1dbf58: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1dbf58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1dbf5c: 0x24424930  addiu       $v0, $v0, 0x4930
    ctx->pc = 0x1dbf5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18736));
    // 0x1dbf60: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dbf60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dbf64: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x1dbf64u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1dbf68: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dbf68u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dbf6c: 0x0  nop
    ctx->pc = 0x1dbf6cu;
    // NOP
    // 0x1dbf70: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1dbf70u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1dbf74: 0x3c02c190  lui         $v0, 0xC190
    ctx->pc = 0x1dbf74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49552 << 16));
    // 0x1dbf78: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dbf78u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dbf7c: 0x0  nop
    ctx->pc = 0x1dbf7cu;
    // NOP
    // 0x1dbf80: 0x46010340  add.s       $f13, $f0, $f1
    ctx->pc = 0x1dbf80u;
    ctx->f[13] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1dbf84: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1dbf84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1dbf88: 0x34426180  ori         $v0, $v0, 0x6180
    ctx->pc = 0x1dbf88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24960);
    // 0x1dbf8c: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1dbf8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1dbf90: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x1dbf90u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1dbf94: 0xc056838  jal         func_15A0E0
    ctx->pc = 0x1DBF94u;
    SET_GPR_U32(ctx, 31, 0x1DBF9Cu);
    ctx->pc = 0x15A0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A0E0u, 0x1DBF94u, 0x1DBF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBF9Cu;
label_1dbf9c:
    // 0x1dbf9c: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x1dbf9cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1dbfa0: 0xc056aac  jal         func_15AAB0
    ctx->pc = 0x1DBFA0u;
    SET_GPR_U32(ctx, 31, 0x1DBFA8u);
    ctx->pc = 0x15AAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AAB0u, 0x1DBFA0u, 0x1DBFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBFA8u;
label_1dbfa8:
    // 0x1dbfa8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1dbfa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1dbfac:
    // 0x1dbfac: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1dbfacu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dbfb0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1dbfb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1dbfb4: 0x3e00008  jr          $ra
    ctx->pc = 0x1DBFB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DBFB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DBFBCu;
    // 0x1dbfbc: 0x0  nop
    ctx->pc = 0x1dbfbcu;
    // NOP
    ctx->pc = 0x1dbfc0u;
}
