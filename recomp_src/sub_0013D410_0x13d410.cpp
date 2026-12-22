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

// Function: sub_0013D410
// Address: 0x13d410 - 0x13d9e0
void sub_0013D410_0x13d410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013D410_0x13d410");
#endif

    switch (ctx->pc) {
        case 0x13d44cu: goto label_13d44c;
        case 0x13d480u: goto label_13d480;
        case 0x13d4b8u: goto label_13d4b8;
        case 0x13d4e8u: goto label_13d4e8;
        case 0x13d508u: goto label_13d508;
        case 0x13d6f0u: goto label_13d6f0;
        case 0x13d744u: goto label_13d744;
        case 0x13d768u: goto label_13d768;
        case 0x13d78cu: goto label_13d78c;
        default: break;
    }

    ctx->pc = 0x13d410u;

    // 0x13d410: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x13d410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x13d414: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x13d414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x13d418: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13d418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13d41c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13d41cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13d420: 0xa3a40058  sb          $a0, 0x58($sp)
    ctx->pc = 0x13d420u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 88), (uint8_t)GPR_U32(ctx, 4));
    // 0x13d424: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x13d424u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13d428: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13d428u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13d42c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13d42cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13d430: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13d430u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13d434: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13d434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13d438: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13d438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13d43c: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x13d43cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13d440: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x13d440u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x13d444: 0xc04912c  jal         func_1244B0
    ctx->pc = 0x13D444u;
    SET_GPR_U32(ctx, 31, 0x13D44Cu);
    ctx->pc = 0x1244B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1244B0u, 0x13D444u, 0x13D44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D44Cu;
label_13d44c:
    // 0x13d44c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x13d44cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x13d450: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x13d450u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x13d454: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x13d454u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x13d458: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13d458u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13d45c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13d45cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13d460: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13d460u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13d464: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13d464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13d468: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13d468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13d46c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x13d46cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x13d470: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x13d470u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13d474: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x13d474u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x13d478: 0xc0491bc  jal         func_1246F0
    ctx->pc = 0x13D478u;
    SET_GPR_U32(ctx, 31, 0x13D480u);
    ctx->pc = 0x1246F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1246F0u, 0x13D478u, 0x13D480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D480u;
label_13d480:
    // 0x13d480: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x13d480u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x13d484: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x13d484u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x13d488: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x13d488u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x13d48c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13d48cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13d490: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13d490u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13d494: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13d494u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13d498: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13d498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13d49c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13d49cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13d4a0: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x13d4a0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13d4a4: 0xc7ac0030  lwc1        $f12, 0x30($sp)
    ctx->pc = 0x13d4a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x13d4a8: 0xc7ad0034  lwc1        $f13, 0x34($sp)
    ctx->pc = 0x13d4a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x13d4ac: 0xc7ae0038  lwc1        $f14, 0x38($sp)
    ctx->pc = 0x13d4acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x13d4b0: 0xc049144  jal         func_124510
    ctx->pc = 0x13D4B0u;
    SET_GPR_U32(ctx, 31, 0x13D4B8u);
    ctx->pc = 0x124510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124510u, 0x13D4B0u, 0x13D4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D4B8u;
label_13d4b8:
    // 0x13d4b8: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x13d4b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13d4bc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13d4bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13d4c0: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13d4c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13d4c4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13d4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13d4c8: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13d4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13d4cc: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x13d4ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13d4d0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x13d4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x13d4d4: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x13d4d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x13d4d8: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x13d4d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x13d4dc: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x13d4dcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13d4e0: 0xc050610  jal         func_141840
    ctx->pc = 0x13D4E0u;
    SET_GPR_U32(ctx, 31, 0x13D4E8u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x13D4E0u, 0x13D4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D4E8u;
label_13d4e8:
    // 0x13d4e8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13d4e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13d4ec: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x13d4ecu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x13d4f0: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x13d4f0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13d4f4: 0x27a50044  addiu       $a1, $sp, 0x44
    ctx->pc = 0x13d4f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x13d4f8: 0x27a60048  addiu       $a2, $sp, 0x48
    ctx->pc = 0x13d4f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x13d4fc: 0x27a7004c  addiu       $a3, $sp, 0x4C
    ctx->pc = 0x13d4fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x13d500: 0xc0519d4  jal         func_146750
    ctx->pc = 0x13D500u;
    SET_GPR_U32(ctx, 31, 0x13D508u);
    ctx->pc = 0x146750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146750u, 0x13D500u, 0x13D508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D508u;
label_13d508:
    // 0x13d508: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x13d508u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13d50c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13d50cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13d510: 0x14600077  bnez        $v1, . + 4 + (0x77 << 2)
    ctx->pc = 0x13D510u;
    {
        const bool branch_taken_0x13d510 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x13d510) {
            ctx->pc = 0x13D6F0u;
            goto label_13d6f0;
        }
    }
    ctx->pc = 0x13D518u;
    // 0x13d518: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x13d518u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x13d51c: 0x90234056  lbu         $v1, 0x4056($at)
    ctx->pc = 0x13d51cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x834056u));
    // 0x13d520: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x13d520u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13d524: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x13d524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x13d528: 0x14830071  bne         $a0, $v1, . + 4 + (0x71 << 2)
    ctx->pc = 0x13D528u;
    {
        const bool branch_taken_0x13d528 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x13d528) {
            ctx->pc = 0x13D6F0u;
            goto label_13d6f0;
        }
    }
    ctx->pc = 0x13D530u;
    // 0x13d530: 0xc7a10044  lwc1        $f1, 0x44($sp)
    ctx->pc = 0x13d530u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x13d534: 0x3c034080  lui         $v1, 0x4080
    ctx->pc = 0x13d534u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16512 << 16));
    // 0x13d538: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x13d538u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13d53c: 0x0  nop
    ctx->pc = 0x13d53cu;
    // NOP
    // 0x13d540: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x13d540u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x13d544: 0x46000047  neg.s       $f1, $f0
    ctx->pc = 0x13d544u;
    ctx->f[1] = FPU_NEG_S(ctx->f[0]);
    // 0x13d548: 0x3c034190  lui         $v1, 0x4190
    ctx->pc = 0x13d548u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16784 << 16));
    // 0x13d54c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x13d54cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13d550: 0x0  nop
    ctx->pc = 0x13d550u;
    // NOP
    // 0x13d554: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x13d554u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x13d558: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x13d558u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13d55c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13d55cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13d560: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13d560u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13d564: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13d564u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13d568: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13d568u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13d56c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13d56cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13d570: 0xe46000b0  swc1        $f0, 0xB0($v1)
    ctx->pc = 0x13d570u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 176), bits); }
    // 0x13d574: 0xc7a10048  lwc1        $f1, 0x48($sp)
    ctx->pc = 0x13d574u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x13d578: 0x3c03c180  lui         $v1, 0xC180
    ctx->pc = 0x13d578u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49536 << 16));
    // 0x13d57c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x13d57cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13d580: 0x0  nop
    ctx->pc = 0x13d580u;
    // NOP
    // 0x13d584: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x13d584u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x13d588: 0x46000047  neg.s       $f1, $f0
    ctx->pc = 0x13d588u;
    ctx->f[1] = FPU_NEG_S(ctx->f[0]);
    // 0x13d58c: 0x3c034190  lui         $v1, 0x4190
    ctx->pc = 0x13d58cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16784 << 16));
    // 0x13d590: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x13d590u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13d594: 0x0  nop
    ctx->pc = 0x13d594u;
    // NOP
    // 0x13d598: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x13d598u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x13d59c: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x13d59cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13d5a0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13d5a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13d5a4: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13d5a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13d5a8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13d5a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13d5ac: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13d5acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13d5b0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13d5b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13d5b4: 0xe46000b4  swc1        $f0, 0xB4($v1)
    ctx->pc = 0x13d5b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 180), bits); }
    // 0x13d5b8: 0xc7a1004c  lwc1        $f1, 0x4C($sp)
    ctx->pc = 0x13d5b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x13d5bc: 0x3c03c1e0  lui         $v1, 0xC1E0
    ctx->pc = 0x13d5bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49632 << 16));
    // 0x13d5c0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x13d5c0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13d5c4: 0x0  nop
    ctx->pc = 0x13d5c4u;
    // NOP
    // 0x13d5c8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x13d5c8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x13d5cc: 0x46000047  neg.s       $f1, $f0
    ctx->pc = 0x13d5ccu;
    ctx->f[1] = FPU_NEG_S(ctx->f[0]);
    // 0x13d5d0: 0x3c034190  lui         $v1, 0x4190
    ctx->pc = 0x13d5d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16784 << 16));
    // 0x13d5d4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x13d5d4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13d5d8: 0x0  nop
    ctx->pc = 0x13d5d8u;
    // NOP
    // 0x13d5dc: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x13d5dcu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x13d5e0: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x13d5e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13d5e4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13d5e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13d5e8: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13d5e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13d5ec: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13d5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13d5f0: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13d5f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13d5f4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13d5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13d5f8: 0xe46000b8  swc1        $f0, 0xB8($v1)
    ctx->pc = 0x13d5f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 184), bits); }
    // 0x13d5fc: 0x3c03408e  lui         $v1, 0x408E
    ctx->pc = 0x13d5fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16526 << 16));
    // 0x13d600: 0x346338e4  ori         $v1, $v1, 0x38E4
    ctx->pc = 0x13d600u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)14564);
    // 0x13d604: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x13d604u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13d608: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x13d608u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13d60c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13d60cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13d610: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13d610u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13d614: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13d614u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13d618: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13d618u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13d61c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13d61cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13d620: 0xe46000bc  swc1        $f0, 0xBC($v1)
    ctx->pc = 0x13d620u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 188), bits); }
    // 0x13d624: 0xc7a00044  lwc1        $f0, 0x44($sp)
    ctx->pc = 0x13d624u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13d628: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x13d628u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13d62c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13d62cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13d630: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13d630u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13d634: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13d634u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13d638: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13d638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13d63c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13d63cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13d640: 0xe46000c0  swc1        $f0, 0xC0($v1)
    ctx->pc = 0x13d640u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 192), bits); }
    // 0x13d644: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x13d644u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13d648: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x13d648u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13d64c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13d64cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13d650: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13d650u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13d654: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13d654u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13d658: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13d658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13d65c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13d65cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13d660: 0xe46000c4  swc1        $f0, 0xC4($v1)
    ctx->pc = 0x13d660u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 196), bits); }
    // 0x13d664: 0xc7a0004c  lwc1        $f0, 0x4C($sp)
    ctx->pc = 0x13d664u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13d668: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x13d668u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13d66c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13d66cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13d670: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13d670u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13d674: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13d674u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13d678: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13d678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13d67c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13d67cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13d680: 0xe46000c8  swc1        $f0, 0xC8($v1)
    ctx->pc = 0x13d680u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 200), bits); }
    // 0x13d684: 0x3c0341c0  lui         $v1, 0x41C0
    ctx->pc = 0x13d684u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16832 << 16));
    // 0x13d688: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x13d688u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13d68c: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x13d68cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13d690: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13d690u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13d694: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13d694u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13d698: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13d698u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13d69c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13d69cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13d6a0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13d6a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13d6a4: 0xe46000cc  swc1        $f0, 0xCC($v1)
    ctx->pc = 0x13d6a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 204), bits); }
    // 0x13d6a8: 0x2405002a  addiu       $a1, $zero, 0x2A
    ctx->pc = 0x13d6a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x13d6ac: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x13d6acu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13d6b0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13d6b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13d6b4: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13d6b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13d6b8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13d6b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13d6bc: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13d6bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13d6c0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13d6c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13d6c4: 0xa4650058  sh          $a1, 0x58($v1)
    ctx->pc = 0x13d6c4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 88), (uint16_t)GPR_U32(ctx, 5));
    // 0x13d6c8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x13d6c8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13d6cc: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x13d6ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13d6d0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13d6d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13d6d4: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13d6d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13d6d8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13d6d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13d6dc: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13d6dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13d6e0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13d6e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13d6e4: 0xe4600060  swc1        $f0, 0x60($v1)
    ctx->pc = 0x13d6e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 96), bits); }
    // 0x13d6e8: 0x100000b7  b           . + 4 + (0xB7 << 2)
    ctx->pc = 0x13D6E8u;
    {
        const bool branch_taken_0x13d6e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13d6e8) {
            ctx->pc = 0x13D9C8u;
            goto label_13d9c8;
        }
    }
    ctx->pc = 0x13D6F0u;
label_13d6f0:
    // 0x13d6f0: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x13d6f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13d6f4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13d6f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13d6f8: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13d6f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13d6fc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13d6fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13d700: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13d700u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13d704: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13d704u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13d708: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x13d708u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x13d70c: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x13d70cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x13d710: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x13d710u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x13d714: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x13d714u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x13d718: 0x1483001c  bne         $a0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x13D718u;
    {
        const bool branch_taken_0x13d718 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x13d718) {
            ctx->pc = 0x13D78Cu;
            goto label_13d78c;
        }
    }
    ctx->pc = 0x13D720u;
    // 0x13d720: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x13d720u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13d724: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x13d724u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13d728: 0x24030075  addiu       $v1, $zero, 0x75
    ctx->pc = 0x13d728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x13d72c: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x13D72Cu;
    {
        const bool branch_taken_0x13d72c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x13d72c) {
            ctx->pc = 0x13D744u;
            goto label_13d744;
        }
    }
    ctx->pc = 0x13D734u;
    // 0x13d734: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x13d734u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x13d738: 0x247092f0  addiu       $s0, $v1, -0x6D10
    ctx->pc = 0x13d738u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939376));
    // 0x13d73c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x13D73Cu;
    {
        const bool branch_taken_0x13d73c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13d73c) {
            ctx->pc = 0x13D7A0u;
            goto label_13d7a0;
        }
    }
    ctx->pc = 0x13D744u;
label_13d744:
    // 0x13d744: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x13d744u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13d748: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x13d748u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13d74c: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x13d74cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x13d750: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x13D750u;
    {
        const bool branch_taken_0x13d750 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x13d750) {
            ctx->pc = 0x13D768u;
            goto label_13d768;
        }
    }
    ctx->pc = 0x13D758u;
    // 0x13d758: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x13d758u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x13d75c: 0x247092f8  addiu       $s0, $v1, -0x6D08
    ctx->pc = 0x13d75cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939384));
    // 0x13d760: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x13D760u;
    {
        const bool branch_taken_0x13d760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13d760) {
            ctx->pc = 0x13D7A0u;
            goto label_13d7a0;
        }
    }
    ctx->pc = 0x13D768u;
label_13d768:
    // 0x13d768: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x13d768u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13d76c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x13d76cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13d770: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x13d770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x13d774: 0x1483000a  bne         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x13D774u;
    {
        const bool branch_taken_0x13d774 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x13d774) {
            ctx->pc = 0x13D7A0u;
            goto label_13d7a0;
        }
    }
    ctx->pc = 0x13D77Cu;
    // 0x13d77c: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x13d77cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x13d780: 0x24709300  addiu       $s0, $v1, -0x6D00
    ctx->pc = 0x13d780u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939392));
    // 0x13d784: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x13D784u;
    {
        const bool branch_taken_0x13d784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13d784) {
            ctx->pc = 0x13D7A0u;
            goto label_13d7a0;
        }
    }
    ctx->pc = 0x13D78Cu;
label_13d78c:
    // 0x13d78c: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x13d78cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x13d790: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x13d790u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x13d794: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x13d794u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x13d798: 0x24639250  addiu       $v1, $v1, -0x6DB0
    ctx->pc = 0x13d798u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939216));
    // 0x13d79c: 0x648021  addu        $s0, $v1, $a0
    ctx->pc = 0x13d79cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_13d7a0:
    // 0x13d7a0: 0xc7a10044  lwc1        $f1, 0x44($sp)
    ctx->pc = 0x13d7a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x13d7a4: 0x82030000  lb          $v1, 0x0($s0)
    ctx->pc = 0x13d7a4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x13d7a8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x13d7a8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13d7ac: 0x0  nop
    ctx->pc = 0x13d7acu;
    // NOP
    // 0x13d7b0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x13d7b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x13d7b4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x13d7b4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x13d7b8: 0x46000047  neg.s       $f1, $f0
    ctx->pc = 0x13d7b8u;
    ctx->f[1] = FPU_NEG_S(ctx->f[0]);
    // 0x13d7bc: 0x82030004  lb          $v1, 0x4($s0)
    ctx->pc = 0x13d7bcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x13d7c0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x13d7c0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13d7c4: 0x0  nop
    ctx->pc = 0x13d7c4u;
    // NOP
    // 0x13d7c8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x13d7c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x13d7cc: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x13d7ccu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x13d7d0: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x13d7d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13d7d4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13d7d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13d7d8: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13d7d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13d7dc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13d7dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13d7e0: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13d7e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13d7e4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13d7e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13d7e8: 0xe46000b0  swc1        $f0, 0xB0($v1)
    ctx->pc = 0x13d7e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 176), bits); }
    // 0x13d7ec: 0x82030001  lb          $v1, 0x1($s0)
    ctx->pc = 0x13d7ecu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x13d7f0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x13d7f0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13d7f4: 0x0  nop
    ctx->pc = 0x13d7f4u;
    // NOP
    // 0x13d7f8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x13d7f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x13d7fc: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x13d7fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13d800: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x13d800u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x13d804: 0x46000047  neg.s       $f1, $f0
    ctx->pc = 0x13d804u;
    ctx->f[1] = FPU_NEG_S(ctx->f[0]);
    // 0x13d808: 0x82030004  lb          $v1, 0x4($s0)
    ctx->pc = 0x13d808u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x13d80c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x13d80cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13d810: 0x0  nop
    ctx->pc = 0x13d810u;
    // NOP
    // 0x13d814: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x13d814u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x13d818: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x13d818u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x13d81c: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x13d81cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13d820: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13d820u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13d824: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13d824u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13d828: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13d828u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13d82c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13d82cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13d830: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13d830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13d834: 0xe46000b4  swc1        $f0, 0xB4($v1)
    ctx->pc = 0x13d834u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 180), bits); }
    // 0x13d838: 0x82030002  lb          $v1, 0x2($s0)
    ctx->pc = 0x13d838u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x13d83c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x13d83cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13d840: 0x0  nop
    ctx->pc = 0x13d840u;
    // NOP
    // 0x13d844: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x13d844u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x13d848: 0xc7a0004c  lwc1        $f0, 0x4C($sp)
    ctx->pc = 0x13d848u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13d84c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x13d84cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x13d850: 0x46000047  neg.s       $f1, $f0
    ctx->pc = 0x13d850u;
    ctx->f[1] = FPU_NEG_S(ctx->f[0]);
    // 0x13d854: 0x82030004  lb          $v1, 0x4($s0)
    ctx->pc = 0x13d854u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x13d858: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x13d858u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13d85c: 0x0  nop
    ctx->pc = 0x13d85cu;
    // NOP
    // 0x13d860: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x13d860u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x13d864: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x13d864u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x13d868: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x13d868u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13d86c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13d86cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13d870: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13d870u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13d874: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13d874u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13d878: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13d878u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13d87c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13d87cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13d880: 0xe46000b8  swc1        $f0, 0xB8($v1)
    ctx->pc = 0x13d880u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 184), bits); }
    // 0x13d884: 0x82030003  lb          $v1, 0x3($s0)
    ctx->pc = 0x13d884u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x13d888: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x13d888u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13d88c: 0x0  nop
    ctx->pc = 0x13d88cu;
    // NOP
    // 0x13d890: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x13d890u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x13d894: 0x82030004  lb          $v1, 0x4($s0)
    ctx->pc = 0x13d894u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x13d898: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x13d898u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13d89c: 0x0  nop
    ctx->pc = 0x13d89cu;
    // NOP
    // 0x13d8a0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x13d8a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x13d8a4: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x13d8a4u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x13d8a8: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x13d8a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13d8ac: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13d8acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13d8b0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13d8b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13d8b4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13d8b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13d8b8: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13d8b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13d8bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13d8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13d8c0: 0xe46000bc  swc1        $f0, 0xBC($v1)
    ctx->pc = 0x13d8c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 188), bits); }
    // 0x13d8c4: 0xc7a00044  lwc1        $f0, 0x44($sp)
    ctx->pc = 0x13d8c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13d8c8: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x13d8c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13d8cc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13d8ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13d8d0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13d8d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13d8d4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13d8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13d8d8: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13d8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13d8dc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13d8dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13d8e0: 0xe46000c0  swc1        $f0, 0xC0($v1)
    ctx->pc = 0x13d8e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 192), bits); }
    // 0x13d8e4: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x13d8e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13d8e8: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x13d8e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13d8ec: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13d8ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13d8f0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13d8f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13d8f4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13d8f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13d8f8: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13d8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13d8fc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13d8fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13d900: 0xe46000c4  swc1        $f0, 0xC4($v1)
    ctx->pc = 0x13d900u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 196), bits); }
    // 0x13d904: 0xc7a0004c  lwc1        $f0, 0x4C($sp)
    ctx->pc = 0x13d904u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13d908: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x13d908u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13d90c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13d90cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13d910: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13d910u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13d914: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13d914u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13d918: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13d918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13d91c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13d91cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13d920: 0xe46000c8  swc1        $f0, 0xC8($v1)
    ctx->pc = 0x13d920u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 200), bits); }
    // 0x13d924: 0x82030007  lb          $v1, 0x7($s0)
    ctx->pc = 0x13d924u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    // 0x13d928: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x13d928u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13d92c: 0x0  nop
    ctx->pc = 0x13d92cu;
    // NOP
    // 0x13d930: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x13d930u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x13d934: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x13d934u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13d938: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13d938u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13d93c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13d93cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13d940: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13d940u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13d944: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13d944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13d948: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13d948u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13d94c: 0xe46000cc  swc1        $f0, 0xCC($v1)
    ctx->pc = 0x13d94cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 204), bits); }
    // 0x13d950: 0x82030004  lb          $v1, 0x4($s0)
    ctx->pc = 0x13d950u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x13d954: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x13d954u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13d958: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x13d958u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13d95c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13d95cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13d960: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13d960u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13d964: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13d964u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13d968: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13d968u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13d96c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13d96cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13d970: 0xa0650064  sb          $a1, 0x64($v1)
    ctx->pc = 0x13d970u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 100), (uint8_t)GPR_U32(ctx, 5));
    // 0x13d974: 0x82030005  lb          $v1, 0x5($s0)
    ctx->pc = 0x13d974u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x13d978: 0x32e3c  dsll32      $a1, $v1, 24
    ctx->pc = 0x13d978u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 24));
    // 0x13d97c: 0x52e3f  dsra32      $a1, $a1, 24
    ctx->pc = 0x13d97cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 24));
    // 0x13d980: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x13d980u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13d984: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13d984u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13d988: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13d988u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13d98c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13d98cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13d990: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13d990u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13d994: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13d994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13d998: 0xa4650058  sh          $a1, 0x58($v1)
    ctx->pc = 0x13d998u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 88), (uint16_t)GPR_U32(ctx, 5));
    // 0x13d99c: 0x82030006  lb          $v1, 0x6($s0)
    ctx->pc = 0x13d99cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x13d9a0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x13d9a0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13d9a4: 0x0  nop
    ctx->pc = 0x13d9a4u;
    // NOP
    // 0x13d9a8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x13d9a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x13d9ac: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x13d9acu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13d9b0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13d9b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13d9b4: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13d9b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13d9b8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13d9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13d9bc: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13d9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13d9c0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13d9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13d9c4: 0xe4600060  swc1        $f0, 0x60($v1)
    ctx->pc = 0x13d9c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 96), bits); }
label_13d9c8:
    // 0x13d9c8: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x13d9c8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13d9cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13d9ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13d9d0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13d9d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13d9d4: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x13d9d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x13d9d8: 0x3e00008  jr          $ra
    ctx->pc = 0x13D9D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13D9D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13D9E0u;
}
