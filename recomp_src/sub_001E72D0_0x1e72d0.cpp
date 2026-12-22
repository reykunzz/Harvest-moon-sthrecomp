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

// Function: sub_001E72D0
// Address: 0x1e72d0 - 0x1e7460
void sub_001E72D0_0x1e72d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E72D0_0x1e72d0");
#endif

    switch (ctx->pc) {
        case 0x1e72ecu: goto label_1e72ec;
        case 0x1e739cu: goto label_1e739c;
        case 0x1e7450u: goto label_1e7450;
        default: break;
    }

    ctx->pc = 0x1e72d0u;

    // 0x1e72d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e72d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e72d4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e72d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e72d8: 0xa7a40018  sh          $a0, 0x18($sp)
    ctx->pc = 0x1e72d8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e72dc: 0x87a20018  lh          $v0, 0x18($sp)
    ctx->pc = 0x1e72dcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1e72e0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e72e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e72e4: 0xc079e84  jal         func_1E7A10
    ctx->pc = 0x1E72E4u;
    SET_GPR_U32(ctx, 31, 0x1E72ECu);
    ctx->pc = 0x1E7A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7A10u, 0x1E72E4u, 0x1E72ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E72ECu;
label_1e72ec:
    // 0x1e72ec: 0x87a20018  lh          $v0, 0x18($sp)
    ctx->pc = 0x1e72ecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1e72f0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1e72f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e72f4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e72f4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e72f8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1e72f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e72fc: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e72fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e7300: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e7300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e7304: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x1e7304u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e7308: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x1e7308u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
    // 0x1e730c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e730cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e7310: 0x0  nop
    ctx->pc = 0x1e7310u;
    // NOP
    // 0x1e7314: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x1e7314u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1e7318: 0x3c024240  lui         $v0, 0x4240
    ctx->pc = 0x1e7318u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16960 << 16));
    // 0x1e731c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e731cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e7320: 0x0  nop
    ctx->pc = 0x1e7320u;
    // NOP
    // 0x1e7324: 0x46010300  add.s       $f12, $f0, $f1
    ctx->pc = 0x1e7324u;
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1e7328: 0x87a20018  lh          $v0, 0x18($sp)
    ctx->pc = 0x1e7328u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1e732c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1e732cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e7330: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e7330u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e7334: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1e7334u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e7338: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e7338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e733c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e733cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e7340: 0xc441000c  lwc1        $f1, 0xC($v0)
    ctx->pc = 0x1e7340u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e7344: 0x3c02c268  lui         $v0, 0xC268
    ctx->pc = 0x1e7344u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49768 << 16));
    // 0x1e7348: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e7348u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e734c: 0x0  nop
    ctx->pc = 0x1e734cu;
    // NOP
    // 0x1e7350: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x1e7350u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1e7354: 0x3c024140  lui         $v0, 0x4140
    ctx->pc = 0x1e7354u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16704 << 16));
    // 0x1e7358: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e7358u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e735c: 0x0  nop
    ctx->pc = 0x1e735cu;
    // NOP
    // 0x1e7360: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x1e7360u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1e7364: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1e7364u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1e7368: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e7368u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e736c: 0x0  nop
    ctx->pc = 0x1e736cu;
    // NOP
    // 0x1e7370: 0x46000b41  sub.s       $f13, $f1, $f0
    ctx->pc = 0x1e7370u;
    ctx->f[13] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1e7374: 0x87a20018  lh          $v0, 0x18($sp)
    ctx->pc = 0x1e7374u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1e7378: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1e7378u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e737c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e737cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e7380: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x1e7380u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1e7384: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1e7384u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1e7388: 0x34425000  ori         $v0, $v0, 0x5000
    ctx->pc = 0x1e7388u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x1e738c: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1e738cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1e7390: 0x27858150  addiu       $a1, $gp, -0x7EB0
    ctx->pc = 0x1e7390u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934864));
    // 0x1e7394: 0xc077b08  jal         func_1DEC20
    ctx->pc = 0x1E7394u;
    SET_GPR_U32(ctx, 31, 0x1E739Cu);
    ctx->pc = 0x1DEC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DEC20u, 0x1E7394u, 0x1E739Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E739Cu;
label_1e739c:
    // 0x1e739c: 0x87a20018  lh          $v0, 0x18($sp)
    ctx->pc = 0x1e739cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1e73a0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1e73a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e73a4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e73a4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e73a8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1e73a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e73ac: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e73acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e73b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e73b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e73b4: 0xc441000c  lwc1        $f1, 0xC($v0)
    ctx->pc = 0x1e73b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e73b8: 0x3c02c268  lui         $v0, 0xC268
    ctx->pc = 0x1e73b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49768 << 16));
    // 0x1e73bc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e73bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e73c0: 0x0  nop
    ctx->pc = 0x1e73c0u;
    // NOP
    // 0x1e73c4: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x1e73c4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1e73c8: 0x3c024140  lui         $v0, 0x4140
    ctx->pc = 0x1e73c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16704 << 16));
    // 0x1e73cc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e73ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e73d0: 0x0  nop
    ctx->pc = 0x1e73d0u;
    // NOP
    // 0x1e73d4: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x1e73d4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1e73d8: 0x3c0241e0  lui         $v0, 0x41E0
    ctx->pc = 0x1e73d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16864 << 16));
    // 0x1e73dc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e73dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e73e0: 0x0  nop
    ctx->pc = 0x1e73e0u;
    // NOP
    // 0x1e73e4: 0x46000b41  sub.s       $f13, $f1, $f0
    ctx->pc = 0x1e73e4u;
    ctx->f[13] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1e73e8: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1e73e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1e73ec: 0x34425000  ori         $v0, $v0, 0x5000
    ctx->pc = 0x1e73ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x1e73f0: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1e73f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1e73f4: 0x87a20018  lh          $v0, 0x18($sp)
    ctx->pc = 0x1e73f4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1e73f8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1e73f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e73fc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e73fcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e7400: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1e7400u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1e7404: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x1e7404u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e7408: 0x87a20018  lh          $v0, 0x18($sp)
    ctx->pc = 0x1e7408u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1e740c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1e740cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e7410: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e7410u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e7414: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1e7414u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e7418: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e7418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e741c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e741cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e7420: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x1e7420u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e7424: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x1e7424u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
    // 0x1e7428: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e7428u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e742c: 0x0  nop
    ctx->pc = 0x1e742cu;
    // NOP
    // 0x1e7430: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x1e7430u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1e7434: 0x3c024240  lui         $v0, 0x4240
    ctx->pc = 0x1e7434u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16960 << 16));
    // 0x1e7438: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e7438u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e743c: 0x0  nop
    ctx->pc = 0x1e743cu;
    // NOP
    // 0x1e7440: 0x46010300  add.s       $f12, $f0, $f1
    ctx->pc = 0x1e7440u;
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1e7444: 0x27858158  addiu       $a1, $gp, -0x7EA8
    ctx->pc = 0x1e7444u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934872));
    // 0x1e7448: 0xc077b08  jal         func_1DEC20
    ctx->pc = 0x1E7448u;
    SET_GPR_U32(ctx, 31, 0x1E7450u);
    ctx->pc = 0x1DEC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DEC20u, 0x1E7448u, 0x1E7450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7450u;
label_1e7450:
    // 0x1e7450: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e7450u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e7454: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1e7454u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e7458: 0x3e00008  jr          $ra
    ctx->pc = 0x1E7458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7458u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E7460u;
}
