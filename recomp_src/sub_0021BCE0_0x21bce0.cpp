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

// Function: sub_0021BCE0
// Address: 0x21bce0 - 0x21bf00
void sub_0021BCE0_0x21bce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021BCE0_0x21bce0");
#endif

    switch (ctx->pc) {
        case 0x21bd14u: goto label_21bd14;
        case 0x21bd24u: goto label_21bd24;
        case 0x21bd34u: goto label_21bd34;
        case 0x21bd3cu: goto label_21bd3c;
        case 0x21bd84u: goto label_21bd84;
        case 0x21bdb0u: goto label_21bdb0;
        case 0x21be04u: goto label_21be04;
        case 0x21be0cu: goto label_21be0c;
        case 0x21be20u: goto label_21be20;
        case 0x21be54u: goto label_21be54;
        case 0x21be5cu: goto label_21be5c;
        case 0x21be64u: goto label_21be64;
        case 0x21be6cu: goto label_21be6c;
        case 0x21be80u: goto label_21be80;
        case 0x21bea0u: goto label_21bea0;
        case 0x21beacu: goto label_21beac;
        case 0x21beb4u: goto label_21beb4;
        case 0x21bec8u: goto label_21bec8;
        case 0x21bedcu: goto label_21bedc;
        default: break;
    }

    ctx->pc = 0x21bce0u;

    // 0x21bce0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x21bce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x21bce4: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x21bce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x21bce8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x21bce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x21bcec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21bcecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21bcf0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21bcf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21bcf4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x21bcf4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x21bcf8: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x21bcf8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x21bcfc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x21bcfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21bd00: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x21bd00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x21bd04: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x21bd04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21bd08: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x21bd08u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21bd0c: 0xc0877ac  jal         func_21DEB0
    ctx->pc = 0x21BD0Cu;
    SET_GPR_U32(ctx, 31, 0x21BD14u);
    ctx->pc = 0x21DEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DEB0u, 0x21BD0Cu, 0x21BD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BD14u;
label_21bd14:
    // 0x21bd14: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21bd14u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21bd18: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x21bd18u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21bd1c: 0xc04f9c4  jal         func_13E710
    ctx->pc = 0x21BD1Cu;
    SET_GPR_U32(ctx, 31, 0x21BD24u);
    ctx->pc = 0x13E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E710u, 0x21BD1Cu, 0x21BD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BD24u;
label_21bd24:
    // 0x21bd24: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x21bd24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x21bd28: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x21bd28u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21bd2c: 0xc04f9c4  jal         func_13E710
    ctx->pc = 0x21BD2Cu;
    SET_GPR_U32(ctx, 31, 0x21BD34u);
    ctx->pc = 0x13E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E710u, 0x21BD2Cu, 0x21BD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BD34u;
label_21bd34:
    // 0x21bd34: 0xc087078  jal         func_21C1E0
    ctx->pc = 0x21BD34u;
    SET_GPR_U32(ctx, 31, 0x21BD3Cu);
    ctx->pc = 0x21C1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21C1E0u, 0x21BD34u, 0x21BD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BD3Cu;
label_21bd3c:
    // 0x21bd3c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21bd3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21bd40: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21bd40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21bd44: 0xa0430007  sb          $v1, 0x7($v0)
    ctx->pc = 0x21bd44u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7), (uint8_t)GPR_U32(ctx, 3));
    // 0x21bd48: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21bd48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21bd4c: 0x84420008  lh          $v0, 0x8($v0)
    ctx->pc = 0x21bd4cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x21bd50: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21bd50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21bd54: 0x0  nop
    ctx->pc = 0x21bd54u;
    // NOP
    // 0x21bd58: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x21bd58u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x21bd5c: 0x3c024260  lui         $v0, 0x4260
    ctx->pc = 0x21bd5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16992 << 16));
    // 0x21bd60: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21bd60u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21bd64: 0x0  nop
    ctx->pc = 0x21bd64u;
    // NOP
    // 0x21bd68: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x21bd68u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x21bd6c: 0x0  nop
    ctx->pc = 0x21bd6cu;
    // NOP
    // 0x21bd70: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x21BD70u;
    {
        const bool branch_taken_0x21bd70 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x21bd70) {
            ctx->pc = 0x21BD84u;
            goto label_21bd84;
        }
    }
    ctx->pc = 0x21BD78u;
    // 0x21bd78: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x21bd78u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21bd7c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x21BD7Cu;
    {
        const bool branch_taken_0x21bd7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21bd7c) {
            ctx->pc = 0x21BDB8u;
            goto label_21bdb8;
        }
    }
    ctx->pc = 0x21BD84u;
label_21bd84:
    // 0x21bd84: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21bd84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21bd88: 0x84420008  lh          $v0, 0x8($v0)
    ctx->pc = 0x21bd88u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x21bd8c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21bd8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21bd90: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21bd90u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21bd94: 0x28410071  slti        $at, $v0, 0x71
    ctx->pc = 0x21bd94u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)113) ? 1 : 0);
    // 0x21bd98: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x21BD98u;
    {
        const bool branch_taken_0x21bd98 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21bd98) {
            ctx->pc = 0x21BDB0u;
            goto label_21bdb0;
        }
    }
    ctx->pc = 0x21BDA0u;
    // 0x21bda0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21bda0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21bda4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x21bda4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21bda8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x21BDA8u;
    {
        const bool branch_taken_0x21bda8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21bda8) {
            ctx->pc = 0x21BDB8u;
            goto label_21bdb8;
        }
    }
    ctx->pc = 0x21BDB0u;
label_21bdb0:
    // 0x21bdb0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x21bdb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21bdb4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x21bdb4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_21bdb8:
    // 0x21bdb8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x21bdb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21bdbc: 0x938289cc  lbu         $v0, -0x7634($gp)
    ctx->pc = 0x21bdbcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937036)));
    // 0x21bdc0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x21bdc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21bdc4: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x21bdc4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x21bdc8: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x21BDC8u;
    {
        const bool branch_taken_0x21bdc8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21bdc8) {
            ctx->pc = 0x21BDD4u;
            goto label_21bdd4;
        }
    }
    ctx->pc = 0x21BDD0u;
    // 0x21bdd0: 0xa39089cc  sb          $s0, -0x7634($gp)
    ctx->pc = 0x21bdd0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937036), (uint8_t)GPR_U32(ctx, 16));
label_21bdd4:
    // 0x21bdd4: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x21bdd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21bdd8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x21bdd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21bddc: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x21BDDCu;
    {
        const bool branch_taken_0x21bddc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21bddc) {
            ctx->pc = 0x21BE0Cu;
            goto label_21be0c;
        }
    }
    ctx->pc = 0x21BDE4u;
    // 0x21bde4: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x21bde4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x21bde8: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21bde8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21bdec: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x21bdecu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x21bdf0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x21bdf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21bdf4: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x21bdf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x21bdf8: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x21bdf8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21bdfc: 0xc0877c0  jal         func_21DF00
    ctx->pc = 0x21BDFCu;
    SET_GPR_U32(ctx, 31, 0x21BE04u);
    ctx->pc = 0x21DF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DF00u, 0x21BDFCu, 0x21BE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BE04u;
label_21be04:
    // 0x21be04: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x21BE04u;
    {
        const bool branch_taken_0x21be04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21be04) {
            ctx->pc = 0x21BEDCu;
            goto label_21bedc;
        }
    }
    ctx->pc = 0x21BE0Cu;
label_21be0c:
    // 0x21be0c: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x21be0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x21be10: 0x24520001  addiu       $s2, $v0, 0x1
    ctx->pc = 0x21be10u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x21be14: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x21be14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21be18: 0xc05868c  jal         func_161A30
    ctx->pc = 0x21BE18u;
    SET_GPR_U32(ctx, 31, 0x21BE20u);
    ctx->pc = 0x161A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161A30u, 0x21BE18u, 0x21BE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BE20u;
label_21be20:
    // 0x21be20: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x21be20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21be24: 0x242082a  slt         $at, $s2, $v0
    ctx->pc = 0x21be24u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x21be28: 0x1020001d  beqz        $at, . + 4 + (0x1D << 2)
    ctx->pc = 0x21BE28u;
    {
        const bool branch_taken_0x21be28 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21be28) {
            ctx->pc = 0x21BEA0u;
            goto label_21bea0;
        }
    }
    ctx->pc = 0x21BE30u;
    // 0x21be30: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x21be30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21be34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21be34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21be38: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21BE38u;
    {
        const bool branch_taken_0x21be38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21be38) {
            ctx->pc = 0x21BE5Cu;
            goto label_21be5c;
        }
    }
    ctx->pc = 0x21BE40u;
    // 0x21be40: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21be40u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21be44: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x21be44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21be48: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x21be48u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21be4c: 0xc057aa8  jal         func_15EAA0
    ctx->pc = 0x21BE4Cu;
    SET_GPR_U32(ctx, 31, 0x21BE54u);
    ctx->pc = 0x15EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EAA0u, 0x21BE4Cu, 0x21BE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BE54u;
label_21be54:
    // 0x21be54: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x21BE54u;
    {
        const bool branch_taken_0x21be54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21be54) {
            ctx->pc = 0x21BE80u;
            goto label_21be80;
        }
    }
    ctx->pc = 0x21BE5Cu;
label_21be5c:
    // 0x21be5c: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x21be5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x21be60: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x21be60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_21be64:
    // 0x21be64: 0xc04f9c4  jal         func_13E710
    ctx->pc = 0x21BE64u;
    SET_GPR_U32(ctx, 31, 0x21BE6Cu);
    ctx->pc = 0x13E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E710u, 0x21BE64u, 0x21BE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BE6Cu;
label_21be6c:
    // 0x21be6c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21be6cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21be70: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x21be70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21be74: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x21be74u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21be78: 0xc057aa8  jal         func_15EAA0
    ctx->pc = 0x21BE78u;
    SET_GPR_U32(ctx, 31, 0x21BE80u);
    ctx->pc = 0x15EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EAA0u, 0x21BE78u, 0x21BE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BE80u;
label_21be80:
    // 0x21be80: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x21be80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x21be84: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21be84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21be88: 0xa0430018  sb          $v1, 0x18($v0)
    ctx->pc = 0x21be88u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 24), (uint8_t)GPR_U32(ctx, 3));
    // 0x21be8c: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x21be8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x21be90: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21be90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21be94: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x21be94u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x21be98: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x21BE98u;
    {
        const bool branch_taken_0x21be98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21be98) {
            ctx->pc = 0x21BEB4u;
            goto label_21beb4;
        }
    }
    ctx->pc = 0x21BEA0u;
label_21bea0:
    // 0x21bea0: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x21bea0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x21bea4: 0xc087868  jal         func_21E1A0
    ctx->pc = 0x21BEA4u;
    SET_GPR_U32(ctx, 31, 0x21BEACu);
    ctx->pc = 0x21E1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E1A0u, 0x21BEA4u, 0x21BEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BEACu;
label_21beac:
    // 0x21beac: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x21BEACu;
    {
        const bool branch_taken_0x21beac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21beac) {
            ctx->pc = 0x21BEDCu;
            goto label_21bedc;
        }
    }
    ctx->pc = 0x21BEB4u;
label_21beb4:
    // 0x21beb4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21beb4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21beb8: 0x2405002d  addiu       $a1, $zero, 0x2D
    ctx->pc = 0x21beb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x21bebc: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x21bebcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21bec0: 0xc0877c0  jal         func_21DF00
    ctx->pc = 0x21BEC0u;
    SET_GPR_U32(ctx, 31, 0x21BEC8u);
    ctx->pc = 0x21DF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DF00u, 0x21BEC0u, 0x21BEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BEC8u;
label_21bec8:
    // 0x21bec8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x21bec8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21becc: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x21beccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x21bed0: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x21bed0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21bed4: 0xc0877c0  jal         func_21DF00
    ctx->pc = 0x21BED4u;
    SET_GPR_U32(ctx, 31, 0x21BEDCu);
    ctx->pc = 0x21DF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DF00u, 0x21BED4u, 0x21BEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BEDCu;
label_21bedc:
    // 0x21bedc: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x21bedcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21bee0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x21bee0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21bee4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21bee4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21bee8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21bee8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21beec: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x21beecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x21bef0: 0x3e00008  jr          $ra
    ctx->pc = 0x21BEF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21BEF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21BEF8u;
    // 0x21bef8: 0x0  nop
    ctx->pc = 0x21bef8u;
    // NOP
    // 0x21befc: 0x0  nop
    ctx->pc = 0x21befcu;
    // NOP
    ctx->pc = 0x21bf00u;
}
