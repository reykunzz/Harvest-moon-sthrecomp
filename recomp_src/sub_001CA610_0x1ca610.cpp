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

// Function: sub_001CA610
// Address: 0x1ca610 - 0x1ca930
void sub_001CA610_0x1ca610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CA610_0x1ca610");
#endif

    switch (ctx->pc) {
        case 0x1ca690u: goto label_1ca690;
        case 0x1ca6d0u: goto label_1ca6d0;
        case 0x1ca6f0u: goto label_1ca6f0;
        case 0x1ca704u: goto label_1ca704;
        case 0x1ca724u: goto label_1ca724;
        case 0x1ca734u: goto label_1ca734;
        case 0x1ca7a8u: goto label_1ca7a8;
        case 0x1ca7e0u: goto label_1ca7e0;
        case 0x1ca800u: goto label_1ca800;
        case 0x1ca81cu: goto label_1ca81c;
        case 0x1ca82cu: goto label_1ca82c;
        case 0x1ca84cu: goto label_1ca84c;
        case 0x1ca86cu: goto label_1ca86c;
        case 0x1ca88cu: goto label_1ca88c;
        case 0x1ca8b8u: goto label_1ca8b8;
        case 0x1ca8d0u: goto label_1ca8d0;
        case 0x1ca8f8u: goto label_1ca8f8;
        default: break;
    }

    ctx->pc = 0x1ca610u;

    // 0x1ca610: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1ca610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1ca614: 0x7fbf0050  sq          $ra, 0x50($sp)
    ctx->pc = 0x1ca614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 31));
    // 0x1ca618: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1ca618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1ca61c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1ca61cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1ca620: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1ca620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1ca624: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1ca624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1ca628: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x1ca628u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1ca62c: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1ca62cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1ca630: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1ca630u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1ca634: 0xa7a40070  sh          $a0, 0x70($sp)
    ctx->pc = 0x1ca634u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 112), (uint16_t)GPR_U32(ctx, 4));
    // 0x1ca638: 0xa7a50078  sh          $a1, 0x78($sp)
    ctx->pc = 0x1ca638u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 120), (uint16_t)GPR_U32(ctx, 5));
    // 0x1ca63c: 0xa7a60080  sh          $a2, 0x80($sp)
    ctx->pc = 0x1ca63cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 128), (uint16_t)GPR_U32(ctx, 6));
    // 0x1ca640: 0xe7ac0088  swc1        $f12, 0x88($sp)
    ctx->pc = 0x1ca640u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x1ca644: 0xe7ad0090  swc1        $f13, 0x90($sp)
    ctx->pc = 0x1ca644u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x1ca648: 0xe7ae0098  swc1        $f14, 0x98($sp)
    ctx->pc = 0x1ca648u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x1ca64c: 0xe7af00a0  swc1        $f15, 0xA0($sp)
    ctx->pc = 0x1ca64cu;
    { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x1ca650: 0xe7b000a8  swc1        $f16, 0xA8($sp)
    ctx->pc = 0x1ca650u;
    { float f = ctx->f[16]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x1ca654: 0xe7b100b0  swc1        $f17, 0xB0($sp)
    ctx->pc = 0x1ca654u;
    { float f = ctx->f[17]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x1ca658: 0xe7b200b8  swc1        $f18, 0xB8($sp)
    ctx->pc = 0x1ca658u;
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x1ca65c: 0xe7b300c0  swc1        $f19, 0xC0($sp)
    ctx->pc = 0x1ca65cu;
    { float f = ctx->f[19]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x1ca660: 0xa7a700c8  sh          $a3, 0xC8($sp)
    ctx->pc = 0x1ca660u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 200), (uint16_t)GPR_U32(ctx, 7));
    // 0x1ca664: 0xc7a100d8  lwc1        $f1, 0xD8($sp)
    ctx->pc = 0x1ca664u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ca668: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1ca668u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ca66c: 0x0  nop
    ctx->pc = 0x1ca66cu;
    // NOP
    // 0x1ca670: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1ca670u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ca674: 0x0  nop
    ctx->pc = 0x1ca674u;
    // NOP
    // 0x1ca678: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1CA678u;
    {
        const bool branch_taken_0x1ca678 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ca678) {
            ctx->pc = 0x1CA690u;
            goto label_1ca690;
        }
    }
    ctx->pc = 0x1CA680u;
    // 0x1ca680: 0xc7a000d8  lwc1        $f0, 0xD8($sp)
    ctx->pc = 0x1ca680u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca684: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x1ca684u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x1ca688: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1CA688u;
    {
        const bool branch_taken_0x1ca688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ca688) {
            ctx->pc = 0x1CA69Cu;
            goto label_1ca69c;
        }
    }
    ctx->pc = 0x1CA690u;
label_1ca690:
    // 0x1ca690: 0xc7a000d8  lwc1        $f0, 0xD8($sp)
    ctx->pc = 0x1ca690u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca694: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1ca694u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1ca698: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x1ca698u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
label_1ca69c:
    // 0x1ca69c: 0xc7a00060  lwc1        $f0, 0x60($sp)
    ctx->pc = 0x1ca69cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca6a0: 0xe7a000d8  swc1        $f0, 0xD8($sp)
    ctx->pc = 0x1ca6a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x1ca6a4: 0xc7a100e0  lwc1        $f1, 0xE0($sp)
    ctx->pc = 0x1ca6a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ca6a8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1ca6a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ca6ac: 0x0  nop
    ctx->pc = 0x1ca6acu;
    // NOP
    // 0x1ca6b0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1ca6b0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ca6b4: 0x0  nop
    ctx->pc = 0x1ca6b4u;
    // NOP
    // 0x1ca6b8: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1CA6B8u;
    {
        const bool branch_taken_0x1ca6b8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ca6b8) {
            ctx->pc = 0x1CA6D0u;
            goto label_1ca6d0;
        }
    }
    ctx->pc = 0x1CA6C0u;
    // 0x1ca6c0: 0xc7a000e0  lwc1        $f0, 0xE0($sp)
    ctx->pc = 0x1ca6c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca6c4: 0xe7a00064  swc1        $f0, 0x64($sp)
    ctx->pc = 0x1ca6c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x1ca6c8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1CA6C8u;
    {
        const bool branch_taken_0x1ca6c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ca6c8) {
            ctx->pc = 0x1CA6DCu;
            goto label_1ca6dc;
        }
    }
    ctx->pc = 0x1CA6D0u;
label_1ca6d0:
    // 0x1ca6d0: 0xc7a000e0  lwc1        $f0, 0xE0($sp)
    ctx->pc = 0x1ca6d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca6d4: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1ca6d4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1ca6d8: 0xe7a00064  swc1        $f0, 0x64($sp)
    ctx->pc = 0x1ca6d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
label_1ca6dc:
    // 0x1ca6dc: 0xc7a00064  lwc1        $f0, 0x64($sp)
    ctx->pc = 0x1ca6dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca6e0: 0xe7a000e0  swc1        $f0, 0xE0($sp)
    ctx->pc = 0x1ca6e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x1ca6e4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1ca6e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ca6e8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1CA6E8u;
    {
        const bool branch_taken_0x1ca6e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ca6e8) {
            ctx->pc = 0x1CA6F8u;
            goto label_1ca6f8;
        }
    }
    ctx->pc = 0x1CA6F0u;
label_1ca6f0:
    // 0x1ca6f0: 0x108078  dsll        $s0, $s0, 1
    ctx->pc = 0x1ca6f0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << 1);
    // 0x1ca6f4: 0x0  nop
    ctx->pc = 0x1ca6f4u;
    // NOP
label_1ca6f8:
    // 0x1ca6f8: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1ca6f8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1ca6fc: 0xc040030  jal         func_1000C0
    ctx->pc = 0x1CA6FCu;
    SET_GPR_U32(ctx, 31, 0x1CA704u);
    ctx->pc = 0x1000C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1000C0u, 0x1CA6FCu, 0x1CA704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA704u;
label_1ca704:
    // 0x1ca704: 0xc7a100d8  lwc1        $f1, 0xD8($sp)
    ctx->pc = 0x1ca704u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ca708: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1ca708u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ca70c: 0x0  nop
    ctx->pc = 0x1ca70cu;
    // NOP
    // 0x1ca710: 0x4501fff7  bc1t        . + 4 + (-0x9 << 2)
    ctx->pc = 0x1CA710u;
    {
        const bool branch_taken_0x1ca710 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ca710) {
            ctx->pc = 0x1CA6F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ca6f0;
        }
    }
    ctx->pc = 0x1CA718u;
    // 0x1ca718: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1ca718u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ca71c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1CA71Cu;
    {
        const bool branch_taken_0x1ca71c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ca71c) {
            ctx->pc = 0x1CA728u;
            goto label_1ca728;
        }
    }
    ctx->pc = 0x1CA724u;
label_1ca724:
    // 0x1ca724: 0x118878  dsll        $s1, $s1, 1
    ctx->pc = 0x1ca724u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) << 1);
label_1ca728:
    // 0x1ca728: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x1ca728u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1ca72c: 0xc040030  jal         func_1000C0
    ctx->pc = 0x1CA72Cu;
    SET_GPR_U32(ctx, 31, 0x1CA734u);
    ctx->pc = 0x1000C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1000C0u, 0x1CA72Cu, 0x1CA734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA734u;
label_1ca734:
    // 0x1ca734: 0xc7a100e0  lwc1        $f1, 0xE0($sp)
    ctx->pc = 0x1ca734u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ca738: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1ca738u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ca73c: 0x0  nop
    ctx->pc = 0x1ca73cu;
    // NOP
    // 0x1ca740: 0x4501fff8  bc1t        . + 4 + (-0x8 << 2)
    ctx->pc = 0x1CA740u;
    {
        const bool branch_taken_0x1ca740 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ca740) {
            ctx->pc = 0x1CA724u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ca724;
        }
    }
    ctx->pc = 0x1CA748u;
    // 0x1ca748: 0xc7a100c0  lwc1        $f1, 0xC0($sp)
    ctx->pc = 0x1ca748u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ca74c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1ca74cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1ca750: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ca750u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ca754: 0x0  nop
    ctx->pc = 0x1ca754u;
    // NOP
    // 0x1ca758: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1ca758u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1ca75c: 0xe7a000c0  swc1        $f0, 0xC0($sp)
    ctx->pc = 0x1ca75cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x1ca760: 0xc7a100d0  lwc1        $f1, 0xD0($sp)
    ctx->pc = 0x1ca760u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ca764: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1ca764u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1ca768: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ca768u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ca76c: 0x0  nop
    ctx->pc = 0x1ca76cu;
    // NOP
    // 0x1ca770: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1ca770u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1ca774: 0xe7a000d0  swc1        $f0, 0xD0($sp)
    ctx->pc = 0x1ca774u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x1ca778: 0xc7a100a8  lwc1        $f1, 0xA8($sp)
    ctx->pc = 0x1ca778u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ca77c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1ca77cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ca780: 0x0  nop
    ctx->pc = 0x1ca780u;
    // NOP
    // 0x1ca784: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1ca784u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ca788: 0x0  nop
    ctx->pc = 0x1ca788u;
    // NOP
    // 0x1ca78c: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x1CA78Cu;
    {
        const bool branch_taken_0x1ca78c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ca78c) {
            ctx->pc = 0x1CA7A8u;
            goto label_1ca7a8;
        }
    }
    ctx->pc = 0x1CA794u;
    // 0x1ca794: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x1ca794u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca798: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1ca798u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1ca79c: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x1ca79cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x1ca7a0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1CA7A0u;
    {
        const bool branch_taken_0x1ca7a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ca7a0) {
            ctx->pc = 0x1CA7B0u;
            goto label_1ca7b0;
        }
    }
    ctx->pc = 0x1CA7A8u;
label_1ca7a8:
    // 0x1ca7a8: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x1ca7a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca7ac: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x1ca7acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
label_1ca7b0:
    // 0x1ca7b0: 0xc7a100a0  lwc1        $f1, 0xA0($sp)
    ctx->pc = 0x1ca7b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ca7b4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1ca7b4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ca7b8: 0x0  nop
    ctx->pc = 0x1ca7b8u;
    // NOP
    // 0x1ca7bc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1ca7bcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ca7c0: 0x0  nop
    ctx->pc = 0x1ca7c0u;
    // NOP
    // 0x1ca7c4: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x1CA7C4u;
    {
        const bool branch_taken_0x1ca7c4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ca7c4) {
            ctx->pc = 0x1CA7E0u;
            goto label_1ca7e0;
        }
    }
    ctx->pc = 0x1CA7CCu;
    // 0x1ca7cc: 0xc7a000a0  lwc1        $f0, 0xA0($sp)
    ctx->pc = 0x1ca7ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca7d0: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1ca7d0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1ca7d4: 0xe7a0006c  swc1        $f0, 0x6C($sp)
    ctx->pc = 0x1ca7d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x1ca7d8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1CA7D8u;
    {
        const bool branch_taken_0x1ca7d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ca7d8) {
            ctx->pc = 0x1CA7E8u;
            goto label_1ca7e8;
        }
    }
    ctx->pc = 0x1CA7E0u;
label_1ca7e0:
    // 0x1ca7e0: 0xc7a000a0  lwc1        $f0, 0xA0($sp)
    ctx->pc = 0x1ca7e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca7e4: 0xe7a0006c  swc1        $f0, 0x6C($sp)
    ctx->pc = 0x1ca7e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
label_1ca7e8:
    // 0x1ca7e8: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1ca7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1ca7ec: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ca7ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ca7f0: 0xc7a0006c  lwc1        $f0, 0x6C($sp)
    ctx->pc = 0x1ca7f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca7f4: 0x46000b02  mul.s       $f12, $f1, $f0
    ctx->pc = 0x1ca7f4u;
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1ca7f8: 0xc047406  jal         func_11D018
    ctx->pc = 0x1CA7F8u;
    SET_GPR_U32(ctx, 31, 0x1CA800u);
    ctx->pc = 0x11D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D018u, 0x1CA7F8u, 0x1CA800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA800u;
label_1ca800:
    // 0x1ca800: 0x70409e28  paddub      $s3, $v0, $zero
    ctx->pc = 0x1ca800u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1ca804: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1ca804u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1ca808: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ca808u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ca80c: 0xc7a00068  lwc1        $f0, 0x68($sp)
    ctx->pc = 0x1ca80cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca810: 0x46000b02  mul.s       $f12, $f1, $f0
    ctx->pc = 0x1ca810u;
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1ca814: 0xc047406  jal         func_11D018
    ctx->pc = 0x1CA814u;
    SET_GPR_U32(ctx, 31, 0x1CA81Cu);
    ctx->pc = 0x11D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D018u, 0x1CA814u, 0x1CA81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA81Cu;
label_1ca81c:
    // 0x1ca81c: 0x70409628  paddub      $s2, $v0, $zero
    ctx->pc = 0x1ca81cu;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1ca820: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1ca820u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1ca824: 0xc040030  jal         func_1000C0
    ctx->pc = 0x1CA824u;
    SET_GPR_U32(ctx, 31, 0x1CA82Cu);
    ctx->pc = 0x1000C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1000C0u, 0x1CA824u, 0x1CA82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA82Cu;
label_1ca82c:
    // 0x1ca82c: 0xc7a100c0  lwc1        $f1, 0xC0($sp)
    ctx->pc = 0x1ca82cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ca830: 0x0  nop
    ctx->pc = 0x1ca830u;
    // NOP
    // 0x1ca834: 0x46000d83  div.s       $f22, $f1, $f0
    ctx->pc = 0x1ca834u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[22] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1ca838: 0x0  nop
    ctx->pc = 0x1ca838u;
    // NOP
    // 0x1ca83c: 0x0  nop
    ctx->pc = 0x1ca83cu;
    // NOP
    // 0x1ca840: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x1ca840u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1ca844: 0xc040030  jal         func_1000C0
    ctx->pc = 0x1CA844u;
    SET_GPR_U32(ctx, 31, 0x1CA84Cu);
    ctx->pc = 0x1000C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1000C0u, 0x1CA844u, 0x1CA84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA84Cu;
label_1ca84c:
    // 0x1ca84c: 0xc7a100b8  lwc1        $f1, 0xB8($sp)
    ctx->pc = 0x1ca84cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ca850: 0x0  nop
    ctx->pc = 0x1ca850u;
    // NOP
    // 0x1ca854: 0x46000d43  div.s       $f21, $f1, $f0
    ctx->pc = 0x1ca854u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[21] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1ca858: 0x0  nop
    ctx->pc = 0x1ca858u;
    // NOP
    // 0x1ca85c: 0x0  nop
    ctx->pc = 0x1ca85cu;
    // NOP
    // 0x1ca860: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1ca860u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1ca864: 0xc040030  jal         func_1000C0
    ctx->pc = 0x1CA864u;
    SET_GPR_U32(ctx, 31, 0x1CA86Cu);
    ctx->pc = 0x1000C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1000C0u, 0x1CA864u, 0x1CA86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA86Cu;
label_1ca86c:
    // 0x1ca86c: 0xc7a100b0  lwc1        $f1, 0xB0($sp)
    ctx->pc = 0x1ca86cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ca870: 0x0  nop
    ctx->pc = 0x1ca870u;
    // NOP
    // 0x1ca874: 0x46000d03  div.s       $f20, $f1, $f0
    ctx->pc = 0x1ca874u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[20] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1ca878: 0x0  nop
    ctx->pc = 0x1ca878u;
    // NOP
    // 0x1ca87c: 0x0  nop
    ctx->pc = 0x1ca87cu;
    // NOP
    // 0x1ca880: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x1ca880u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1ca884: 0xc040030  jal         func_1000C0
    ctx->pc = 0x1CA884u;
    SET_GPR_U32(ctx, 31, 0x1CA88Cu);
    ctx->pc = 0x1000C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1000C0u, 0x1CA884u, 0x1CA88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA88Cu;
label_1ca88c:
    // 0x1ca88c: 0xc7a100d0  lwc1        $f1, 0xD0($sp)
    ctx->pc = 0x1ca88cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ca890: 0x0  nop
    ctx->pc = 0x1ca890u;
    // NOP
    // 0x1ca894: 0x46000bc3  div.s       $f15, $f1, $f0
    ctx->pc = 0x1ca894u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[15] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1ca898: 0x97a40070  lhu         $a0, 0x70($sp)
    ctx->pc = 0x1ca898u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ca89c: 0x72602e28  paddub      $a1, $s3, $zero
    ctx->pc = 0x1ca89cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x1ca8a0: 0x72403628  paddub      $a2, $s2, $zero
    ctx->pc = 0x1ca8a0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x1ca8a4: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x1ca8a4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x1ca8a8: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x1ca8a8u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x1ca8ac: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x1ca8acu;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x1ca8b0: 0xc056b8c  jal         func_15AE30
    ctx->pc = 0x1CA8B0u;
    SET_GPR_U32(ctx, 31, 0x1CA8B8u);
    ctx->pc = 0x15AE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AE30u, 0x1CA8B0u, 0x1CA8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA8B8u;
label_1ca8b8:
    // 0x1ca8b8: 0x97a40070  lhu         $a0, 0x70($sp)
    ctx->pc = 0x1ca8b8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ca8bc: 0x97a50078  lhu         $a1, 0x78($sp)
    ctx->pc = 0x1ca8bcu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1ca8c0: 0x97a60080  lhu         $a2, 0x80($sp)
    ctx->pc = 0x1ca8c0u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1ca8c4: 0x97a700c8  lhu         $a3, 0xC8($sp)
    ctx->pc = 0x1ca8c4u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x1ca8c8: 0xc056f34  jal         func_15BCD0
    ctx->pc = 0x1CA8C8u;
    SET_GPR_U32(ctx, 31, 0x1CA8D0u);
    ctx->pc = 0x15BCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BCD0u, 0x1CA8C8u, 0x1CA8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA8D0u;
label_1ca8d0:
    // 0x1ca8d0: 0xc7a10088  lwc1        $f1, 0x88($sp)
    ctx->pc = 0x1ca8d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ca8d4: 0xc7808aec  lwc1        $f0, -0x7514($gp)
    ctx->pc = 0x1ca8d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294937324)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca8d8: 0x46000b00  add.s       $f12, $f1, $f0
    ctx->pc = 0x1ca8d8u;
    ctx->f[12] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1ca8dc: 0xc7a10090  lwc1        $f1, 0x90($sp)
    ctx->pc = 0x1ca8dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ca8e0: 0xc7808ae8  lwc1        $f0, -0x7518($gp)
    ctx->pc = 0x1ca8e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294937320)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca8e4: 0x46000b40  add.s       $f13, $f1, $f0
    ctx->pc = 0x1ca8e4u;
    ctx->f[13] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1ca8e8: 0x97a40070  lhu         $a0, 0x70($sp)
    ctx->pc = 0x1ca8e8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ca8ec: 0xc7ae0098  lwc1        $f14, 0x98($sp)
    ctx->pc = 0x1ca8ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1ca8f0: 0xc057010  jal         func_15C040
    ctx->pc = 0x1CA8F0u;
    SET_GPR_U32(ctx, 31, 0x1CA8F8u);
    ctx->pc = 0x15C040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C040u, 0x1CA8F0u, 0x1CA8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA8F8u;
label_1ca8f8:
    // 0x1ca8f8: 0x7bbf0050  lq          $ra, 0x50($sp)
    ctx->pc = 0x1ca8f8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ca8fc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1ca8fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ca900: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1ca900u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ca904: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1ca904u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ca908: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1ca908u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ca90c: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x1ca90cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1ca910: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1ca910u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1ca914: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1ca914u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1ca918: 0x27bd00d0  addiu       $sp, $sp, 0xD0
    ctx->pc = 0x1ca918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1ca91c: 0x3e00008  jr          $ra
    ctx->pc = 0x1CA91Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CA91Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CA924u;
    // 0x1ca924: 0x0  nop
    ctx->pc = 0x1ca924u;
    // NOP
    // 0x1ca928: 0x0  nop
    ctx->pc = 0x1ca928u;
    // NOP
    // 0x1ca92c: 0x0  nop
    ctx->pc = 0x1ca92cu;
    // NOP
    ctx->pc = 0x1ca930u;
}
