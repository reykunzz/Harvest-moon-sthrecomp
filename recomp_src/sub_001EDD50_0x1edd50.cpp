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

// Function: sub_001EDD50
// Address: 0x1edd50 - 0x1edee0
void sub_001EDD50_0x1edd50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EDD50_0x1edd50");
#endif

    switch (ctx->pc) {
        case 0x1edd80u: goto label_1edd80;
        case 0x1edda8u: goto label_1edda8;
        case 0x1eddc8u: goto label_1eddc8;
        case 0x1eddecu: goto label_1eddec;
        case 0x1ede24u: goto label_1ede24;
        case 0x1ede54u: goto label_1ede54;
        case 0x1ede8cu: goto label_1ede8c;
        case 0x1edebcu: goto label_1edebc;
        default: break;
    }

    ctx->pc = 0x1edd50u;

    // 0x1edd50: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1edd50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1edd54: 0x7fbf0050  sq          $ra, 0x50($sp)
    ctx->pc = 0x1edd54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 31));
    // 0x1edd58: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1edd58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1edd5c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1edd5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1edd60: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1edd60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1edd64: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1edd64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1edd68: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1edd68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1edd6c: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1edd6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1edd70: 0x24040052  addiu       $a0, $zero, 0x52
    ctx->pc = 0x1edd70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x1edd74: 0x8c45008c  lw          $a1, 0x8C($v0)
    ctx->pc = 0x1edd74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
    // 0x1edd78: 0xc0777fc  jal         func_1DDFF0
    ctx->pc = 0x1EDD78u;
    SET_GPR_U32(ctx, 31, 0x1EDD80u);
    ctx->pc = 0x1DDFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDFF0u, 0x1EDD78u, 0x1EDD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDD80u;
label_1edd80:
    // 0x1edd80: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1edd80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1edd84: 0x24510014  addiu       $s1, $v0, 0x14
    ctx->pc = 0x1edd84u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
    // 0x1edd88: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1edd88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1edd8c: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x1edd8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
    // 0x1edd90: 0x24500090  addiu       $s0, $v0, 0x90
    ctx->pc = 0x1edd90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    // 0x1edd94: 0x72009628  paddub      $s2, $s0, $zero
    ctx->pc = 0x1edd94u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1edd98: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x1edd98u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1edd9c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x1edd9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1edda0: 0xc077ab0  jal         func_1DEAC0
    ctx->pc = 0x1EDDA0u;
    SET_GPR_U32(ctx, 31, 0x1EDDA8u);
    ctx->pc = 0x1DEAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DEAC0u, 0x1EDDA0u, 0x1EDDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDDA8u;
label_1edda8:
    // 0x1edda8: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x1edda8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1eddac: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1eddacu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1eddb0: 0x3c0241c0  lui         $v0, 0x41C0
    ctx->pc = 0x1eddb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16832 << 16));
    // 0x1eddb4: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1eddb4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1eddb8: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1eddb8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1eddbc: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1eddbcu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1eddc0: 0xc077b68  jal         func_1DEDA0
    ctx->pc = 0x1EDDC0u;
    SET_GPR_U32(ctx, 31, 0x1EDDC8u);
    ctx->pc = 0x1DEDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DEDA0u, 0x1EDDC0u, 0x1EDDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDDC8u;
label_1eddc8:
    // 0x1eddc8: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1eddc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1eddcc: 0x34425100  ori         $v0, $v0, 0x5100
    ctx->pc = 0x1eddccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20736);
    // 0x1eddd0: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1eddd0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1eddd4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1eddd4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1eddd8: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x1eddd8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1edddc: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x1edddcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x1edde0: 0xc60d0008  lwc1        $f13, 0x8($s0)
    ctx->pc = 0x1edde0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1edde4: 0xc077b08  jal         func_1DEC20
    ctx->pc = 0x1EDDE4u;
    SET_GPR_U32(ctx, 31, 0x1EDDECu);
    ctx->pc = 0x1DEC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DEC20u, 0x1EDDE4u, 0x1EDDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDDECu;
label_1eddec:
    // 0x1eddec: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1eddecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1eddf0: 0x2451001c  addiu       $s1, $v0, 0x1C
    ctx->pc = 0x1eddf0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 28));
    // 0x1eddf4: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1eddf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1eddf8: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x1eddf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
    // 0x1eddfc: 0x245002d0  addiu       $s0, $v0, 0x2D0
    ctx->pc = 0x1eddfcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 720));
    // 0x1ede00: 0x72009e28  paddub      $s3, $s0, $zero
    ctx->pc = 0x1ede00u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1ede04: 0x3c0241c0  lui         $v0, 0x41C0
    ctx->pc = 0x1ede04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16832 << 16));
    // 0x1ede08: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1ede08u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ede0c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1ede0cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ede10: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1ede10u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1ede14: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1ede14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ede18: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x1ede18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1ede1c: 0xc077b68  jal         func_1DEDA0
    ctx->pc = 0x1EDE1Cu;
    SET_GPR_U32(ctx, 31, 0x1EDE24u);
    ctx->pc = 0x1DEDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DEDA0u, 0x1EDE1Cu, 0x1EDE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDE24u;
label_1ede24:
    // 0x1ede24: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1ede24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1ede28: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ede28u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ede2c: 0x0  nop
    ctx->pc = 0x1ede2cu;
    // NOP
    // 0x1ede30: 0x46000b00  add.s       $f12, $f1, $f0
    ctx->pc = 0x1ede30u;
    ctx->f[12] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1ede34: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1ede34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1ede38: 0x34425100  ori         $v0, $v0, 0x5100
    ctx->pc = 0x1ede38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20736);
    // 0x1ede3c: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1ede3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1ede40: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1ede40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ede44: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x1ede44u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1ede48: 0xc60d0008  lwc1        $f13, 0x8($s0)
    ctx->pc = 0x1ede48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1ede4c: 0xc077b08  jal         func_1DEC20
    ctx->pc = 0x1EDE4Cu;
    SET_GPR_U32(ctx, 31, 0x1EDE54u);
    ctx->pc = 0x1DEC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DEC20u, 0x1EDE4Cu, 0x1EDE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDE54u;
label_1ede54:
    // 0x1ede54: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ede54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ede58: 0x24510024  addiu       $s1, $v0, 0x24
    ctx->pc = 0x1ede58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
    // 0x1ede5c: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ede5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ede60: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x1ede60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
    // 0x1ede64: 0x245003a8  addiu       $s0, $v0, 0x3A8
    ctx->pc = 0x1ede64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 936));
    // 0x1ede68: 0x7200a628  paddub      $s4, $s0, $zero
    ctx->pc = 0x1ede68u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1ede6c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1ede6cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ede70: 0x3c0241c0  lui         $v0, 0x41C0
    ctx->pc = 0x1ede70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16832 << 16));
    // 0x1ede74: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1ede74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ede78: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1ede78u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1ede7c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1ede7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ede80: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x1ede80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1ede84: 0xc077b68  jal         func_1DEDA0
    ctx->pc = 0x1EDE84u;
    SET_GPR_U32(ctx, 31, 0x1EDE8Cu);
    ctx->pc = 0x1DEDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DEDA0u, 0x1EDE84u, 0x1EDE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDE8Cu;
label_1ede8c:
    // 0x1ede8c: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1ede8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1ede90: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ede90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ede94: 0x0  nop
    ctx->pc = 0x1ede94u;
    // NOP
    // 0x1ede98: 0x46000b00  add.s       $f12, $f1, $f0
    ctx->pc = 0x1ede98u;
    ctx->f[12] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1ede9c: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1ede9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1edea0: 0x34425100  ori         $v0, $v0, 0x5100
    ctx->pc = 0x1edea0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20736);
    // 0x1edea4: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1edea4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1edea8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1edea8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1edeac: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x1edeacu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1edeb0: 0xc60d0008  lwc1        $f13, 0x8($s0)
    ctx->pc = 0x1edeb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1edeb4: 0xc077b08  jal         func_1DEC20
    ctx->pc = 0x1EDEB4u;
    SET_GPR_U32(ctx, 31, 0x1EDEBCu);
    ctx->pc = 0x1DEC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DEC20u, 0x1EDEB4u, 0x1EDEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDEBCu;
label_1edebc:
    // 0x1edebc: 0x7bbf0050  lq          $ra, 0x50($sp)
    ctx->pc = 0x1edebcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1edec0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1edec0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1edec4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1edec4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1edec8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1edec8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1edecc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1edeccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1eded0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1eded0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eded4: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x1eded4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1eded8: 0x3e00008  jr          $ra
    ctx->pc = 0x1EDED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EDED8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EDEE0u;
}
