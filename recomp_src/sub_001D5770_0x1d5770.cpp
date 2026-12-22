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

// Function: sub_001D5770
// Address: 0x1d5770 - 0x1d5ed0
void sub_001D5770_0x1d5770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D5770_0x1d5770");
#endif

    switch (ctx->pc) {
        case 0x1d5848u: goto label_1d5848;
        case 0x1d5964u: goto label_1d5964;
        case 0x1d5a58u: goto label_1d5a58;
        case 0x1d5ae0u: goto label_1d5ae0;
        case 0x1d5b7cu: goto label_1d5b7c;
        case 0x1d5d7cu: goto label_1d5d7c;
        case 0x1d5d98u: goto label_1d5d98;
        case 0x1d5e14u: goto label_1d5e14;
        case 0x1d5e44u: goto label_1d5e44;
        case 0x1d5e74u: goto label_1d5e74;
        case 0x1d5e94u: goto label_1d5e94;
        case 0x1d5eb0u: goto label_1d5eb0;
        default: break;
    }

    ctx->pc = 0x1d5770u;

    // 0x1d5770: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1d5770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1d5774: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x1d5774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x1d5778: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d5778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1d577c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d577cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d5780: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d5780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d5784: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d5784u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d5788: 0x0  nop
    ctx->pc = 0x1d5788u;
    // NOP
    // 0x1d578c: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x1d578cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x1d5790: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d5790u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d5794: 0x0  nop
    ctx->pc = 0x1d5794u;
    // NOP
    // 0x1d5798: 0xe7a00044  swc1        $f0, 0x44($sp)
    ctx->pc = 0x1d5798u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x1d579c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d579cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d57a0: 0x0  nop
    ctx->pc = 0x1d57a0u;
    // NOP
    // 0x1d57a4: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x1d57a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x1d57a8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d57a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d57ac: 0x90420006  lbu         $v0, 0x6($v0)
    ctx->pc = 0x1d57acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1d57b0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1d57b0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d57b4: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d57b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d57b8: 0x80420012  lb          $v0, 0x12($v0)
    ctx->pc = 0x1d57b8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x1d57bc: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1d57bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d57c0: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1d57c0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1d57c4: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d57c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d57c8: 0x80420010  lb          $v0, 0x10($v0)
    ctx->pc = 0x1d57c8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1d57cc: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1d57ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d57d0: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1d57d0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1d57d4: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1d57d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1d57d8: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1d57d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d57dc: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1d57dcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1d57e0: 0x28e3c  dsll32      $s1, $v0, 24
    ctx->pc = 0x1d57e0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d57e4: 0x118e3f  dsra32      $s1, $s1, 24
    ctx->pc = 0x1d57e4u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 24));
    // 0x1d57e8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d57e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d57ec: 0x80420013  lb          $v0, 0x13($v0)
    ctx->pc = 0x1d57ecu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 19)));
    // 0x1d57f0: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1d57f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d57f4: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1d57f4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1d57f8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d57f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d57fc: 0x80420011  lb          $v0, 0x11($v0)
    ctx->pc = 0x1d57fcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 17)));
    // 0x1d5800: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1d5800u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d5804: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1d5804u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1d5808: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1d5808u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1d580c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1d580cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d5810: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1d5810u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1d5814: 0x2963c  dsll32      $s2, $v0, 24
    ctx->pc = 0x1d5814u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d5818: 0x12963f  dsra32      $s2, $s2, 24
    ctx->pc = 0x1d5818u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 24));
    // 0x1d581c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d581cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5820: 0xc440001c  lwc1        $f0, 0x1C($v0)
    ctx->pc = 0x1d5820u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d5824: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5828: 0xe4400020  swc1        $f0, 0x20($v0)
    ctx->pc = 0x1d5828u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 32), bits); }
    // 0x1d582c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d582cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5830: 0xc44101a0  lwc1        $f1, 0x1A0($v0)
    ctx->pc = 0x1d5830u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 416)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d5834: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5834u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5838: 0xc44001a4  lwc1        $f0, 0x1A4($v0)
    ctx->pc = 0x1d5838u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 420)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d583c: 0x46000b00  add.s       $f12, $f1, $f0
    ctx->pc = 0x1d583cu;
    ctx->f[12] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d5840: 0xc0761e8  jal         func_1D87A0
    ctx->pc = 0x1D5840u;
    SET_GPR_U32(ctx, 31, 0x1D5848u);
    ctx->pc = 0x1D87A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D87A0u, 0x1D5840u, 0x1D5848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5848u;
label_1d5848:
    // 0x1d5848: 0xe7a0005c  swc1        $f0, 0x5C($sp)
    ctx->pc = 0x1d5848u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x1d584c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1d584cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1d5850: 0x30420030  andi        $v0, $v0, 0x30
    ctx->pc = 0x1d5850u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)48);
    // 0x1d5854: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1D5854u;
    {
        const bool branch_taken_0x1d5854 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5854) {
            ctx->pc = 0x1D5894u;
            goto label_1d5894;
        }
    }
    ctx->pc = 0x1D585Cu;
    // 0x1d585c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d585cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d5860: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5860u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5864: 0xe4400024  swc1        $f0, 0x24($v0)
    ctx->pc = 0x1d5864u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 36), bits); }
    // 0x1d5868: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5868u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d586c: 0x80430016  lb          $v1, 0x16($v0)
    ctx->pc = 0x1d586cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x1d5870: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5870u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5874: 0xa0430014  sb          $v1, 0x14($v0)
    ctx->pc = 0x1d5874u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 20), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d5878: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d587c: 0xa040001a  sb          $zero, 0x1A($v0)
    ctx->pc = 0x1d587cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 26), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d5880: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5880u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5884: 0xa0400018  sb          $zero, 0x18($v0)
    ctx->pc = 0x1d5884u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 24), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d5888: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1d5888u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d588c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d588cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5890: 0xa04301b9  sb          $v1, 0x1B9($v0)
    ctx->pc = 0x1d5890u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 441), (uint8_t)GPR_U32(ctx, 3));
label_1d5894:
    // 0x1d5894: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1d5894u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1d5898: 0x304200c0  andi        $v0, $v0, 0xC0
    ctx->pc = 0x1d5898u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)192);
    // 0x1d589c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1D589Cu;
    {
        const bool branch_taken_0x1d589c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d589c) {
            ctx->pc = 0x1D58DCu;
            goto label_1d58dc;
        }
    }
    ctx->pc = 0x1D58A4u;
    // 0x1d58a4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d58a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d58a8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d58a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d58ac: 0xe4400028  swc1        $f0, 0x28($v0)
    ctx->pc = 0x1d58acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 40), bits); }
    // 0x1d58b0: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d58b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d58b4: 0x80430017  lb          $v1, 0x17($v0)
    ctx->pc = 0x1d58b4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 23)));
    // 0x1d58b8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d58b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d58bc: 0xa0430015  sb          $v1, 0x15($v0)
    ctx->pc = 0x1d58bcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 21), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d58c0: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d58c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d58c4: 0xa040001b  sb          $zero, 0x1B($v0)
    ctx->pc = 0x1d58c4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 27), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d58c8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d58c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d58cc: 0xa0400019  sb          $zero, 0x19($v0)
    ctx->pc = 0x1d58ccu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 25), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d58d0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1d58d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d58d4: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d58d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d58d8: 0xa04301b9  sb          $v1, 0x1B9($v0)
    ctx->pc = 0x1d58d8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 441), (uint8_t)GPR_U32(ctx, 3));
label_1d58dc:
    // 0x1d58dc: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d58dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d58e0: 0x8042001a  lb          $v0, 0x1A($v0)
    ctx->pc = 0x1d58e0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 26)));
    // 0x1d58e4: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1d58e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d58e8: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1d58e8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1d58ec: 0x28410010  slti        $at, $v0, 0x10
    ctx->pc = 0x1d58ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1d58f0: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D58F0u;
    {
        const bool branch_taken_0x1d58f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d58f0) {
            ctx->pc = 0x1D5908u;
            goto label_1d5908;
        }
    }
    ctx->pc = 0x1D58F8u;
    // 0x1d58f8: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d58f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d58fc: 0x8062001a  lb          $v0, 0x1A($v1)
    ctx->pc = 0x1d58fcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 26)));
    // 0x1d5900: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d5900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d5904: 0xa062001a  sb          $v0, 0x1A($v1)
    ctx->pc = 0x1d5904u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 26), (uint8_t)GPR_U32(ctx, 2));
label_1d5908:
    // 0x1d5908: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d590c: 0x80420014  lb          $v0, 0x14($v0)
    ctx->pc = 0x1d590cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x1d5910: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1d5910u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d5914: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1d5914u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1d5918: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d591c: 0x80420016  lb          $v0, 0x16($v0)
    ctx->pc = 0x1d591cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x1d5920: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1d5920u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d5924: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1d5924u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1d5928: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1D5928u;
    {
        const bool branch_taken_0x1d5928 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d5928) {
            ctx->pc = 0x1D5964u;
            goto label_1d5964;
        }
    }
    ctx->pc = 0x1D5930u;
    // 0x1d5930: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5934: 0x80420016  lb          $v0, 0x16($v0)
    ctx->pc = 0x1d5934u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x1d5938: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1D5938u;
    {
        const bool branch_taken_0x1d5938 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5938) {
            ctx->pc = 0x1D5964u;
            goto label_1d5964;
        }
    }
    ctx->pc = 0x1D5940u;
    // 0x1d5940: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5944: 0xc4410024  lwc1        $f1, 0x24($v0)
    ctx->pc = 0x1d5944u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d5948: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x1d5948u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d594c: 0x0  nop
    ctx->pc = 0x1d594cu;
    // NOP
    // 0x1d5950: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1d5950u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1d5954: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1d5954u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d5958: 0xe4400024  swc1        $f0, 0x24($v0)
    ctx->pc = 0x1d5958u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 36), bits); }
    // 0x1d595c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1D595Cu;
    {
        const bool branch_taken_0x1d595c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d595c) {
            ctx->pc = 0x1D59CCu;
            goto label_1d59cc;
        }
    }
    ctx->pc = 0x1D5964u;
label_1d5964:
    // 0x1d5964: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5968: 0x8042001a  lb          $v0, 0x1A($v0)
    ctx->pc = 0x1d5968u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 26)));
    // 0x1d596c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1d596cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d5970: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1d5970u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1d5974: 0x28420010  slti        $v0, $v0, 0x10
    ctx->pc = 0x1d5974u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1d5978: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1D5978u;
    {
        const bool branch_taken_0x1d5978 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d5978) {
            ctx->pc = 0x1D59CCu;
            goto label_1d59cc;
        }
    }
    ctx->pc = 0x1D5980u;
    // 0x1d5980: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5984: 0x90420018  lbu         $v0, 0x18($v0)
    ctx->pc = 0x1d5984u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1d5988: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d5988u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d598c: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1D598Cu;
    {
        const bool branch_taken_0x1d598c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d598c) {
            ctx->pc = 0x1D59CCu;
            goto label_1d59cc;
        }
    }
    ctx->pc = 0x1D5994u;
    // 0x1d5994: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d5994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d5998: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d599c: 0xa0430018  sb          $v1, 0x18($v0)
    ctx->pc = 0x1d599cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 24), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d59a0: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d59a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d59a4: 0x3c024040  lui         $v0, 0x4040
    ctx->pc = 0x1d59a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
    // 0x1d59a8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d59a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d59ac: 0xc4600024  lwc1        $f0, 0x24($v1)
    ctx->pc = 0x1d59acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d59b0: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1d59b0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d59b4: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1d59b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1d59b8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d59b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d59bc: 0x0  nop
    ctx->pc = 0x1d59bcu;
    // NOP
    // 0x1d59c0: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1d59c0u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d59c4: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d59c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d59c8: 0xe4400024  swc1        $f0, 0x24($v0)
    ctx->pc = 0x1d59c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 36), bits); }
label_1d59cc:
    // 0x1d59cc: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d59ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d59d0: 0x8042001a  lb          $v0, 0x1A($v0)
    ctx->pc = 0x1d59d0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 26)));
    // 0x1d59d4: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1d59d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d59d8: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1d59d8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1d59dc: 0x28420010  slti        $v0, $v0, 0x10
    ctx->pc = 0x1d59dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1d59e0: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1D59E0u;
    {
        const bool branch_taken_0x1d59e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d59e0) {
            ctx->pc = 0x1D5A3Cu;
            goto label_1d5a3c;
        }
    }
    ctx->pc = 0x1D59E8u;
    // 0x1d59e8: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d59e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d59ec: 0x3c024280  lui         $v0, 0x4280
    ctx->pc = 0x1d59ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17024 << 16));
    // 0x1d59f0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d59f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d59f4: 0xc4600024  lwc1        $f0, 0x24($v1)
    ctx->pc = 0x1d59f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d59f8: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1d59f8u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[1]); ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1d59fc: 0xe7a0004c  swc1        $f0, 0x4C($sp)
    ctx->pc = 0x1d59fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    // 0x1d5a00: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5a00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5a04: 0xc4410024  lwc1        $f1, 0x24($v0)
    ctx->pc = 0x1d5a04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d5a08: 0xc7a0004c  lwc1        $f0, 0x4C($sp)
    ctx->pc = 0x1d5a08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d5a0c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1d5a0cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d5a10: 0xe4400024  swc1        $f0, 0x24($v0)
    ctx->pc = 0x1d5a10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 36), bits); }
    // 0x1d5a14: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1d5a14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1d5a18: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d5a18u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d5a1c: 0xc7a0004c  lwc1        $f0, 0x4C($sp)
    ctx->pc = 0x1d5a1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d5a20: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1d5a20u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[1]); ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1d5a24: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x1d5a24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x1d5a28: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5a28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5a2c: 0xc441001c  lwc1        $f1, 0x1C($v0)
    ctx->pc = 0x1d5a2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d5a30: 0xc7a00054  lwc1        $f0, 0x54($sp)
    ctx->pc = 0x1d5a30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d5a34: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1d5a34u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d5a38: 0xe440001c  swc1        $f0, 0x1C($v0)
    ctx->pc = 0x1d5a38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 28), bits); }
label_1d5a3c:
    // 0x1d5a3c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5a40: 0xc7a0005c  lwc1        $f0, 0x5C($sp)
    ctx->pc = 0x1d5a40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d5a44: 0x46000307  neg.s       $f12, $f0
    ctx->pc = 0x1d5a44u;
    ctx->f[12] = FPU_NEG_S(ctx->f[0]);
    // 0x1d5a48: 0x2444001c  addiu       $a0, $v0, 0x1C
    ctx->pc = 0x1d5a48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 28));
    // 0x1d5a4c: 0xc7ad005c  lwc1        $f13, 0x5C($sp)
    ctx->pc = 0x1d5a4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1d5a50: 0xc075f48  jal         func_1D7D20
    ctx->pc = 0x1D5A50u;
    SET_GPR_U32(ctx, 31, 0x1D5A58u);
    ctx->pc = 0x1D7D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7D20u, 0x1D5A50u, 0x1D5A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5A58u;
label_1d5a58:
    // 0x1d5a58: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5a58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5a5c: 0x8042001b  lb          $v0, 0x1B($v0)
    ctx->pc = 0x1d5a5cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 27)));
    // 0x1d5a60: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1d5a60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d5a64: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1d5a64u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1d5a68: 0x28410010  slti        $at, $v0, 0x10
    ctx->pc = 0x1d5a68u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1d5a6c: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D5A6Cu;
    {
        const bool branch_taken_0x1d5a6c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5a6c) {
            ctx->pc = 0x1D5A84u;
            goto label_1d5a84;
        }
    }
    ctx->pc = 0x1D5A74u;
    // 0x1d5a74: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d5a74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5a78: 0x8062001b  lb          $v0, 0x1B($v1)
    ctx->pc = 0x1d5a78u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 27)));
    // 0x1d5a7c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d5a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d5a80: 0xa062001b  sb          $v0, 0x1B($v1)
    ctx->pc = 0x1d5a80u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 27), (uint8_t)GPR_U32(ctx, 2));
label_1d5a84:
    // 0x1d5a84: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5a84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5a88: 0x80420015  lb          $v0, 0x15($v0)
    ctx->pc = 0x1d5a88u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 21)));
    // 0x1d5a8c: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1d5a8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d5a90: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1d5a90u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1d5a94: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5a94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5a98: 0x80420017  lb          $v0, 0x17($v0)
    ctx->pc = 0x1d5a98u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 23)));
    // 0x1d5a9c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1d5a9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d5aa0: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1d5aa0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1d5aa4: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1D5AA4u;
    {
        const bool branch_taken_0x1d5aa4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d5aa4) {
            ctx->pc = 0x1D5AE0u;
            goto label_1d5ae0;
        }
    }
    ctx->pc = 0x1D5AACu;
    // 0x1d5aac: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5aacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5ab0: 0x80420017  lb          $v0, 0x17($v0)
    ctx->pc = 0x1d5ab0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 23)));
    // 0x1d5ab4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1D5AB4u;
    {
        const bool branch_taken_0x1d5ab4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5ab4) {
            ctx->pc = 0x1D5AE0u;
            goto label_1d5ae0;
        }
    }
    ctx->pc = 0x1D5ABCu;
    // 0x1d5abc: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5abcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5ac0: 0xc4410028  lwc1        $f1, 0x28($v0)
    ctx->pc = 0x1d5ac0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d5ac4: 0x44920000  mtc1        $s2, $f0
    ctx->pc = 0x1d5ac4u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d5ac8: 0x0  nop
    ctx->pc = 0x1d5ac8u;
    // NOP
    // 0x1d5acc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1d5accu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1d5ad0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1d5ad0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d5ad4: 0xe4400028  swc1        $f0, 0x28($v0)
    ctx->pc = 0x1d5ad4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 40), bits); }
    // 0x1d5ad8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1D5AD8u;
    {
        const bool branch_taken_0x1d5ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5ad8) {
            ctx->pc = 0x1D5B28u;
            goto label_1d5b28;
        }
    }
    ctx->pc = 0x1D5AE0u;
label_1d5ae0:
    // 0x1d5ae0: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5ae4: 0x8042001b  lb          $v0, 0x1B($v0)
    ctx->pc = 0x1d5ae4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 27)));
    // 0x1d5ae8: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1d5ae8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d5aec: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1d5aecu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1d5af0: 0x28420010  slti        $v0, $v0, 0x10
    ctx->pc = 0x1d5af0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1d5af4: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1D5AF4u;
    {
        const bool branch_taken_0x1d5af4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d5af4) {
            ctx->pc = 0x1D5B28u;
            goto label_1d5b28;
        }
    }
    ctx->pc = 0x1D5AFCu;
    // 0x1d5afc: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5afcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5b00: 0x90420019  lbu         $v0, 0x19($v0)
    ctx->pc = 0x1d5b00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 25)));
    // 0x1d5b04: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d5b04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d5b08: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D5B08u;
    {
        const bool branch_taken_0x1d5b08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d5b08) {
            ctx->pc = 0x1D5B28u;
            goto label_1d5b28;
        }
    }
    ctx->pc = 0x1D5B10u;
    // 0x1d5b10: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d5b10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d5b14: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5b14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5b18: 0xa0430019  sb          $v1, 0x19($v0)
    ctx->pc = 0x1d5b18u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 25), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d5b1c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d5b1cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d5b20: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5b20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5b24: 0xe4400028  swc1        $f0, 0x28($v0)
    ctx->pc = 0x1d5b24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 40), bits); }
label_1d5b28:
    // 0x1d5b28: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5b28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5b2c: 0x8042001b  lb          $v0, 0x1B($v0)
    ctx->pc = 0x1d5b2cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 27)));
    // 0x1d5b30: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1d5b30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d5b34: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1d5b34u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1d5b38: 0x28420010  slti        $v0, $v0, 0x10
    ctx->pc = 0x1d5b38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1d5b3c: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1D5B3Cu;
    {
        const bool branch_taken_0x1d5b3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d5b3c) {
            ctx->pc = 0x1D5B80u;
            goto label_1d5b80;
        }
    }
    ctx->pc = 0x1D5B44u;
    // 0x1d5b44: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d5b44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5b48: 0x3c024280  lui         $v0, 0x4280
    ctx->pc = 0x1d5b48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17024 << 16));
    // 0x1d5b4c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d5b4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d5b50: 0xc4600028  lwc1        $f0, 0x28($v1)
    ctx->pc = 0x1d5b50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d5b54: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1d5b54u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[1]); ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1d5b58: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x1d5b58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x1d5b5c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5b60: 0xc4410028  lwc1        $f1, 0x28($v0)
    ctx->pc = 0x1d5b60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d5b64: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x1d5b64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d5b68: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1d5b68u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d5b6c: 0xe4400028  swc1        $f0, 0x28($v0)
    ctx->pc = 0x1d5b6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 40), bits); }
    // 0x1d5b70: 0xc7ac0050  lwc1        $f12, 0x50($sp)
    ctx->pc = 0x1d5b70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d5b74: 0xc075a24  jal         func_1D6890
    ctx->pc = 0x1D5B74u;
    SET_GPR_U32(ctx, 31, 0x1D5B7Cu);
    ctx->pc = 0x1D6890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D6890u, 0x1D5B74u, 0x1D5B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5B7Cu;
label_1d5b7c:
    // 0x1d5b7c: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x1d5b7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
label_1d5b80:
    // 0x1d5b80: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5b80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5b84: 0x80420015  lb          $v0, 0x15($v0)
    ctx->pc = 0x1d5b84u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 21)));
    // 0x1d5b88: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d5b88u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d5b8c: 0x0  nop
    ctx->pc = 0x1d5b8cu;
    // NOP
    // 0x1d5b90: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d5b90u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d5b94: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x1d5b94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d5b98: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x1d5b98u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1d5b9c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1d5b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1d5ba0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d5ba0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d5ba4: 0x0  nop
    ctx->pc = 0x1d5ba4u;
    // NOP
    // 0x1d5ba8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1d5ba8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d5bac: 0x0  nop
    ctx->pc = 0x1d5bacu;
    // NOP
    // 0x1d5bb0: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x1D5BB0u;
    {
        const bool branch_taken_0x1d5bb0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d5bb0) {
            ctx->pc = 0x1D5BF0u;
            goto label_1d5bf0;
        }
    }
    ctx->pc = 0x1D5BB8u;
    // 0x1d5bb8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5bbc: 0x80420014  lb          $v0, 0x14($v0)
    ctx->pc = 0x1d5bbcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x1d5bc0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d5bc0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d5bc4: 0x0  nop
    ctx->pc = 0x1d5bc4u;
    // NOP
    // 0x1d5bc8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d5bc8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d5bcc: 0xc7a00054  lwc1        $f0, 0x54($sp)
    ctx->pc = 0x1d5bccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d5bd0: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x1d5bd0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1d5bd4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1d5bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1d5bd8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d5bd8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d5bdc: 0x0  nop
    ctx->pc = 0x1d5bdcu;
    // NOP
    // 0x1d5be0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1d5be0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d5be4: 0x0  nop
    ctx->pc = 0x1d5be4u;
    // NOP
    // 0x1d5be8: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x1D5BE8u;
    {
        const bool branch_taken_0x1d5be8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d5be8) {
            ctx->pc = 0x1D5C10u;
            goto label_1d5c10;
        }
    }
    ctx->pc = 0x1D5BF0u;
label_1d5bf0:
    // 0x1d5bf0: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5bf4: 0x904201b9  lbu         $v0, 0x1B9($v0)
    ctx->pc = 0x1d5bf4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 441)));
    // 0x1d5bf8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d5bf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d5bfc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D5BFCu;
    {
        const bool branch_taken_0x1d5bfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d5bfc) {
            ctx->pc = 0x1D5C10u;
            goto label_1d5c10;
        }
    }
    ctx->pc = 0x1D5C04u;
    // 0x1d5c04: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d5c04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d5c08: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5c08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5c0c: 0xa04301b9  sb          $v1, 0x1B9($v0)
    ctx->pc = 0x1d5c0cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 441), (uint8_t)GPR_U32(ctx, 3));
label_1d5c10:
    // 0x1d5c10: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5c10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5c14: 0x80420013  lb          $v0, 0x13($v0)
    ctx->pc = 0x1d5c14u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 19)));
    // 0x1d5c18: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1d5c18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d5c1c: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1d5c1cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1d5c20: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5c20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5c24: 0x80420017  lb          $v0, 0x17($v0)
    ctx->pc = 0x1d5c24u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 23)));
    // 0x1d5c28: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1d5c28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d5c2c: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1d5c2cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1d5c30: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x1d5c30u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1d5c34: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d5c34u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d5c38: 0x0  nop
    ctx->pc = 0x1d5c38u;
    // NOP
    // 0x1d5c3c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d5c3cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d5c40: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1d5c40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1d5c44: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d5c44u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d5c48: 0x0  nop
    ctx->pc = 0x1d5c48u;
    // NOP
    // 0x1d5c4c: 0x46000883  div.s       $f2, $f1, $f0
    ctx->pc = 0x1d5c4cu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[2] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d5c50: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5c50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5c54: 0x80420016  lb          $v0, 0x16($v0)
    ctx->pc = 0x1d5c54u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x1d5c58: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1d5c58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d5c5c: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1d5c5cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1d5c60: 0x11163c  dsll32      $v0, $s1, 24
    ctx->pc = 0x1d5c60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 24));
    // 0x1d5c64: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1d5c64u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1d5c68: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x1d5c68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1d5c6c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d5c6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d5c70: 0x0  nop
    ctx->pc = 0x1d5c70u;
    // NOP
    // 0x1d5c74: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d5c74u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d5c78: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x1d5c78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x1d5c7c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d5c7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d5c80: 0x0  nop
    ctx->pc = 0x1d5c80u;
    // NOP
    // 0x1d5c84: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x1d5c84u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d5c88: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1d5c88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1d5c8c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d5c8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d5c90: 0x0  nop
    ctx->pc = 0x1d5c90u;
    // NOP
    // 0x1d5c94: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1d5c94u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d5c98: 0x46001042  mul.s       $f1, $f2, $f0
    ctx->pc = 0x1d5c98u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1d5c9c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5ca0: 0x80420012  lb          $v0, 0x12($v0)
    ctx->pc = 0x1d5ca0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x1d5ca4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d5ca4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d5ca8: 0x0  nop
    ctx->pc = 0x1d5ca8u;
    // NOP
    // 0x1d5cac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1d5cacu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1d5cb0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1d5cb0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d5cb4: 0xe7a00044  swc1        $f0, 0x44($sp)
    ctx->pc = 0x1d5cb4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x1d5cb8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5cbc: 0x80420012  lb          $v0, 0x12($v0)
    ctx->pc = 0x1d5cbcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x1d5cc0: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1d5cc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d5cc4: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1d5cc4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1d5cc8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5ccc: 0x80420016  lb          $v0, 0x16($v0)
    ctx->pc = 0x1d5cccu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x1d5cd0: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1d5cd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d5cd4: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1d5cd4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1d5cd8: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x1d5cd8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1d5cdc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d5cdcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d5ce0: 0x0  nop
    ctx->pc = 0x1d5ce0u;
    // NOP
    // 0x1d5ce4: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d5ce4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d5ce8: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1d5ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1d5cec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d5cecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d5cf0: 0x0  nop
    ctx->pc = 0x1d5cf0u;
    // NOP
    // 0x1d5cf4: 0x46000883  div.s       $f2, $f1, $f0
    ctx->pc = 0x1d5cf4u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[2] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d5cf8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5cfc: 0x80420017  lb          $v0, 0x17($v0)
    ctx->pc = 0x1d5cfcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 23)));
    // 0x1d5d00: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1d5d00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d5d04: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1d5d04u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1d5d08: 0x12163c  dsll32      $v0, $s2, 24
    ctx->pc = 0x1d5d08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 24));
    // 0x1d5d0c: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1d5d0cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1d5d10: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x1d5d10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1d5d14: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d5d14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d5d18: 0x0  nop
    ctx->pc = 0x1d5d18u;
    // NOP
    // 0x1d5d1c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d5d1cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d5d20: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x1d5d20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x1d5d24: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d5d24u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d5d28: 0x0  nop
    ctx->pc = 0x1d5d28u;
    // NOP
    // 0x1d5d2c: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x1d5d2cu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d5d30: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1d5d30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1d5d34: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d5d34u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d5d38: 0x0  nop
    ctx->pc = 0x1d5d38u;
    // NOP
    // 0x1d5d3c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1d5d3cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d5d40: 0x46001042  mul.s       $f1, $f2, $f0
    ctx->pc = 0x1d5d40u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1d5d44: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5d44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5d48: 0x80420013  lb          $v0, 0x13($v0)
    ctx->pc = 0x1d5d48u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 19)));
    // 0x1d5d4c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d5d4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d5d50: 0x0  nop
    ctx->pc = 0x1d5d50u;
    // NOP
    // 0x1d5d54: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1d5d54u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1d5d58: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1d5d58u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d5d5c: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x1d5d5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x1d5d60: 0x3c02c2fe  lui         $v0, 0xC2FE
    ctx->pc = 0x1d5d60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49918 << 16));
    // 0x1d5d64: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d5d64u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d5d68: 0x3c0242fe  lui         $v0, 0x42FE
    ctx->pc = 0x1d5d68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17150 << 16));
    // 0x1d5d6c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1d5d6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d5d70: 0x27a40044  addiu       $a0, $sp, 0x44
    ctx->pc = 0x1d5d70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x1d5d74: 0xc075f48  jal         func_1D7D20
    ctx->pc = 0x1D5D74u;
    SET_GPR_U32(ctx, 31, 0x1D5D7Cu);
    ctx->pc = 0x1D7D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7D20u, 0x1D5D74u, 0x1D5D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5D7Cu;
label_1d5d7c:
    // 0x1d5d7c: 0x3c02c2fe  lui         $v0, 0xC2FE
    ctx->pc = 0x1d5d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49918 << 16));
    // 0x1d5d80: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d5d80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d5d84: 0x3c0242fe  lui         $v0, 0x42FE
    ctx->pc = 0x1d5d84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17150 << 16));
    // 0x1d5d88: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1d5d88u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d5d8c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1d5d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1d5d90: 0xc075f48  jal         func_1D7D20
    ctx->pc = 0x1D5D90u;
    SET_GPR_U32(ctx, 31, 0x1D5D98u);
    ctx->pc = 0x1D7D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7D20u, 0x1D5D90u, 0x1D5D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5D98u;
label_1d5d98:
    // 0x1d5d98: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1d5d98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1d5d9c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d5d9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d5da0: 0xc7a00044  lwc1        $f0, 0x44($sp)
    ctx->pc = 0x1d5da0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d5da4: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1d5da4u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[1]); ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1d5da8: 0xe7a00044  swc1        $f0, 0x44($sp)
    ctx->pc = 0x1d5da8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x1d5dac: 0x3c02c080  lui         $v0, 0xC080
    ctx->pc = 0x1d5dacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49280 << 16));
    // 0x1d5db0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d5db0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d5db4: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x1d5db4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d5db8: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1d5db8u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[1]); ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1d5dbc: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x1d5dbcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x1d5dc0: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x1d5dc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d5dc4: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5dc8: 0xe4400030  swc1        $f0, 0x30($v0)
    ctx->pc = 0x1d5dc8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 48), bits); }
    // 0x1d5dcc: 0xc7a00044  lwc1        $f0, 0x44($sp)
    ctx->pc = 0x1d5dccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d5dd0: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5dd4: 0xe440002c  swc1        $f0, 0x2C($v0)
    ctx->pc = 0x1d5dd4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 44), bits); }
    // 0x1d5dd8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5ddc: 0xc440001c  lwc1        $f0, 0x1C($v0)
    ctx->pc = 0x1d5ddcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d5de0: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1d5de0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1d5de4: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x1d5de4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x1d5de8: 0x44807800  mtc1        $zero, $f15
    ctx->pc = 0x1d5de8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1d5dec: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1d5decu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1d5df0: 0x9422405a  lhu         $v0, 0x405A($at)
    ctx->pc = 0x1d5df0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x83405Au));
    // 0x1d5df4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1d5df4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d5df8: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1d5df8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1d5dfc: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1d5dfcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d5e00: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d5e00u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d5e04: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1d5e04u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d5e08: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1d5e08u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1d5e0c: 0xc04834c  jal         func_120D30
    ctx->pc = 0x1D5E0Cu;
    SET_GPR_U32(ctx, 31, 0x1D5E14u);
    ctx->pc = 0x120D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120D30u, 0x1D5E0Cu, 0x1D5E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5E14u;
label_1d5e14:
    // 0x1d5e14: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1d5e14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1d5e18: 0x9422405a  lhu         $v0, 0x405A($at)
    ctx->pc = 0x1d5e18u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x83405Au));
    // 0x1d5e1c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1d5e1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d5e20: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1d5e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1d5e24: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1d5e24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d5e28: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d5e28u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d5e2c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1d5e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1d5e30: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1d5e30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d5e34: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1d5e34u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1d5e38: 0xc7af0044  lwc1        $f15, 0x44($sp)
    ctx->pc = 0x1d5e38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x1d5e3c: 0xc048610  jal         func_121840
    ctx->pc = 0x1D5E3Cu;
    SET_GPR_U32(ctx, 31, 0x1D5E44u);
    ctx->pc = 0x121840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121840u, 0x1D5E3Cu, 0x1D5E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5E44u;
label_1d5e44:
    // 0x1d5e44: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1d5e44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1d5e48: 0x9422405a  lhu         $v0, 0x405A($at)
    ctx->pc = 0x1d5e48u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x83405Au));
    // 0x1d5e4c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1d5e4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d5e50: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1d5e50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1d5e54: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1d5e54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d5e58: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1d5e58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1d5e5c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d5e5cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d5e60: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1d5e60u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d5e64: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1d5e64u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1d5e68: 0xc7af0040  lwc1        $f15, 0x40($sp)
    ctx->pc = 0x1d5e68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x1d5e6c: 0xc048610  jal         func_121840
    ctx->pc = 0x1D5E6Cu;
    SET_GPR_U32(ctx, 31, 0x1D5E74u);
    ctx->pc = 0x121840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121840u, 0x1D5E6Cu, 0x1D5E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5E74u;
label_1d5e74:
    // 0x1d5e74: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1d5e74u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1d5e78: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5e78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5e7c: 0xc7a00044  lwc1        $f0, 0x44($sp)
    ctx->pc = 0x1d5e7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d5e80: 0x46000347  neg.s       $f13, $f0
    ctx->pc = 0x1d5e80u;
    ctx->f[13] = FPU_NEG_S(ctx->f[0]);
    // 0x1d5e84: 0x24440070  addiu       $a0, $v0, 0x70
    ctx->pc = 0x1d5e84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
    // 0x1d5e88: 0xc7ac0040  lwc1        $f12, 0x40($sp)
    ctx->pc = 0x1d5e88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d5e8c: 0xc075bdc  jal         func_1D6F70
    ctx->pc = 0x1D5E8Cu;
    SET_GPR_U32(ctx, 31, 0x1D5E94u);
    ctx->pc = 0x1D6F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D6F70u, 0x1D5E8Cu, 0x1D5E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5E94u;
label_1d5e94:
    // 0x1d5e94: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1d5e94u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1d5e98: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5e98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5e9c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d5e9cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d5ea0: 0x244400a0  addiu       $a0, $v0, 0xA0
    ctx->pc = 0x1d5ea0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 160));
    // 0x1d5ea4: 0xc7ad0048  lwc1        $f13, 0x48($sp)
    ctx->pc = 0x1d5ea4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1d5ea8: 0xc075bdc  jal         func_1D6F70
    ctx->pc = 0x1D5EA8u;
    SET_GPR_U32(ctx, 31, 0x1D5EB0u);
    ctx->pc = 0x1D6F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D6F70u, 0x1D5EA8u, 0x1D5EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5EB0u;
label_1d5eb0:
    // 0x1d5eb0: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x1d5eb0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d5eb4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d5eb4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d5eb8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d5eb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d5ebc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d5ebcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d5ec0: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x1d5ec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1d5ec4: 0x3e00008  jr          $ra
    ctx->pc = 0x1D5EC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D5EC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D5ECCu;
    // 0x1d5ecc: 0x0  nop
    ctx->pc = 0x1d5eccu;
    // NOP
    ctx->pc = 0x1d5ed0u;
}
