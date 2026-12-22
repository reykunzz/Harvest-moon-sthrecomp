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

// Function: sub_001CC550
// Address: 0x1cc550 - 0x1cc720
void sub_001CC550_0x1cc550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CC550_0x1cc550");
#endif

    switch (ctx->pc) {
        case 0x1cc58cu: goto label_1cc58c;
        case 0x1cc598u: goto label_1cc598;
        case 0x1cc608u: goto label_1cc608;
        case 0x1cc610u: goto label_1cc610;
        default: break;
    }

    ctx->pc = 0x1cc550u;

    // 0x1cc550: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1cc550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1cc554: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1cc554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1cc558: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cc558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cc55c: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x1cc55cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x1cc560: 0xa3a50038  sb          $a1, 0x38($sp)
    ctx->pc = 0x1cc560u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 5));
    // 0x1cc564: 0xa3a60040  sb          $a2, 0x40($sp)
    ctx->pc = 0x1cc564u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 6));
    // 0x1cc568: 0xafa70048  sw          $a3, 0x48($sp)
    ctx->pc = 0x1cc568u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 7));
    // 0x1cc56c: 0xe7ac0050  swc1        $f12, 0x50($sp)
    ctx->pc = 0x1cc56cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x1cc570: 0xe7ad0058  swc1        $f13, 0x58($sp)
    ctx->pc = 0x1cc570u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x1cc574: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x1cc574u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1cc578: 0x27a40028  addiu       $a0, $sp, 0x28
    ctx->pc = 0x1cc578u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1cc57c: 0x93a60040  lbu         $a2, 0x40($sp)
    ctx->pc = 0x1cc57cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1cc580: 0x93a70038  lbu         $a3, 0x38($sp)
    ctx->pc = 0x1cc580u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1cc584: 0xc0551ec  jal         func_1547B0
    ctx->pc = 0x1CC584u;
    SET_GPR_U32(ctx, 31, 0x1CC58Cu);
    ctx->pc = 0x1547B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1547B0u, 0x1CC584u, 0x1CC58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC58Cu;
label_1cc58c:
    // 0x1cc58c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1cc58cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cc590: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x1CC590u;
    {
        const bool branch_taken_0x1cc590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc590) {
            ctx->pc = 0x1CC6F0u;
            goto label_1cc6f0;
        }
    }
    ctx->pc = 0x1CC598u;
label_1cc598:
    // 0x1cc598: 0x21d1821  addu        $v1, $s0, $sp
    ctx->pc = 0x1cc598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 29)));
    // 0x1cc59c: 0x90630028  lbu         $v1, 0x28($v1)
    ctx->pc = 0x1cc59cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x1cc5a0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1cc5a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cc5a4: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1cc5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1cc5a8: 0x14830019  bne         $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x1CC5A8u;
    {
        const bool branch_taken_0x1cc5a8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1cc5a8) {
            ctx->pc = 0x1CC610u;
            goto label_1cc610;
        }
    }
    ctx->pc = 0x1CC5B0u;
    // 0x1cc5b0: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x1cc5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x1cc5b4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1cc5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1cc5b8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1cc5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1cc5bc: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x1cc5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1cc5c0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1cc5c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cc5c4: 0x90620003  lbu         $v0, 0x3($v1)
    ctx->pc = 0x1cc5c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x1cc5c8: 0x304200fd  andi        $v0, $v0, 0xFD
    ctx->pc = 0x1cc5c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)253);
    // 0x1cc5cc: 0xa0620003  sb          $v0, 0x3($v1)
    ctx->pc = 0x1cc5ccu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x1cc5d0: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x1cc5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x1cc5d4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1cc5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1cc5d8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1cc5d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1cc5dc: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x1cc5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1cc5e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1cc5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cc5e4: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x1cc5e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1cc5e8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1cc5e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cc5ec: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1cc5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1cc5f0: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x1cc5f0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1cc5f4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1cc5f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1cc5f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1cc5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cc5fc: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1cc5fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1cc600: 0xc056fec  jal         func_15BFB0
    ctx->pc = 0x1CC600u;
    SET_GPR_U32(ctx, 31, 0x1CC608u);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x1CC600u, 0x1CC608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC608u;
label_1cc608:
    // 0x1cc608: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x1CC608u;
    {
        const bool branch_taken_0x1cc608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc608) {
            ctx->pc = 0x1CC6E8u;
            goto label_1cc6e8;
        }
    }
    ctx->pc = 0x1CC610u;
label_1cc610:
    // 0x1cc610: 0x21d1821  addu        $v1, $s0, $sp
    ctx->pc = 0x1cc610u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 29)));
    // 0x1cc614: 0x90630028  lbu         $v1, 0x28($v1)
    ctx->pc = 0x1cc614u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x1cc618: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1cc618u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cc61c: 0x2463ffef  addiu       $v1, $v1, -0x11
    ctx->pc = 0x1cc61cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967279));
    // 0x1cc620: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1cc620u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cc624: 0x0  nop
    ctx->pc = 0x1cc624u;
    // NOP
    // 0x1cc628: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1cc628u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1cc62c: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x1cc62cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cc630: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1cc630u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1cc634: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x1cc634u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cc638: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x1cc638u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1cc63c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1cc63cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1cc640: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1cc640u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cc644: 0x0  nop
    ctx->pc = 0x1cc644u;
    // NOP
    // 0x1cc648: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x1cc648u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1cc64c: 0x3c034380  lui         $v1, 0x4380
    ctx->pc = 0x1cc64cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17280 << 16));
    // 0x1cc650: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1cc650u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cc654: 0x0  nop
    ctx->pc = 0x1cc654u;
    // NOP
    // 0x1cc658: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1cc658u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1cc65c: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x1cc65cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x1cc660: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x1cc660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1cc664: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1cc664u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1cc668: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x1cc668u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1cc66c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1cc66cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1cc670: 0xe4600018  swc1        $f0, 0x18($v1)
    ctx->pc = 0x1cc670u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 24), bits); }
    // 0x1cc674: 0x21d1821  addu        $v1, $s0, $sp
    ctx->pc = 0x1cc674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 29)));
    // 0x1cc678: 0x90630028  lbu         $v1, 0x28($v1)
    ctx->pc = 0x1cc678u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x1cc67c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1cc67cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cc680: 0x2463fff0  addiu       $v1, $v1, -0x10
    ctx->pc = 0x1cc680u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967280));
    // 0x1cc684: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1cc684u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cc688: 0x0  nop
    ctx->pc = 0x1cc688u;
    // NOP
    // 0x1cc68c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1cc68cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1cc690: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x1cc690u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cc694: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1cc694u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1cc698: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x1cc698u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cc69c: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x1cc69cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1cc6a0: 0x3c034380  lui         $v1, 0x4380
    ctx->pc = 0x1cc6a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17280 << 16));
    // 0x1cc6a4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1cc6a4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cc6a8: 0x0  nop
    ctx->pc = 0x1cc6a8u;
    // NOP
    // 0x1cc6ac: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1cc6acu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1cc6b0: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x1cc6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x1cc6b4: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x1cc6b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1cc6b8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1cc6b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1cc6bc: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x1cc6bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1cc6c0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1cc6c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1cc6c4: 0xe4600010  swc1        $f0, 0x10($v1)
    ctx->pc = 0x1cc6c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 16), bits); }
    // 0x1cc6c8: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x1cc6c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x1cc6cc: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x1cc6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1cc6d0: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1cc6d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1cc6d4: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x1cc6d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1cc6d8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1cc6d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1cc6dc: 0x90830003  lbu         $v1, 0x3($a0)
    ctx->pc = 0x1cc6dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x1cc6e0: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x1cc6e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x1cc6e4: 0xa0830003  sb          $v1, 0x3($a0)
    ctx->pc = 0x1cc6e4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 3));
label_1cc6e8:
    // 0x1cc6e8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1cc6e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1cc6ec: 0x0  nop
    ctx->pc = 0x1cc6ecu;
    // NOP
label_1cc6f0:
    // 0x1cc6f0: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x1cc6f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1cc6f4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1cc6f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cc6f8: 0x203182a  slt         $v1, $s0, $v1
    ctx->pc = 0x1cc6f8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1cc6fc: 0x1460ffa6  bnez        $v1, . + 4 + (-0x5A << 2)
    ctx->pc = 0x1CC6FCu;
    {
        const bool branch_taken_0x1cc6fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cc6fc) {
            ctx->pc = 0x1CC598u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cc598;
        }
    }
    ctx->pc = 0x1CC704u;
    // 0x1cc704: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1cc704u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cc708: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cc708u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cc70c: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x1cc70cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1cc710: 0x3e00008  jr          $ra
    ctx->pc = 0x1CC710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CC718u;
    // 0x1cc718: 0x0  nop
    ctx->pc = 0x1cc718u;
    // NOP
    // 0x1cc71c: 0x0  nop
    ctx->pc = 0x1cc71cu;
    // NOP
    ctx->pc = 0x1cc720u;
}
