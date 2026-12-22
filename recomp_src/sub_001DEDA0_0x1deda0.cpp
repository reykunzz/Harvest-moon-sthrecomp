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

// Function: sub_001DEDA0
// Address: 0x1deda0 - 0x1deee0
void sub_001DEDA0_0x1deda0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DEDA0_0x1deda0");
#endif

    switch (ctx->pc) {
        case 0x1dedd8u: goto label_1dedd8;
        case 0x1dee60u: goto label_1dee60;
        default: break;
    }

    ctx->pc = 0x1deda0u;

    // 0x1deda0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1deda0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1deda4: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x1deda4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x1deda8: 0xa3a50020  sb          $a1, 0x20($sp)
    ctx->pc = 0x1deda8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 5));
    // 0x1dedac: 0xe7ac0028  swc1        $f12, 0x28($sp)
    ctx->pc = 0x1dedacu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x1dedb0: 0xa3a60030  sb          $a2, 0x30($sp)
    ctx->pc = 0x1dedb0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 6));
    // 0x1dedb4: 0xe7ad0038  swc1        $f13, 0x38($sp)
    ctx->pc = 0x1dedb4u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x1dedb8: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x1dedb8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dedbc: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DEDBCu;
    {
        const bool branch_taken_0x1dedbc = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1dedbc) {
            ctx->pc = 0x1DEDD8u;
            goto label_1dedd8;
        }
    }
    ctx->pc = 0x1DEDC4u;
    // 0x1dedc4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dedc4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dedc8: 0x0  nop
    ctx->pc = 0x1dedc8u;
    // NOP
    // 0x1dedcc: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1dedccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1dedd0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1DEDD0u;
    {
        const bool branch_taken_0x1dedd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dedd0) {
            ctx->pc = 0x1DEDF4u;
            goto label_1dedf4;
        }
    }
    ctx->pc = 0x1DEDD8u;
label_1dedd8:
    // 0x1dedd8: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1dedd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1deddc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1deddcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1dede0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1dede0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1dede4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1dede4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dede8: 0x0  nop
    ctx->pc = 0x1dede8u;
    // NOP
    // 0x1dedec: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1dedecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1dedf0: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1dedf0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1dedf4:
    // 0x1dedf4: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x1dedf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1dedf8: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x1dedf8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1dedfc: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x1dedfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1dee00: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1dee00u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1dee04: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x1dee04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1dee08: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x1dee08u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dee0c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dee0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dee10: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1DEE10u;
    {
        const bool branch_taken_0x1dee10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dee10) {
            ctx->pc = 0x1DEE60u;
            goto label_1dee60;
        }
    }
    ctx->pc = 0x1DEE18u;
    // 0x1dee18: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1dee18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1dee1c: 0x94420020  lhu         $v0, 0x20($v0)
    ctx->pc = 0x1dee1cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1dee20: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1dee20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1dee24: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1dee24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1dee28: 0x31043  sra         $v0, $v1, 1
    ctx->pc = 0x1dee28u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
    // 0x1dee2c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dee2cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dee30: 0x0  nop
    ctx->pc = 0x1dee30u;
    // NOP
    // 0x1dee34: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1dee34u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1dee38: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1dee38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1dee3c: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x1dee3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1dee40: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1dee40u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1dee44: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x1dee44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x1dee48: 0xc7a1000c  lwc1        $f1, 0xC($sp)
    ctx->pc = 0x1dee48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1dee4c: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x1dee4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1dee50: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1dee50u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1dee54: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x1dee54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x1dee58: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1DEE58u;
    {
        const bool branch_taken_0x1dee58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dee58) {
            ctx->pc = 0x1DEEA8u;
            goto label_1deea8;
        }
    }
    ctx->pc = 0x1DEE60u;
label_1dee60:
    // 0x1dee60: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1dee60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1dee64: 0x94420020  lhu         $v0, 0x20($v0)
    ctx->pc = 0x1dee64u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1dee68: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1dee68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1dee6c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1dee6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1dee70: 0x31043  sra         $v0, $v1, 1
    ctx->pc = 0x1dee70u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
    // 0x1dee74: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dee74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dee78: 0x0  nop
    ctx->pc = 0x1dee78u;
    // NOP
    // 0x1dee7c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1dee7cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1dee80: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1dee80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1dee84: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x1dee84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1dee88: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1dee88u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1dee8c: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x1dee8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x1dee90: 0xc7a2000c  lwc1        $f2, 0xC($sp)
    ctx->pc = 0x1dee90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1dee94: 0xc7a10028  lwc1        $f1, 0x28($sp)
    ctx->pc = 0x1dee94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1dee98: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x1dee98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1dee9c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1dee9cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1deea0: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x1deea0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1deea4: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x1deea4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
label_1deea8:
    // 0x1deea8: 0xc7a2000c  lwc1        $f2, 0xC($sp)
    ctx->pc = 0x1deea8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1deeac: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1deeacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1deeb0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1deeb0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1deeb4: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x1deeb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1deeb8: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1deeb8u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[1]); ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1deebc: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x1deebcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1deec0: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x1deec0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x1deec4: 0xc7a0000c  lwc1        $f0, 0xC($sp)
    ctx->pc = 0x1deec4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1deec8: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1deec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1deecc: 0x3e00008  jr          $ra
    ctx->pc = 0x1DEECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DEECCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DEED4u;
    // 0x1deed4: 0x0  nop
    ctx->pc = 0x1deed4u;
    // NOP
    // 0x1deed8: 0x0  nop
    ctx->pc = 0x1deed8u;
    // NOP
    // 0x1deedc: 0x0  nop
    ctx->pc = 0x1deedcu;
    // NOP
    ctx->pc = 0x1deee0u;
}
