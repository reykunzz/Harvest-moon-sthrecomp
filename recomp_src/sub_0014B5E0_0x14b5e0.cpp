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

// Function: sub_0014B5E0
// Address: 0x14b5e0 - 0x14b770
void sub_0014B5E0_0x14b5e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014B5E0_0x14b5e0");
#endif

    switch (ctx->pc) {
        case 0x14b664u: goto label_14b664;
        case 0x14b6c8u: goto label_14b6c8;
        case 0x14b72cu: goto label_14b72c;
        default: break;
    }

    ctx->pc = 0x14b5e0u;

    // 0x14b5e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x14b5e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x14b5e4: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x14b5e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x14b5e8: 0xe7ac0008  swc1        $f12, 0x8($sp)
    ctx->pc = 0x14b5e8u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x14b5ec: 0xe7ad0010  swc1        $f13, 0x10($sp)
    ctx->pc = 0x14b5ecu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x14b5f0: 0xe7ae0018  swc1        $f14, 0x18($sp)
    ctx->pc = 0x14b5f0u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x14b5f4: 0xa3a50020  sb          $a1, 0x20($sp)
    ctx->pc = 0x14b5f4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 5));
    // 0x14b5f8: 0xafa60028  sw          $a2, 0x28($sp)
    ctx->pc = 0x14b5f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 6));
    // 0x14b5fc: 0x8f848848  lw          $a0, -0x77B8($gp)
    ctx->pc = 0x14b5fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936648)));
    // 0x14b600: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x14b600u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x14b604: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x14b604u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x14b608: 0xaf838848  sw          $v1, -0x77B8($gp)
    ctx->pc = 0x14b608u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936648), GPR_U32(ctx, 3));
    // 0x14b60c: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x14b60cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14b610: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x14b610u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14b614: 0xe4600010  swc1        $f0, 0x10($v1)
    ctx->pc = 0x14b614u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 16), bits); }
    // 0x14b618: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x14b618u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14b61c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x14b61cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14b620: 0xe4600014  swc1        $f0, 0x14($v1)
    ctx->pc = 0x14b620u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 20), bits); }
    // 0x14b624: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x14b624u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14b628: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x14b628u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14b62c: 0xe4600018  swc1        $f0, 0x18($v1)
    ctx->pc = 0x14b62cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 24), bits); }
    // 0x14b630: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x14b630u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14b634: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x14b634u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14b638: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x14b638u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14b63c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x14b63cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x14b640: 0x46000047  neg.s       $f1, $f0
    ctx->pc = 0x14b640u;
    ctx->f[1] = FPU_NEG_S(ctx->f[0]);
    // 0x14b644: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x14b644u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14b648: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x14B648u;
    {
        const bool branch_taken_0x14b648 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x14b648) {
            ctx->pc = 0x14B664u;
            goto label_14b664;
        }
    }
    ctx->pc = 0x14B650u;
    // 0x14b650: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x14b650u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14b654: 0x0  nop
    ctx->pc = 0x14b654u;
    // NOP
    // 0x14b658: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x14b658u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x14b65c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x14B65Cu;
    {
        const bool branch_taken_0x14b65c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14b65c) {
            ctx->pc = 0x14B680u;
            goto label_14b680;
        }
    }
    ctx->pc = 0x14B664u;
label_14b664:
    // 0x14b664: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x14b664u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x14b668: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x14b668u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x14b66c: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x14b66cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x14b670: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x14b670u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14b674: 0x0  nop
    ctx->pc = 0x14b674u;
    // NOP
    // 0x14b678: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x14b678u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x14b67c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x14b67cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_14b680:
    // 0x14b680: 0x0  nop
    ctx->pc = 0x14b680u;
    // NOP
    // 0x14b684: 0x0  nop
    ctx->pc = 0x14b684u;
    // NOP
    // 0x14b688: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x14b688u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x14b68c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x14b68cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14b690: 0xe4600020  swc1        $f0, 0x20($v1)
    ctx->pc = 0x14b690u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 32), bits); }
    // 0x14b694: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x14b694u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14b698: 0xc4610004  lwc1        $f1, 0x4($v1)
    ctx->pc = 0x14b698u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14b69c: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x14b69cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14b6a0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x14b6a0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x14b6a4: 0x46000047  neg.s       $f1, $f0
    ctx->pc = 0x14b6a4u;
    ctx->f[1] = FPU_NEG_S(ctx->f[0]);
    // 0x14b6a8: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x14b6a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14b6ac: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x14B6ACu;
    {
        const bool branch_taken_0x14b6ac = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x14b6ac) {
            ctx->pc = 0x14B6C8u;
            goto label_14b6c8;
        }
    }
    ctx->pc = 0x14B6B4u;
    // 0x14b6b4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x14b6b4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14b6b8: 0x0  nop
    ctx->pc = 0x14b6b8u;
    // NOP
    // 0x14b6bc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x14b6bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x14b6c0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x14B6C0u;
    {
        const bool branch_taken_0x14b6c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14b6c0) {
            ctx->pc = 0x14B6E4u;
            goto label_14b6e4;
        }
    }
    ctx->pc = 0x14B6C8u;
label_14b6c8:
    // 0x14b6c8: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x14b6c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x14b6cc: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x14b6ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x14b6d0: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x14b6d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x14b6d4: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x14b6d4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14b6d8: 0x0  nop
    ctx->pc = 0x14b6d8u;
    // NOP
    // 0x14b6dc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x14b6dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x14b6e0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x14b6e0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_14b6e4:
    // 0x14b6e4: 0x0  nop
    ctx->pc = 0x14b6e4u;
    // NOP
    // 0x14b6e8: 0x0  nop
    ctx->pc = 0x14b6e8u;
    // NOP
    // 0x14b6ec: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x14b6ecu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x14b6f0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x14b6f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14b6f4: 0xe4600024  swc1        $f0, 0x24($v1)
    ctx->pc = 0x14b6f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 36), bits); }
    // 0x14b6f8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x14b6f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14b6fc: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x14b6fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14b700: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x14b700u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14b704: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x14b704u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x14b708: 0x46000047  neg.s       $f1, $f0
    ctx->pc = 0x14b708u;
    ctx->f[1] = FPU_NEG_S(ctx->f[0]);
    // 0x14b70c: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x14b70cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14b710: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x14B710u;
    {
        const bool branch_taken_0x14b710 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x14b710) {
            ctx->pc = 0x14B72Cu;
            goto label_14b72c;
        }
    }
    ctx->pc = 0x14B718u;
    // 0x14b718: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x14b718u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14b71c: 0x0  nop
    ctx->pc = 0x14b71cu;
    // NOP
    // 0x14b720: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x14b720u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x14b724: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x14B724u;
    {
        const bool branch_taken_0x14b724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14b724) {
            ctx->pc = 0x14B748u;
            goto label_14b748;
        }
    }
    ctx->pc = 0x14B72Cu;
label_14b72c:
    // 0x14b72c: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x14b72cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x14b730: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x14b730u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x14b734: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x14b734u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x14b738: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x14b738u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14b73c: 0x0  nop
    ctx->pc = 0x14b73cu;
    // NOP
    // 0x14b740: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x14b740u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x14b744: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x14b744u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_14b748:
    // 0x14b748: 0x0  nop
    ctx->pc = 0x14b748u;
    // NOP
    // 0x14b74c: 0x0  nop
    ctx->pc = 0x14b74cu;
    // NOP
    // 0x14b750: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x14b750u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x14b754: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x14b754u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14b758: 0xe4600028  swc1        $f0, 0x28($v1)
    ctx->pc = 0x14b758u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 40), bits); }
    // 0x14b75c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x14b75cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x14b760: 0x3e00008  jr          $ra
    ctx->pc = 0x14B760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14B760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14B768u;
    // 0x14b768: 0x0  nop
    ctx->pc = 0x14b768u;
    // NOP
    // 0x14b76c: 0x0  nop
    ctx->pc = 0x14b76cu;
    // NOP
    ctx->pc = 0x14b770u;
}
