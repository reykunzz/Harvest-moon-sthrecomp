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

// Function: sub_001E0290
// Address: 0x1e0290 - 0x1e03d0
void sub_001E0290_0x1e0290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E0290_0x1e0290");
#endif

    switch (ctx->pc) {
        case 0x1e02d0u: goto label_1e02d0;
        case 0x1e0310u: goto label_1e0310;
        case 0x1e0368u: goto label_1e0368;
        case 0x1e0390u: goto label_1e0390;
        default: break;
    }

    ctx->pc = 0x1e0290u;

    // 0x1e0290: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1e0290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1e0294: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e0294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e0298: 0xa3a40020  sb          $a0, 0x20($sp)
    ctx->pc = 0x1e0298u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e029c: 0xa3a50028  sb          $a1, 0x28($sp)
    ctx->pc = 0x1e029cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 5));
    // 0x1e02a0: 0xafa60030  sw          $a2, 0x30($sp)
    ctx->pc = 0x1e02a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 6));
    // 0x1e02a4: 0xafa70038  sw          $a3, 0x38($sp)
    ctx->pc = 0x1e02a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 7));
    // 0x1e02a8: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1e02a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1e02ac: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1e02acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e02b0: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x1e02b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e02b4: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E02B4u;
    {
        const bool branch_taken_0x1e02b4 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1e02b4) {
            ctx->pc = 0x1E02D0u;
            goto label_1e02d0;
        }
    }
    ctx->pc = 0x1E02BCu;
    // 0x1e02bc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e02bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e02c0: 0x0  nop
    ctx->pc = 0x1e02c0u;
    // NOP
    // 0x1e02c4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1e02c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1e02c8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1E02C8u;
    {
        const bool branch_taken_0x1e02c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e02c8) {
            ctx->pc = 0x1E02ECu;
            goto label_1e02ec;
        }
    }
    ctx->pc = 0x1E02D0u;
label_1e02d0:
    // 0x1e02d0: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1e02d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1e02d4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1e02d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1e02d8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1e02d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1e02dc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1e02dcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e02e0: 0x0  nop
    ctx->pc = 0x1e02e0u;
    // NOP
    // 0x1e02e4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1e02e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1e02e8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1e02e8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1e02ec:
    // 0x1e02ec: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1e02ecu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1e02f0: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1e02f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1e02f4: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E02F4u;
    {
        const bool branch_taken_0x1e02f4 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1e02f4) {
            ctx->pc = 0x1E0310u;
            goto label_1e0310;
        }
    }
    ctx->pc = 0x1E02FCu;
    // 0x1e02fc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e02fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e0300: 0x0  nop
    ctx->pc = 0x1e0300u;
    // NOP
    // 0x1e0304: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1e0304u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1e0308: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1E0308u;
    {
        const bool branch_taken_0x1e0308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0308) {
            ctx->pc = 0x1E032Cu;
            goto label_1e032c;
        }
    }
    ctx->pc = 0x1E0310u;
label_1e0310:
    // 0x1e0310: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1e0310u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1e0314: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1e0314u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1e0318: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1e0318u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1e031c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1e031cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e0320: 0x0  nop
    ctx->pc = 0x1e0320u;
    // NOP
    // 0x1e0324: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1e0324u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1e0328: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1e0328u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1e032c:
    // 0x1e032c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1e032cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1e0330: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1e0330u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1e0334: 0x3c023fa0  lui         $v0, 0x3FA0
    ctx->pc = 0x1e0334u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16288 << 16));
    // 0x1e0338: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1e0338u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e033c: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x1e033cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e0340: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x1e0340u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1e0344: 0x3c0241c8  lui         $v0, 0x41C8
    ctx->pc = 0x1e0344u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16840 << 16));
    // 0x1e0348: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e0348u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e034c: 0x0  nop
    ctx->pc = 0x1e034cu;
    // NOP
    // 0x1e0350: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1e0350u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1e0354: 0x0  nop
    ctx->pc = 0x1e0354u;
    // NOP
    // 0x1e0358: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x1e0358u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x1e035c: 0xc7ac001c  lwc1        $f12, 0x1C($sp)
    ctx->pc = 0x1e035cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1e0360: 0xc047406  jal         func_11D018
    ctx->pc = 0x1E0360u;
    SET_GPR_U32(ctx, 31, 0x1E0368u);
    ctx->pc = 0x11D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D018u, 0x1E0360u, 0x1E0368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0368u;
label_1e0368:
    // 0x1e0368: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x1e0368u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e036c: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x1e036cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1e0370: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1e0370u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1e0374: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1e0374u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e0378: 0xc7a0001c  lwc1        $f0, 0x1C($sp)
    ctx->pc = 0x1e0378u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e037c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1e037cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1e0380: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x1e0380u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x1e0384: 0xc7ac001c  lwc1        $f12, 0x1C($sp)
    ctx->pc = 0x1e0384u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1e0388: 0xc047406  jal         func_11D018
    ctx->pc = 0x1E0388u;
    SET_GPR_U32(ctx, 31, 0x1E0390u);
    ctx->pc = 0x11D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D018u, 0x1E0388u, 0x1E0390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0390u;
label_1e0390:
    // 0x1e0390: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e0390u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e0394: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1e0394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1e0398: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x1e0398u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1e039c: 0x0  nop
    ctx->pc = 0x1e039cu;
    // NOP
    // 0x1e03a0: 0x0  nop
    ctx->pc = 0x1e03a0u;
    // NOP
    // 0x1e03a4: 0x1810  mfhi        $v1
    ctx->pc = 0x1e03a4u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1e03a8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1e03a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e03ac: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x1e03acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1e03b0: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x1e03b0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e03b4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e03b4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e03b8: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1e03b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1e03bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1E03BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E03BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E03C4u;
    // 0x1e03c4: 0x0  nop
    ctx->pc = 0x1e03c4u;
    // NOP
    // 0x1e03c8: 0x0  nop
    ctx->pc = 0x1e03c8u;
    // NOP
    // 0x1e03cc: 0x0  nop
    ctx->pc = 0x1e03ccu;
    // NOP
    ctx->pc = 0x1e03d0u;
}
