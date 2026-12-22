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

// Function: sub_001EA6B0
// Address: 0x1ea6b0 - 0x1eaaf0
void sub_001EA6B0_0x1ea6b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EA6B0_0x1ea6b0");
#endif

    switch (ctx->pc) {
        case 0x1ea73cu: goto label_1ea73c;
        case 0x1ea750u: goto label_1ea750;
        case 0x1ea7b8u: goto label_1ea7b8;
        case 0x1ea7d8u: goto label_1ea7d8;
        case 0x1ea7f8u: goto label_1ea7f8;
        case 0x1ea80cu: goto label_1ea80c;
        case 0x1ea854u: goto label_1ea854;
        case 0x1ea870u: goto label_1ea870;
        case 0x1ea878u: goto label_1ea878;
        case 0x1ea894u: goto label_1ea894;
        case 0x1ea8b0u: goto label_1ea8b0;
        case 0x1ea8d8u: goto label_1ea8d8;
        case 0x1ea908u: goto label_1ea908;
        case 0x1ea924u: goto label_1ea924;
        case 0x1ea964u: goto label_1ea964;
        case 0x1ea988u: goto label_1ea988;
        case 0x1ea9acu: goto label_1ea9ac;
        case 0x1ea9ccu: goto label_1ea9cc;
        case 0x1eaa38u: goto label_1eaa38;
        case 0x1eaa58u: goto label_1eaa58;
        case 0x1eaa6cu: goto label_1eaa6c;
        case 0x1eaa94u: goto label_1eaa94;
        case 0x1eaaa4u: goto label_1eaaa4;
        case 0x1eaabcu: goto label_1eaabc;
        case 0x1eaac8u: goto label_1eaac8;
        default: break;
    }

    ctx->pc = 0x1ea6b0u;

    // 0x1ea6b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1ea6b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1ea6b4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1ea6b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1ea6b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ea6b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ea6bc: 0x8f828b18  lw          $v0, -0x74E8($gp)
    ctx->pc = 0x1ea6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1ea6c0: 0x80420005  lb          $v0, 0x5($v0)
    ctx->pc = 0x1ea6c0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x1ea6c4: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1ea6c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1ea6c8: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1ea6c8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1ea6cc: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1ea6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ea6d0: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1ea6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1ea6d4: 0x24424b30  addiu       $v0, $v0, 0x4B30
    ctx->pc = 0x1ea6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19248));
    // 0x1ea6d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ea6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ea6dc: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x1ea6dcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ea6e0: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1ea6e0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1ea6e4: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1ea6e4u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1ea6e8: 0x8f828b18  lw          $v0, -0x74E8($gp)
    ctx->pc = 0x1ea6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1ea6ec: 0xa0400007  sb          $zero, 0x7($v0)
    ctx->pc = 0x1ea6ecu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ea6f0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1ea6f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ea6f4: 0x0  nop
    ctx->pc = 0x1ea6f4u;
    // NOP
    // 0x1ea6f8: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x1ea6f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x1ea6fc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1ea6fcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ea700: 0x0  nop
    ctx->pc = 0x1ea700u;
    // NOP
    // 0x1ea704: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x1ea704u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x1ea708: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1ea708u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1ea70c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ea70cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ea710: 0x0  nop
    ctx->pc = 0x1ea710u;
    // NOP
    // 0x1ea714: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x1ea714u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x1ea718: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x1ea718u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x1ea71c: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1ea71cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1ea720: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ea720u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ea724: 0x8f828b18  lw          $v0, -0x74E8($gp)
    ctx->pc = 0x1ea724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1ea728: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x1ea728u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x1ea72c: 0x8f828b18  lw          $v0, -0x74E8($gp)
    ctx->pc = 0x1ea72cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1ea730: 0xc44c000c  lwc1        $f12, 0xC($v0)
    ctx->pc = 0x1ea730u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1ea734: 0xc044bdc  jal         func_112F70
    ctx->pc = 0x1EA734u;
    SET_GPR_U32(ctx, 31, 0x1EA73Cu);
    ctx->pc = 0x112F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112F70u, 0x1EA734u, 0x1EA73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA73Cu;
label_1ea73c:
    // 0x1ea73c: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x1ea73cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x1ea740: 0x8f828b18  lw          $v0, -0x74E8($gp)
    ctx->pc = 0x1ea740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1ea744: 0xc44c000c  lwc1        $f12, 0xC($v0)
    ctx->pc = 0x1ea744u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1ea748: 0xc044afe  jal         func_112BF8
    ctx->pc = 0x1EA748u;
    SET_GPR_U32(ctx, 31, 0x1EA750u);
    ctx->pc = 0x112BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112BF8u, 0x1EA748u, 0x1EA750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA750u;
label_1ea750:
    // 0x1ea750: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x1ea750u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x1ea754: 0x8f828b18  lw          $v0, -0x74E8($gp)
    ctx->pc = 0x1ea754u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1ea758: 0x80420006  lb          $v0, 0x6($v0)
    ctx->pc = 0x1ea758u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1ea75c: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1ea75cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1ea760: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1ea760u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1ea764: 0x8f828b18  lw          $v0, -0x74E8($gp)
    ctx->pc = 0x1ea764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1ea768: 0x80420005  lb          $v0, 0x5($v0)
    ctx->pc = 0x1ea768u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x1ea76c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1ea76cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1ea770: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1ea770u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1ea774: 0x106200c7  beq         $v1, $v0, . + 4 + (0xC7 << 2)
    ctx->pc = 0x1EA774u;
    {
        const bool branch_taken_0x1ea774 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ea774) {
            ctx->pc = 0x1EAA94u;
            goto label_1eaa94;
        }
    }
    ctx->pc = 0x1EA77Cu;
    // 0x1ea77c: 0x8f828b18  lw          $v0, -0x74E8($gp)
    ctx->pc = 0x1ea77cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1ea780: 0x80420006  lb          $v0, 0x6($v0)
    ctx->pc = 0x1ea780u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1ea784: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1ea784u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1ea788: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1ea788u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1ea78c: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x1ea78cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1ea790: 0x14620019  bne         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1EA790u;
    {
        const bool branch_taken_0x1ea790 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ea790) {
            ctx->pc = 0x1EA7F8u;
            goto label_1ea7f8;
        }
    }
    ctx->pc = 0x1EA798u;
    // 0x1ea798: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1ea798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1ea79c: 0x9442000a  lhu         $v0, 0xA($v0)
    ctx->pc = 0x1ea79cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1ea7a0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1ea7a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ea7a4: 0x2442001a  addiu       $v0, $v0, 0x1A
    ctx->pc = 0x1ea7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26));
    // 0x1ea7a8: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1ea7a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ea7ac: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x1ea7acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1ea7b0: 0xc048ec0  jal         func_123B00
    ctx->pc = 0x1EA7B0u;
    SET_GPR_U32(ctx, 31, 0x1EA7B8u);
    ctx->pc = 0x123B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123B00u, 0x1EA7B0u, 0x1EA7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA7B8u;
label_1ea7b8:
    // 0x1ea7b8: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1ea7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1ea7bc: 0x9442000a  lhu         $v0, 0xA($v0)
    ctx->pc = 0x1ea7bcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1ea7c0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1ea7c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ea7c4: 0x2442001a  addiu       $v0, $v0, 0x1A
    ctx->pc = 0x1ea7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26));
    // 0x1ea7c8: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1ea7c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ea7cc: 0x24050031  addiu       $a1, $zero, 0x31
    ctx->pc = 0x1ea7ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x1ea7d0: 0xc048ec0  jal         func_123B00
    ctx->pc = 0x1EA7D0u;
    SET_GPR_U32(ctx, 31, 0x1EA7D8u);
    ctx->pc = 0x123B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123B00u, 0x1EA7D0u, 0x1EA7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA7D8u;
label_1ea7d8:
    // 0x1ea7d8: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1ea7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1ea7dc: 0x9442000a  lhu         $v0, 0xA($v0)
    ctx->pc = 0x1ea7dcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1ea7e0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1ea7e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ea7e4: 0x2442001a  addiu       $v0, $v0, 0x1A
    ctx->pc = 0x1ea7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26));
    // 0x1ea7e8: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1ea7e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ea7ec: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x1ea7ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1ea7f0: 0xc048ec0  jal         func_123B00
    ctx->pc = 0x1EA7F0u;
    SET_GPR_U32(ctx, 31, 0x1EA7F8u);
    ctx->pc = 0x123B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123B00u, 0x1EA7F0u, 0x1EA7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA7F8u;
label_1ea7f8:
    // 0x1ea7f8: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x1ea7f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ea7fc: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x1ea7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x1ea800: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x1ea800u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1ea804: 0xc04db6c  jal         func_136DB0
    ctx->pc = 0x1EA804u;
    SET_GPR_U32(ctx, 31, 0x1EA80Cu);
    ctx->pc = 0x136DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136DB0u, 0x1EA804u, 0x1EA80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA80Cu;
label_1ea80c:
    // 0x1ea80c: 0x8f828b18  lw          $v0, -0x74E8($gp)
    ctx->pc = 0x1ea80cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1ea810: 0x80420005  lb          $v0, 0x5($v0)
    ctx->pc = 0x1ea810u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x1ea814: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1ea814u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1ea818: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1ea818u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1ea81c: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1EA81Cu;
    {
        const bool branch_taken_0x1ea81c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ea81c) {
            ctx->pc = 0x1EA878u;
            goto label_1ea878;
        }
    }
    ctx->pc = 0x1EA824u;
    // 0x1ea824: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1ea824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1ea828: 0x9442000a  lhu         $v0, 0xA($v0)
    ctx->pc = 0x1ea828u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1ea82c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1ea82cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ea830: 0x2442001a  addiu       $v0, $v0, 0x1A
    ctx->pc = 0x1ea830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26));
    // 0x1ea834: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1ea834u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ea838: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1ea838u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ea83c: 0x24060141  addiu       $a2, $zero, 0x141
    ctx->pc = 0x1ea83cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 321));
    // 0x1ea840: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x1ea840u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ea844: 0x3c0200a4  lui         $v0, 0xA4
    ctx->pc = 0x1ea844u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)164 << 16));
    // 0x1ea848: 0x3448c800  ori         $t0, $v0, 0xC800
    ctx->pc = 0x1ea848u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)51200);
    // 0x1ea84c: 0xc056760  jal         func_159D80
    ctx->pc = 0x1EA84Cu;
    SET_GPR_U32(ctx, 31, 0x1EA854u);
    ctx->pc = 0x159D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159D80u, 0x1EA84Cu, 0x1EA854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA854u;
label_1ea854:
    // 0x1ea854: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x1ea854u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x1ea858: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x1ea858u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1ea85c: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x1ea85cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x1ea860: 0x34461000  ori         $a2, $v0, 0x1000
    ctx->pc = 0x1ea860u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1ea864: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1ea864u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ea868: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1EA868u;
    SET_GPR_U32(ctx, 31, 0x1EA870u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1EA868u, 0x1EA870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA870u;
label_1ea870:
    // 0x1ea870: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x1EA870u;
    {
        const bool branch_taken_0x1ea870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ea870) {
            ctx->pc = 0x1EA9ACu;
            goto label_1ea9ac;
        }
    }
    ctx->pc = 0x1EA878u;
label_1ea878:
    // 0x1ea878: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x1ea878u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x1ea87c: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x1ea87cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1ea880: 0x3c020142  lui         $v0, 0x142
    ctx->pc = 0x1ea880u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)322 << 16));
    // 0x1ea884: 0x3446f000  ori         $a2, $v0, 0xF000
    ctx->pc = 0x1ea884u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
    // 0x1ea888: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1ea888u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ea88c: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1EA88Cu;
    SET_GPR_U32(ctx, 31, 0x1EA894u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1EA88Cu, 0x1EA894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA894u;
label_1ea894:
    // 0x1ea894: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x1ea894u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x1ea898: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x1ea898u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1ea89c: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x1ea89cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x1ea8a0: 0x34461000  ori         $a2, $v0, 0x1000
    ctx->pc = 0x1ea8a0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1ea8a4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1ea8a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ea8a8: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1EA8A8u;
    SET_GPR_U32(ctx, 31, 0x1EA8B0u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1EA8A8u, 0x1EA8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA8B0u;
label_1ea8b0:
    // 0x1ea8b0: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x1ea8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x1ea8b4: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x1ea8b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1ea8b8: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1ea8b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1ea8bc: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1ea8bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1ea8c0: 0x3c02000e  lui         $v0, 0xE
    ctx->pc = 0x1ea8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14 << 16));
    // 0x1ea8c4: 0x34472500  ori         $a3, $v0, 0x2500
    ctx->pc = 0x1ea8c4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9472);
    // 0x1ea8c8: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x1ea8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x1ea8cc: 0x34485d00  ori         $t0, $v0, 0x5D00
    ctx->pc = 0x1ea8ccu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)23808);
    // 0x1ea8d0: 0xc052388  jal         func_148E20
    ctx->pc = 0x1EA8D0u;
    SET_GPR_U32(ctx, 31, 0x1EA8D8u);
    ctx->pc = 0x148E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148E20u, 0x1EA8D0u, 0x1EA8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA8D8u;
label_1ea8d8:
    // 0x1ea8d8: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1ea8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1ea8dc: 0x9442000a  lhu         $v0, 0xA($v0)
    ctx->pc = 0x1ea8dcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1ea8e0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1ea8e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ea8e4: 0x2442001a  addiu       $v0, $v0, 0x1A
    ctx->pc = 0x1ea8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26));
    // 0x1ea8e8: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1ea8e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ea8ec: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1ea8ecu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ea8f0: 0x24060141  addiu       $a2, $zero, 0x141
    ctx->pc = 0x1ea8f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 321));
    // 0x1ea8f4: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x1ea8f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1ea8f8: 0x3c020142  lui         $v0, 0x142
    ctx->pc = 0x1ea8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)322 << 16));
    // 0x1ea8fc: 0x3448f000  ori         $t0, $v0, 0xF000
    ctx->pc = 0x1ea8fcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
    // 0x1ea900: 0xc056760  jal         func_159D80
    ctx->pc = 0x1EA900u;
    SET_GPR_U32(ctx, 31, 0x1EA908u);
    ctx->pc = 0x159D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159D80u, 0x1EA900u, 0x1EA908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA908u;
label_1ea908:
    // 0x1ea908: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x1ea908u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x1ea90c: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x1ea90cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1ea910: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x1ea910u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x1ea914: 0x34461000  ori         $a2, $v0, 0x1000
    ctx->pc = 0x1ea914u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1ea918: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1ea918u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ea91c: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1EA91Cu;
    SET_GPR_U32(ctx, 31, 0x1EA924u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1EA91Cu, 0x1EA924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA924u;
label_1ea924:
    // 0x1ea924: 0x8f828b18  lw          $v0, -0x74E8($gp)
    ctx->pc = 0x1ea924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1ea928: 0x80420005  lb          $v0, 0x5($v0)
    ctx->pc = 0x1ea928u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x1ea92c: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1ea92cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1ea930: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1ea930u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1ea934: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x1ea934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1ea938: 0x1462001c  bne         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1EA938u;
    {
        const bool branch_taken_0x1ea938 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ea938) {
            ctx->pc = 0x1EA9ACu;
            goto label_1ea9ac;
        }
    }
    ctx->pc = 0x1EA940u;
    // 0x1ea940: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1ea940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1ea944: 0x9442000a  lhu         $v0, 0xA($v0)
    ctx->pc = 0x1ea944u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1ea948: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1ea948u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ea94c: 0x2442001a  addiu       $v0, $v0, 0x1A
    ctx->pc = 0x1ea94cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26));
    // 0x1ea950: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1ea950u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ea954: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x1ea954u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1ea958: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1ea958u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1ea95c: 0xc048e90  jal         func_123A40
    ctx->pc = 0x1EA95Cu;
    SET_GPR_U32(ctx, 31, 0x1EA964u);
    ctx->pc = 0x123A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123A40u, 0x1EA95Cu, 0x1EA964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA964u;
label_1ea964:
    // 0x1ea964: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1ea964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1ea968: 0x9442000a  lhu         $v0, 0xA($v0)
    ctx->pc = 0x1ea968u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1ea96c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1ea96cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ea970: 0x2442001a  addiu       $v0, $v0, 0x1A
    ctx->pc = 0x1ea970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26));
    // 0x1ea974: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1ea974u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ea978: 0x24050031  addiu       $a1, $zero, 0x31
    ctx->pc = 0x1ea978u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x1ea97c: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1ea97cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1ea980: 0xc048e90  jal         func_123A40
    ctx->pc = 0x1EA980u;
    SET_GPR_U32(ctx, 31, 0x1EA988u);
    ctx->pc = 0x123A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123A40u, 0x1EA980u, 0x1EA988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA988u;
label_1ea988:
    // 0x1ea988: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1ea988u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1ea98c: 0x9442000a  lhu         $v0, 0xA($v0)
    ctx->pc = 0x1ea98cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1ea990: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1ea990u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ea994: 0x2442001a  addiu       $v0, $v0, 0x1A
    ctx->pc = 0x1ea994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26));
    // 0x1ea998: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1ea998u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ea99c: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x1ea99cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1ea9a0: 0x24060021  addiu       $a2, $zero, 0x21
    ctx->pc = 0x1ea9a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x1ea9a4: 0xc048e90  jal         func_123A40
    ctx->pc = 0x1EA9A4u;
    SET_GPR_U32(ctx, 31, 0x1EA9ACu);
    ctx->pc = 0x123A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123A40u, 0x1EA9A4u, 0x1EA9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA9ACu;
label_1ea9ac:
    // 0x1ea9ac: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1ea9acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1ea9b0: 0x9442000a  lhu         $v0, 0xA($v0)
    ctx->pc = 0x1ea9b0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1ea9b4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1ea9b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ea9b8: 0x2442001a  addiu       $v0, $v0, 0x1A
    ctx->pc = 0x1ea9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26));
    // 0x1ea9bc: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1ea9bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ea9c0: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1ea9c0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ea9c4: 0xc048918  jal         func_122460
    ctx->pc = 0x1EA9C4u;
    SET_GPR_U32(ctx, 31, 0x1EA9CCu);
    ctx->pc = 0x122460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122460u, 0x1EA9C4u, 0x1EA9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA9CCu;
label_1ea9cc:
    // 0x1ea9cc: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x1ea9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x1ea9d0: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x1ea9d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1ea9d4: 0x8f828b18  lw          $v0, -0x74E8($gp)
    ctx->pc = 0x1ea9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1ea9d8: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x1ea9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x1ea9dc: 0x80420027  lb          $v0, 0x27($v0)
    ctx->pc = 0x1ea9dcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 39)));
    // 0x1ea9e0: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1ea9e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1ea9e4: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1ea9e4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1ea9e8: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1ea9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1ea9ec: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x1ea9ecu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1ea9f0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1ea9f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ea9f4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1ea9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1ea9f8: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x1ea9f8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ea9fc: 0x8f828b18  lw          $v0, -0x74E8($gp)
    ctx->pc = 0x1ea9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1eaa00: 0x8c430044  lw          $v1, 0x44($v0)
    ctx->pc = 0x1eaa00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x1eaa04: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1eaa04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1eaa08: 0x8c630028  lw          $v1, 0x28($v1)
    ctx->pc = 0x1eaa08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x1eaa0c: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x1eaa0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1eaa10: 0x623821  addu        $a3, $v1, $v0
    ctx->pc = 0x1eaa10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1eaa14: 0x8f828b18  lw          $v0, -0x74E8($gp)
    ctx->pc = 0x1eaa14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1eaa18: 0x8c430044  lw          $v1, 0x44($v0)
    ctx->pc = 0x1eaa18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x1eaa1c: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1eaa1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1eaa20: 0x8c63002c  lw          $v1, 0x2C($v1)
    ctx->pc = 0x1eaa20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x1eaa24: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x1eaa24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1eaa28: 0x624021  addu        $t0, $v1, $v0
    ctx->pc = 0x1eaa28u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1eaa2c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1eaa2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1eaa30: 0xc052388  jal         func_148E20
    ctx->pc = 0x1EAA30u;
    SET_GPR_U32(ctx, 31, 0x1EAA38u);
    ctx->pc = 0x148E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148E20u, 0x1EAA30u, 0x1EAA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAA38u;
label_1eaa38:
    // 0x1eaa38: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1eaa38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1eaa3c: 0x9442000a  lhu         $v0, 0xA($v0)
    ctx->pc = 0x1eaa3cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1eaa40: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1eaa40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1eaa44: 0x2442001a  addiu       $v0, $v0, 0x1A
    ctx->pc = 0x1eaa44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26));
    // 0x1eaa48: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1eaa48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1eaa4c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1eaa4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1eaa50: 0xc0488b8  jal         func_1222E0
    ctx->pc = 0x1EAA50u;
    SET_GPR_U32(ctx, 31, 0x1EAA58u);
    ctx->pc = 0x1222E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1222E0u, 0x1EAA50u, 0x1EAA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAA58u;
label_1eaa58:
    // 0x1eaa58: 0x3c023fa0  lui         $v0, 0x3FA0
    ctx->pc = 0x1eaa58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16288 << 16));
    // 0x1eaa5c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1eaa5cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1eaa60: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1eaa60u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1eaa64: 0xc056aec  jal         func_15ABB0
    ctx->pc = 0x1EAA64u;
    SET_GPR_U32(ctx, 31, 0x1EAA6Cu);
    ctx->pc = 0x15ABB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15ABB0u, 0x1EAA64u, 0x1EAA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAA6Cu;
label_1eaa6c:
    // 0x1eaa6c: 0x3c02c336  lui         $v0, 0xC336
    ctx->pc = 0x1eaa6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49974 << 16));
    // 0x1eaa70: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1eaa70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1eaa74: 0x3c02c200  lui         $v0, 0xC200
    ctx->pc = 0x1eaa74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49664 << 16));
    // 0x1eaa78: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1eaa78u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1eaa7c: 0x3c0247c2  lui         $v0, 0x47C2
    ctx->pc = 0x1eaa7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18370 << 16));
    // 0x1eaa80: 0x3442d000  ori         $v0, $v0, 0xD000
    ctx->pc = 0x1eaa80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)53248);
    // 0x1eaa84: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1eaa84u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1eaa88: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1eaa88u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1eaa8c: 0xc056838  jal         func_15A0E0
    ctx->pc = 0x1EAA8Cu;
    SET_GPR_U32(ctx, 31, 0x1EAA94u);
    ctx->pc = 0x15A0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A0E0u, 0x1EAA8Cu, 0x1EAA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAA94u;
label_1eaa94:
    // 0x1eaa94: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1eaa94u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1eaa98: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1eaa98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1eaa9c: 0xc056b10  jal         func_15AC40
    ctx->pc = 0x1EAA9Cu;
    SET_GPR_U32(ctx, 31, 0x1EAAA4u);
    ctx->pc = 0x15AC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AC40u, 0x1EAA9Cu, 0x1EAAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAAA4u;
label_1eaaa4:
    // 0x1eaaa4: 0x8f828b18  lw          $v0, -0x74E8($gp)
    ctx->pc = 0x1eaaa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1eaaa8: 0x90420007  lbu         $v0, 0x7($v0)
    ctx->pc = 0x1eaaa8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x1eaaac: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1eaaacu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1eaab0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1eaab0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1eaab4: 0xc056b40  jal         func_15AD00
    ctx->pc = 0x1EAAB4u;
    SET_GPR_U32(ctx, 31, 0x1EAABCu);
    ctx->pc = 0x15AD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AD00u, 0x1EAAB4u, 0x1EAABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAABCu;
label_1eaabc:
    // 0x1eaabc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1eaabcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1eaac0: 0xc056aac  jal         func_15AAB0
    ctx->pc = 0x1EAAC0u;
    SET_GPR_U32(ctx, 31, 0x1EAAC8u);
    ctx->pc = 0x15AAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AAB0u, 0x1EAAC0u, 0x1EAAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAAC8u;
label_1eaac8:
    // 0x1eaac8: 0x8f838b18  lw          $v1, -0x74E8($gp)
    ctx->pc = 0x1eaac8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1eaacc: 0x80640005  lb          $a0, 0x5($v1)
    ctx->pc = 0x1eaaccu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x1eaad0: 0x8f838b18  lw          $v1, -0x74E8($gp)
    ctx->pc = 0x1eaad0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1eaad4: 0xa0640006  sb          $a0, 0x6($v1)
    ctx->pc = 0x1eaad4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 6), (uint8_t)GPR_U32(ctx, 4));
    // 0x1eaad8: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1eaad8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1eaadc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1eaadcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eaae0: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1eaae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1eaae4: 0x3e00008  jr          $ra
    ctx->pc = 0x1EAAE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EAAE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EAAECu;
    // 0x1eaaec: 0x0  nop
    ctx->pc = 0x1eaaecu;
    // NOP
    ctx->pc = 0x1eaaf0u;
}
