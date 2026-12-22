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

// Function: sub_00150010
// Address: 0x150010 - 0x150200
void sub_00150010_0x150010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00150010_0x150010");
#endif

    switch (ctx->pc) {
        case 0x15008cu: goto label_15008c;
        case 0x1500ccu: goto label_1500cc;
        case 0x1501c8u: goto label_1501c8;
        default: break;
    }

    ctx->pc = 0x150010u;

    // 0x150010: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x150010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x150014: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x150014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x150018: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x150018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x15001c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15001cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x150020: 0xafa40048  sw          $a0, 0x48($sp)
    ctx->pc = 0x150020u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 4));
    // 0x150024: 0xafa50050  sw          $a1, 0x50($sp)
    ctx->pc = 0x150024u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 5));
    // 0x150028: 0xafa60058  sw          $a2, 0x58($sp)
    ctx->pc = 0x150028u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 6));
    // 0x15002c: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x15002cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x150030: 0x27a20030  addiu       $v0, $sp, 0x30
    ctx->pc = 0x150030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x150034: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x150034u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x150038: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x150038u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x15003c: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x15003cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x150040: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x150040u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x150044: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x150044u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x150048: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x150048u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x15004c: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x15004cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x150050: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x150050u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x150054: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x150054u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x150058: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x150058u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15005c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x15005cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x150060: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x150060u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x150064: 0x2442a1e0  addiu       $v0, $v0, -0x5E20
    ctx->pc = 0x150064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943200));
    // 0x150068: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x150068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15006c: 0x84420004  lh          $v0, 0x4($v0)
    ctx->pc = 0x15006cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x150070: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x150070u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x150074: 0x0  nop
    ctx->pc = 0x150074u;
    // NOP
    // 0x150078: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x150078u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x15007c: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x15007cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x150080: 0x46010301  sub.s       $f12, $f0, $f1
    ctx->pc = 0x150080u;
    ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x150084: 0xc0473e2  jal         func_11CF88
    ctx->pc = 0x150084u;
    SET_GPR_U32(ctx, 31, 0x15008Cu);
    ctx->pc = 0x11CF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF88u, 0x150084u, 0x15008Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15008Cu;
label_15008c:
    // 0x15008c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x15008cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x150090: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x150090u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x150094: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x150094u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x150098: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x150098u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15009c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x15009cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1500a0: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x1500a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x1500a4: 0x2442a1e0  addiu       $v0, $v0, -0x5E20
    ctx->pc = 0x1500a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943200));
    // 0x1500a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1500a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1500ac: 0x84420006  lh          $v0, 0x6($v0)
    ctx->pc = 0x1500acu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1500b0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1500b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1500b4: 0x0  nop
    ctx->pc = 0x1500b4u;
    // NOP
    // 0x1500b8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1500b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1500bc: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x1500bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1500c0: 0x46010301  sub.s       $f12, $f0, $f1
    ctx->pc = 0x1500c0u;
    ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1500c4: 0xc0473e2  jal         func_11CF88
    ctx->pc = 0x1500C4u;
    SET_GPR_U32(ctx, 31, 0x1500CCu);
    ctx->pc = 0x11CF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF88u, 0x1500C4u, 0x1500CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1500CCu;
label_1500cc:
    // 0x1500cc: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x1500ccu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1500d0: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x1500d0u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x1500d4: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1500d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1500d8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1500d8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1500dc: 0x4410008  bgez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1500DCu;
    {
        const bool branch_taken_0x1500dc = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1500dc) {
            ctx->pc = 0x150100u;
            goto label_150100;
        }
    }
    ctx->pc = 0x1500E4u;
    // 0x1500e4: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1500e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1500e8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1500e8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1500ec: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1500ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1500f0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1500f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1500f4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1500f4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1500f8: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1500f8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1500fc: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1500fcu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_150100:
    // 0x150100: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x150100u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x150104: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x150104u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x150108: 0x4410008  bgez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x150108u;
    {
        const bool branch_taken_0x150108 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x150108) {
            ctx->pc = 0x15012Cu;
            goto label_15012c;
        }
    }
    ctx->pc = 0x150110u;
    // 0x150110: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x150110u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x150114: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x150114u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x150118: 0x21023  negu        $v0, $v0
    ctx->pc = 0x150118u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x15011c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x15011cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x150120: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x150120u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x150124: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x150124u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x150128: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x150128u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_15012c:
    // 0x15012c: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x15012cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x150130: 0x1011c3  sra         $v0, $s0, 7
    ctx->pc = 0x150130u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 16), 7));
    // 0x150134: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x150134u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x150138: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x150138u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x15013c: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x15013cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x150140: 0x1111c3  sra         $v0, $s1, 7
    ctx->pc = 0x150140u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 17), 7));
    // 0x150144: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x150144u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x150148: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x150148u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x15014c: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x15014cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x150150: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x150150u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x150154: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x150154u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x150158: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x150158u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15015c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x15015cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x150160: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x150160u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x150164: 0x2442a1e0  addiu       $v0, $v0, -0x5E20
    ctx->pc = 0x150164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943200));
    // 0x150168: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x150168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15016c: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x15016cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x150170: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x150170u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x150174: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x150174u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x150178: 0x82082a  slt         $at, $a0, $v0
    ctx->pc = 0x150178u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x15017c: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x15017Cu;
    {
        const bool branch_taken_0x15017c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x15017c) {
            ctx->pc = 0x1501BCu;
            goto label_1501bc;
        }
    }
    ctx->pc = 0x150184u;
    // 0x150184: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x150184u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x150188: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x150188u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x15018c: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x15018cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x150190: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x150190u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x150194: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x150194u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x150198: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x150198u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x15019c: 0x2442a1e0  addiu       $v0, $v0, -0x5E20
    ctx->pc = 0x15019cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943200));
    // 0x1501a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1501a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1501a4: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x1501a4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1501a8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1501a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1501ac: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1501acu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1501b0: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x1501b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1501b4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1501B4u;
    {
        const bool branch_taken_0x1501b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1501b4) {
            ctx->pc = 0x1501C8u;
            goto label_1501c8;
        }
    }
    ctx->pc = 0x1501BCu;
label_1501bc:
    // 0x1501bc: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x1501bcu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1501c0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1501C0u;
    {
        const bool branch_taken_0x1501c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1501c0) {
            ctx->pc = 0x1501E4u;
            goto label_1501e4;
        }
    }
    ctx->pc = 0x1501C8u;
label_1501c8:
    // 0x1501c8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1501c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1501cc: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x1501ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1501d0: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1501d0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1501d4: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1501d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1501d8: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x1501d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1501dc: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1501dcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1501e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1501e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1501e4:
    // 0x1501e4: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x1501e4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1501e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1501e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1501ec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1501ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1501f0: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x1501f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1501f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1501F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1501F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1501FCu;
    // 0x1501fc: 0x0  nop
    ctx->pc = 0x1501fcu;
    // NOP
    ctx->pc = 0x150200u;
}
