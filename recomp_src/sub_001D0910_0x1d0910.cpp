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

// Function: sub_001D0910
// Address: 0x1d0910 - 0x1d0af0
void sub_001D0910_0x1d0910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D0910_0x1d0910");
#endif

    switch (ctx->pc) {
        case 0x1d0938u: goto label_1d0938;
        case 0x1d0948u: goto label_1d0948;
        case 0x1d0954u: goto label_1d0954;
        case 0x1d0974u: goto label_1d0974;
        case 0x1d0984u: goto label_1d0984;
        case 0x1d099cu: goto label_1d099c;
        case 0x1d09b8u: goto label_1d09b8;
        case 0x1d09c4u: goto label_1d09c4;
        case 0x1d09d8u: goto label_1d09d8;
        case 0x1d0a5cu: goto label_1d0a5c;
        case 0x1d0a88u: goto label_1d0a88;
        case 0x1d0ab0u: goto label_1d0ab0;
        case 0x1d0ae0u: goto label_1d0ae0;
        default: break;
    }

    ctx->pc = 0x1d0910u;

    // 0x1d0910: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1d0910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1d0914: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1d0914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1d0918: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d0918u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d091c: 0x84620002  lh          $v0, 0x2($v1)
    ctx->pc = 0x1d091cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1d0920: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d0920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d0924: 0xa4620002  sh          $v0, 0x2($v1)
    ctx->pc = 0x1d0924u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x1d0928: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1d0928u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1d092c: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x1d092cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x1d0930: 0xc048f44  jal         func_123D10
    ctx->pc = 0x1D0930u;
    SET_GPR_U32(ctx, 31, 0x1D0938u);
    ctx->pc = 0x123D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123D10u, 0x1D0930u, 0x1D0938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0938u;
label_1d0938:
    // 0x1d0938: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x1D0938u;
    {
        const bool branch_taken_0x1d0938 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0938) {
            ctx->pc = 0x1D09D8u;
            goto label_1d09d8;
        }
    }
    ctx->pc = 0x1D0940u;
    // 0x1d0940: 0xc074694  jal         func_1D1A50
    ctx->pc = 0x1D0940u;
    SET_GPR_U32(ctx, 31, 0x1D0948u);
    ctx->pc = 0x1D1A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1A50u, 0x1D0940u, 0x1D0948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0948u;
label_1d0948:
    // 0x1d0948: 0x24040068  addiu       $a0, $zero, 0x68
    ctx->pc = 0x1d0948u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x1d094c: 0xc04de4c  jal         func_137930
    ctx->pc = 0x1D094Cu;
    SET_GPR_U32(ctx, 31, 0x1D0954u);
    ctx->pc = 0x137930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137930u, 0x1D094Cu, 0x1D0954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0954u;
label_1d0954:
    // 0x1d0954: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d0954u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d0958: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1d0958u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d095c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1d095cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1d0960: 0x44807800  mtc1        $zero, $f15
    ctx->pc = 0x1d0960u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1d0964: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1d0964u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1d0968: 0x9424675a  lhu         $a0, 0x675A($at)
    ctx->pc = 0x1d0968u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x83675Au));
    // 0x1d096c: 0xc04834c  jal         func_120D30
    ctx->pc = 0x1D096Cu;
    SET_GPR_U32(ctx, 31, 0x1D0974u);
    ctx->pc = 0x120D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120D30u, 0x1D096Cu, 0x1D0974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0974u;
label_1d0974:
    // 0x1d0974: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x1d0974u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x1d0978: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1d0978u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d097c: 0xc04e648  jal         func_139920
    ctx->pc = 0x1D097Cu;
    SET_GPR_U32(ctx, 31, 0x1D0984u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1D097Cu, 0x1D0984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0984u;
label_1d0984:
    // 0x1d0984: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d0984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0988: 0x8c420178  lw          $v0, 0x178($v0)
    ctx->pc = 0x1d0988u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 376)));
    // 0x1d098c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1d098cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d0990: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1d0990u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d0994: 0xc052f4c  jal         func_14BD30
    ctx->pc = 0x1D0994u;
    SET_GPR_U32(ctx, 31, 0x1D099Cu);
    ctx->pc = 0x14BD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BD30u, 0x1D0994u, 0x1D099Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D099Cu;
label_1d099c:
    // 0x1d099c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d099cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d09a0: 0x8c420178  lw          $v0, 0x178($v0)
    ctx->pc = 0x1d09a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 376)));
    // 0x1d09a4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d09a4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d09a8: 0x24050027  addiu       $a1, $zero, 0x27
    ctx->pc = 0x1d09a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x1d09ac: 0x90460000  lbu         $a2, 0x0($v0)
    ctx->pc = 0x1d09acu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d09b0: 0xc04ed38  jal         func_13B4E0
    ctx->pc = 0x1D09B0u;
    SET_GPR_U32(ctx, 31, 0x1D09B8u);
    ctx->pc = 0x13B4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B4E0u, 0x1D09B0u, 0x1D09B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D09B8u;
label_1d09b8:
    // 0x1d09b8: 0x2404032e  addiu       $a0, $zero, 0x32E
    ctx->pc = 0x1d09b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 814));
    // 0x1d09bc: 0xc048dd4  jal         func_123750
    ctx->pc = 0x1D09BCu;
    SET_GPR_U32(ctx, 31, 0x1D09C4u);
    ctx->pc = 0x123750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123750u, 0x1D09BCu, 0x1D09C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D09C4u;
label_1d09c4:
    // 0x1d09c4: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x1d09c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1d09c8: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d09c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d09cc: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1d09ccu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1d09d0: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x1D09D0u;
    {
        const bool branch_taken_0x1d09d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d09d0) {
            ctx->pc = 0x1D0AE0u;
            goto label_1d0ae0;
        }
    }
    ctx->pc = 0x1D09D8u;
label_1d09d8:
    // 0x1d09d8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d09d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d09dc: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x1d09dcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1d09e0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d09e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d09e4: 0x0  nop
    ctx->pc = 0x1d09e4u;
    // NOP
    // 0x1d09e8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1d09e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1d09ec: 0xe7a0002c  swc1        $f0, 0x2C($sp)
    ctx->pc = 0x1d09ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x1d09f0: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d09f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d09f4: 0xc7a1002c  lwc1        $f1, 0x2C($sp)
    ctx->pc = 0x1d09f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d09f8: 0xc7a0002c  lwc1        $f0, 0x2C($sp)
    ctx->pc = 0x1d09f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d09fc: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1d09fcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d0a00: 0xc4400140  lwc1        $f0, 0x140($v0)
    ctx->pc = 0x1d0a00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 320)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d0a04: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x1d0a04u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1d0a08: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1d0a08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1d0a0c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d0a0cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d0a10: 0x0  nop
    ctx->pc = 0x1d0a10u;
    // NOP
    // 0x1d0a14: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1d0a14u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d0a18: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x1d0a18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x1d0a1c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d0a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0a20: 0xc441013c  lwc1        $f1, 0x13C($v0)
    ctx->pc = 0x1d0a20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 316)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d0a24: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d0a24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0a28: 0xc4400130  lwc1        $f0, 0x130($v0)
    ctx->pc = 0x1d0a28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d0a2c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1d0a2cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1d0a30: 0xe4400130  swc1        $f0, 0x130($v0)
    ctx->pc = 0x1d0a30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 304), bits); }
    // 0x1d0a34: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d0a34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0a38: 0x3c024480  lui         $v0, 0x4480
    ctx->pc = 0x1d0a38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17536 << 16));
    // 0x1d0a3c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d0a3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d0a40: 0xc4600130  lwc1        $f0, 0x130($v1)
    ctx->pc = 0x1d0a40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d0a44: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1d0a44u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[1]); ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1d0a48: 0x0  nop
    ctx->pc = 0x1d0a48u;
    // NOP
    // 0x1d0a4c: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x1d0a4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x1d0a50: 0xc7ac0028  lwc1        $f12, 0x28($sp)
    ctx->pc = 0x1d0a50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d0a54: 0xc044bdc  jal         func_112F70
    ctx->pc = 0x1D0A54u;
    SET_GPR_U32(ctx, 31, 0x1D0A5Cu);
    ctx->pc = 0x112F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112F70u, 0x1D0A54u, 0x1D0A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0A5Cu;
label_1d0a5c:
    // 0x1d0a5c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d0a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0a60: 0xc4410138  lwc1        $f1, 0x138($v0)
    ctx->pc = 0x1d0a60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 312)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d0a64: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1d0a64u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d0a68: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d0a68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0a6c: 0xc4400134  lwc1        $f0, 0x134($v0)
    ctx->pc = 0x1d0a6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 308)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d0a70: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1d0a70u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d0a74: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x1d0a74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x1d0a78: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d0a78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0a7c: 0xc44c01bc  lwc1        $f12, 0x1BC($v0)
    ctx->pc = 0x1d0a7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 444)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d0a80: 0xc044bdc  jal         func_112F70
    ctx->pc = 0x1D0A80u;
    SET_GPR_U32(ctx, 31, 0x1D0A88u);
    ctx->pc = 0x112F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112F70u, 0x1D0A80u, 0x1D0A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0A88u;
label_1d0a88:
    // 0x1d0a88: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x1d0a88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d0a8c: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1d0a8cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d0a90: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d0a90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0a94: 0xc4400090  lwc1        $f0, 0x90($v0)
    ctx->pc = 0x1d0a94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d0a98: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1d0a98u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d0a9c: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x1d0a9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1d0aa0: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d0aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0aa4: 0xc44c01bc  lwc1        $f12, 0x1BC($v0)
    ctx->pc = 0x1d0aa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 444)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d0aa8: 0xc044afe  jal         func_112BF8
    ctx->pc = 0x1D0AA8u;
    SET_GPR_U32(ctx, 31, 0x1D0AB0u);
    ctx->pc = 0x112BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112BF8u, 0x1D0AA8u, 0x1D0AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0AB0u;
label_1d0ab0:
    // 0x1d0ab0: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x1d0ab0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d0ab4: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1d0ab4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d0ab8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d0ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0abc: 0xc4400098  lwc1        $f0, 0x98($v0)
    ctx->pc = 0x1d0abcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d0ac0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1d0ac0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d0ac4: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1d0ac4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1d0ac8: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x1d0ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x1d0acc: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x1d0accu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d0ad0: 0xc7ad0014  lwc1        $f13, 0x14($sp)
    ctx->pc = 0x1d0ad0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1d0ad4: 0xc7ae0018  lwc1        $f14, 0x18($sp)
    ctx->pc = 0x1d0ad4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1d0ad8: 0xc04deb8  jal         func_137AE0
    ctx->pc = 0x1D0AD8u;
    SET_GPR_U32(ctx, 31, 0x1D0AE0u);
    ctx->pc = 0x137AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137AE0u, 0x1D0AD8u, 0x1D0AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0AE0u;
label_1d0ae0:
    // 0x1d0ae0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1d0ae0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d0ae4: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1d0ae4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1d0ae8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D0AE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D0AE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D0AF0u;
}
