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

// Function: sub_0014F600
// Address: 0x14f600 - 0x14f820
void sub_0014F600_0x14f600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014F600_0x14f600");
#endif

    switch (ctx->pc) {
        case 0x14f674u: goto label_14f674;
        case 0x14f6b4u: goto label_14f6b4;
        case 0x14f7b0u: goto label_14f7b0;
        default: break;
    }

    ctx->pc = 0x14f600u;

    // 0x14f600: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x14f600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x14f604: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x14f604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x14f608: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14f608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14f60c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14f60cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14f610: 0xafa40048  sw          $a0, 0x48($sp)
    ctx->pc = 0x14f610u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 4));
    // 0x14f614: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x14f614u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x14f618: 0x27a20030  addiu       $v0, $sp, 0x30
    ctx->pc = 0x14f618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x14f61c: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x14f61cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x14f620: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x14f620u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x14f624: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x14f624u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14f628: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x14f628u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14f62c: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x14f62cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x14f630: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x14f630u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x14f634: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x14f634u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x14f638: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x14f638u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x14f63c: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x14f63cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x14f640: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14f640u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14f644: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x14f644u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14f648: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x14f648u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x14f64c: 0x2442a1e0  addiu       $v0, $v0, -0x5E20
    ctx->pc = 0x14f64cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943200));
    // 0x14f650: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14f650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14f654: 0x84420004  lh          $v0, 0x4($v0)
    ctx->pc = 0x14f654u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x14f658: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x14f658u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14f65c: 0x0  nop
    ctx->pc = 0x14f65cu;
    // NOP
    // 0x14f660: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x14f660u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x14f664: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x14f664u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14f668: 0x46010301  sub.s       $f12, $f0, $f1
    ctx->pc = 0x14f668u;
    ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x14f66c: 0xc0473e2  jal         func_11CF88
    ctx->pc = 0x14F66Cu;
    SET_GPR_U32(ctx, 31, 0x14F674u);
    ctx->pc = 0x11CF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF88u, 0x14F66Cu, 0x14F674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F674u;
label_14f674:
    // 0x14f674: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x14f674u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x14f678: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x14f678u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x14f67c: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x14f67cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x14f680: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14f680u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14f684: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x14f684u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14f688: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x14f688u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x14f68c: 0x2442a1e0  addiu       $v0, $v0, -0x5E20
    ctx->pc = 0x14f68cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943200));
    // 0x14f690: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14f690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14f694: 0x84420006  lh          $v0, 0x6($v0)
    ctx->pc = 0x14f694u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x14f698: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x14f698u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14f69c: 0x0  nop
    ctx->pc = 0x14f69cu;
    // NOP
    // 0x14f6a0: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x14f6a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x14f6a4: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x14f6a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14f6a8: 0x46010301  sub.s       $f12, $f0, $f1
    ctx->pc = 0x14f6a8u;
    ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x14f6ac: 0xc0473e2  jal         func_11CF88
    ctx->pc = 0x14F6ACu;
    SET_GPR_U32(ctx, 31, 0x14F6B4u);
    ctx->pc = 0x11CF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF88u, 0x14F6ACu, 0x14F6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F6B4u;
label_14f6b4:
    // 0x14f6b4: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x14f6b4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x14f6b8: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x14f6b8u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x14f6bc: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x14f6bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x14f6c0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x14f6c0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x14f6c4: 0x4410008  bgez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x14F6C4u;
    {
        const bool branch_taken_0x14f6c4 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x14f6c4) {
            ctx->pc = 0x14F6E8u;
            goto label_14f6e8;
        }
    }
    ctx->pc = 0x14F6CCu;
    // 0x14f6cc: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x14f6ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x14f6d0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x14f6d0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x14f6d4: 0x21023  negu        $v0, $v0
    ctx->pc = 0x14f6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x14f6d8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x14f6d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x14f6dc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x14f6dcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x14f6e0: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x14f6e0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x14f6e4: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x14f6e4u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_14f6e8:
    // 0x14f6e8: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x14f6e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x14f6ec: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x14f6ecu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x14f6f0: 0x4410008  bgez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x14F6F0u;
    {
        const bool branch_taken_0x14f6f0 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x14f6f0) {
            ctx->pc = 0x14F714u;
            goto label_14f714;
        }
    }
    ctx->pc = 0x14F6F8u;
    // 0x14f6f8: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x14f6f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x14f6fc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x14f6fcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x14f700: 0x21023  negu        $v0, $v0
    ctx->pc = 0x14f700u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x14f704: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x14f704u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x14f708: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x14f708u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x14f70c: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x14f70cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x14f710: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x14f710u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_14f714:
    // 0x14f714: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x14f714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x14f718: 0x1011c3  sra         $v0, $s0, 7
    ctx->pc = 0x14f718u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 16), 7));
    // 0x14f71c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x14f71cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x14f720: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x14f720u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x14f724: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x14f724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x14f728: 0x1111c3  sra         $v0, $s1, 7
    ctx->pc = 0x14f728u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 17), 7));
    // 0x14f72c: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x14f72cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x14f730: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x14f730u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x14f734: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x14f734u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x14f738: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x14f738u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x14f73c: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x14f73cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x14f740: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14f740u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14f744: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x14f744u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14f748: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x14f748u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x14f74c: 0x2442a1e0  addiu       $v0, $v0, -0x5E20
    ctx->pc = 0x14f74cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943200));
    // 0x14f750: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14f750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14f754: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x14f754u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14f758: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x14f758u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x14f75c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x14f75cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x14f760: 0x82082a  slt         $at, $a0, $v0
    ctx->pc = 0x14f760u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x14f764: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x14F764u;
    {
        const bool branch_taken_0x14f764 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14f764) {
            ctx->pc = 0x14F7A4u;
            goto label_14f7a4;
        }
    }
    ctx->pc = 0x14F76Cu;
    // 0x14f76c: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x14f76cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x14f770: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x14f770u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x14f774: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x14f774u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x14f778: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14f778u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14f77c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x14f77cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14f780: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x14f780u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x14f784: 0x2442a1e0  addiu       $v0, $v0, -0x5E20
    ctx->pc = 0x14f784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943200));
    // 0x14f788: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14f788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14f78c: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x14f78cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x14f790: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x14f790u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x14f794: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x14f794u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x14f798: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x14f798u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x14f79c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x14F79Cu;
    {
        const bool branch_taken_0x14f79c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14f79c) {
            ctx->pc = 0x14F7B0u;
            goto label_14f7b0;
        }
    }
    ctx->pc = 0x14F7A4u;
label_14f7a4:
    // 0x14f7a4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x14f7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x14f7a8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x14F7A8u;
    {
        const bool branch_taken_0x14f7a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14f7a8) {
            ctx->pc = 0x14F7FCu;
            goto label_14f7fc;
        }
    }
    ctx->pc = 0x14F7B0u;
label_14f7b0:
    // 0x14f7b0: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x14f7b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x14f7b4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x14f7b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14f7b8: 0x24020bd1  addiu       $v0, $zero, 0xBD1
    ctx->pc = 0x14f7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3025));
    // 0x14f7bc: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x14f7bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x14f7c0: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x14f7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x14f7c4: 0x2442a2e0  addiu       $v0, $v0, -0x5D20
    ctx->pc = 0x14f7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943456));
    // 0x14f7c8: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x14f7c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14f7cc: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x14f7ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x14f7d0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x14f7d0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x14f7d4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x14f7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x14f7d8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x14f7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14f7dc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14f7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14f7e0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x14f7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14f7e4: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x14f7e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x14f7e8: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x14f7e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x14f7ec: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x14f7ecu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x14f7f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14f7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14f7f4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x14f7f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14f7f8: 0x0  nop
    ctx->pc = 0x14f7f8u;
    // NOP
label_14f7fc:
    // 0x14f7fc: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x14f7fcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14f800: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14f800u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14f804: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14f804u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14f808: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x14f808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x14f80c: 0x3e00008  jr          $ra
    ctx->pc = 0x14F80Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14F80Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14F814u;
    // 0x14f814: 0x0  nop
    ctx->pc = 0x14f814u;
    // NOP
    // 0x14f818: 0x0  nop
    ctx->pc = 0x14f818u;
    // NOP
    // 0x14f81c: 0x0  nop
    ctx->pc = 0x14f81cu;
    // NOP
    ctx->pc = 0x14f820u;
}
