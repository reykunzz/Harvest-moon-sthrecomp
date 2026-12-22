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

// Function: sub_00215F20
// Address: 0x215f20 - 0x216120
void sub_00215F20_0x215f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00215F20_0x215f20");
#endif

    switch (ctx->pc) {
        case 0x215f78u: goto label_215f78;
        case 0x215f8cu: goto label_215f8c;
        case 0x215ff0u: goto label_215ff0;
        case 0x21602cu: goto label_21602c;
        case 0x216040u: goto label_216040;
        case 0x216048u: goto label_216048;
        case 0x21605cu: goto label_21605c;
        case 0x216068u: goto label_216068;
        case 0x216070u: goto label_216070;
        case 0x216080u: goto label_216080;
        case 0x21608cu: goto label_21608c;
        case 0x216094u: goto label_216094;
        case 0x2160a8u: goto label_2160a8;
        case 0x2160bcu: goto label_2160bc;
        case 0x2160e8u: goto label_2160e8;
        case 0x216108u: goto label_216108;
        default: break;
    }

    ctx->pc = 0x215f20u;

    // 0x215f20: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x215f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x215f24: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x215f24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x215f28: 0xa3a40048  sb          $a0, 0x48($sp)
    ctx->pc = 0x215f28u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 72), (uint8_t)GPR_U32(ctx, 4));
    // 0x215f2c: 0xa3a50050  sb          $a1, 0x50($sp)
    ctx->pc = 0x215f2cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 5));
    // 0x215f30: 0xa3a60058  sb          $a2, 0x58($sp)
    ctx->pc = 0x215f30u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 88), (uint8_t)GPR_U32(ctx, 6));
    // 0x215f34: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x215f34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x215f38: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x215f38u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x215f3c: 0x0  nop
    ctx->pc = 0x215f3cu;
    // NOP
    // 0x215f40: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x215f40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x215f44: 0x3c024040  lui         $v0, 0x4040
    ctx->pc = 0x215f44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
    // 0x215f48: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x215f48u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x215f4c: 0x0  nop
    ctx->pc = 0x215f4cu;
    // NOP
    // 0x215f50: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x215f50u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x215f54: 0x3c024301  lui         $v0, 0x4301
    ctx->pc = 0x215f54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17153 << 16));
    // 0x215f58: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x215f58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x215f5c: 0x0  nop
    ctx->pc = 0x215f5cu;
    // NOP
    // 0x215f60: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x215f60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x215f64: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x215f64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x215f68: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x215f68u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x215f6c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x215f6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x215f70: 0xc049060  jal         func_124180
    ctx->pc = 0x215F70u;
    SET_GPR_U32(ctx, 31, 0x215F78u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x215F70u, 0x215F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215F78u;
label_215f78:
    // 0x215f78: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x215f78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x215f7c: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x215f7cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x215f80: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x215f80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x215f84: 0xc04912c  jal         func_1244B0
    ctx->pc = 0x215F84u;
    SET_GPR_U32(ctx, 31, 0x215F8Cu);
    ctx->pc = 0x1244B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1244B0u, 0x215F84u, 0x215F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215F8Cu;
label_215f8c:
    // 0x215f8c: 0xc7a10030  lwc1        $f1, 0x30($sp)
    ctx->pc = 0x215f8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x215f90: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x215f90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x215f94: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x215f94u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x215f98: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x215f98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x215f9c: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x215f9cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x215fa0: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x215fa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x215fa4: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x215fa4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x215fa8: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x215fa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x215fac: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x215facu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x215fb0: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x215fb0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x215fb4: 0xc7a10030  lwc1        $f1, 0x30($sp)
    ctx->pc = 0x215fb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x215fb8: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x215fb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x215fbc: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x215fbcu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x215fc0: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x215fc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x215fc4: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x215fc4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x215fc8: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x215fc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x215fcc: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x215fccu;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x215fd0: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x215fd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x215fd4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x215fd4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x215fd8: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x215fd8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x215fdc: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x215fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x215fe0: 0x27a5003e  addiu       $a1, $sp, 0x3E
    ctx->pc = 0x215fe0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 62));
    // 0x215fe4: 0x27a6003f  addiu       $a2, $sp, 0x3F
    ctx->pc = 0x215fe4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 63));
    // 0x215fe8: 0xc054004  jal         func_150010
    ctx->pc = 0x215FE8u;
    SET_GPR_U32(ctx, 31, 0x215FF0u);
    ctx->pc = 0x150010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150010u, 0x215FE8u, 0x215FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215FF0u;
label_215ff0:
    // 0x215ff0: 0x93a30048  lbu         $v1, 0x48($sp)
    ctx->pc = 0x215ff0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x215ff4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x215ff4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x215ff8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x215ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x215ffc: 0x10830025  beq         $a0, $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x215FFCu;
    {
        const bool branch_taken_0x215ffc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x215ffc) {
            ctx->pc = 0x216094u;
            goto label_216094;
        }
    }
    ctx->pc = 0x216004u;
    // 0x216004: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x216004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x216008: 0x10830019  beq         $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x216008u;
    {
        const bool branch_taken_0x216008 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x216008) {
            ctx->pc = 0x216070u;
            goto label_216070;
        }
    }
    ctx->pc = 0x216010u;
    // 0x216010: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x216010u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x216014: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x216014u;
    {
        const bool branch_taken_0x216014 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x216014) {
            ctx->pc = 0x216048u;
            goto label_216048;
        }
    }
    ctx->pc = 0x21601Cu;
    // 0x21601c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21601Cu;
    {
        const bool branch_taken_0x21601c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x21601c) {
            ctx->pc = 0x21602Cu;
            goto label_21602c;
        }
    }
    ctx->pc = 0x216024u;
    // 0x216024: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x216024u;
    {
        const bool branch_taken_0x216024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x216024) {
            ctx->pc = 0x216108u;
            goto label_216108;
        }
    }
    ctx->pc = 0x21602Cu;
label_21602c:
    // 0x21602c: 0x93a40050  lbu         $a0, 0x50($sp)
    ctx->pc = 0x21602cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x216030: 0x93a5003e  lbu         $a1, 0x3E($sp)
    ctx->pc = 0x216030u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 62)));
    // 0x216034: 0x93a6003f  lbu         $a2, 0x3F($sp)
    ctx->pc = 0x216034u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 63)));
    // 0x216038: 0xc06034c  jal         func_180D30
    ctx->pc = 0x216038u;
    SET_GPR_U32(ctx, 31, 0x216040u);
    ctx->pc = 0x180D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180D30u, 0x216038u, 0x216040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216040u;
label_216040:
    // 0x216040: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x216040u;
    {
        const bool branch_taken_0x216040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x216040) {
            ctx->pc = 0x216108u;
            goto label_216108;
        }
    }
    ctx->pc = 0x216048u;
label_216048:
    // 0x216048: 0x93a40050  lbu         $a0, 0x50($sp)
    ctx->pc = 0x216048u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21604c: 0x93a5003e  lbu         $a1, 0x3E($sp)
    ctx->pc = 0x21604cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 62)));
    // 0x216050: 0x93a6003f  lbu         $a2, 0x3F($sp)
    ctx->pc = 0x216050u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 63)));
    // 0x216054: 0xc060314  jal         func_180C50
    ctx->pc = 0x216054u;
    SET_GPR_U32(ctx, 31, 0x21605Cu);
    ctx->pc = 0x180C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180C50u, 0x216054u, 0x21605Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21605Cu;
label_21605c:
    // 0x21605c: 0x24040013  addiu       $a0, $zero, 0x13
    ctx->pc = 0x21605cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x216060: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x216060u;
    SET_GPR_U32(ctx, 31, 0x216068u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x216060u, 0x216068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216068u;
label_216068:
    // 0x216068: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x216068u;
    {
        const bool branch_taken_0x216068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x216068) {
            ctx->pc = 0x216108u;
            goto label_216108;
        }
    }
    ctx->pc = 0x216070u;
label_216070:
    // 0x216070: 0x93a40050  lbu         $a0, 0x50($sp)
    ctx->pc = 0x216070u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x216074: 0x93a50058  lbu         $a1, 0x58($sp)
    ctx->pc = 0x216074u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x216078: 0xc060394  jal         func_180E50
    ctx->pc = 0x216078u;
    SET_GPR_U32(ctx, 31, 0x216080u);
    ctx->pc = 0x180E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180E50u, 0x216078u, 0x216080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216080u;
label_216080:
    // 0x216080: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x216080u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x216084: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x216084u;
    SET_GPR_U32(ctx, 31, 0x21608Cu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x216084u, 0x21608Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21608Cu;
label_21608c:
    // 0x21608c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x21608Cu;
    {
        const bool branch_taken_0x21608c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21608c) {
            ctx->pc = 0x216108u;
            goto label_216108;
        }
    }
    ctx->pc = 0x216094u;
label_216094:
    // 0x216094: 0x93a40050  lbu         $a0, 0x50($sp)
    ctx->pc = 0x216094u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x216098: 0x93a5003e  lbu         $a1, 0x3E($sp)
    ctx->pc = 0x216098u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 62)));
    // 0x21609c: 0x93a6003f  lbu         $a2, 0x3F($sp)
    ctx->pc = 0x21609cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 63)));
    // 0x2160a0: 0xc060370  jal         func_180DC0
    ctx->pc = 0x2160A0u;
    SET_GPR_U32(ctx, 31, 0x2160A8u);
    ctx->pc = 0x180DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180DC0u, 0x2160A0u, 0x2160A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2160A8u;
label_2160a8:
    // 0x2160a8: 0x93a4003e  lbu         $a0, 0x3E($sp)
    ctx->pc = 0x2160a8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 62)));
    // 0x2160ac: 0x93a5003f  lbu         $a1, 0x3F($sp)
    ctx->pc = 0x2160acu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 63)));
    // 0x2160b0: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x2160b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2160b4: 0xc053f94  jal         func_14FE50
    ctx->pc = 0x2160B4u;
    SET_GPR_U32(ctx, 31, 0x2160BCu);
    ctx->pc = 0x14FE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FE50u, 0x2160B4u, 0x2160BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2160BCu;
label_2160bc:
    // 0x2160bc: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x2160bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2160c0: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x2160c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x2160c4: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x2160c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2160c8: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x2160c8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x2160cc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x2160ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x2160d0: 0x94264058  lhu         $a2, 0x4058($at)
    ctx->pc = 0x2160d0u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)FAST_READ16(0x834058u));
    // 0x2160d4: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x2160d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2160d8: 0xc7ad0024  lwc1        $f13, 0x24($sp)
    ctx->pc = 0x2160d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2160dc: 0xc7ae0028  lwc1        $f14, 0x28($sp)
    ctx->pc = 0x2160dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x2160e0: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x2160E0u;
    SET_GPR_U32(ctx, 31, 0x2160E8u);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x2160E0u, 0x2160E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2160E8u;
label_2160e8:
    // 0x2160e8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x2160e8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x2160ec: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x2160ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2160f0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x2160f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2160f4: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x2160f4u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x2160f8: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x2160f8u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x2160fc: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x2160fcu;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x216100: 0xc04feb8  jal         func_13FAE0
    ctx->pc = 0x216100u;
    SET_GPR_U32(ctx, 31, 0x216108u);
    ctx->pc = 0x13FAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FAE0u, 0x216100u, 0x216108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216108u;
label_216108:
    // 0x216108: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x216108u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21610c: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x21610cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x216110: 0x3e00008  jr          $ra
    ctx->pc = 0x216110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216118u;
    // 0x216118: 0x0  nop
    ctx->pc = 0x216118u;
    // NOP
    // 0x21611c: 0x0  nop
    ctx->pc = 0x21611cu;
    // NOP
    ctx->pc = 0x216120u;
}
