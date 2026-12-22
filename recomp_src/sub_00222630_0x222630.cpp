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

// Function: sub_00222630
// Address: 0x222630 - 0x2227f0
void sub_00222630_0x222630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00222630_0x222630");
#endif

    switch (ctx->pc) {
        case 0x222698u: goto label_222698;
        case 0x2226acu: goto label_2226ac;
        case 0x2226b4u: goto label_2226b4;
        case 0x2226e0u: goto label_2226e0;
        case 0x222764u: goto label_222764;
        case 0x222778u: goto label_222778;
        case 0x222780u: goto label_222780;
        case 0x2227bcu: goto label_2227bc;
        case 0x2227dcu: goto label_2227dc;
        default: break;
    }

    ctx->pc = 0x222630u;

    // 0x222630: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x222630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x222634: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x222634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x222638: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x222638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22263c: 0xa7a40038  sh          $a0, 0x38($sp)
    ctx->pc = 0x22263cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 56), (uint16_t)GPR_U32(ctx, 4));
    // 0x222640: 0x87a20038  lh          $v0, 0x38($sp)
    ctx->pc = 0x222640u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x222644: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x222644u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x222648: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x222648u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22264c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x22264cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x222650: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x222650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x222654: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x222654u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x222658: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x222658u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x22265c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22265cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x222660: 0x24500020  addiu       $s0, $v0, 0x20
    ctx->pc = 0x222660u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x222664: 0xc6010018  lwc1        $f1, 0x18($s0)
    ctx->pc = 0x222664u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x222668: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x222668u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x22266c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x22266cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x222670: 0x0  nop
    ctx->pc = 0x222670u;
    // NOP
    // 0x222674: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x222674u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x222678: 0x0  nop
    ctx->pc = 0x222678u;
    // NOP
    // 0x22267c: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x22267Cu;
    {
        const bool branch_taken_0x22267c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x22267c) {
            ctx->pc = 0x2226B4u;
            goto label_2226b4;
        }
    }
    ctx->pc = 0x222684u;
    // 0x222684: 0x87a40038  lh          $a0, 0x38($sp)
    ctx->pc = 0x222684u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x222688: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x222688u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x22268c: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x22268cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x222690: 0xc0881b0  jal         func_2206C0
    ctx->pc = 0x222690u;
    SET_GPR_U32(ctx, 31, 0x222698u);
    ctx->pc = 0x2206C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2206C0u, 0x222690u, 0x222698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222698u;
label_222698:
    // 0x222698: 0x87a40038  lh          $a0, 0x38($sp)
    ctx->pc = 0x222698u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x22269c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x22269cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2226a0: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x2226a0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x2226a4: 0xc0881b0  jal         func_2206C0
    ctx->pc = 0x2226A4u;
    SET_GPR_U32(ctx, 31, 0x2226ACu);
    ctx->pc = 0x2206C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2206C0u, 0x2226A4u, 0x2226ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2226ACu;
label_2226ac:
    // 0x2226ac: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x2226ACu;
    {
        const bool branch_taken_0x2226ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2226ac) {
            ctx->pc = 0x2227DCu;
            goto label_2227dc;
        }
    }
    ctx->pc = 0x2226B4u;
label_2226b4:
    // 0x2226b4: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x2226b4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x2226b8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2226b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2226bc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2226bcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2226c0: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x2226c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x2226c4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x2226c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x2226c8: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x2226c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x2226cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2226ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2226d0: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x2226d0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2226d4: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x2226d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2226d8: 0xc049060  jal         func_124180
    ctx->pc = 0x2226D8u;
    SET_GPR_U32(ctx, 31, 0x2226E0u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x2226D8u, 0x2226E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2226E0u;
label_2226e0:
    // 0x2226e0: 0x3c023f7c  lui         $v0, 0x3F7C
    ctx->pc = 0x2226e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16252 << 16));
    // 0x2226e4: 0x344228f6  ori         $v0, $v0, 0x28F6
    ctx->pc = 0x2226e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10486);
    // 0x2226e8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2226e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2226ec: 0xc6000018  lwc1        $f0, 0x18($s0)
    ctx->pc = 0x2226ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2226f0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x2226f0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x2226f4: 0xe6000018  swc1        $f0, 0x18($s0)
    ctx->pc = 0x2226f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x2226f8: 0xc6000060  lwc1        $f0, 0x60($s0)
    ctx->pc = 0x2226f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2226fc: 0x46000047  neg.s       $f1, $f0
    ctx->pc = 0x2226fcu;
    ctx->f[1] = FPU_NEG_S(ctx->f[0]);
    // 0x222700: 0xc6000018  lwc1        $f0, 0x18($s0)
    ctx->pc = 0x222700u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x222704: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x222704u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x222708: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x222708u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x22270c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x22270cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x222710: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x222710u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x222714: 0xc6000068  lwc1        $f0, 0x68($s0)
    ctx->pc = 0x222714u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x222718: 0x46000047  neg.s       $f1, $f0
    ctx->pc = 0x222718u;
    ctx->f[1] = FPU_NEG_S(ctx->f[0]);
    // 0x22271c: 0xc6000018  lwc1        $f0, 0x18($s0)
    ctx->pc = 0x22271cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x222720: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x222720u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x222724: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x222724u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x222728: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x222728u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x22272c: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x22272cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x222730: 0xc6010018  lwc1        $f1, 0x18($s0)
    ctx->pc = 0x222730u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x222734: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x222734u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x222738: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x222738u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x22273c: 0x0  nop
    ctx->pc = 0x22273cu;
    // NOP
    // 0x222740: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x222740u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x222744: 0x0  nop
    ctx->pc = 0x222744u;
    // NOP
    // 0x222748: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x222748u;
    {
        const bool branch_taken_0x222748 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x222748) {
            ctx->pc = 0x222780u;
            goto label_222780;
        }
    }
    ctx->pc = 0x222750u;
    // 0x222750: 0x87a40038  lh          $a0, 0x38($sp)
    ctx->pc = 0x222750u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x222754: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x222754u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x222758: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x222758u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22275c: 0xc0881b0  jal         func_2206C0
    ctx->pc = 0x22275Cu;
    SET_GPR_U32(ctx, 31, 0x222764u);
    ctx->pc = 0x2206C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2206C0u, 0x22275Cu, 0x222764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222764u;
label_222764:
    // 0x222764: 0x87a40038  lh          $a0, 0x38($sp)
    ctx->pc = 0x222764u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x222768: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x222768u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22276c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x22276cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x222770: 0xc0881b0  jal         func_2206C0
    ctx->pc = 0x222770u;
    SET_GPR_U32(ctx, 31, 0x222778u);
    ctx->pc = 0x2206C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2206C0u, 0x222770u, 0x222778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222778u;
label_222778:
    // 0x222778: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x222778u;
    {
        const bool branch_taken_0x222778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x222778) {
            ctx->pc = 0x2227BCu;
            goto label_2227bc;
        }
    }
    ctx->pc = 0x222780u;
label_222780:
    // 0x222780: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x222780u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x222784: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x222784u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x222788: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x222788u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x22278c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22278cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x222790: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x222790u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x222794: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x222794u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x222798: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x222798u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x22279c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x22279cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x2227a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2227a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2227a4: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x2227a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x2227a8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x2227a8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x2227ac: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x2227acu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x2227b0: 0x94460008  lhu         $a2, 0x8($v0)
    ctx->pc = 0x2227b0u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2227b4: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x2227B4u;
    SET_GPR_U32(ctx, 31, 0x2227BCu);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x2227B4u, 0x2227BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2227BCu;
label_2227bc:
    // 0x2227bc: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x2227bcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x2227c0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x2227c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2227c4: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x2227c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2227c8: 0xc7ad0024  lwc1        $f13, 0x24($sp)
    ctx->pc = 0x2227c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2227cc: 0xc7ae0028  lwc1        $f14, 0x28($sp)
    ctx->pc = 0x2227ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x2227d0: 0xc60f0018  lwc1        $f15, 0x18($s0)
    ctx->pc = 0x2227d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x2227d4: 0xc04e0b0  jal         func_1382C0
    ctx->pc = 0x2227D4u;
    SET_GPR_U32(ctx, 31, 0x2227DCu);
    ctx->pc = 0x1382C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1382C0u, 0x2227D4u, 0x2227DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2227DCu;
label_2227dc:
    // 0x2227dc: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x2227dcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2227e0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2227e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2227e4: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x2227e4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2227e8: 0x3e00008  jr          $ra
    ctx->pc = 0x2227E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2227E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2227F0u;
}
