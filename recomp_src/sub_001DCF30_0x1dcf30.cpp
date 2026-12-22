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

// Function: sub_001DCF30
// Address: 0x1dcf30 - 0x1dd180
void sub_001DCF30_0x1dcf30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DCF30_0x1dcf30");
#endif

    switch (ctx->pc) {
        case 0x1dcf44u: goto label_1dcf44;
        case 0x1dcf50u: goto label_1dcf50;
        case 0x1dcffcu: goto label_1dcffc;
        case 0x1dd008u: goto label_1dd008;
        case 0x1dd0e8u: goto label_1dd0e8;
        case 0x1dd0f4u: goto label_1dd0f4;
        case 0x1dd114u: goto label_1dd114;
        case 0x1dd134u: goto label_1dd134;
        case 0x1dd168u: goto label_1dd168;
        default: break;
    }

    ctx->pc = 0x1dcf30u;

    // 0x1dcf30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1dcf30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1dcf34: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1dcf34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1dcf38: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1dcf38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1dcf3c: 0xc05747c  jal         func_15D1F0
    ctx->pc = 0x1DCF3Cu;
    SET_GPR_U32(ctx, 31, 0x1DCF44u);
    ctx->pc = 0x15D1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D1F0u, 0x1DCF3Cu, 0x1DCF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCF44u;
label_1dcf44:
    // 0x1dcf44: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1dcf44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1dcf48: 0xc05747c  jal         func_15D1F0
    ctx->pc = 0x1DCF48u;
    SET_GPR_U32(ctx, 31, 0x1DCF50u);
    ctx->pc = 0x15D1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D1F0u, 0x1DCF48u, 0x1DCF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCF50u;
label_1dcf50:
    // 0x1dcf50: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dcf50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dcf54: 0x8042002a  lb          $v0, 0x2A($v0)
    ctx->pc = 0x1dcf54u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 42)));
    // 0x1dcf58: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1dcf58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dcf5c: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1dcf5cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1dcf60: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dcf60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dcf64: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dcf64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dcf68: 0x8042000c  lb          $v0, 0xC($v0)
    ctx->pc = 0x1dcf68u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1dcf6c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1dcf6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dcf70: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1dcf70u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1dcf74: 0x18400024  blez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x1DCF74u;
    {
        const bool branch_taken_0x1dcf74 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1dcf74) {
            ctx->pc = 0x1DD008u;
            goto label_1dd008;
        }
    }
    ctx->pc = 0x1DCF7Cu;
    // 0x1dcf7c: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dcf7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dcf80: 0x8042002a  lb          $v0, 0x2A($v0)
    ctx->pc = 0x1dcf80u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 42)));
    // 0x1dcf84: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1dcf84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dcf88: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1dcf88u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1dcf8c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1dcf8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1dcf90: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1dcf90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1dcf94: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1dcf94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1dcf98: 0x24424990  addiu       $v0, $v0, 0x4990
    ctx->pc = 0x1dcf98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18832));
    // 0x1dcf9c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dcf9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dcfa0: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x1dcfa0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1dcfa4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dcfa4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dcfa8: 0x0  nop
    ctx->pc = 0x1dcfa8u;
    // NOP
    // 0x1dcfac: 0x46800320  cvt.s.w     $f12, $f0
    ctx->pc = 0x1dcfacu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1dcfb0: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dcfb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dcfb4: 0x8042002a  lb          $v0, 0x2A($v0)
    ctx->pc = 0x1dcfb4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 42)));
    // 0x1dcfb8: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1dcfb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dcfbc: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1dcfbcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1dcfc0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1dcfc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1dcfc4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1dcfc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1dcfc8: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1dcfc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1dcfcc: 0x24424990  addiu       $v0, $v0, 0x4990
    ctx->pc = 0x1dcfccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18832));
    // 0x1dcfd0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dcfd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dcfd4: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x1dcfd4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1dcfd8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dcfd8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dcfdc: 0x0  nop
    ctx->pc = 0x1dcfdcu;
    // NOP
    // 0x1dcfe0: 0x46800360  cvt.s.w     $f13, $f0
    ctx->pc = 0x1dcfe0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
    // 0x1dcfe4: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1dcfe4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1dcfe8: 0x34427200  ori         $v0, $v0, 0x7200
    ctx->pc = 0x1dcfe8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29184);
    // 0x1dcfec: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1dcfecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1dcff0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1dcff0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1dcff4: 0xc057340  jal         func_15CD00
    ctx->pc = 0x1DCFF4u;
    SET_GPR_U32(ctx, 31, 0x1DCFFCu);
    ctx->pc = 0x15CD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CD00u, 0x1DCFF4u, 0x1DCFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCFFCu;
label_1dcffc:
    // 0x1dcffc: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1dcffcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1dd000: 0xc057460  jal         func_15D180
    ctx->pc = 0x1DD000u;
    SET_GPR_U32(ctx, 31, 0x1DD008u);
    ctx->pc = 0x15D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D180u, 0x1DD000u, 0x1DD008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD008u;
label_1dd008:
    // 0x1dd008: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dd008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dd00c: 0x8042002a  lb          $v0, 0x2A($v0)
    ctx->pc = 0x1dd00cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 42)));
    // 0x1dd010: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1dd010u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dd014: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1dd014u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1dd018: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dd018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dd01c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dd01cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dd020: 0x8042000c  lb          $v0, 0xC($v0)
    ctx->pc = 0x1dd020u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1dd024: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1dd024u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dd028: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1dd028u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1dd02c: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x1dd02cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1dd030: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dd030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dd034: 0x8042002a  lb          $v0, 0x2A($v0)
    ctx->pc = 0x1dd034u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 42)));
    // 0x1dd038: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1dd038u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dd03c: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1dd03cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1dd040: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dd040u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dd044: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dd044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dd048: 0x90420010  lbu         $v0, 0x10($v0)
    ctx->pc = 0x1dd048u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1dd04c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dd04cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dd050: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x1dd050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
    // 0x1dd054: 0x82082a  slt         $at, $a0, $v0
    ctx->pc = 0x1dd054u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1dd058: 0x10200026  beqz        $at, . + 4 + (0x26 << 2)
    ctx->pc = 0x1DD058u;
    {
        const bool branch_taken_0x1dd058 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd058) {
            ctx->pc = 0x1DD0F4u;
            goto label_1dd0f4;
        }
    }
    ctx->pc = 0x1DD060u;
    // 0x1dd060: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dd060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dd064: 0x8042002a  lb          $v0, 0x2A($v0)
    ctx->pc = 0x1dd064u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 42)));
    // 0x1dd068: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1dd068u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dd06c: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1dd06cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1dd070: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1dd070u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1dd074: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1dd074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1dd078: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1dd078u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1dd07c: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1dd07cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1dd080: 0x24424990  addiu       $v0, $v0, 0x4990
    ctx->pc = 0x1dd080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18832));
    // 0x1dd084: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dd084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dd088: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x1dd088u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1dd08c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dd08cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dd090: 0x0  nop
    ctx->pc = 0x1dd090u;
    // NOP
    // 0x1dd094: 0x46800320  cvt.s.w     $f12, $f0
    ctx->pc = 0x1dd094u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1dd098: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dd098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dd09c: 0x8042002a  lb          $v0, 0x2A($v0)
    ctx->pc = 0x1dd09cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 42)));
    // 0x1dd0a0: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1dd0a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dd0a4: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1dd0a4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1dd0a8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1dd0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1dd0ac: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1dd0acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1dd0b0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1dd0b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1dd0b4: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1dd0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1dd0b8: 0x24424990  addiu       $v0, $v0, 0x4990
    ctx->pc = 0x1dd0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18832));
    // 0x1dd0bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dd0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dd0c0: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x1dd0c0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1dd0c4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dd0c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dd0c8: 0x0  nop
    ctx->pc = 0x1dd0c8u;
    // NOP
    // 0x1dd0cc: 0x46800360  cvt.s.w     $f13, $f0
    ctx->pc = 0x1dd0ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
    // 0x1dd0d0: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1dd0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1dd0d4: 0x34427200  ori         $v0, $v0, 0x7200
    ctx->pc = 0x1dd0d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29184);
    // 0x1dd0d8: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1dd0d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1dd0dc: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1dd0dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1dd0e0: 0xc057340  jal         func_15CD00
    ctx->pc = 0x1DD0E0u;
    SET_GPR_U32(ctx, 31, 0x1DD0E8u);
    ctx->pc = 0x15CD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CD00u, 0x1DD0E0u, 0x1DD0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD0E8u;
label_1dd0e8:
    // 0x1dd0e8: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1dd0e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1dd0ec: 0xc057460  jal         func_15D180
    ctx->pc = 0x1DD0ECu;
    SET_GPR_U32(ctx, 31, 0x1DD0F4u);
    ctx->pc = 0x15D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D180u, 0x1DD0ECu, 0x1DD0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD0F4u;
label_1dd0f4:
    // 0x1dd0f4: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1dd0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1dd0f8: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x1dd0f8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1dd0fc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1dd0fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1dd100: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1dd100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1dd104: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1dd104u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1dd108: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1dd108u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1dd10c: 0xc057074  jal         func_15C1D0
    ctx->pc = 0x1DD10Cu;
    SET_GPR_U32(ctx, 31, 0x1DD114u);
    ctx->pc = 0x15C1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C1D0u, 0x1DD10Cu, 0x1DD114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD114u;
label_1dd114:
    // 0x1dd114: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1dd114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1dd118: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x1dd118u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1dd11c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1dd11cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1dd120: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x1dd120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x1dd124: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1dd124u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1dd128: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1dd128u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1dd12c: 0xc057074  jal         func_15C1D0
    ctx->pc = 0x1DD12Cu;
    SET_GPR_U32(ctx, 31, 0x1DD134u);
    ctx->pc = 0x15C1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C1D0u, 0x1DD12Cu, 0x1DD134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD134u;
label_1dd134:
    // 0x1dd134: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dd134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dd138: 0x8042002a  lb          $v0, 0x2A($v0)
    ctx->pc = 0x1dd138u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 42)));
    // 0x1dd13c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1dd13cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dd140: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1dd140u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1dd144: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x1dd144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1dd148: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1dd148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1dd14c: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x1dd14cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1dd150: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1dd150u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1dd154: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1dd154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1dd158: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1dd158u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1dd15c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1dd15cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1dd160: 0xc057074  jal         func_15C1D0
    ctx->pc = 0x1DD160u;
    SET_GPR_U32(ctx, 31, 0x1DD168u);
    ctx->pc = 0x15C1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C1D0u, 0x1DD160u, 0x1DD168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD168u;
label_1dd168:
    // 0x1dd168: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1dd168u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dd16c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1dd16cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1dd170: 0x3e00008  jr          $ra
    ctx->pc = 0x1DD170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DD170u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DD178u;
    // 0x1dd178: 0x0  nop
    ctx->pc = 0x1dd178u;
    // NOP
    // 0x1dd17c: 0x0  nop
    ctx->pc = 0x1dd17cu;
    // NOP
    ctx->pc = 0x1dd180u;
}
