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

// Function: sub_0014BD30
// Address: 0x14bd30 - 0x14bf00
void sub_0014BD30_0x14bd30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014BD30_0x14bd30");
#endif

    switch (ctx->pc) {
        case 0x14bd50u: goto label_14bd50;
        case 0x14bd7cu: goto label_14bd7c;
        case 0x14bd8cu: goto label_14bd8c;
        case 0x14bdc4u: goto label_14bdc4;
        case 0x14bdd4u: goto label_14bdd4;
        case 0x14bde4u: goto label_14bde4;
        case 0x14be10u: goto label_14be10;
        case 0x14be38u: goto label_14be38;
        case 0x14be40u: goto label_14be40;
        case 0x14be68u: goto label_14be68;
        case 0x14be70u: goto label_14be70;
        case 0x14be98u: goto label_14be98;
        case 0x14beacu: goto label_14beac;
        case 0x14bed0u: goto label_14bed0;
        default: break;
    }

    ctx->pc = 0x14bd30u;

    // 0x14bd30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x14bd30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x14bd34: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x14bd34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x14bd38: 0xa7a40018  sh          $a0, 0x18($sp)
    ctx->pc = 0x14bd38u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 4));
    // 0x14bd3c: 0xa3808874  sb          $zero, -0x778C($gp)
    ctx->pc = 0x14bd3cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936692), (uint8_t)GPR_U32(ctx, 0));
    // 0x14bd40: 0x97a20018  lhu         $v0, 0x18($sp)
    ctx->pc = 0x14bd40u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14bd44: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x14bd44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14bd48: 0xc053040  jal         func_14C100
    ctx->pc = 0x14BD48u;
    SET_GPR_U32(ctx, 31, 0x14BD50u);
    ctx->pc = 0x14C100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C100u, 0x14BD48u, 0x14BD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BD50u;
label_14bd50:
    // 0x14bd50: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x14bd50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x14bd54: 0x3465a000  ori         $a1, $v1, 0xA000
    ctx->pc = 0x14bd54u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)40960);
    // 0x14bd58: 0x93838858  lbu         $v1, -0x77A8($gp)
    ctx->pc = 0x14bd58u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936664)));
    // 0x14bd5c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x14bd5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14bd60: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x14bd60u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x14bd64: 0x27838850  addiu       $v1, $gp, -0x77B0
    ctx->pc = 0x14bd64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936656));
    // 0x14bd68: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14bd68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14bd6c: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x14bd6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14bd70: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x14bd70u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14bd74: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x14BD74u;
    SET_GPR_U32(ctx, 31, 0x14BD7Cu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x14BD74u, 0x14BD7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BD7Cu;
label_14bd7c:
    // 0x14bd7c: 0x97a20018  lhu         $v0, 0x18($sp)
    ctx->pc = 0x14bd7cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14bd80: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x14bd80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14bd84: 0xc05304c  jal         func_14C130
    ctx->pc = 0x14BD84u;
    SET_GPR_U32(ctx, 31, 0x14BD8Cu);
    ctx->pc = 0x14C130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C130u, 0x14BD84u, 0x14BD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BD8Cu;
label_14bd8c:
    // 0x14bd8c: 0x93838858  lbu         $v1, -0x77A8($gp)
    ctx->pc = 0x14bd8cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936664)));
    // 0x14bd90: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x14bd90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14bd94: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x14bd94u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x14bd98: 0x27838850  addiu       $v1, $gp, -0x77B0
    ctx->pc = 0x14bd98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936656));
    // 0x14bd9c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14bd9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14bda0: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x14bda0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x14bda4: 0x24050069  addiu       $a1, $zero, 0x69
    ctx->pc = 0x14bda4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 105));
    // 0x14bda8: 0x24060744  addiu       $a2, $zero, 0x744
    ctx->pc = 0x14bda8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1860));
    // 0x14bdac: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x14bdacu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14bdb0: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x14bdb0u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14bdb4: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x14bdb4u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14bdb8: 0x8c6a0000  lw          $t2, 0x0($v1)
    ctx->pc = 0x14bdb8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14bdbc: 0xc04dc80  jal         func_137200
    ctx->pc = 0x14BDBCu;
    SET_GPR_U32(ctx, 31, 0x14BDC4u);
    ctx->pc = 0x137200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137200u, 0x14BDBCu, 0x14BDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BDC4u;
label_14bdc4:
    // 0x14bdc4: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x14bdc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x14bdc8: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x14bdc8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14bdcc: 0xc04e648  jal         func_139920
    ctx->pc = 0x14BDCCu;
    SET_GPR_U32(ctx, 31, 0x14BDD4u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x14BDCCu, 0x14BDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BDD4u;
label_14bdd4:
    // 0x14bdd4: 0x97a20018  lhu         $v0, 0x18($sp)
    ctx->pc = 0x14bdd4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14bdd8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x14bdd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14bddc: 0xc053058  jal         func_14C160
    ctx->pc = 0x14BDDCu;
    SET_GPR_U32(ctx, 31, 0x14BDE4u);
    ctx->pc = 0x14C160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C160u, 0x14BDDCu, 0x14BDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BDE4u;
label_14bde4:
    // 0x14bde4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x14bde4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14bde8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x14bde8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14bdec: 0x10620020  beq         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x14BDECu;
    {
        const bool branch_taken_0x14bdec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14bdec) {
            ctx->pc = 0x14BE70u;
            goto label_14be70;
        }
    }
    ctx->pc = 0x14BDF4u;
    // 0x14bdf4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14bdf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14bdf8: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x14BDF8u;
    {
        const bool branch_taken_0x14bdf8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14bdf8) {
            ctx->pc = 0x14BE40u;
            goto label_14be40;
        }
    }
    ctx->pc = 0x14BE00u;
    // 0x14be00: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x14BE00u;
    {
        const bool branch_taken_0x14be00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x14be00) {
            ctx->pc = 0x14BE10u;
            goto label_14be10;
        }
    }
    ctx->pc = 0x14BE08u;
    // 0x14be08: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x14BE08u;
    {
        const bool branch_taken_0x14be08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14be08) {
            ctx->pc = 0x14BE98u;
            goto label_14be98;
        }
    }
    ctx->pc = 0x14BE10u;
label_14be10:
    // 0x14be10: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x14be10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x14be14: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x14be14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14be18: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x14be18u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14be1c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x14be1cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14be20: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x14be20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x14be24: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x14be24u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x14be28: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x14be28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x14be2c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x14be2cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14be30: 0xc04e8f8  jal         func_13A3E0
    ctx->pc = 0x14BE30u;
    SET_GPR_U32(ctx, 31, 0x14BE38u);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x14BE30u, 0x14BE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BE38u;
label_14be38:
    // 0x14be38: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x14BE38u;
    {
        const bool branch_taken_0x14be38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14be38) {
            ctx->pc = 0x14BE98u;
            goto label_14be98;
        }
    }
    ctx->pc = 0x14BE40u;
label_14be40:
    // 0x14be40: 0x3c024200  lui         $v0, 0x4200
    ctx->pc = 0x14be40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16896 << 16));
    // 0x14be44: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x14be44u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x14be48: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x14be48u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14be4c: 0x3c024200  lui         $v0, 0x4200
    ctx->pc = 0x14be4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16896 << 16));
    // 0x14be50: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x14be50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14be54: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x14be54u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14be58: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x14be58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x14be5c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x14be5cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14be60: 0xc04e8f8  jal         func_13A3E0
    ctx->pc = 0x14BE60u;
    SET_GPR_U32(ctx, 31, 0x14BE68u);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x14BE60u, 0x14BE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BE68u;
label_14be68:
    // 0x14be68: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x14BE68u;
    {
        const bool branch_taken_0x14be68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14be68) {
            ctx->pc = 0x14BE98u;
            goto label_14be98;
        }
    }
    ctx->pc = 0x14BE70u;
label_14be70:
    // 0x14be70: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x14be70u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14be74: 0x3c024240  lui         $v0, 0x4240
    ctx->pc = 0x14be74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16960 << 16));
    // 0x14be78: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x14be78u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14be7c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x14be7cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14be80: 0x3c024240  lui         $v0, 0x4240
    ctx->pc = 0x14be80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16960 << 16));
    // 0x14be84: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x14be84u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x14be88: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x14be88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x14be8c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x14be8cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14be90: 0xc04e8f8  jal         func_13A3E0
    ctx->pc = 0x14BE90u;
    SET_GPR_U32(ctx, 31, 0x14BE98u);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x14BE90u, 0x14BE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BE98u;
label_14be98:
    // 0x14be98: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x14be98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x14be9c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x14be9cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14bea0: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x14bea0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14bea4: 0xc04e988  jal         func_13A620
    ctx->pc = 0x14BEA4u;
    SET_GPR_U32(ctx, 31, 0x14BEACu);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x14BEA4u, 0x14BEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BEACu;
label_14beac:
    // 0x14beac: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x14beacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x14beb0: 0x8c236750  lw          $v1, 0x6750($at)
    ctx->pc = 0x14beb0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x836750u));
    // 0x14beb4: 0x2402ffef  addiu       $v0, $zero, -0x11
    ctx->pc = 0x14beb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x14beb8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x14beb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x14bebc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x14bebcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x14bec0: 0xac226750  sw          $v0, 0x6750($at)
    ctx->pc = 0x14bec0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x836750u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x836750u, _value); } while (0);
    // 0x14bec4: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x14bec4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x14bec8: 0xc04de28  jal         func_1378A0
    ctx->pc = 0x14BEC8u;
    SET_GPR_U32(ctx, 31, 0x14BED0u);
    ctx->pc = 0x1378A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1378A0u, 0x14BEC8u, 0x14BED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BED0u;
label_14bed0:
    // 0x14bed0: 0x93838858  lbu         $v1, -0x77A8($gp)
    ctx->pc = 0x14bed0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936664)));
    // 0x14bed4: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x14bed4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x14bed8: 0xa3838858  sb          $v1, -0x77A8($gp)
    ctx->pc = 0x14bed8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936664), (uint8_t)GPR_U32(ctx, 3));
    // 0x14bedc: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x14bedcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14bee0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x14bee0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x14bee4: 0xa4236754  sh          $v1, 0x6754($at)
    ctx->pc = 0x14bee4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x836754u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x836754u, _value); } while (0);
    // 0x14bee8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x14bee8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14beec: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x14beecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x14bef0: 0x3e00008  jr          $ra
    ctx->pc = 0x14BEF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14BEF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14BEF8u;
    // 0x14bef8: 0x0  nop
    ctx->pc = 0x14bef8u;
    // NOP
    // 0x14befc: 0x0  nop
    ctx->pc = 0x14befcu;
    // NOP
    ctx->pc = 0x14bf00u;
}
