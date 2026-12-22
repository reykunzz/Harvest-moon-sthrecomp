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

// Function: sub_0016CFB0
// Address: 0x16cfb0 - 0x16e490
void sub_0016CFB0_0x16cfb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016CFB0_0x16cfb0");
#endif

    switch (ctx->pc) {
        case 0x16cfd8u: goto label_16cfd8;
        case 0x16cff4u: goto label_16cff4;
        case 0x16d0c4u: goto label_16d0c4;
        case 0x16d0f0u: goto label_16d0f0;
        case 0x16d11cu: goto label_16d11c;
        case 0x16d154u: goto label_16d154;
        case 0x16d18cu: goto label_16d18c;
        case 0x16d198u: goto label_16d198;
        case 0x16d1d0u: goto label_16d1d0;
        case 0x16d1dcu: goto label_16d1dc;
        case 0x16d220u: goto label_16d220;
        case 0x16d23cu: goto label_16d23c;
        case 0x16d2c0u: goto label_16d2c0;
        case 0x16d31cu: goto label_16d31c;
        case 0x16d338u: goto label_16d338;
        case 0x16d3a4u: goto label_16d3a4;
        case 0x16d3f4u: goto label_16d3f4;
        case 0x16d408u: goto label_16d408;
        case 0x16d440u: goto label_16d440;
        case 0x16d47cu: goto label_16d47c;
        case 0x16d488u: goto label_16d488;
        case 0x16d4a0u: goto label_16d4a0;
        case 0x16d4b8u: goto label_16d4b8;
        case 0x16d500u: goto label_16d500;
        case 0x16d50cu: goto label_16d50c;
        case 0x16d524u: goto label_16d524;
        case 0x16d53cu: goto label_16d53c;
        case 0x16d584u: goto label_16d584;
        case 0x16d590u: goto label_16d590;
        case 0x16d5a8u: goto label_16d5a8;
        case 0x16d5c0u: goto label_16d5c0;
        case 0x16d5f8u: goto label_16d5f8;
        case 0x16d630u: goto label_16d630;
        case 0x16d66cu: goto label_16d66c;
        case 0x16d6a4u: goto label_16d6a4;
        case 0x16d6dcu: goto label_16d6dc;
        case 0x16d714u: goto label_16d714;
        case 0x16d74cu: goto label_16d74c;
        case 0x16d788u: goto label_16d788;
        case 0x16d7c8u: goto label_16d7c8;
        case 0x16d7dcu: goto label_16d7dc;
        case 0x16d7e8u: goto label_16d7e8;
        case 0x16d7fcu: goto label_16d7fc;
        case 0x16d814u: goto label_16d814;
        case 0x16d858u: goto label_16d858;
        case 0x16d864u: goto label_16d864;
        case 0x16d87cu: goto label_16d87c;
        case 0x16d890u: goto label_16d890;
        case 0x16d8d4u: goto label_16d8d4;
        case 0x16d8e0u: goto label_16d8e0;
        case 0x16d8fcu: goto label_16d8fc;
        case 0x16d910u: goto label_16d910;
        case 0x16d978u: goto label_16d978;
        case 0x16d984u: goto label_16d984;
        case 0x16d998u: goto label_16d998;
        case 0x16d9dcu: goto label_16d9dc;
        case 0x16d9e8u: goto label_16d9e8;
        case 0x16da04u: goto label_16da04;
        case 0x16da18u: goto label_16da18;
        case 0x16da24u: goto label_16da24;
        case 0x16da6cu: goto label_16da6c;
        case 0x16dafcu: goto label_16dafc;
        case 0x16db40u: goto label_16db40;
        case 0x16db7cu: goto label_16db7c;
        case 0x16db88u: goto label_16db88;
        case 0x16dbd0u: goto label_16dbd0;
        case 0x16dc08u: goto label_16dc08;
        case 0x16dc14u: goto label_16dc14;
        case 0x16dc5cu: goto label_16dc5c;
        case 0x16dc94u: goto label_16dc94;
        case 0x16dca0u: goto label_16dca0;
        case 0x16dd1cu: goto label_16dd1c;
        case 0x16dd28u: goto label_16dd28;
        case 0x16dd40u: goto label_16dd40;
        case 0x16dd78u: goto label_16dd78;
        case 0x16dd84u: goto label_16dd84;
        case 0x16dd98u: goto label_16dd98;
        case 0x16ddacu: goto label_16ddac;
        case 0x16dde8u: goto label_16dde8;
        case 0x16ddf4u: goto label_16ddf4;
        case 0x16de10u: goto label_16de10;
        case 0x16de24u: goto label_16de24;
        case 0x16de60u: goto label_16de60;
        case 0x16de74u: goto label_16de74;
        case 0x16de80u: goto label_16de80;
        case 0x16de98u: goto label_16de98;
        case 0x16df00u: goto label_16df00;
        case 0x16df0cu: goto label_16df0c;
        case 0x16df20u: goto label_16df20;
        case 0x16df38u: goto label_16df38;
        case 0x16df74u: goto label_16df74;
        case 0x16df80u: goto label_16df80;
        case 0x16df94u: goto label_16df94;
        case 0x16dfa8u: goto label_16dfa8;
        case 0x16e014u: goto label_16e014;
        case 0x16e024u: goto label_16e024;
        case 0x16e038u: goto label_16e038;
        case 0x16e04cu: goto label_16e04c;
        case 0x16e0b8u: goto label_16e0b8;
        case 0x16e0c4u: goto label_16e0c4;
        case 0x16e0d8u: goto label_16e0d8;
        case 0x16e0ecu: goto label_16e0ec;
        case 0x16e128u: goto label_16e128;
        case 0x16e134u: goto label_16e134;
        case 0x16e160u: goto label_16e160;
        case 0x16e16cu: goto label_16e16c;
        case 0x16e19cu: goto label_16e19c;
        case 0x16e1b0u: goto label_16e1b0;
        case 0x16e1c8u: goto label_16e1c8;
        case 0x16e208u: goto label_16e208;
        case 0x16e214u: goto label_16e214;
        case 0x16e228u: goto label_16e228;
        case 0x16e2a0u: goto label_16e2a0;
        case 0x16e2acu: goto label_16e2ac;
        case 0x16e2c0u: goto label_16e2c0;
        case 0x16e308u: goto label_16e308;
        case 0x16e314u: goto label_16e314;
        case 0x16e330u: goto label_16e330;
        case 0x16e374u: goto label_16e374;
        case 0x16e380u: goto label_16e380;
        case 0x16e394u: goto label_16e394;
        case 0x16e3d8u: goto label_16e3d8;
        case 0x16e3e4u: goto label_16e3e4;
        case 0x16e400u: goto label_16e400;
        default: break;
    }

    ctx->pc = 0x16cfb0u;

    // 0x16cfb0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x16cfb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x16cfb4: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x16cfb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x16cfb8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x16cfb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x16cfbc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x16cfbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x16cfc0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16cfc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x16cfc4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x16cfc4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16cfc8: 0x3c03000f  lui         $v1, 0xF
    ctx->pc = 0x16cfc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15 << 16));
    // 0x16cfcc: 0x3465423f  ori         $a1, $v1, 0x423F
    ctx->pc = 0x16cfccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16959);
    // 0x16cfd0: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x16CFD0u;
    SET_GPR_U32(ctx, 31, 0x16CFD8u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x16CFD0u, 0x16CFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CFD8u;
label_16cfd8:
    // 0x16cfd8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x16CFD8u;
    {
        const bool branch_taken_0x16cfd8 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x16cfd8) {
            ctx->pc = 0x16CFF4u;
            goto label_16cff4;
        }
    }
    ctx->pc = 0x16CFE0u;
    // 0x16cfe0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x16cfe0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16cfe4: 0x0  nop
    ctx->pc = 0x16cfe4u;
    // NOP
    // 0x16cfe8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x16cfe8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x16cfec: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x16CFECu;
    {
        const bool branch_taken_0x16cfec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16cfec) {
            ctx->pc = 0x16D010u;
            goto label_16d010;
        }
    }
    ctx->pc = 0x16CFF4u;
label_16cff4:
    // 0x16cff4: 0x22042  srl         $a0, $v0, 1
    ctx->pc = 0x16cff4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x16cff8: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x16cff8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x16cffc: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x16cffcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x16d000: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x16d000u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16d004: 0x0  nop
    ctx->pc = 0x16d004u;
    // NOP
    // 0x16d008: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x16d008u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x16d00c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x16d00cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_16d010:
    // 0x16d010: 0x3c04461c  lui         $a0, 0x461C
    ctx->pc = 0x16d010u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17948 << 16));
    // 0x16d014: 0x34824000  ori         $v0, $a0, 0x4000
    ctx->pc = 0x16d014u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16384);
    // 0x16d018: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x16d018u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16d01c: 0x0  nop
    ctx->pc = 0x16d01cu;
    // NOP
    // 0x16d020: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x16d020u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x16d024: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x16d024u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x16d028: 0x93828930  lbu         $v0, -0x76D0($gp)
    ctx->pc = 0x16d028u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936880)));
    // 0x16d02c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x16d02cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16d030: 0x93828931  lbu         $v0, -0x76CF($gp)
    ctx->pc = 0x16d030u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936881)));
    // 0x16d034: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16d034u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16d038: 0x822821  addu        $a1, $a0, $v0
    ctx->pc = 0x16d038u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x16d03c: 0x93828932  lbu         $v0, -0x76CE($gp)
    ctx->pc = 0x16d03cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936882)));
    // 0x16d040: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x16d040u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16d044: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x16d044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x16d048: 0x93848933  lbu         $a0, -0x76CD($gp)
    ctx->pc = 0x16d048u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936883)));
    // 0x16d04c: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x16d04cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x16d050: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x16d050u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x16d054: 0x93828934  lbu         $v0, -0x76CC($gp)
    ctx->pc = 0x16d054u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936884)));
    // 0x16d058: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16d058u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16d05c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x16d05cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x16d060: 0x70409628  paddub      $s2, $v0, $zero
    ctx->pc = 0x16d060u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16d064: 0x93848945  lbu         $a0, -0x76BB($gp)
    ctx->pc = 0x16d064u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936901)));
    // 0x16d068: 0xa3848944  sb          $a0, -0x76BC($gp)
    ctx->pc = 0x16d068u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936900), (uint8_t)GPR_U32(ctx, 4));
    // 0x16d06c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16d06cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16d070: 0x9022a2f9  lbu         $v0, -0x5D07($at)
    ctx->pc = 0x16d070u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F9u));
    // 0x16d074: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x16d074u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16d078: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x16d078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x16d07c: 0x14820002  bne         $a0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x16D07Cu;
    {
        const bool branch_taken_0x16d07c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x16d07c) {
            ctx->pc = 0x16D088u;
            goto label_16d088;
        }
    }
    ctx->pc = 0x16D084u;
    // 0x16d084: 0xa3808944  sb          $zero, -0x76BC($gp)
    ctx->pc = 0x16d084u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936900), (uint8_t)GPR_U32(ctx, 0));
label_16d088:
    // 0x16d088: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16d088u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16d08c: 0x9024a2f7  lbu         $a0, -0x5D09($at)
    ctx->pc = 0x16d08cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x16d090: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x16d090u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x16d094: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16d094u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16d098: 0x9024a2f6  lbu         $a0, -0x5D0A($at)
    ctx->pc = 0x16d098u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85A2F6u));
    // 0x16d09c: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x16d09cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x16d0a0: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x16d0a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x16d0a4: 0x14440007  bne         $v0, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x16D0A4u;
    {
        const bool branch_taken_0x16d0a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x16d0a4) {
            ctx->pc = 0x16D0C4u;
            goto label_16d0c4;
        }
    }
    ctx->pc = 0x16D0ACu;
    // 0x16d0ac: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x16d0acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x16d0b0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x16d0b0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16d0b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16d0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16d0b8: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x16d0b8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16d0bc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x16D0BCu;
    {
        const bool branch_taken_0x16d0bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16d0bc) {
            ctx->pc = 0x16D0DCu;
            goto label_16d0dc;
        }
    }
    ctx->pc = 0x16D0C4u;
label_16d0c4:
    // 0x16d0c4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16d0c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16d0c8: 0x9022a2f6  lbu         $v0, -0x5D0A($at)
    ctx->pc = 0x16d0c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F6u));
    // 0x16d0cc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16d0ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16d0d0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x16d0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x16d0d4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x16d0d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16d0d8: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x16d0d8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_16d0dc:
    // 0x16d0dc: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x16d0dcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x16d0e0: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x16d0e0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x16d0e4: 0x27a6004f  addiu       $a2, $sp, 0x4F
    ctx->pc = 0x16d0e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 79));
    // 0x16d0e8: 0xc059030  jal         func_1640C0
    ctx->pc = 0x16D0E8u;
    SET_GPR_U32(ctx, 31, 0x16D0F0u);
    ctx->pc = 0x1640C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1640C0u, 0x16D0E8u, 0x16D0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D0F0u;
label_16d0f0:
    // 0x16d0f0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x16d0f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16d0f4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x16d0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x16d0f8: 0x10820038  beq         $a0, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x16D0F8u;
    {
        const bool branch_taken_0x16d0f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x16d0f8) {
            ctx->pc = 0x16D1DCu;
            goto label_16d1dc;
        }
    }
    ctx->pc = 0x16D100u;
    // 0x16d100: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16d100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16d104: 0x10820024  beq         $a0, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x16D104u;
    {
        const bool branch_taken_0x16d104 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x16d104) {
            ctx->pc = 0x16D198u;
            goto label_16d198;
        }
    }
    ctx->pc = 0x16D10Cu;
    // 0x16d10c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x16D10Cu;
    {
        const bool branch_taken_0x16d10c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x16d10c) {
            ctx->pc = 0x16D11Cu;
            goto label_16d11c;
        }
    }
    ctx->pc = 0x16D114u;
    // 0x16d114: 0x100000a5  b           . + 4 + (0xA5 << 2)
    ctx->pc = 0x16D114u;
    {
        const bool branch_taken_0x16d114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16d114) {
            ctx->pc = 0x16D3ACu;
            goto label_16d3ac;
        }
    }
    ctx->pc = 0x16D11Cu;
label_16d11c:
    // 0x16d11c: 0xc7a20048  lwc1        $f2, 0x48($sp)
    ctx->pc = 0x16d11cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x16d120: 0x3c0442c8  lui         $a0, 0x42C8
    ctx->pc = 0x16d120u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17096 << 16));
    // 0x16d124: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x16d124u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x16d128: 0x3c010024  lui         $at, 0x24
    ctx->pc = 0x16d128u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)36 << 16));
    // 0x16d12c: 0xc4203c24  lwc1        $f0, 0x3C24($at)
    ctx->pc = 0x16d12cu;
    { uint32_t bits = FAST_READ32(0x243C24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16d130: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x16d130u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x16d134: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x16d134u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16d138: 0x0  nop
    ctx->pc = 0x16d138u;
    // NOP
    // 0x16d13c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x16D13Cu;
    {
        const bool branch_taken_0x16d13c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x16d13c) {
            ctx->pc = 0x16D154u;
            goto label_16d154;
        }
    }
    ctx->pc = 0x16D144u;
    // 0x16d144: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16d144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16d148: 0xa3828945  sb          $v0, -0x76BB($gp)
    ctx->pc = 0x16d148u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936901), (uint8_t)GPR_U32(ctx, 2));
    // 0x16d14c: 0x10000097  b           . + 4 + (0x97 << 2)
    ctx->pc = 0x16D14Cu;
    {
        const bool branch_taken_0x16d14c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16d14c) {
            ctx->pc = 0x16D3ACu;
            goto label_16d3ac;
        }
    }
    ctx->pc = 0x16D154u;
label_16d154:
    // 0x16d154: 0xc7a20048  lwc1        $f2, 0x48($sp)
    ctx->pc = 0x16d154u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x16d158: 0x3c0442c8  lui         $a0, 0x42C8
    ctx->pc = 0x16d158u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17096 << 16));
    // 0x16d15c: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x16d15cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x16d160: 0x3c010024  lui         $at, 0x24
    ctx->pc = 0x16d160u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)36 << 16));
    // 0x16d164: 0xc4203c30  lwc1        $f0, 0x3C30($at)
    ctx->pc = 0x16d164u;
    { uint32_t bits = FAST_READ32(0x243C30u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16d168: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x16d168u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x16d16c: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x16d16cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16d170: 0x0  nop
    ctx->pc = 0x16d170u;
    // NOP
    // 0x16d174: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x16D174u;
    {
        const bool branch_taken_0x16d174 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x16d174) {
            ctx->pc = 0x16D18Cu;
            goto label_16d18c;
        }
    }
    ctx->pc = 0x16D17Cu;
    // 0x16d17c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x16d17cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x16d180: 0xa3838945  sb          $v1, -0x76BB($gp)
    ctx->pc = 0x16d180u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936901), (uint8_t)GPR_U32(ctx, 3));
    // 0x16d184: 0x10000089  b           . + 4 + (0x89 << 2)
    ctx->pc = 0x16D184u;
    {
        const bool branch_taken_0x16d184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16d184) {
            ctx->pc = 0x16D3ACu;
            goto label_16d3ac;
        }
    }
    ctx->pc = 0x16D18Cu;
label_16d18c:
    // 0x16d18c: 0xa3808945  sb          $zero, -0x76BB($gp)
    ctx->pc = 0x16d18cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936901), (uint8_t)GPR_U32(ctx, 0));
    // 0x16d190: 0x10000086  b           . + 4 + (0x86 << 2)
    ctx->pc = 0x16D190u;
    {
        const bool branch_taken_0x16d190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16d190) {
            ctx->pc = 0x16D3ACu;
            goto label_16d3ac;
        }
    }
    ctx->pc = 0x16D198u;
label_16d198:
    // 0x16d198: 0xc7a20048  lwc1        $f2, 0x48($sp)
    ctx->pc = 0x16d198u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x16d19c: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x16d19cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x16d1a0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x16d1a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x16d1a4: 0x3c010024  lui         $at, 0x24
    ctx->pc = 0x16d1a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)36 << 16));
    // 0x16d1a8: 0xc4203c44  lwc1        $f0, 0x3C44($at)
    ctx->pc = 0x16d1a8u;
    { uint32_t bits = FAST_READ32(0x243C44u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16d1ac: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x16d1acu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x16d1b0: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x16d1b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16d1b4: 0x0  nop
    ctx->pc = 0x16d1b4u;
    // NOP
    // 0x16d1b8: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x16D1B8u;
    {
        const bool branch_taken_0x16d1b8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x16d1b8) {
            ctx->pc = 0x16D1D0u;
            goto label_16d1d0;
        }
    }
    ctx->pc = 0x16D1C0u;
    // 0x16d1c0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x16d1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x16d1c4: 0xa3828945  sb          $v0, -0x76BB($gp)
    ctx->pc = 0x16d1c4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936901), (uint8_t)GPR_U32(ctx, 2));
    // 0x16d1c8: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x16D1C8u;
    {
        const bool branch_taken_0x16d1c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16d1c8) {
            ctx->pc = 0x16D3ACu;
            goto label_16d3ac;
        }
    }
    ctx->pc = 0x16D1D0u;
label_16d1d0:
    // 0x16d1d0: 0xa3808945  sb          $zero, -0x76BB($gp)
    ctx->pc = 0x16d1d0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936901), (uint8_t)GPR_U32(ctx, 0));
    // 0x16d1d4: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x16D1D4u;
    {
        const bool branch_taken_0x16d1d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16d1d4) {
            ctx->pc = 0x16D3ACu;
            goto label_16d3ac;
        }
    }
    ctx->pc = 0x16D1DCu;
label_16d1dc:
    // 0x16d1dc: 0xc7a20048  lwc1        $f2, 0x48($sp)
    ctx->pc = 0x16d1dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x16d1e0: 0x3c0342c8  lui         $v1, 0x42C8
    ctx->pc = 0x16d1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17096 << 16));
    // 0x16d1e4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x16d1e4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x16d1e8: 0x3c010024  lui         $at, 0x24
    ctx->pc = 0x16d1e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)36 << 16));
    // 0x16d1ec: 0xc4203c4c  lwc1        $f0, 0x3C4C($at)
    ctx->pc = 0x16d1ecu;
    { uint32_t bits = FAST_READ32(0x243C4Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16d1f0: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x16d1f0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x16d1f4: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x16d1f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16d1f8: 0x0  nop
    ctx->pc = 0x16d1f8u;
    // NOP
    // 0x16d1fc: 0x45000030  bc1f        . + 4 + (0x30 << 2)
    ctx->pc = 0x16D1FCu;
    {
        const bool branch_taken_0x16d1fc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x16d1fc) {
            ctx->pc = 0x16D2C0u;
            goto label_16d2c0;
        }
    }
    ctx->pc = 0x16D204u;
    // 0x16d204: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16d204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16d208: 0xa3828945  sb          $v0, -0x76BB($gp)
    ctx->pc = 0x16d208u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936901), (uint8_t)GPR_U32(ctx, 2));
    // 0x16d20c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x16d20cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16d210: 0x3c03000f  lui         $v1, 0xF
    ctx->pc = 0x16d210u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15 << 16));
    // 0x16d214: 0x3465423f  ori         $a1, $v1, 0x423F
    ctx->pc = 0x16d214u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16959);
    // 0x16d218: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x16D218u;
    SET_GPR_U32(ctx, 31, 0x16D220u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x16D218u, 0x16D220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D220u;
label_16d220:
    // 0x16d220: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x16D220u;
    {
        const bool branch_taken_0x16d220 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x16d220) {
            ctx->pc = 0x16D23Cu;
            goto label_16d23c;
        }
    }
    ctx->pc = 0x16D228u;
    // 0x16d228: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x16d228u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16d22c: 0x0  nop
    ctx->pc = 0x16d22cu;
    // NOP
    // 0x16d230: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x16d230u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x16d234: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x16D234u;
    {
        const bool branch_taken_0x16d234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16d234) {
            ctx->pc = 0x16D258u;
            goto label_16d258;
        }
    }
    ctx->pc = 0x16D23Cu;
label_16d23c:
    // 0x16d23c: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x16d23cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x16d240: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x16d240u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x16d244: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x16d244u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x16d248: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x16d248u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16d24c: 0x0  nop
    ctx->pc = 0x16d24cu;
    // NOP
    // 0x16d250: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x16d250u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x16d254: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x16d254u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_16d258:
    // 0x16d258: 0x3c04461c  lui         $a0, 0x461C
    ctx->pc = 0x16d258u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17948 << 16));
    // 0x16d25c: 0x34824000  ori         $v0, $a0, 0x4000
    ctx->pc = 0x16d25cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16384);
    // 0x16d260: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x16d260u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16d264: 0x0  nop
    ctx->pc = 0x16d264u;
    // NOP
    // 0x16d268: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x16d268u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x16d26c: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x16d26cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x16d270: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16d270u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16d274: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x16d274u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x16d278: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x16d278u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16d27c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x16d27cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x16d280: 0x1082004a  beq         $a0, $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x16D280u;
    {
        const bool branch_taken_0x16d280 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x16d280) {
            ctx->pc = 0x16D3ACu;
            goto label_16d3ac;
        }
    }
    ctx->pc = 0x16D288u;
    // 0x16d288: 0xc7a20048  lwc1        $f2, 0x48($sp)
    ctx->pc = 0x16d288u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x16d28c: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x16d28cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x16d290: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x16d290u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x16d294: 0x3c010024  lui         $at, 0x24
    ctx->pc = 0x16d294u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)36 << 16));
    // 0x16d298: 0xc4203c54  lwc1        $f0, 0x3C54($at)
    ctx->pc = 0x16d298u;
    { uint32_t bits = FAST_READ32(0x243C54u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16d29c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x16d29cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x16d2a0: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x16d2a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16d2a4: 0x0  nop
    ctx->pc = 0x16d2a4u;
    // NOP
    // 0x16d2a8: 0x45000040  bc1f        . + 4 + (0x40 << 2)
    ctx->pc = 0x16D2A8u;
    {
        const bool branch_taken_0x16d2a8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x16d2a8) {
            ctx->pc = 0x16D3ACu;
            goto label_16d3ac;
        }
    }
    ctx->pc = 0x16D2B0u;
    // 0x16d2b0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x16d2b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x16d2b4: 0xa3848945  sb          $a0, -0x76BB($gp)
    ctx->pc = 0x16d2b4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936901), (uint8_t)GPR_U32(ctx, 4));
    // 0x16d2b8: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x16D2B8u;
    {
        const bool branch_taken_0x16d2b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16d2b8) {
            ctx->pc = 0x16D3ACu;
            goto label_16d3ac;
        }
    }
    ctx->pc = 0x16D2C0u;
label_16d2c0:
    // 0x16d2c0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16d2c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16d2c4: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x16d2c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x16d2c8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x16d2c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16d2cc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x16d2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x16d2d0: 0x10820034  beq         $a0, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x16D2D0u;
    {
        const bool branch_taken_0x16d2d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x16d2d0) {
            ctx->pc = 0x16D3A4u;
            goto label_16d3a4;
        }
    }
    ctx->pc = 0x16D2D8u;
    // 0x16d2d8: 0xc7a20048  lwc1        $f2, 0x48($sp)
    ctx->pc = 0x16d2d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x16d2dc: 0x3c0442c8  lui         $a0, 0x42C8
    ctx->pc = 0x16d2dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17096 << 16));
    // 0x16d2e0: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x16d2e0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x16d2e4: 0x3c010024  lui         $at, 0x24
    ctx->pc = 0x16d2e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)36 << 16));
    // 0x16d2e8: 0xc4203c50  lwc1        $f0, 0x3C50($at)
    ctx->pc = 0x16d2e8u;
    { uint32_t bits = FAST_READ32(0x243C50u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16d2ec: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x16d2ecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x16d2f0: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x16d2f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16d2f4: 0x0  nop
    ctx->pc = 0x16d2f4u;
    // NOP
    // 0x16d2f8: 0x4500002a  bc1f        . + 4 + (0x2A << 2)
    ctx->pc = 0x16D2F8u;
    {
        const bool branch_taken_0x16d2f8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x16d2f8) {
            ctx->pc = 0x16D3A4u;
            goto label_16d3a4;
        }
    }
    ctx->pc = 0x16D300u;
    // 0x16d300: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x16d300u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16d304: 0xa3848945  sb          $a0, -0x76BB($gp)
    ctx->pc = 0x16d304u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936901), (uint8_t)GPR_U32(ctx, 4));
    // 0x16d308: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x16d308u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16d30c: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x16d30cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x16d310: 0x3445423f  ori         $a1, $v0, 0x423F
    ctx->pc = 0x16d310u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16959);
    // 0x16d314: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x16D314u;
    SET_GPR_U32(ctx, 31, 0x16D31Cu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x16D314u, 0x16D31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D31Cu;
label_16d31c:
    // 0x16d31c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x16D31Cu;
    {
        const bool branch_taken_0x16d31c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x16d31c) {
            ctx->pc = 0x16D338u;
            goto label_16d338;
        }
    }
    ctx->pc = 0x16D324u;
    // 0x16d324: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x16d324u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16d328: 0x0  nop
    ctx->pc = 0x16d328u;
    // NOP
    // 0x16d32c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x16d32cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x16d330: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x16D330u;
    {
        const bool branch_taken_0x16d330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16d330) {
            ctx->pc = 0x16D354u;
            goto label_16d354;
        }
    }
    ctx->pc = 0x16D338u;
label_16d338:
    // 0x16d338: 0x22042  srl         $a0, $v0, 1
    ctx->pc = 0x16d338u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x16d33c: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x16d33cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x16d340: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x16d340u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x16d344: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x16d344u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16d348: 0x0  nop
    ctx->pc = 0x16d348u;
    // NOP
    // 0x16d34c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x16d34cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x16d350: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x16d350u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_16d354:
    // 0x16d354: 0x3c03461c  lui         $v1, 0x461C
    ctx->pc = 0x16d354u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17948 << 16));
    // 0x16d358: 0x34624000  ori         $v0, $v1, 0x4000
    ctx->pc = 0x16d358u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x16d35c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x16d35cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16d360: 0x0  nop
    ctx->pc = 0x16d360u;
    // NOP
    // 0x16d364: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x16d364u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x16d368: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x16d368u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x16d36c: 0xc7a20048  lwc1        $f2, 0x48($sp)
    ctx->pc = 0x16d36cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x16d370: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x16d370u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x16d374: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x16d374u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x16d378: 0x3c010024  lui         $at, 0x24
    ctx->pc = 0x16d378u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)36 << 16));
    // 0x16d37c: 0xc4203c54  lwc1        $f0, 0x3C54($at)
    ctx->pc = 0x16d37cu;
    { uint32_t bits = FAST_READ32(0x243C54u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16d380: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x16d380u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x16d384: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x16d384u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16d388: 0x0  nop
    ctx->pc = 0x16d388u;
    // NOP
    // 0x16d38c: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x16D38Cu;
    {
        const bool branch_taken_0x16d38c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x16d38c) {
            ctx->pc = 0x16D3ACu;
            goto label_16d3ac;
        }
    }
    ctx->pc = 0x16D394u;
    // 0x16d394: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x16d394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x16d398: 0xa3828945  sb          $v0, -0x76BB($gp)
    ctx->pc = 0x16d398u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936901), (uint8_t)GPR_U32(ctx, 2));
    // 0x16d39c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x16D39Cu;
    {
        const bool branch_taken_0x16d39c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16d39c) {
            ctx->pc = 0x16D3ACu;
            goto label_16d3ac;
        }
    }
    ctx->pc = 0x16D3A4u;
label_16d3a4:
    // 0x16d3a4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x16d3a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x16d3a8: 0xa3848945  sb          $a0, -0x76BB($gp)
    ctx->pc = 0x16d3a8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936901), (uint8_t)GPR_U32(ctx, 4));
label_16d3ac:
    // 0x16d3ac: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16d3acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16d3b0: 0x9022996b  lbu         $v0, -0x6695($at)
    ctx->pc = 0x16d3b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85996Bu));
    // 0x16d3b4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x16d3b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16d3b8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x16d3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16d3bc: 0x1082000a  beq         $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x16D3BCu;
    {
        const bool branch_taken_0x16d3bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x16d3bc) {
            ctx->pc = 0x16D3E8u;
            goto label_16d3e8;
        }
    }
    ctx->pc = 0x16D3C4u;
    // 0x16d3c4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16d3c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16d3c8: 0x9022a2f6  lbu         $v0, -0x5D0A($at)
    ctx->pc = 0x16d3c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F6u));
    // 0x16d3cc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x16d3ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16d3d0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16d3d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16d3d4: 0x9024996b  lbu         $a0, -0x6695($at)
    ctx->pc = 0x16d3d4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85996Bu));
    // 0x16d3d8: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x16d3d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x16d3dc: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x16D3DCu;
    {
        const bool branch_taken_0x16d3dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x16d3dc) {
            ctx->pc = 0x16D3E8u;
            goto label_16d3e8;
        }
    }
    ctx->pc = 0x16D3E4u;
    // 0x16d3e4: 0xa3808944  sb          $zero, -0x76BC($gp)
    ctx->pc = 0x16d3e4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936900), (uint8_t)GPR_U32(ctx, 0));
label_16d3e8:
    // 0x16d3e8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x16d3e8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16d3ec: 0xc052650  jal         func_149940
    ctx->pc = 0x16D3ECu;
    SET_GPR_U32(ctx, 31, 0x16D3F4u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x16D3ECu, 0x16D3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D3F4u;
label_16d3f4:
    // 0x16d3f4: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x16D3F4u;
    {
        const bool branch_taken_0x16d3f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16d3f4) {
            ctx->pc = 0x16D47Cu;
            goto label_16d47c;
        }
    }
    ctx->pc = 0x16D3FCu;
    // 0x16d3fc: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x16d3fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x16d400: 0xc050610  jal         func_141840
    ctx->pc = 0x16D400u;
    SET_GPR_U32(ctx, 31, 0x16D408u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16D400u, 0x16D408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D408u;
label_16d408:
    // 0x16d408: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x16d408u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16d40c: 0x2464ffff  addiu       $a0, $v1, -0x1
    ctx->pc = 0x16d40cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x16d410: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x16d410u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x16d414: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x16d414u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x16d418: 0x24839e30  addiu       $v1, $a0, -0x61D0
    ctx->pc = 0x16d418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942256));
    // 0x16d41c: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x16d41cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x16d420: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x16d420u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x16d424: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x16d424u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16d428: 0x2863001e  slti        $v1, $v1, 0x1E
    ctx->pc = 0x16d428u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)30) ? 1 : 0);
    // 0x16d42c: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x16D42Cu;
    {
        const bool branch_taken_0x16d42c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x16d42c) {
            ctx->pc = 0x16D47Cu;
            goto label_16d47c;
        }
    }
    ctx->pc = 0x16D434u;
    // 0x16d434: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x16d434u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x16d438: 0xc050610  jal         func_141840
    ctx->pc = 0x16D438u;
    SET_GPR_U32(ctx, 31, 0x16D440u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16D438u, 0x16D440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D440u;
label_16d440:
    // 0x16d440: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16d440u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16d444: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x16d444u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x16d448: 0x2464ffff  addiu       $a0, $v1, -0x1
    ctx->pc = 0x16d448u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x16d44c: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x16d44cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x16d450: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x16d450u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x16d454: 0x24849e30  addiu       $a0, $a0, -0x61D0
    ctx->pc = 0x16d454u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942256));
    // 0x16d458: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x16d458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x16d45c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x16d45cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x16d460: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x16d460u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16d464: 0x28830014  slti        $v1, $a0, 0x14
    ctx->pc = 0x16d464u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x16d468: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x16D468u;
    {
        const bool branch_taken_0x16d468 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x16d468) {
            ctx->pc = 0x16D47Cu;
            goto label_16d47c;
        }
    }
    ctx->pc = 0x16D470u;
    // 0x16d470: 0xa3808944  sb          $zero, -0x76BC($gp)
    ctx->pc = 0x16d470u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936900), (uint8_t)GPR_U32(ctx, 0));
    // 0x16d474: 0x1000019e  b           . + 4 + (0x19E << 2)
    ctx->pc = 0x16D474u;
    {
        const bool branch_taken_0x16d474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16d474) {
            ctx->pc = 0x16DAF0u;
            goto label_16daf0;
        }
    }
    ctx->pc = 0x16D47Cu;
label_16d47c:
    // 0x16d47c: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x16d47cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x16d480: 0xc052650  jal         func_149940
    ctx->pc = 0x16D480u;
    SET_GPR_U32(ctx, 31, 0x16D488u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x16D480u, 0x16D488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D488u;
label_16d488:
    // 0x16d488: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x16d488u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16d48c: 0x1460001c  bnez        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x16D48Cu;
    {
        const bool branch_taken_0x16d48c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x16d48c) {
            ctx->pc = 0x16D500u;
            goto label_16d500;
        }
    }
    ctx->pc = 0x16D494u;
    // 0x16d494: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x16d494u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x16d498: 0xc052650  jal         func_149940
    ctx->pc = 0x16D498u;
    SET_GPR_U32(ctx, 31, 0x16D4A0u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x16D498u, 0x16D4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D4A0u;
label_16d4a0:
    // 0x16d4a0: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x16d4a0u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16d4a4: 0x14600016  bnez        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x16D4A4u;
    {
        const bool branch_taken_0x16d4a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x16d4a4) {
            ctx->pc = 0x16D500u;
            goto label_16d500;
        }
    }
    ctx->pc = 0x16D4ACu;
    // 0x16d4ac: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x16d4acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x16d4b0: 0xc052650  jal         func_149940
    ctx->pc = 0x16D4B0u;
    SET_GPR_U32(ctx, 31, 0x16D4B8u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x16D4B0u, 0x16D4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D4B8u;
label_16d4b8:
    // 0x16d4b8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x16d4b8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16d4bc: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x16D4BCu;
    {
        const bool branch_taken_0x16d4bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x16d4bc) {
            ctx->pc = 0x16D500u;
            goto label_16d500;
        }
    }
    ctx->pc = 0x16D4C4u;
    // 0x16d4c4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16d4c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16d4c8: 0x90259961  lbu         $a1, -0x669F($at)
    ctx->pc = 0x16d4c8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x859961u));
    // 0x16d4cc: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x16d4ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x16d4d0: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x16d4d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16d4d4: 0x1064000a  beq         $v1, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x16D4D4u;
    {
        const bool branch_taken_0x16d4d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x16d4d4) {
            ctx->pc = 0x16D500u;
            goto label_16d500;
        }
    }
    ctx->pc = 0x16D4DCu;
    // 0x16d4dc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16d4dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16d4e0: 0x90229961  lbu         $v0, -0x669F($at)
    ctx->pc = 0x16d4e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859961u));
    // 0x16d4e4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x16d4e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16d4e8: 0x28840007  slti        $a0, $a0, 0x7
    ctx->pc = 0x16d4e8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x16d4ec: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x16D4ECu;
    {
        const bool branch_taken_0x16d4ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x16d4ec) {
            ctx->pc = 0x16D500u;
            goto label_16d500;
        }
    }
    ctx->pc = 0x16D4F4u;
    // 0x16d4f4: 0xa3808944  sb          $zero, -0x76BC($gp)
    ctx->pc = 0x16d4f4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936900), (uint8_t)GPR_U32(ctx, 0));
    // 0x16d4f8: 0x1000017d  b           . + 4 + (0x17D << 2)
    ctx->pc = 0x16D4F8u;
    {
        const bool branch_taken_0x16d4f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16d4f8) {
            ctx->pc = 0x16DAF0u;
            goto label_16daf0;
        }
    }
    ctx->pc = 0x16D500u;
label_16d500:
    // 0x16d500: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x16d500u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x16d504: 0xc052650  jal         func_149940
    ctx->pc = 0x16D504u;
    SET_GPR_U32(ctx, 31, 0x16D50Cu);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x16D504u, 0x16D50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D50Cu;
label_16d50c:
    // 0x16d50c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x16d50cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16d510: 0x1460001c  bnez        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x16D510u;
    {
        const bool branch_taken_0x16d510 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x16d510) {
            ctx->pc = 0x16D584u;
            goto label_16d584;
        }
    }
    ctx->pc = 0x16D518u;
    // 0x16d518: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x16d518u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x16d51c: 0xc052650  jal         func_149940
    ctx->pc = 0x16D51Cu;
    SET_GPR_U32(ctx, 31, 0x16D524u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x16D51Cu, 0x16D524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D524u;
label_16d524:
    // 0x16d524: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x16d524u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16d528: 0x14600016  bnez        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x16D528u;
    {
        const bool branch_taken_0x16d528 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x16d528) {
            ctx->pc = 0x16D584u;
            goto label_16d584;
        }
    }
    ctx->pc = 0x16D530u;
    // 0x16d530: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x16d530u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x16d534: 0xc052650  jal         func_149940
    ctx->pc = 0x16D534u;
    SET_GPR_U32(ctx, 31, 0x16D53Cu);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x16D534u, 0x16D53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D53Cu;
label_16d53c:
    // 0x16d53c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x16d53cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16d540: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x16D540u;
    {
        const bool branch_taken_0x16d540 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x16d540) {
            ctx->pc = 0x16D584u;
            goto label_16d584;
        }
    }
    ctx->pc = 0x16D548u;
    // 0x16d548: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16d548u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16d54c: 0x90249961  lbu         $a0, -0x669F($at)
    ctx->pc = 0x16d54cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x859961u));
    // 0x16d550: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x16d550u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x16d554: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x16d554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16d558: 0x1082000a  beq         $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x16D558u;
    {
        const bool branch_taken_0x16d558 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x16d558) {
            ctx->pc = 0x16D584u;
            goto label_16d584;
        }
    }
    ctx->pc = 0x16D560u;
    // 0x16d560: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16d560u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16d564: 0x90229961  lbu         $v0, -0x669F($at)
    ctx->pc = 0x16d564u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859961u));
    // 0x16d568: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x16d568u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16d56c: 0x28650002  slti        $a1, $v1, 0x2
    ctx->pc = 0x16d56cu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x16d570: 0x14a00004  bnez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x16D570u;
    {
        const bool branch_taken_0x16d570 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x16d570) {
            ctx->pc = 0x16D584u;
            goto label_16d584;
        }
    }
    ctx->pc = 0x16D578u;
    // 0x16d578: 0xa3808944  sb          $zero, -0x76BC($gp)
    ctx->pc = 0x16d578u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936900), (uint8_t)GPR_U32(ctx, 0));
    // 0x16d57c: 0x1000015c  b           . + 4 + (0x15C << 2)
    ctx->pc = 0x16D57Cu;
    {
        const bool branch_taken_0x16d57c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16d57c) {
            ctx->pc = 0x16DAF0u;
            goto label_16daf0;
        }
    }
    ctx->pc = 0x16D584u;
label_16d584:
    // 0x16d584: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x16d584u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x16d588: 0xc052650  jal         func_149940
    ctx->pc = 0x16D588u;
    SET_GPR_U32(ctx, 31, 0x16D590u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x16D588u, 0x16D590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D590u;
label_16d590:
    // 0x16d590: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x16d590u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16d594: 0x14600091  bnez        $v1, . + 4 + (0x91 << 2)
    ctx->pc = 0x16D594u;
    {
        const bool branch_taken_0x16d594 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x16d594) {
            ctx->pc = 0x16D7DCu;
            goto label_16d7dc;
        }
    }
    ctx->pc = 0x16D59Cu;
    // 0x16d59c: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x16d59cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x16d5a0: 0xc052650  jal         func_149940
    ctx->pc = 0x16D5A0u;
    SET_GPR_U32(ctx, 31, 0x16D5A8u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x16D5A0u, 0x16D5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D5A8u;
label_16d5a8:
    // 0x16d5a8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x16d5a8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16d5ac: 0x1460008b  bnez        $v1, . + 4 + (0x8B << 2)
    ctx->pc = 0x16D5ACu;
    {
        const bool branch_taken_0x16d5ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x16d5ac) {
            ctx->pc = 0x16D7DCu;
            goto label_16d7dc;
        }
    }
    ctx->pc = 0x16D5B4u;
    // 0x16d5b4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x16d5b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x16d5b8: 0xc050610  jal         func_141840
    ctx->pc = 0x16D5B8u;
    SET_GPR_U32(ctx, 31, 0x16D5C0u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16D5B8u, 0x16D5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D5C0u;
label_16d5c0:
    // 0x16d5c0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x16d5c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16d5c4: 0x2482ffff  addiu       $v0, $a0, -0x1
    ctx->pc = 0x16d5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x16d5c8: 0x22840  sll         $a1, $v0, 1
    ctx->pc = 0x16d5c8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x16d5cc: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x16d5ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x16d5d0: 0x24839e30  addiu       $v1, $a0, -0x61D0
    ctx->pc = 0x16d5d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942256));
    // 0x16d5d4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x16d5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x16d5d8: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x16d5d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x16d5dc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x16d5dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16d5e0: 0x286400a0  slti        $a0, $v1, 0xA0
    ctx->pc = 0x16d5e0u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)160) ? 1 : 0);
    // 0x16d5e4: 0x1480007d  bnez        $a0, . + 4 + (0x7D << 2)
    ctx->pc = 0x16D5E4u;
    {
        const bool branch_taken_0x16d5e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x16d5e4) {
            ctx->pc = 0x16D7DCu;
            goto label_16d7dc;
        }
    }
    ctx->pc = 0x16D5ECu;
    // 0x16d5ec: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x16d5ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x16d5f0: 0xc050610  jal         func_141840
    ctx->pc = 0x16D5F0u;
    SET_GPR_U32(ctx, 31, 0x16D5F8u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16D5F0u, 0x16D5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D5F8u;
label_16d5f8:
    // 0x16d5f8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16d5f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16d5fc: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x16d5fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x16d600: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x16d600u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x16d604: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x16d604u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x16d608: 0x24639e30  addiu       $v1, $v1, -0x61D0
    ctx->pc = 0x16d608u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942256));
    // 0x16d60c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x16d60cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x16d610: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x16d610u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x16d614: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x16d614u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16d618: 0x28630032  slti        $v1, $v1, 0x32
    ctx->pc = 0x16d618u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x16d61c: 0x1460006f  bnez        $v1, . + 4 + (0x6F << 2)
    ctx->pc = 0x16D61Cu;
    {
        const bool branch_taken_0x16d61c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x16d61c) {
            ctx->pc = 0x16D7DCu;
            goto label_16d7dc;
        }
    }
    ctx->pc = 0x16D624u;
    // 0x16d624: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x16d624u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16d628: 0xc050610  jal         func_141840
    ctx->pc = 0x16D628u;
    SET_GPR_U32(ctx, 31, 0x16D630u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16D628u, 0x16D630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D630u;
label_16d630:
    // 0x16d630: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x16d630u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16d634: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x16d634u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16d638: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x16d638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x16d63c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x16d63cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x16d640: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16d640u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16d644: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x16d644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x16d648: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x16d648u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16d64c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x16d64cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x16d650: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16d650u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16d654: 0x28420032  slti        $v0, $v0, 0x32
    ctx->pc = 0x16d654u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x16d658: 0x14400060  bnez        $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x16D658u;
    {
        const bool branch_taken_0x16d658 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16d658) {
            ctx->pc = 0x16D7DCu;
            goto label_16d7dc;
        }
    }
    ctx->pc = 0x16D660u;
    // 0x16d660: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x16d660u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x16d664: 0xc050610  jal         func_141840
    ctx->pc = 0x16D664u;
    SET_GPR_U32(ctx, 31, 0x16D66Cu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16D664u, 0x16D66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D66Cu;
label_16d66c:
    // 0x16d66c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x16d66cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16d670: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x16d670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x16d674: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x16d674u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x16d678: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16d678u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16d67c: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x16d67cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x16d680: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x16d680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x16d684: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x16d684u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16d688: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16d688u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16d68c: 0x28430032  slti        $v1, $v0, 0x32
    ctx->pc = 0x16d68cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x16d690: 0x14600052  bnez        $v1, . + 4 + (0x52 << 2)
    ctx->pc = 0x16D690u;
    {
        const bool branch_taken_0x16d690 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x16d690) {
            ctx->pc = 0x16D7DCu;
            goto label_16d7dc;
        }
    }
    ctx->pc = 0x16D698u;
    // 0x16d698: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x16d698u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x16d69c: 0xc050610  jal         func_141840
    ctx->pc = 0x16D69Cu;
    SET_GPR_U32(ctx, 31, 0x16D6A4u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16D69Cu, 0x16D6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D6A4u;
label_16d6a4:
    // 0x16d6a4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16d6a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16d6a8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x16d6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x16d6ac: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x16d6acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x16d6b0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16d6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16d6b4: 0x24449e30  addiu       $a0, $v0, -0x61D0
    ctx->pc = 0x16d6b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x16d6b8: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x16d6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x16d6bc: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x16d6bcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16d6c0: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x16d6c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x16d6c4: 0x28440032  slti        $a0, $v0, 0x32
    ctx->pc = 0x16d6c4u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x16d6c8: 0x14800044  bnez        $a0, . + 4 + (0x44 << 2)
    ctx->pc = 0x16D6C8u;
    {
        const bool branch_taken_0x16d6c8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x16d6c8) {
            ctx->pc = 0x16D7DCu;
            goto label_16d7dc;
        }
    }
    ctx->pc = 0x16D6D0u;
    // 0x16d6d0: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x16d6d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x16d6d4: 0xc050610  jal         func_141840
    ctx->pc = 0x16D6D4u;
    SET_GPR_U32(ctx, 31, 0x16D6DCu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16D6D4u, 0x16D6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D6DCu;
label_16d6dc:
    // 0x16d6dc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16d6dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16d6e0: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x16d6e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x16d6e4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x16d6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x16d6e8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16d6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16d6ec: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x16d6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x16d6f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16d6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16d6f4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x16d6f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16d6f8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16d6f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16d6fc: 0x28440032  slti        $a0, $v0, 0x32
    ctx->pc = 0x16d6fcu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x16d700: 0x14800036  bnez        $a0, . + 4 + (0x36 << 2)
    ctx->pc = 0x16D700u;
    {
        const bool branch_taken_0x16d700 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x16d700) {
            ctx->pc = 0x16D7DCu;
            goto label_16d7dc;
        }
    }
    ctx->pc = 0x16D708u;
    // 0x16d708: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x16d708u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16d70c: 0xc050610  jal         func_141840
    ctx->pc = 0x16D70Cu;
    SET_GPR_U32(ctx, 31, 0x16D714u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16D70Cu, 0x16D714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D714u;
label_16d714:
    // 0x16d714: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16d714u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16d718: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x16d718u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x16d71c: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x16d71cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x16d720: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x16d720u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x16d724: 0x24639e30  addiu       $v1, $v1, -0x61D0
    ctx->pc = 0x16d724u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942256));
    // 0x16d728: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x16d728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x16d72c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x16d72cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x16d730: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16d730u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16d734: 0x28420032  slti        $v0, $v0, 0x32
    ctx->pc = 0x16d734u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x16d738: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x16D738u;
    {
        const bool branch_taken_0x16d738 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16d738) {
            ctx->pc = 0x16D7DCu;
            goto label_16d7dc;
        }
    }
    ctx->pc = 0x16D740u;
    // 0x16d740: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x16d740u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x16d744: 0xc050610  jal         func_141840
    ctx->pc = 0x16D744u;
    SET_GPR_U32(ctx, 31, 0x16D74Cu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16D744u, 0x16D74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D74Cu;
label_16d74c:
    // 0x16d74c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16d74cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16d750: 0x2445ffff  addiu       $a1, $v0, -0x1
    ctx->pc = 0x16d750u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x16d754: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x16d754u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x16d758: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x16d758u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x16d75c: 0x24839e30  addiu       $v1, $a0, -0x61D0
    ctx->pc = 0x16d75cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942256));
    // 0x16d760: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x16d760u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x16d764: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x16d764u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x16d768: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16d768u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16d76c: 0x28420028  slti        $v0, $v0, 0x28
    ctx->pc = 0x16d76cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)40) ? 1 : 0);
    // 0x16d770: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x16D770u;
    {
        const bool branch_taken_0x16d770 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16d770) {
            ctx->pc = 0x16D7DCu;
            goto label_16d7dc;
        }
    }
    ctx->pc = 0x16D778u;
    // 0x16d778: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x16d778u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x16d77c: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x16d77cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x16d780: 0xc050610  jal         func_141840
    ctx->pc = 0x16D780u;
    SET_GPR_U32(ctx, 31, 0x16D788u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16D780u, 0x16D788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D788u;
label_16d788:
    // 0x16d788: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x16d788u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16d78c: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x16d78cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16d790: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x16d790u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x16d794: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x16d794u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x16d798: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16d798u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16d79c: 0x24449e30  addiu       $a0, $v0, -0x61D0
    ctx->pc = 0x16d79cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x16d7a0: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x16d7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x16d7a4: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x16d7a4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16d7a8: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x16d7a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x16d7ac: 0x28420028  slti        $v0, $v0, 0x28
    ctx->pc = 0x16d7acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)40) ? 1 : 0);
    // 0x16d7b0: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x16D7B0u;
    {
        const bool branch_taken_0x16d7b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16d7b0) {
            ctx->pc = 0x16D7DCu;
            goto label_16d7dc;
        }
    }
    ctx->pc = 0x16D7B8u;
    // 0x16d7b8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x16d7b8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16d7bc: 0x2405005e  addiu       $a1, $zero, 0x5E
    ctx->pc = 0x16d7bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
    // 0x16d7c0: 0xc052598  jal         func_149660
    ctx->pc = 0x16D7C0u;
    SET_GPR_U32(ctx, 31, 0x16D7C8u);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x16D7C0u, 0x16D7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D7C8u;
label_16d7c8:
    // 0x16d7c8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x16D7C8u;
    {
        const bool branch_taken_0x16d7c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16d7c8) {
            ctx->pc = 0x16D7DCu;
            goto label_16d7dc;
        }
    }
    ctx->pc = 0x16D7D0u;
    // 0x16d7d0: 0xa3808944  sb          $zero, -0x76BC($gp)
    ctx->pc = 0x16d7d0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936900), (uint8_t)GPR_U32(ctx, 0));
    // 0x16d7d4: 0x100000c6  b           . + 4 + (0xC6 << 2)
    ctx->pc = 0x16D7D4u;
    {
        const bool branch_taken_0x16d7d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16d7d4) {
            ctx->pc = 0x16DAF0u;
            goto label_16daf0;
        }
    }
    ctx->pc = 0x16D7DCu;
label_16d7dc:
    // 0x16d7dc: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x16d7dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x16d7e0: 0xc052650  jal         func_149940
    ctx->pc = 0x16D7E0u;
    SET_GPR_U32(ctx, 31, 0x16D7E8u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x16D7E0u, 0x16D7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D7E8u;
label_16d7e8:
    // 0x16d7e8: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x16D7E8u;
    {
        const bool branch_taken_0x16d7e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16d7e8) {
            ctx->pc = 0x16D858u;
            goto label_16d858;
        }
    }
    ctx->pc = 0x16D7F0u;
    // 0x16d7f0: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x16d7f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x16d7f4: 0xc052650  jal         func_149940
    ctx->pc = 0x16D7F4u;
    SET_GPR_U32(ctx, 31, 0x16D7FCu);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x16D7F4u, 0x16D7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D7FCu;
label_16d7fc:
    // 0x16d7fc: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x16d7fcu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16d800: 0x14600015  bnez        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x16D800u;
    {
        const bool branch_taken_0x16d800 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x16d800) {
            ctx->pc = 0x16D858u;
            goto label_16d858;
        }
    }
    ctx->pc = 0x16D808u;
    // 0x16d808: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x16d808u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x16d80c: 0xc052650  jal         func_149940
    ctx->pc = 0x16D80Cu;
    SET_GPR_U32(ctx, 31, 0x16D814u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x16D80Cu, 0x16D814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D814u;
label_16d814:
    // 0x16d814: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x16D814u;
    {
        const bool branch_taken_0x16d814 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16d814) {
            ctx->pc = 0x16D858u;
            goto label_16d858;
        }
    }
    ctx->pc = 0x16D81Cu;
    // 0x16d81c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16d81cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16d820: 0x90229961  lbu         $v0, -0x669F($at)
    ctx->pc = 0x16d820u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859961u));
    // 0x16d824: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16d824u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16d828: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x16d828u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16d82c: 0x1044000a  beq         $v0, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x16D82Cu;
    {
        const bool branch_taken_0x16d82c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x16d82c) {
            ctx->pc = 0x16D858u;
            goto label_16d858;
        }
    }
    ctx->pc = 0x16D834u;
    // 0x16d834: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16d834u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16d838: 0x90229961  lbu         $v0, -0x669F($at)
    ctx->pc = 0x16d838u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859961u));
    // 0x16d83c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x16d83cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16d840: 0x28820007  slti        $v0, $a0, 0x7
    ctx->pc = 0x16d840u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x16d844: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x16D844u;
    {
        const bool branch_taken_0x16d844 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16d844) {
            ctx->pc = 0x16D858u;
            goto label_16d858;
        }
    }
    ctx->pc = 0x16D84Cu;
    // 0x16d84c: 0xa3808944  sb          $zero, -0x76BC($gp)
    ctx->pc = 0x16d84cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936900), (uint8_t)GPR_U32(ctx, 0));
    // 0x16d850: 0x100000a7  b           . + 4 + (0xA7 << 2)
    ctx->pc = 0x16D850u;
    {
        const bool branch_taken_0x16d850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16d850) {
            ctx->pc = 0x16DAF0u;
            goto label_16daf0;
        }
    }
    ctx->pc = 0x16D858u;
label_16d858:
    // 0x16d858: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x16d858u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x16d85c: 0xc052650  jal         func_149940
    ctx->pc = 0x16D85Cu;
    SET_GPR_U32(ctx, 31, 0x16D864u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x16D85Cu, 0x16D864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D864u;
label_16d864:
    // 0x16d864: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x16d864u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16d868: 0x1600001a  bnez        $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x16D868u;
    {
        const bool branch_taken_0x16d868 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x16d868) {
            ctx->pc = 0x16D8D4u;
            goto label_16d8d4;
        }
    }
    ctx->pc = 0x16D870u;
    // 0x16d870: 0x24040013  addiu       $a0, $zero, 0x13
    ctx->pc = 0x16d870u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x16d874: 0xc052650  jal         func_149940
    ctx->pc = 0x16D874u;
    SET_GPR_U32(ctx, 31, 0x16D87Cu);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x16D874u, 0x16D87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D87Cu;
label_16d87c:
    // 0x16d87c: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x16D87Cu;
    {
        const bool branch_taken_0x16d87c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16d87c) {
            ctx->pc = 0x16D8D4u;
            goto label_16d8d4;
        }
    }
    ctx->pc = 0x16D884u;
    // 0x16d884: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x16d884u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x16d888: 0xc052650  jal         func_149940
    ctx->pc = 0x16D888u;
    SET_GPR_U32(ctx, 31, 0x16D890u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x16D888u, 0x16D890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D890u;
label_16d890:
    // 0x16d890: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x16D890u;
    {
        const bool branch_taken_0x16d890 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16d890) {
            ctx->pc = 0x16D8D4u;
            goto label_16d8d4;
        }
    }
    ctx->pc = 0x16D898u;
    // 0x16d898: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16d898u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16d89c: 0x90309961  lbu         $s0, -0x669F($at)
    ctx->pc = 0x16d89cu;
    SET_GPR_ZE32(ctx, 16, (uint8_t)FAST_READ8(0x859961u));
    // 0x16d8a0: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x16d8a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x16d8a4: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x16d8a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16d8a8: 0x1051000a  beq         $v0, $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x16D8A8u;
    {
        const bool branch_taken_0x16d8a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x16d8a8) {
            ctx->pc = 0x16D8D4u;
            goto label_16d8d4;
        }
    }
    ctx->pc = 0x16D8B0u;
    // 0x16d8b0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16d8b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16d8b4: 0x90229961  lbu         $v0, -0x669F($at)
    ctx->pc = 0x16d8b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859961u));
    // 0x16d8b8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16d8b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16d8bc: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x16d8bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x16d8c0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x16D8C0u;
    {
        const bool branch_taken_0x16d8c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16d8c0) {
            ctx->pc = 0x16D8D4u;
            goto label_16d8d4;
        }
    }
    ctx->pc = 0x16D8C8u;
    // 0x16d8c8: 0xa3808944  sb          $zero, -0x76BC($gp)
    ctx->pc = 0x16d8c8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936900), (uint8_t)GPR_U32(ctx, 0));
    // 0x16d8cc: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x16D8CCu;
    {
        const bool branch_taken_0x16d8cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16d8cc) {
            ctx->pc = 0x16DAF0u;
            goto label_16daf0;
        }
    }
    ctx->pc = 0x16D8D4u;
label_16d8d4:
    // 0x16d8d4: 0x24040021  addiu       $a0, $zero, 0x21
    ctx->pc = 0x16d8d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x16d8d8: 0xc052650  jal         func_149940
    ctx->pc = 0x16D8D8u;
    SET_GPR_U32(ctx, 31, 0x16D8E0u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x16D8D8u, 0x16D8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D8E0u;
label_16d8e0:
    // 0x16d8e0: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x16d8e0u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16d8e4: 0x16200024  bnez        $s1, . + 4 + (0x24 << 2)
    ctx->pc = 0x16D8E4u;
    {
        const bool branch_taken_0x16d8e4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x16d8e4) {
            ctx->pc = 0x16D978u;
            goto label_16d978;
        }
    }
    ctx->pc = 0x16D8ECu;
    // 0x16d8ec: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x16d8ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x16d8f0: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x16d8f0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x16d8f4: 0xc052650  jal         func_149940
    ctx->pc = 0x16D8F4u;
    SET_GPR_U32(ctx, 31, 0x16D8FCu);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x16D8F4u, 0x16D8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D8FCu;
label_16d8fc:
    // 0x16d8fc: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x16D8FCu;
    {
        const bool branch_taken_0x16d8fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16d8fc) {
            ctx->pc = 0x16D978u;
            goto label_16d978;
        }
    }
    ctx->pc = 0x16D904u;
    // 0x16d904: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x16d904u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16d908: 0xc050610  jal         func_141840
    ctx->pc = 0x16D908u;
    SET_GPR_U32(ctx, 31, 0x16D910u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16D908u, 0x16D910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D910u;
label_16d910:
    // 0x16d910: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16d910u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16d914: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x16d914u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x16d918: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x16d918u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x16d91c: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x16d91cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x16d920: 0x24839e30  addiu       $v1, $a0, -0x61D0
    ctx->pc = 0x16d920u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942256));
    // 0x16d924: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x16d924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x16d928: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x16d928u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16d92c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x16d92cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16d930: 0x28620064  slti        $v0, $v1, 0x64
    ctx->pc = 0x16d930u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x16d934: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x16D934u;
    {
        const bool branch_taken_0x16d934 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16d934) {
            ctx->pc = 0x16D978u;
            goto label_16d978;
        }
    }
    ctx->pc = 0x16D93Cu;
    // 0x16d93c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16d93cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16d940: 0x90259963  lbu         $a1, -0x669D($at)
    ctx->pc = 0x16d940u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x859963u));
    // 0x16d944: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x16d944u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x16d948: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x16d948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16d94c: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x16D94Cu;
    {
        const bool branch_taken_0x16d94c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x16d94c) {
            ctx->pc = 0x16D978u;
            goto label_16d978;
        }
    }
    ctx->pc = 0x16D954u;
    // 0x16d954: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16d954u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16d958: 0x90239963  lbu         $v1, -0x669D($at)
    ctx->pc = 0x16d958u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859963u));
    // 0x16d95c: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x16d95cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16d960: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x16d960u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x16d964: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x16D964u;
    {
        const bool branch_taken_0x16d964 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16d964) {
            ctx->pc = 0x16D978u;
            goto label_16d978;
        }
    }
    ctx->pc = 0x16D96Cu;
    // 0x16d96c: 0xa3808944  sb          $zero, -0x76BC($gp)
    ctx->pc = 0x16d96cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936900), (uint8_t)GPR_U32(ctx, 0));
    // 0x16d970: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x16D970u;
    {
        const bool branch_taken_0x16d970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16d970) {
            ctx->pc = 0x16DAF0u;
            goto label_16daf0;
        }
    }
    ctx->pc = 0x16D978u;
label_16d978:
    // 0x16d978: 0x24040023  addiu       $a0, $zero, 0x23
    ctx->pc = 0x16d978u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x16d97c: 0xc052650  jal         func_149940
    ctx->pc = 0x16D97Cu;
    SET_GPR_U32(ctx, 31, 0x16D984u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x16D97Cu, 0x16D984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D984u;
label_16d984:
    // 0x16d984: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x16D984u;
    {
        const bool branch_taken_0x16d984 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16d984) {
            ctx->pc = 0x16D9DCu;
            goto label_16d9dc;
        }
    }
    ctx->pc = 0x16D98Cu;
    // 0x16d98c: 0x24040021  addiu       $a0, $zero, 0x21
    ctx->pc = 0x16d98cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x16d990: 0xc052650  jal         func_149940
    ctx->pc = 0x16D990u;
    SET_GPR_U32(ctx, 31, 0x16D998u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x16D990u, 0x16D998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D998u;
label_16d998:
    // 0x16d998: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x16D998u;
    {
        const bool branch_taken_0x16d998 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16d998) {
            ctx->pc = 0x16D9DCu;
            goto label_16d9dc;
        }
    }
    ctx->pc = 0x16D9A0u;
    // 0x16d9a0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16d9a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16d9a4: 0x90229963  lbu         $v0, -0x669D($at)
    ctx->pc = 0x16d9a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859963u));
    // 0x16d9a8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x16d9a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16d9ac: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x16d9acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16d9b0: 0x1082000a  beq         $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x16D9B0u;
    {
        const bool branch_taken_0x16d9b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x16d9b0) {
            ctx->pc = 0x16D9DCu;
            goto label_16d9dc;
        }
    }
    ctx->pc = 0x16D9B8u;
    // 0x16d9b8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16d9b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16d9bc: 0x90249963  lbu         $a0, -0x669D($at)
    ctx->pc = 0x16d9bcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x859963u));
    // 0x16d9c0: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x16d9c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x16d9c4: 0x28440003  slti        $a0, $v0, 0x3
    ctx->pc = 0x16d9c4u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x16d9c8: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x16D9C8u;
    {
        const bool branch_taken_0x16d9c8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x16d9c8) {
            ctx->pc = 0x16D9DCu;
            goto label_16d9dc;
        }
    }
    ctx->pc = 0x16D9D0u;
    // 0x16d9d0: 0xa3808944  sb          $zero, -0x76BC($gp)
    ctx->pc = 0x16d9d0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936900), (uint8_t)GPR_U32(ctx, 0));
    // 0x16d9d4: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x16D9D4u;
    {
        const bool branch_taken_0x16d9d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16d9d4) {
            ctx->pc = 0x16DAF0u;
            goto label_16daf0;
        }
    }
    ctx->pc = 0x16D9DCu;
label_16d9dc:
    // 0x16d9dc: 0x2404002b  addiu       $a0, $zero, 0x2B
    ctx->pc = 0x16d9dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x16d9e0: 0xc052650  jal         func_149940
    ctx->pc = 0x16D9E0u;
    SET_GPR_U32(ctx, 31, 0x16D9E8u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x16D9E0u, 0x16D9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D9E8u;
label_16d9e8:
    // 0x16d9e8: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x16d9e8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16d9ec: 0x14a0000a  bnez        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x16D9ECu;
    {
        const bool branch_taken_0x16d9ec = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x16d9ec) {
            ctx->pc = 0x16DA18u;
            goto label_16da18;
        }
    }
    ctx->pc = 0x16D9F4u;
    // 0x16d9f4: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x16d9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x16d9f8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16d9f8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16d9fc: 0xc052650  jal         func_149940
    ctx->pc = 0x16D9FCu;
    SET_GPR_U32(ctx, 31, 0x16DA04u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x16D9FCu, 0x16DA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DA04u;
label_16da04:
    // 0x16da04: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x16DA04u;
    {
        const bool branch_taken_0x16da04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16da04) {
            ctx->pc = 0x16DA18u;
            goto label_16da18;
        }
    }
    ctx->pc = 0x16DA0Cu;
    // 0x16da0c: 0xa3808944  sb          $zero, -0x76BC($gp)
    ctx->pc = 0x16da0cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936900), (uint8_t)GPR_U32(ctx, 0));
    // 0x16da10: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x16DA10u;
    {
        const bool branch_taken_0x16da10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16da10) {
            ctx->pc = 0x16DAF0u;
            goto label_16daf0;
        }
    }
    ctx->pc = 0x16DA18u;
label_16da18:
    // 0x16da18: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x16da18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x16da1c: 0xc052650  jal         func_149940
    ctx->pc = 0x16DA1Cu;
    SET_GPR_U32(ctx, 31, 0x16DA24u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x16DA1Cu, 0x16DA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DA24u;
label_16da24:
    // 0x16da24: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x16da24u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16da28: 0x14600031  bnez        $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x16DA28u;
    {
        const bool branch_taken_0x16da28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x16da28) {
            ctx->pc = 0x16DAF0u;
            goto label_16daf0;
        }
    }
    ctx->pc = 0x16DA30u;
    // 0x16da30: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16da30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16da34: 0x8c229fc0  lw          $v0, -0x6040($at)
    ctx->pc = 0x16da34u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FC0u));
    // 0x16da38: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x16da38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x16da3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16da3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16da40: 0x1062002b  beq         $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x16DA40u;
    {
        const bool branch_taken_0x16da40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x16da40) {
            ctx->pc = 0x16DAF0u;
            goto label_16daf0;
        }
    }
    ctx->pc = 0x16DA48u;
    // 0x16da48: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16da48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16da4c: 0x8c229fc0  lw          $v0, -0x6040($at)
    ctx->pc = 0x16da4cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FC0u));
    // 0x16da50: 0x30440010  andi        $a0, $v0, 0x10
    ctx->pc = 0x16da50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x16da54: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x16da54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x16da58: 0x10820025  beq         $a0, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x16DA58u;
    {
        const bool branch_taken_0x16da58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x16da58) {
            ctx->pc = 0x16DAF0u;
            goto label_16daf0;
        }
    }
    ctx->pc = 0x16DA60u;
    // 0x16da60: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x16da60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x16da64: 0xc050610  jal         func_141840
    ctx->pc = 0x16DA64u;
    SET_GPR_U32(ctx, 31, 0x16DA6Cu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16DA64u, 0x16DA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DA6Cu;
label_16da6c:
    // 0x16da6c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16da6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16da70: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x16da70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x16da74: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x16da74u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x16da78: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16da78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16da7c: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x16da7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x16da80: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x16da80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x16da84: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x16da84u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x16da88: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x16da88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16da8c: 0x2864001e  slti        $a0, $v1, 0x1E
    ctx->pc = 0x16da8cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)30) ? 1 : 0);
    // 0x16da90: 0x14800017  bnez        $a0, . + 4 + (0x17 << 2)
    ctx->pc = 0x16DA90u;
    {
        const bool branch_taken_0x16da90 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x16da90) {
            ctx->pc = 0x16DAF0u;
            goto label_16daf0;
        }
    }
    ctx->pc = 0x16DA98u;
    // 0x16da98: 0x2a4200b4  slti        $v0, $s2, 0xB4
    ctx->pc = 0x16da98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)180) ? 1 : 0);
    // 0x16da9c: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x16DA9Cu;
    {
        const bool branch_taken_0x16da9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16da9c) {
            ctx->pc = 0x16DAF0u;
            goto label_16daf0;
        }
    }
    ctx->pc = 0x16DAA4u;
    // 0x16daa4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16daa4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16daa8: 0x90249960  lbu         $a0, -0x66A0($at)
    ctx->pc = 0x16daa8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x859960u));
    // 0x16daac: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x16daacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x16dab0: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x16dab0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16dab4: 0x1064000d  beq         $v1, $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x16DAB4u;
    {
        const bool branch_taken_0x16dab4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x16dab4) {
            ctx->pc = 0x16DAECu;
            goto label_16daec;
        }
    }
    ctx->pc = 0x16DABCu;
    // 0x16dabc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16dabcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16dac0: 0x90229960  lbu         $v0, -0x66A0($at)
    ctx->pc = 0x16dac0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859960u));
    // 0x16dac4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x16dac4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16dac8: 0x2863001e  slti        $v1, $v1, 0x1E
    ctx->pc = 0x16dac8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)30) ? 1 : 0);
    // 0x16dacc: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x16DACCu;
    {
        const bool branch_taken_0x16dacc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x16dacc) {
            ctx->pc = 0x16DAF0u;
            goto label_16daf0;
        }
    }
    ctx->pc = 0x16DAD4u;
    // 0x16dad4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16dad4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16dad8: 0x90249960  lbu         $a0, -0x66A0($at)
    ctx->pc = 0x16dad8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x859960u));
    // 0x16dadc: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x16dadcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x16dae0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x16dae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16dae4: 0x10830002  beq         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x16DAE4u;
    {
        const bool branch_taken_0x16dae4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x16dae4) {
            ctx->pc = 0x16DAF0u;
            goto label_16daf0;
        }
    }
    ctx->pc = 0x16DAECu;
label_16daec:
    // 0x16daec: 0xa3808944  sb          $zero, -0x76BC($gp)
    ctx->pc = 0x16daecu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936900), (uint8_t)GPR_U32(ctx, 0));
label_16daf0:
    // 0x16daf0: 0x24040031  addiu       $a0, $zero, 0x31
    ctx->pc = 0x16daf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x16daf4: 0xc052650  jal         func_149940
    ctx->pc = 0x16DAF4u;
    SET_GPR_U32(ctx, 31, 0x16DAFCu);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x16DAF4u, 0x16DAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DAFCu;
label_16dafc:
    // 0x16dafc: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x16DAFCu;
    {
        const bool branch_taken_0x16dafc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16dafc) {
            ctx->pc = 0x16DB7Cu;
            goto label_16db7c;
        }
    }
    ctx->pc = 0x16DB04u;
    // 0x16db04: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16db04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16db08: 0x8c249fc0  lw          $a0, -0x6040($at)
    ctx->pc = 0x16db08u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FC0u));
    // 0x16db0c: 0x30840001  andi        $a0, $a0, 0x1
    ctx->pc = 0x16db0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x16db10: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16db10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16db14: 0x14830019  bne         $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x16DB14u;
    {
        const bool branch_taken_0x16db14 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x16db14) {
            ctx->pc = 0x16DB7Cu;
            goto label_16db7c;
        }
    }
    ctx->pc = 0x16DB1Cu;
    // 0x16db1c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16db1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16db20: 0x90239fc8  lbu         $v1, -0x6038($at)
    ctx->pc = 0x16db20u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FC8u));
    // 0x16db24: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x16db24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16db28: 0x2883001e  slti        $v1, $a0, 0x1E
    ctx->pc = 0x16db28u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)30) ? 1 : 0);
    // 0x16db2c: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x16DB2Cu;
    {
        const bool branch_taken_0x16db2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x16db2c) {
            ctx->pc = 0x16DB7Cu;
            goto label_16db7c;
        }
    }
    ctx->pc = 0x16DB34u;
    // 0x16db34: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x16db34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x16db38: 0xc050610  jal         func_141840
    ctx->pc = 0x16DB38u;
    SET_GPR_U32(ctx, 31, 0x16DB40u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16DB38u, 0x16DB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DB40u;
label_16db40:
    // 0x16db40: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x16db40u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16db44: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x16db44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16db48: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x16db48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x16db4c: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x16db4cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x16db50: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x16db50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x16db54: 0x24659e30  addiu       $a1, $v1, -0x61D0
    ctx->pc = 0x16db54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942256));
    // 0x16db58: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x16db58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x16db5c: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x16db5cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x16db60: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x16db60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x16db64: 0x2844001e  slti        $a0, $v0, 0x1E
    ctx->pc = 0x16db64u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)30) ? 1 : 0);
    // 0x16db68: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x16DB68u;
    {
        const bool branch_taken_0x16db68 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x16db68) {
            ctx->pc = 0x16DB7Cu;
            goto label_16db7c;
        }
    }
    ctx->pc = 0x16DB70u;
    // 0x16db70: 0xa3808944  sb          $zero, -0x76BC($gp)
    ctx->pc = 0x16db70u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936900), (uint8_t)GPR_U32(ctx, 0));
    // 0x16db74: 0x10000186  b           . + 4 + (0x186 << 2)
    ctx->pc = 0x16DB74u;
    {
        const bool branch_taken_0x16db74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16db74) {
            ctx->pc = 0x16E190u;
            goto label_16e190;
        }
    }
    ctx->pc = 0x16DB7Cu;
label_16db7c:
    // 0x16db7c: 0x24040032  addiu       $a0, $zero, 0x32
    ctx->pc = 0x16db7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x16db80: 0xc052650  jal         func_149940
    ctx->pc = 0x16DB80u;
    SET_GPR_U32(ctx, 31, 0x16DB88u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x16DB80u, 0x16DB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DB88u;
label_16db88:
    // 0x16db88: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16db88u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16db8c: 0x1480001e  bnez        $a0, . + 4 + (0x1E << 2)
    ctx->pc = 0x16DB8Cu;
    {
        const bool branch_taken_0x16db8c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x16db8c) {
            ctx->pc = 0x16DC08u;
            goto label_16dc08;
        }
    }
    ctx->pc = 0x16DB94u;
    // 0x16db94: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16db94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16db98: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x16db98u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x16db9c: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x16db9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x16dba0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16dba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16dba4: 0x14830018  bne         $a0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x16DBA4u;
    {
        const bool branch_taken_0x16dba4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x16dba4) {
            ctx->pc = 0x16DC08u;
            goto label_16dc08;
        }
    }
    ctx->pc = 0x16DBACu;
    // 0x16dbac: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16dbacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16dbb0: 0x90249fc8  lbu         $a0, -0x6038($at)
    ctx->pc = 0x16dbb0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x859FC8u));
    // 0x16dbb4: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x16dbb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x16dbb8: 0x28640050  slti        $a0, $v1, 0x50
    ctx->pc = 0x16dbb8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x16dbbc: 0x14800012  bnez        $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x16DBBCu;
    {
        const bool branch_taken_0x16dbbc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x16dbbc) {
            ctx->pc = 0x16DC08u;
            goto label_16dc08;
        }
    }
    ctx->pc = 0x16DBC4u;
    // 0x16dbc4: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x16dbc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x16dbc8: 0xc050610  jal         func_141840
    ctx->pc = 0x16DBC8u;
    SET_GPR_U32(ctx, 31, 0x16DBD0u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16DBC8u, 0x16DBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DBD0u;
label_16dbd0:
    // 0x16dbd0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16dbd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16dbd4: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x16dbd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x16dbd8: 0x32840  sll         $a1, $v1, 1
    ctx->pc = 0x16dbd8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x16dbdc: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x16dbdcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x16dbe0: 0x24839e30  addiu       $v1, $a0, -0x61D0
    ctx->pc = 0x16dbe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942256));
    // 0x16dbe4: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x16dbe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x16dbe8: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x16dbe8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x16dbec: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x16dbecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16dbf0: 0x2882001e  slti        $v0, $a0, 0x1E
    ctx->pc = 0x16dbf0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)30) ? 1 : 0);
    // 0x16dbf4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x16DBF4u;
    {
        const bool branch_taken_0x16dbf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16dbf4) {
            ctx->pc = 0x16DC08u;
            goto label_16dc08;
        }
    }
    ctx->pc = 0x16DBFCu;
    // 0x16dbfc: 0xa3808944  sb          $zero, -0x76BC($gp)
    ctx->pc = 0x16dbfcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936900), (uint8_t)GPR_U32(ctx, 0));
    // 0x16dc00: 0x10000163  b           . + 4 + (0x163 << 2)
    ctx->pc = 0x16DC00u;
    {
        const bool branch_taken_0x16dc00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16dc00) {
            ctx->pc = 0x16E190u;
            goto label_16e190;
        }
    }
    ctx->pc = 0x16DC08u;
label_16dc08:
    // 0x16dc08: 0x24040034  addiu       $a0, $zero, 0x34
    ctx->pc = 0x16dc08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x16dc0c: 0xc052650  jal         func_149940
    ctx->pc = 0x16DC0Cu;
    SET_GPR_U32(ctx, 31, 0x16DC14u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x16DC0Cu, 0x16DC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DC14u;
label_16dc14:
    // 0x16dc14: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x16DC14u;
    {
        const bool branch_taken_0x16dc14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16dc14) {
            ctx->pc = 0x16DC94u;
            goto label_16dc94;
        }
    }
    ctx->pc = 0x16DC1Cu;
    // 0x16dc1c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16dc1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16dc20: 0x8c259fc0  lw          $a1, -0x6040($at)
    ctx->pc = 0x16dc20u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x859FC0u));
    // 0x16dc24: 0x30a40001  andi        $a0, $a1, 0x1
    ctx->pc = 0x16dc24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x16dc28: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16dc28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16dc2c: 0x14830019  bne         $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x16DC2Cu;
    {
        const bool branch_taken_0x16dc2c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x16dc2c) {
            ctx->pc = 0x16DC94u;
            goto label_16dc94;
        }
    }
    ctx->pc = 0x16DC34u;
    // 0x16dc34: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16dc34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16dc38: 0x90239962  lbu         $v1, -0x669E($at)
    ctx->pc = 0x16dc38u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859962u));
    // 0x16dc3c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x16dc3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16dc40: 0x30630008  andi        $v1, $v1, 0x8
    ctx->pc = 0x16dc40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x16dc44: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x16dc44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x16dc48: 0x14640012  bne         $v1, $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x16DC48u;
    {
        const bool branch_taken_0x16dc48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x16dc48) {
            ctx->pc = 0x16DC94u;
            goto label_16dc94;
        }
    }
    ctx->pc = 0x16DC50u;
    // 0x16dc50: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x16dc50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x16dc54: 0xc050610  jal         func_141840
    ctx->pc = 0x16DC54u;
    SET_GPR_U32(ctx, 31, 0x16DC5Cu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16DC54u, 0x16DC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DC5Cu;
label_16dc5c:
    // 0x16dc5c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16dc5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16dc60: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x16dc60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x16dc64: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x16dc64u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x16dc68: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x16dc68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x16dc6c: 0x24639e30  addiu       $v1, $v1, -0x61D0
    ctx->pc = 0x16dc6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942256));
    // 0x16dc70: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x16dc70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x16dc74: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x16dc74u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x16dc78: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x16dc78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16dc7c: 0x28630078  slti        $v1, $v1, 0x78
    ctx->pc = 0x16dc7cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)120) ? 1 : 0);
    // 0x16dc80: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x16DC80u;
    {
        const bool branch_taken_0x16dc80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x16dc80) {
            ctx->pc = 0x16DC94u;
            goto label_16dc94;
        }
    }
    ctx->pc = 0x16DC88u;
    // 0x16dc88: 0xa3808944  sb          $zero, -0x76BC($gp)
    ctx->pc = 0x16dc88u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936900), (uint8_t)GPR_U32(ctx, 0));
    // 0x16dc8c: 0x10000140  b           . + 4 + (0x140 << 2)
    ctx->pc = 0x16DC8Cu;
    {
        const bool branch_taken_0x16dc8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16dc8c) {
            ctx->pc = 0x16E190u;
            goto label_16e190;
        }
    }
    ctx->pc = 0x16DC94u;
label_16dc94:
    // 0x16dc94: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x16dc94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x16dc98: 0xc052650  jal         func_149940
    ctx->pc = 0x16DC98u;
    SET_GPR_U32(ctx, 31, 0x16DCA0u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x16DC98u, 0x16DCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DCA0u;
label_16dca0:
    // 0x16dca0: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x16dca0u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16dca4: 0x1460001d  bnez        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x16DCA4u;
    {
        const bool branch_taken_0x16dca4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x16dca4) {
            ctx->pc = 0x16DD1Cu;
            goto label_16dd1c;
        }
    }
    ctx->pc = 0x16DCACu;
    // 0x16dcac: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16dcacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16dcb0: 0x90249962  lbu         $a0, -0x669E($at)
    ctx->pc = 0x16dcb0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x859962u));
    // 0x16dcb4: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x16dcb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x16dcb8: 0x30630040  andi        $v1, $v1, 0x40
    ctx->pc = 0x16dcb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x16dcbc: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x16dcbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x16dcc0: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x16DCC0u;
    {
        const bool branch_taken_0x16dcc0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x16dcc0) {
            ctx->pc = 0x16DD1Cu;
            goto label_16dd1c;
        }
    }
    ctx->pc = 0x16DCC8u;
    // 0x16dcc8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16dcc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16dccc: 0x90229960  lbu         $v0, -0x66A0($at)
    ctx->pc = 0x16dcccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859960u));
    // 0x16dcd0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x16dcd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16dcd4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x16dcd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16dcd8: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x16DCD8u;
    {
        const bool branch_taken_0x16dcd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x16dcd8) {
            ctx->pc = 0x16DD1Cu;
            goto label_16dd1c;
        }
    }
    ctx->pc = 0x16DCE0u;
    // 0x16dce0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16dce0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16dce4: 0x90229960  lbu         $v0, -0x66A0($at)
    ctx->pc = 0x16dce4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859960u));
    // 0x16dce8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16dce8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16dcec: 0x28440007  slti        $a0, $v0, 0x7
    ctx->pc = 0x16dcecu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x16dcf0: 0x1480000a  bnez        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x16DCF0u;
    {
        const bool branch_taken_0x16dcf0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x16dcf0) {
            ctx->pc = 0x16DD1Cu;
            goto label_16dd1c;
        }
    }
    ctx->pc = 0x16DCF8u;
    // 0x16dcf8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16dcf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16dcfc: 0x8c229fc0  lw          $v0, -0x6040($at)
    ctx->pc = 0x16dcfcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FC0u));
    // 0x16dd00: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x16dd00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x16dd04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16dd04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16dd08: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x16DD08u;
    {
        const bool branch_taken_0x16dd08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x16dd08) {
            ctx->pc = 0x16DD1Cu;
            goto label_16dd1c;
        }
    }
    ctx->pc = 0x16DD10u;
    // 0x16dd10: 0xa3808944  sb          $zero, -0x76BC($gp)
    ctx->pc = 0x16dd10u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936900), (uint8_t)GPR_U32(ctx, 0));
    // 0x16dd14: 0x1000011e  b           . + 4 + (0x11E << 2)
    ctx->pc = 0x16DD14u;
    {
        const bool branch_taken_0x16dd14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16dd14) {
            ctx->pc = 0x16E190u;
            goto label_16e190;
        }
    }
    ctx->pc = 0x16DD1Cu;
label_16dd1c:
    // 0x16dd1c: 0x24040065  addiu       $a0, $zero, 0x65
    ctx->pc = 0x16dd1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x16dd20: 0xc052650  jal         func_149940
    ctx->pc = 0x16DD20u;
    SET_GPR_U32(ctx, 31, 0x16DD28u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x16DD20u, 0x16DD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DD28u;
label_16dd28:
    // 0x16dd28: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x16DD28u;
    {
        const bool branch_taken_0x16dd28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16dd28) {
            ctx->pc = 0x16DD78u;
            goto label_16dd78;
        }
    }
    ctx->pc = 0x16DD30u;
    // 0x16dd30: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x16dd30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x16dd34: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16dd34u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16dd38: 0xc050610  jal         func_141840
    ctx->pc = 0x16DD38u;
    SET_GPR_U32(ctx, 31, 0x16DD40u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16DD38u, 0x16DD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DD40u;
label_16dd40:
    // 0x16dd40: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16dd40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16dd44: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x16dd44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x16dd48: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x16dd48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x16dd4c: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x16dd4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x16dd50: 0x24829e30  addiu       $v0, $a0, -0x61D0
    ctx->pc = 0x16dd50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942256));
    // 0x16dd54: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16dd54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16dd58: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x16dd58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16dd5c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x16dd5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16dd60: 0x2862001e  slti        $v0, $v1, 0x1E
    ctx->pc = 0x16dd60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)30) ? 1 : 0);
    // 0x16dd64: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x16DD64u;
    {
        const bool branch_taken_0x16dd64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16dd64) {
            ctx->pc = 0x16DD78u;
            goto label_16dd78;
        }
    }
    ctx->pc = 0x16DD6Cu;
    // 0x16dd6c: 0xa3808944  sb          $zero, -0x76BC($gp)
    ctx->pc = 0x16dd6cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936900), (uint8_t)GPR_U32(ctx, 0));
    // 0x16dd70: 0x10000107  b           . + 4 + (0x107 << 2)
    ctx->pc = 0x16DD70u;
    {
        const bool branch_taken_0x16dd70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16dd70) {
            ctx->pc = 0x16E190u;
            goto label_16e190;
        }
    }
    ctx->pc = 0x16DD78u;
label_16dd78:
    // 0x16dd78: 0x24040066  addiu       $a0, $zero, 0x66
    ctx->pc = 0x16dd78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    // 0x16dd7c: 0xc052650  jal         func_149940
    ctx->pc = 0x16DD7Cu;
    SET_GPR_U32(ctx, 31, 0x16DD84u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x16DD7Cu, 0x16DD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DD84u;
label_16dd84:
    // 0x16dd84: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x16DD84u;
    {
        const bool branch_taken_0x16dd84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16dd84) {
            ctx->pc = 0x16DDE8u;
            goto label_16dde8;
        }
    }
    ctx->pc = 0x16DD8Cu;
    // 0x16dd8c: 0x24040065  addiu       $a0, $zero, 0x65
    ctx->pc = 0x16dd8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x16dd90: 0xc052650  jal         func_149940
    ctx->pc = 0x16DD90u;
    SET_GPR_U32(ctx, 31, 0x16DD98u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x16DD90u, 0x16DD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DD98u;
label_16dd98:
    // 0x16dd98: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x16DD98u;
    {
        const bool branch_taken_0x16dd98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16dd98) {
            ctx->pc = 0x16DDE8u;
            goto label_16dde8;
        }
    }
    ctx->pc = 0x16DDA0u;
    // 0x16dda0: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x16dda0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x16dda4: 0xc050610  jal         func_141840
    ctx->pc = 0x16DDA4u;
    SET_GPR_U32(ctx, 31, 0x16DDACu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16DDA4u, 0x16DDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DDACu;
label_16ddac:
    // 0x16ddac: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16ddacu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16ddb0: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x16ddb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x16ddb4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x16ddb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x16ddb8: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x16ddb8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x16ddbc: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x16ddbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x16ddc0: 0x24629e30  addiu       $v0, $v1, -0x61D0
    ctx->pc = 0x16ddc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942256));
    // 0x16ddc4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x16ddc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x16ddc8: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x16ddc8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16ddcc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16ddccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16ddd0: 0x28420014  slti        $v0, $v0, 0x14
    ctx->pc = 0x16ddd0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x16ddd4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x16DDD4u;
    {
        const bool branch_taken_0x16ddd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16ddd4) {
            ctx->pc = 0x16DDE8u;
            goto label_16dde8;
        }
    }
    ctx->pc = 0x16DDDCu;
    // 0x16dddc: 0xa3808944  sb          $zero, -0x76BC($gp)
    ctx->pc = 0x16dddcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936900), (uint8_t)GPR_U32(ctx, 0));
    // 0x16dde0: 0x100000eb  b           . + 4 + (0xEB << 2)
    ctx->pc = 0x16DDE0u;
    {
        const bool branch_taken_0x16dde0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16dde0) {
            ctx->pc = 0x16E190u;
            goto label_16e190;
        }
    }
    ctx->pc = 0x16DDE8u;
label_16dde8:
    // 0x16dde8: 0x24040070  addiu       $a0, $zero, 0x70
    ctx->pc = 0x16dde8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x16ddec: 0xc052650  jal         func_149940
    ctx->pc = 0x16DDECu;
    SET_GPR_U32(ctx, 31, 0x16DDF4u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x16DDECu, 0x16DDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DDF4u;
label_16ddf4:
    // 0x16ddf4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16ddf4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16ddf8: 0x1480001e  bnez        $a0, . + 4 + (0x1E << 2)
    ctx->pc = 0x16DDF8u;
    {
        const bool branch_taken_0x16ddf8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x16ddf8) {
            ctx->pc = 0x16DE74u;
            goto label_16de74;
        }
    }
    ctx->pc = 0x16DE00u;
    // 0x16de00: 0x2402006b  addiu       $v0, $zero, 0x6B
    ctx->pc = 0x16de00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 107));
    // 0x16de04: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16de04u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16de08: 0xc052650  jal         func_149940
    ctx->pc = 0x16DE08u;
    SET_GPR_U32(ctx, 31, 0x16DE10u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x16DE08u, 0x16DE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DE10u;
label_16de10:
    // 0x16de10: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x16DE10u;
    {
        const bool branch_taken_0x16de10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16de10) {
            ctx->pc = 0x16DE74u;
            goto label_16de74;
        }
    }
    ctx->pc = 0x16DE18u;
    // 0x16de18: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x16de18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x16de1c: 0xc050610  jal         func_141840
    ctx->pc = 0x16DE1Cu;
    SET_GPR_U32(ctx, 31, 0x16DE24u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16DE1Cu, 0x16DE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DE24u;
label_16de24:
    // 0x16de24: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x16de24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16de28: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x16de28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x16de2c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x16de2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x16de30: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16de30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16de34: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x16de34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x16de38: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16de38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16de3c: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x16de3cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16de40: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x16de40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x16de44: 0x284200c8  slti        $v0, $v0, 0xC8
    ctx->pc = 0x16de44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)200) ? 1 : 0);
    // 0x16de48: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x16DE48u;
    {
        const bool branch_taken_0x16de48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16de48) {
            ctx->pc = 0x16DE74u;
            goto label_16de74;
        }
    }
    ctx->pc = 0x16DE50u;
    // 0x16de50: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x16de50u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16de54: 0x24050084  addiu       $a1, $zero, 0x84
    ctx->pc = 0x16de54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x16de58: 0xc052598  jal         func_149660
    ctx->pc = 0x16DE58u;
    SET_GPR_U32(ctx, 31, 0x16DE60u);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x16DE58u, 0x16DE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DE60u;
label_16de60:
    // 0x16de60: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x16DE60u;
    {
        const bool branch_taken_0x16de60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16de60) {
            ctx->pc = 0x16DE74u;
            goto label_16de74;
        }
    }
    ctx->pc = 0x16DE68u;
    // 0x16de68: 0xa3808944  sb          $zero, -0x76BC($gp)
    ctx->pc = 0x16de68u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936900), (uint8_t)GPR_U32(ctx, 0));
    // 0x16de6c: 0x100000c8  b           . + 4 + (0xC8 << 2)
    ctx->pc = 0x16DE6Cu;
    {
        const bool branch_taken_0x16de6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16de6c) {
            ctx->pc = 0x16E190u;
            goto label_16e190;
        }
    }
    ctx->pc = 0x16DE74u;
label_16de74:
    // 0x16de74: 0x2404007b  addiu       $a0, $zero, 0x7B
    ctx->pc = 0x16de74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
    // 0x16de78: 0xc052650  jal         func_149940
    ctx->pc = 0x16DE78u;
    SET_GPR_U32(ctx, 31, 0x16DE80u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x16DE78u, 0x16DE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DE80u;
label_16de80:
    // 0x16de80: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x16de80u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16de84: 0x1460001e  bnez        $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x16DE84u;
    {
        const bool branch_taken_0x16de84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x16de84) {
            ctx->pc = 0x16DF00u;
            goto label_16df00;
        }
    }
    ctx->pc = 0x16DE8Cu;
    // 0x16de8c: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x16de8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x16de90: 0xc050610  jal         func_141840
    ctx->pc = 0x16DE90u;
    SET_GPR_U32(ctx, 31, 0x16DE98u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16DE90u, 0x16DE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DE98u;
label_16de98:
    // 0x16de98: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16de98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16de9c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x16de9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x16dea0: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x16dea0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x16dea4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16dea4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16dea8: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x16dea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x16deac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16deacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16deb0: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x16deb0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16deb4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16deb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16deb8: 0x284200a0  slti        $v0, $v0, 0xA0
    ctx->pc = 0x16deb8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)160) ? 1 : 0);
    // 0x16debc: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x16DEBCu;
    {
        const bool branch_taken_0x16debc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16debc) {
            ctx->pc = 0x16DF00u;
            goto label_16df00;
        }
    }
    ctx->pc = 0x16DEC4u;
    // 0x16dec4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16dec4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16dec8: 0x90259965  lbu         $a1, -0x669B($at)
    ctx->pc = 0x16dec8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x859965u));
    // 0x16decc: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x16deccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x16ded0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x16ded0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16ded4: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x16DED4u;
    {
        const bool branch_taken_0x16ded4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x16ded4) {
            ctx->pc = 0x16DF00u;
            goto label_16df00;
        }
    }
    ctx->pc = 0x16DEDCu;
    // 0x16dedc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16dedcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16dee0: 0x90249965  lbu         $a0, -0x669B($at)
    ctx->pc = 0x16dee0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x859965u));
    // 0x16dee4: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x16dee4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x16dee8: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x16dee8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x16deec: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x16DEECu;
    {
        const bool branch_taken_0x16deec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16deec) {
            ctx->pc = 0x16DF00u;
            goto label_16df00;
        }
    }
    ctx->pc = 0x16DEF4u;
    // 0x16def4: 0xa3808944  sb          $zero, -0x76BC($gp)
    ctx->pc = 0x16def4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936900), (uint8_t)GPR_U32(ctx, 0));
    // 0x16def8: 0x100000a5  b           . + 4 + (0xA5 << 2)
    ctx->pc = 0x16DEF8u;
    {
        const bool branch_taken_0x16def8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16def8) {
            ctx->pc = 0x16E190u;
            goto label_16e190;
        }
    }
    ctx->pc = 0x16DF00u;
label_16df00:
    // 0x16df00: 0x24040082  addiu       $a0, $zero, 0x82
    ctx->pc = 0x16df00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
    // 0x16df04: 0xc052650  jal         func_149940
    ctx->pc = 0x16DF04u;
    SET_GPR_U32(ctx, 31, 0x16DF0Cu);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x16DF04u, 0x16DF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DF0Cu;
label_16df0c:
    // 0x16df0c: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x16DF0Cu;
    {
        const bool branch_taken_0x16df0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16df0c) {
            ctx->pc = 0x16DF74u;
            goto label_16df74;
        }
    }
    ctx->pc = 0x16DF14u;
    // 0x16df14: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x16df14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x16df18: 0xc052650  jal         func_149940
    ctx->pc = 0x16DF18u;
    SET_GPR_U32(ctx, 31, 0x16DF20u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x16DF18u, 0x16DF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DF20u;
label_16df20:
    // 0x16df20: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x16DF20u;
    {
        const bool branch_taken_0x16df20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16df20) {
            ctx->pc = 0x16DF74u;
            goto label_16df74;
        }
    }
    ctx->pc = 0x16DF28u;
    // 0x16df28: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x16df28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16df2c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16df2cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16df30: 0xc050610  jal         func_141840
    ctx->pc = 0x16DF30u;
    SET_GPR_U32(ctx, 31, 0x16DF38u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16DF30u, 0x16DF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DF38u;
label_16df38:
    // 0x16df38: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x16df38u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16df3c: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x16df3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x16df40: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x16df40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x16df44: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x16df44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x16df48: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x16df48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x16df4c: 0x24839e30  addiu       $v1, $a0, -0x61D0
    ctx->pc = 0x16df4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942256));
    // 0x16df50: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x16df50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x16df54: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x16df54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x16df58: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16df58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16df5c: 0x28420050  slti        $v0, $v0, 0x50
    ctx->pc = 0x16df5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x16df60: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x16DF60u;
    {
        const bool branch_taken_0x16df60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16df60) {
            ctx->pc = 0x16DF74u;
            goto label_16df74;
        }
    }
    ctx->pc = 0x16DF68u;
    // 0x16df68: 0xa3808944  sb          $zero, -0x76BC($gp)
    ctx->pc = 0x16df68u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936900), (uint8_t)GPR_U32(ctx, 0));
    // 0x16df6c: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x16DF6Cu;
    {
        const bool branch_taken_0x16df6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16df6c) {
            ctx->pc = 0x16E190u;
            goto label_16e190;
        }
    }
    ctx->pc = 0x16DF74u;
label_16df74:
    // 0x16df74: 0x24040083  addiu       $a0, $zero, 0x83
    ctx->pc = 0x16df74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 131));
    // 0x16df78: 0xc052650  jal         func_149940
    ctx->pc = 0x16DF78u;
    SET_GPR_U32(ctx, 31, 0x16DF80u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x16DF78u, 0x16DF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DF80u;
label_16df80:
    // 0x16df80: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x16DF80u;
    {
        const bool branch_taken_0x16df80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16df80) {
            ctx->pc = 0x16E014u;
            goto label_16e014;
        }
    }
    ctx->pc = 0x16DF88u;
    // 0x16df88: 0x24040082  addiu       $a0, $zero, 0x82
    ctx->pc = 0x16df88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
    // 0x16df8c: 0xc052650  jal         func_149940
    ctx->pc = 0x16DF8Cu;
    SET_GPR_U32(ctx, 31, 0x16DF94u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x16DF8Cu, 0x16DF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DF94u;
label_16df94:
    // 0x16df94: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x16DF94u;
    {
        const bool branch_taken_0x16df94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16df94) {
            ctx->pc = 0x16E014u;
            goto label_16e014;
        }
    }
    ctx->pc = 0x16DF9Cu;
    // 0x16df9c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x16df9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16dfa0: 0xc050610  jal         func_141840
    ctx->pc = 0x16DFA0u;
    SET_GPR_U32(ctx, 31, 0x16DFA8u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16DFA0u, 0x16DFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DFA8u;
label_16dfa8:
    // 0x16dfa8: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x16dfa8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16dfac: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x16dfacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x16dfb0: 0x2482ffff  addiu       $v0, $a0, -0x1
    ctx->pc = 0x16dfb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x16dfb4: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x16dfb4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x16dfb8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16dfb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16dfbc: 0x24509e30  addiu       $s0, $v0, -0x61D0
    ctx->pc = 0x16dfbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x16dfc0: 0x2041021  addu        $v0, $s0, $a0
    ctx->pc = 0x16dfc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x16dfc4: 0x90510000  lbu         $s1, 0x0($v0)
    ctx->pc = 0x16dfc4u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16dfc8: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x16dfc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x16dfcc: 0x2842008c  slti        $v0, $v0, 0x8C
    ctx->pc = 0x16dfccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)140) ? 1 : 0);
    // 0x16dfd0: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x16DFD0u;
    {
        const bool branch_taken_0x16dfd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16dfd0) {
            ctx->pc = 0x16E014u;
            goto label_16e014;
        }
    }
    ctx->pc = 0x16DFD8u;
    // 0x16dfd8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16dfd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16dfdc: 0x90229967  lbu         $v0, -0x6699($at)
    ctx->pc = 0x16dfdcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859967u));
    // 0x16dfe0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x16dfe0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16dfe4: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x16dfe4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16dfe8: 0x1091000a  beq         $a0, $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x16DFE8u;
    {
        const bool branch_taken_0x16dfe8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 17));
        if (branch_taken_0x16dfe8) {
            ctx->pc = 0x16E014u;
            goto label_16e014;
        }
    }
    ctx->pc = 0x16DFF0u;
    // 0x16dff0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16dff0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16dff4: 0x90269967  lbu         $a2, -0x6699($at)
    ctx->pc = 0x16dff4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x859967u));
    // 0x16dff8: 0x30c200ff  andi        $v0, $a2, 0xFF
    ctx->pc = 0x16dff8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x16dffc: 0x28440003  slti        $a0, $v0, 0x3
    ctx->pc = 0x16dffcu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x16e000: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x16E000u;
    {
        const bool branch_taken_0x16e000 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x16e000) {
            ctx->pc = 0x16E014u;
            goto label_16e014;
        }
    }
    ctx->pc = 0x16E008u;
    // 0x16e008: 0xa3808944  sb          $zero, -0x76BC($gp)
    ctx->pc = 0x16e008u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936900), (uint8_t)GPR_U32(ctx, 0));
    // 0x16e00c: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x16E00Cu;
    {
        const bool branch_taken_0x16e00c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16e00c) {
            ctx->pc = 0x16E190u;
            goto label_16e190;
        }
    }
    ctx->pc = 0x16E014u;
label_16e014:
    // 0x16e014: 0x24020086  addiu       $v0, $zero, 0x86
    ctx->pc = 0x16e014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 134));
    // 0x16e018: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16e018u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16e01c: 0xc052650  jal         func_149940
    ctx->pc = 0x16E01Cu;
    SET_GPR_U32(ctx, 31, 0x16E024u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x16E01Cu, 0x16E024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E024u;
label_16e024:
    // 0x16e024: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x16E024u;
    {
        const bool branch_taken_0x16e024 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16e024) {
            ctx->pc = 0x16E0B8u;
            goto label_16e0b8;
        }
    }
    ctx->pc = 0x16E02Cu;
    // 0x16e02c: 0x24040085  addiu       $a0, $zero, 0x85
    ctx->pc = 0x16e02cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 133));
    // 0x16e030: 0xc052650  jal         func_149940
    ctx->pc = 0x16E030u;
    SET_GPR_U32(ctx, 31, 0x16E038u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x16E030u, 0x16E038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E038u;
label_16e038:
    // 0x16e038: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x16E038u;
    {
        const bool branch_taken_0x16e038 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16e038) {
            ctx->pc = 0x16E0B8u;
            goto label_16e0b8;
        }
    }
    ctx->pc = 0x16E040u;
    // 0x16e040: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x16e040u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16e044: 0xc050610  jal         func_141840
    ctx->pc = 0x16E044u;
    SET_GPR_U32(ctx, 31, 0x16E04Cu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16E044u, 0x16E04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E04Cu;
label_16e04c:
    // 0x16e04c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x16e04cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16e050: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x16e050u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16e054: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x16e054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x16e058: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x16e058u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x16e05c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16e05cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16e060: 0x24459e30  addiu       $a1, $v0, -0x61D0
    ctx->pc = 0x16e060u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x16e064: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x16e064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x16e068: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x16e068u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x16e06c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x16e06cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16e070: 0x286200c8  slti        $v0, $v1, 0xC8
    ctx->pc = 0x16e070u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)200) ? 1 : 0);
    // 0x16e074: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x16E074u;
    {
        const bool branch_taken_0x16e074 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16e074) {
            ctx->pc = 0x16E0B8u;
            goto label_16e0b8;
        }
    }
    ctx->pc = 0x16E07Cu;
    // 0x16e07c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16e07cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16e080: 0x90229967  lbu         $v0, -0x6699($at)
    ctx->pc = 0x16e080u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859967u));
    // 0x16e084: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x16e084u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16e088: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x16e088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16e08c: 0x1082000a  beq         $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x16E08Cu;
    {
        const bool branch_taken_0x16e08c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x16e08c) {
            ctx->pc = 0x16E0B8u;
            goto label_16e0b8;
        }
    }
    ctx->pc = 0x16E094u;
    // 0x16e094: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16e094u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16e098: 0x90249967  lbu         $a0, -0x6699($at)
    ctx->pc = 0x16e098u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x859967u));
    // 0x16e09c: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x16e09cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x16e0a0: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x16e0a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x16e0a4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x16E0A4u;
    {
        const bool branch_taken_0x16e0a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16e0a4) {
            ctx->pc = 0x16E0B8u;
            goto label_16e0b8;
        }
    }
    ctx->pc = 0x16E0ACu;
    // 0x16e0ac: 0xa3808944  sb          $zero, -0x76BC($gp)
    ctx->pc = 0x16e0acu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936900), (uint8_t)GPR_U32(ctx, 0));
    // 0x16e0b0: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x16E0B0u;
    {
        const bool branch_taken_0x16e0b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16e0b0) {
            ctx->pc = 0x16E190u;
            goto label_16e190;
        }
    }
    ctx->pc = 0x16E0B8u;
label_16e0b8:
    // 0x16e0b8: 0x2404008d  addiu       $a0, $zero, 0x8D
    ctx->pc = 0x16e0b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 141));
    // 0x16e0bc: 0xc052650  jal         func_149940
    ctx->pc = 0x16E0BCu;
    SET_GPR_U32(ctx, 31, 0x16E0C4u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x16E0BCu, 0x16E0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E0C4u;
label_16e0c4:
    // 0x16e0c4: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x16E0C4u;
    {
        const bool branch_taken_0x16e0c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16e0c4) {
            ctx->pc = 0x16E128u;
            goto label_16e128;
        }
    }
    ctx->pc = 0x16E0CCu;
    // 0x16e0cc: 0x2404008c  addiu       $a0, $zero, 0x8C
    ctx->pc = 0x16e0ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
    // 0x16e0d0: 0xc052650  jal         func_149940
    ctx->pc = 0x16E0D0u;
    SET_GPR_U32(ctx, 31, 0x16E0D8u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x16E0D0u, 0x16E0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E0D8u;
label_16e0d8:
    // 0x16e0d8: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x16E0D8u;
    {
        const bool branch_taken_0x16e0d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16e0d8) {
            ctx->pc = 0x16E128u;
            goto label_16e128;
        }
    }
    ctx->pc = 0x16E0E0u;
    // 0x16e0e0: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x16e0e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x16e0e4: 0xc050610  jal         func_141840
    ctx->pc = 0x16E0E4u;
    SET_GPR_U32(ctx, 31, 0x16E0ECu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16E0E4u, 0x16E0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E0ECu;
label_16e0ec:
    // 0x16e0ec: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16e0ecu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16e0f0: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x16e0f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x16e0f4: 0x24a2ffff  addiu       $v0, $a1, -0x1
    ctx->pc = 0x16e0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x16e0f8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x16e0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x16e0fc: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x16e0fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x16e100: 0x24839e30  addiu       $v1, $a0, -0x61D0
    ctx->pc = 0x16e100u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942256));
    // 0x16e104: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x16e104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x16e108: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x16e108u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16e10c: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x16e10cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16e110: 0x284200b4  slti        $v0, $v0, 0xB4
    ctx->pc = 0x16e110u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)180) ? 1 : 0);
    // 0x16e114: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x16E114u;
    {
        const bool branch_taken_0x16e114 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16e114) {
            ctx->pc = 0x16E128u;
            goto label_16e128;
        }
    }
    ctx->pc = 0x16E11Cu;
    // 0x16e11c: 0xa3808944  sb          $zero, -0x76BC($gp)
    ctx->pc = 0x16e11cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936900), (uint8_t)GPR_U32(ctx, 0));
    // 0x16e120: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x16E120u;
    {
        const bool branch_taken_0x16e120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16e120) {
            ctx->pc = 0x16E190u;
            goto label_16e190;
        }
    }
    ctx->pc = 0x16E128u;
label_16e128:
    // 0x16e128: 0x240400b8  addiu       $a0, $zero, 0xB8
    ctx->pc = 0x16e128u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 184));
    // 0x16e12c: 0xc052650  jal         func_149940
    ctx->pc = 0x16E12Cu;
    SET_GPR_U32(ctx, 31, 0x16E134u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x16E12Cu, 0x16E134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E134u;
label_16e134:
    // 0x16e134: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x16E134u;
    {
        const bool branch_taken_0x16e134 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16e134) {
            ctx->pc = 0x16E160u;
            goto label_16e160;
        }
    }
    ctx->pc = 0x16E13Cu;
    // 0x16e13c: 0x938489d8  lbu         $a0, -0x7628($gp)
    ctx->pc = 0x16e13cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
    // 0x16e140: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x16e140u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x16e144: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x16e144u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x16e148: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16e148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16e14c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x16E14Cu;
    {
        const bool branch_taken_0x16e14c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x16e14c) {
            ctx->pc = 0x16E160u;
            goto label_16e160;
        }
    }
    ctx->pc = 0x16E154u;
    // 0x16e154: 0xa3808944  sb          $zero, -0x76BC($gp)
    ctx->pc = 0x16e154u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936900), (uint8_t)GPR_U32(ctx, 0));
    // 0x16e158: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x16E158u;
    {
        const bool branch_taken_0x16e158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16e158) {
            ctx->pc = 0x16E190u;
            goto label_16e190;
        }
    }
    ctx->pc = 0x16E160u;
label_16e160:
    // 0x16e160: 0x240400b9  addiu       $a0, $zero, 0xB9
    ctx->pc = 0x16e160u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 185));
    // 0x16e164: 0xc052650  jal         func_149940
    ctx->pc = 0x16E164u;
    SET_GPR_U32(ctx, 31, 0x16E16Cu);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x16E164u, 0x16E16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E16Cu;
label_16e16c:
    // 0x16e16c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x16E16Cu;
    {
        const bool branch_taken_0x16e16c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16e16c) {
            ctx->pc = 0x16E190u;
            goto label_16e190;
        }
    }
    ctx->pc = 0x16E174u;
    // 0x16e174: 0x938289d8  lbu         $v0, -0x7628($gp)
    ctx->pc = 0x16e174u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
    // 0x16e178: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x16e178u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16e17c: 0x30820002  andi        $v0, $a0, 0x2
    ctx->pc = 0x16e17cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
    // 0x16e180: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x16e180u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16e184: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x16E184u;
    {
        const bool branch_taken_0x16e184 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x16e184) {
            ctx->pc = 0x16E190u;
            goto label_16e190;
        }
    }
    ctx->pc = 0x16E18Cu;
    // 0x16e18c: 0xa3808944  sb          $zero, -0x76BC($gp)
    ctx->pc = 0x16e18cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936900), (uint8_t)GPR_U32(ctx, 0));
label_16e190:
    // 0x16e190: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x16e190u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x16e194: 0xc052650  jal         func_149940
    ctx->pc = 0x16E194u;
    SET_GPR_U32(ctx, 31, 0x16E19Cu);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x16E194u, 0x16E19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E19Cu;
label_16e19c:
    // 0x16e19c: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x16E19Cu;
    {
        const bool branch_taken_0x16e19c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16e19c) {
            ctx->pc = 0x16E208u;
            goto label_16e208;
        }
    }
    ctx->pc = 0x16E1A4u;
    // 0x16e1a4: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x16e1a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x16e1a8: 0xc052650  jal         func_149940
    ctx->pc = 0x16E1A8u;
    SET_GPR_U32(ctx, 31, 0x16E1B0u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x16E1A8u, 0x16E1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E1B0u;
label_16e1b0:
    // 0x16e1b0: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x16e1b0u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16e1b4: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x16E1B4u;
    {
        const bool branch_taken_0x16e1b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x16e1b4) {
            ctx->pc = 0x16E1D0u;
            goto label_16e1d0;
        }
    }
    ctx->pc = 0x16E1BCu;
    // 0x16e1bc: 0x24040013  addiu       $a0, $zero, 0x13
    ctx->pc = 0x16e1bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x16e1c0: 0xc052650  jal         func_149940
    ctx->pc = 0x16E1C0u;
    SET_GPR_U32(ctx, 31, 0x16E1C8u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x16E1C0u, 0x16E1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E1C8u;
label_16e1c8:
    // 0x16e1c8: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x16E1C8u;
    {
        const bool branch_taken_0x16e1c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16e1c8) {
            ctx->pc = 0x16E208u;
            goto label_16e208;
        }
    }
    ctx->pc = 0x16E1D0u;
label_16e1d0:
    // 0x16e1d0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16e1d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16e1d4: 0x90239961  lbu         $v1, -0x669F($at)
    ctx->pc = 0x16e1d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859961u));
    // 0x16e1d8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x16e1d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16e1dc: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x16e1dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16e1e0: 0x10640009  beq         $v1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x16E1E0u;
    {
        const bool branch_taken_0x16e1e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x16e1e0) {
            ctx->pc = 0x16E208u;
            goto label_16e208;
        }
    }
    ctx->pc = 0x16E1E8u;
    // 0x16e1e8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16e1e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16e1ec: 0x90249961  lbu         $a0, -0x669F($at)
    ctx->pc = 0x16e1ecu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x859961u));
    // 0x16e1f0: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x16e1f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x16e1f4: 0x18600004  blez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x16E1F4u;
    {
        const bool branch_taken_0x16e1f4 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x16e1f4) {
            ctx->pc = 0x16E208u;
            goto label_16e208;
        }
    }
    ctx->pc = 0x16E1FCu;
    // 0x16e1fc: 0xa3808944  sb          $zero, -0x76BC($gp)
    ctx->pc = 0x16e1fcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936900), (uint8_t)GPR_U32(ctx, 0));
    // 0x16e200: 0x1000008e  b           . + 4 + (0x8E << 2)
    ctx->pc = 0x16E200u;
    {
        const bool branch_taken_0x16e200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16e200) {
            ctx->pc = 0x16E43Cu;
            goto label_16e43c;
        }
    }
    ctx->pc = 0x16E208u;
label_16e208:
    // 0x16e208: 0x24040041  addiu       $a0, $zero, 0x41
    ctx->pc = 0x16e208u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x16e20c: 0xc052650  jal         func_149940
    ctx->pc = 0x16E20Cu;
    SET_GPR_U32(ctx, 31, 0x16E214u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x16E20Cu, 0x16E214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E214u;
label_16e214:
    // 0x16e214: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x16E214u;
    {
        const bool branch_taken_0x16e214 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16e214) {
            ctx->pc = 0x16E2A0u;
            goto label_16e2a0;
        }
    }
    ctx->pc = 0x16E21Cu;
    // 0x16e21c: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x16e21cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x16e220: 0xc052650  jal         func_149940
    ctx->pc = 0x16E220u;
    SET_GPR_U32(ctx, 31, 0x16E228u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x16E220u, 0x16E228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E228u;
label_16e228:
    // 0x16e228: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16e228u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16e22c: 0x1080001c  beqz        $a0, . + 4 + (0x1C << 2)
    ctx->pc = 0x16E22Cu;
    {
        const bool branch_taken_0x16e22c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x16e22c) {
            ctx->pc = 0x16E2A0u;
            goto label_16e2a0;
        }
    }
    ctx->pc = 0x16E234u;
    // 0x16e234: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16e234u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16e238: 0x90239962  lbu         $v1, -0x669E($at)
    ctx->pc = 0x16e238u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859962u));
    // 0x16e23c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x16e23cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16e240: 0x30640040  andi        $a0, $v1, 0x40
    ctx->pc = 0x16e240u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x16e244: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x16e244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x16e248: 0x14830015  bne         $a0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x16E248u;
    {
        const bool branch_taken_0x16e248 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x16e248) {
            ctx->pc = 0x16E2A0u;
            goto label_16e2a0;
        }
    }
    ctx->pc = 0x16E250u;
    // 0x16e250: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16e250u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16e254: 0x90249960  lbu         $a0, -0x66A0($at)
    ctx->pc = 0x16e254u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x859960u));
    // 0x16e258: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x16e258u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x16e25c: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x16e25cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16e260: 0x1064000f  beq         $v1, $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x16E260u;
    {
        const bool branch_taken_0x16e260 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x16e260) {
            ctx->pc = 0x16E2A0u;
            goto label_16e2a0;
        }
    }
    ctx->pc = 0x16E268u;
    // 0x16e268: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16e268u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16e26c: 0x90239960  lbu         $v1, -0x66A0($at)
    ctx->pc = 0x16e26cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859960u));
    // 0x16e270: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x16e270u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16e274: 0x1880000a  blez        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x16E274u;
    {
        const bool branch_taken_0x16e274 = (GPR_S64(ctx, 4) <= 0);
        if (branch_taken_0x16e274) {
            ctx->pc = 0x16E2A0u;
            goto label_16e2a0;
        }
    }
    ctx->pc = 0x16E27Cu;
    // 0x16e27c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16e27cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16e280: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x16e280u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x16e284: 0x30650001  andi        $a1, $v1, 0x1
    ctx->pc = 0x16e284u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x16e288: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16e288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16e28c: 0x14a30004  bne         $a1, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x16E28Cu;
    {
        const bool branch_taken_0x16e28c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x16e28c) {
            ctx->pc = 0x16E2A0u;
            goto label_16e2a0;
        }
    }
    ctx->pc = 0x16E294u;
    // 0x16e294: 0xa3808944  sb          $zero, -0x76BC($gp)
    ctx->pc = 0x16e294u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936900), (uint8_t)GPR_U32(ctx, 0));
    // 0x16e298: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x16E298u;
    {
        const bool branch_taken_0x16e298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16e298) {
            ctx->pc = 0x16E43Cu;
            goto label_16e43c;
        }
    }
    ctx->pc = 0x16E2A0u;
label_16e2a0:
    // 0x16e2a0: 0x24040063  addiu       $a0, $zero, 0x63
    ctx->pc = 0x16e2a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x16e2a4: 0xc052650  jal         func_149940
    ctx->pc = 0x16E2A4u;
    SET_GPR_U32(ctx, 31, 0x16E2ACu);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x16E2A4u, 0x16E2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E2ACu;
label_16e2ac:
    // 0x16e2ac: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x16E2ACu;
    {
        const bool branch_taken_0x16e2ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16e2ac) {
            ctx->pc = 0x16E308u;
            goto label_16e308;
        }
    }
    ctx->pc = 0x16E2B4u;
    // 0x16e2b4: 0x24040062  addiu       $a0, $zero, 0x62
    ctx->pc = 0x16e2b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
    // 0x16e2b8: 0xc052650  jal         func_149940
    ctx->pc = 0x16E2B8u;
    SET_GPR_U32(ctx, 31, 0x16E2C0u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x16E2B8u, 0x16E2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E2C0u;
label_16e2c0:
    // 0x16e2c0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16e2c0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16e2c4: 0x10800010  beqz        $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x16E2C4u;
    {
        const bool branch_taken_0x16e2c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x16e2c4) {
            ctx->pc = 0x16E308u;
            goto label_16e308;
        }
    }
    ctx->pc = 0x16E2CCu;
    // 0x16e2cc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16e2ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16e2d0: 0x90249964  lbu         $a0, -0x669C($at)
    ctx->pc = 0x16e2d0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x859964u));
    // 0x16e2d4: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x16e2d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x16e2d8: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x16e2d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16e2dc: 0x1064000a  beq         $v1, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x16E2DCu;
    {
        const bool branch_taken_0x16e2dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x16e2dc) {
            ctx->pc = 0x16E308u;
            goto label_16e308;
        }
    }
    ctx->pc = 0x16E2E4u;
    // 0x16e2e4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16e2e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16e2e8: 0x90239964  lbu         $v1, -0x669C($at)
    ctx->pc = 0x16e2e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859964u));
    // 0x16e2ec: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x16e2ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16e2f0: 0x28830007  slti        $v1, $a0, 0x7
    ctx->pc = 0x16e2f0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x16e2f4: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x16E2F4u;
    {
        const bool branch_taken_0x16e2f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x16e2f4) {
            ctx->pc = 0x16E308u;
            goto label_16e308;
        }
    }
    ctx->pc = 0x16E2FCu;
    // 0x16e2fc: 0xa3808944  sb          $zero, -0x76BC($gp)
    ctx->pc = 0x16e2fcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936900), (uint8_t)GPR_U32(ctx, 0));
    // 0x16e300: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x16E300u;
    {
        const bool branch_taken_0x16e300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16e300) {
            ctx->pc = 0x16E43Cu;
            goto label_16e43c;
        }
    }
    ctx->pc = 0x16E308u;
label_16e308:
    // 0x16e308: 0x24040071  addiu       $a0, $zero, 0x71
    ctx->pc = 0x16e308u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x16e30c: 0xc052650  jal         func_149940
    ctx->pc = 0x16E30Cu;
    SET_GPR_U32(ctx, 31, 0x16E314u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x16E30Cu, 0x16E314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E314u;
label_16e314:
    // 0x16e314: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16e314u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16e318: 0x14800016  bnez        $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x16E318u;
    {
        const bool branch_taken_0x16e318 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x16e318) {
            ctx->pc = 0x16E374u;
            goto label_16e374;
        }
    }
    ctx->pc = 0x16E320u;
    // 0x16e320: 0x24020070  addiu       $v0, $zero, 0x70
    ctx->pc = 0x16e320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x16e324: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16e324u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16e328: 0xc052650  jal         func_149940
    ctx->pc = 0x16E328u;
    SET_GPR_U32(ctx, 31, 0x16E330u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x16E328u, 0x16E330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E330u;
label_16e330:
    // 0x16e330: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x16E330u;
    {
        const bool branch_taken_0x16e330 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16e330) {
            ctx->pc = 0x16E374u;
            goto label_16e374;
        }
    }
    ctx->pc = 0x16E338u;
    // 0x16e338: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16e338u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16e33c: 0x90239968  lbu         $v1, -0x6698($at)
    ctx->pc = 0x16e33cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859968u));
    // 0x16e340: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x16e340u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16e344: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x16e344u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16e348: 0x10a4000a  beq         $a1, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x16E348u;
    {
        const bool branch_taken_0x16e348 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x16e348) {
            ctx->pc = 0x16E374u;
            goto label_16e374;
        }
    }
    ctx->pc = 0x16E350u;
    // 0x16e350: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16e350u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16e354: 0x90239968  lbu         $v1, -0x6698($at)
    ctx->pc = 0x16e354u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859968u));
    // 0x16e358: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x16e358u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16e35c: 0x28830007  slti        $v1, $a0, 0x7
    ctx->pc = 0x16e35cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x16e360: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x16E360u;
    {
        const bool branch_taken_0x16e360 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x16e360) {
            ctx->pc = 0x16E374u;
            goto label_16e374;
        }
    }
    ctx->pc = 0x16E368u;
    // 0x16e368: 0xa3808944  sb          $zero, -0x76BC($gp)
    ctx->pc = 0x16e368u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936900), (uint8_t)GPR_U32(ctx, 0));
    // 0x16e36c: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x16E36Cu;
    {
        const bool branch_taken_0x16e36c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16e36c) {
            ctx->pc = 0x16E43Cu;
            goto label_16e43c;
        }
    }
    ctx->pc = 0x16E374u;
label_16e374:
    // 0x16e374: 0x2404007e  addiu       $a0, $zero, 0x7E
    ctx->pc = 0x16e374u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 126));
    // 0x16e378: 0xc052650  jal         func_149940
    ctx->pc = 0x16E378u;
    SET_GPR_U32(ctx, 31, 0x16E380u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x16E378u, 0x16E380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E380u;
label_16e380:
    // 0x16e380: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x16E380u;
    {
        const bool branch_taken_0x16e380 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16e380) {
            ctx->pc = 0x16E3D8u;
            goto label_16e3d8;
        }
    }
    ctx->pc = 0x16E388u;
    // 0x16e388: 0x2404007d  addiu       $a0, $zero, 0x7D
    ctx->pc = 0x16e388u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x16e38c: 0xc052650  jal         func_149940
    ctx->pc = 0x16E38Cu;
    SET_GPR_U32(ctx, 31, 0x16E394u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x16E38Cu, 0x16E394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E394u;
label_16e394:
    // 0x16e394: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x16E394u;
    {
        const bool branch_taken_0x16e394 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16e394) {
            ctx->pc = 0x16E3D8u;
            goto label_16e3d8;
        }
    }
    ctx->pc = 0x16E39Cu;
    // 0x16e39c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16e39cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16e3a0: 0x90259966  lbu         $a1, -0x669A($at)
    ctx->pc = 0x16e3a0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x859966u));
    // 0x16e3a4: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x16e3a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x16e3a8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x16e3a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16e3ac: 0x1083000a  beq         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x16E3ACu;
    {
        const bool branch_taken_0x16e3ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x16e3ac) {
            ctx->pc = 0x16E3D8u;
            goto label_16e3d8;
        }
    }
    ctx->pc = 0x16E3B4u;
    // 0x16e3b4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16e3b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16e3b8: 0x90239966  lbu         $v1, -0x669A($at)
    ctx->pc = 0x16e3b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859966u));
    // 0x16e3bc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x16e3bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16e3c0: 0x28630007  slti        $v1, $v1, 0x7
    ctx->pc = 0x16e3c0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x16e3c4: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x16E3C4u;
    {
        const bool branch_taken_0x16e3c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x16e3c4) {
            ctx->pc = 0x16E3D8u;
            goto label_16e3d8;
        }
    }
    ctx->pc = 0x16E3CCu;
    // 0x16e3cc: 0xa3808944  sb          $zero, -0x76BC($gp)
    ctx->pc = 0x16e3ccu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936900), (uint8_t)GPR_U32(ctx, 0));
    // 0x16e3d0: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x16E3D0u;
    {
        const bool branch_taken_0x16e3d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16e3d0) {
            ctx->pc = 0x16E43Cu;
            goto label_16e43c;
        }
    }
    ctx->pc = 0x16E3D8u;
label_16e3d8:
    // 0x16e3d8: 0x24040088  addiu       $a0, $zero, 0x88
    ctx->pc = 0x16e3d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
    // 0x16e3dc: 0xc052650  jal         func_149940
    ctx->pc = 0x16E3DCu;
    SET_GPR_U32(ctx, 31, 0x16E3E4u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x16E3DCu, 0x16E3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E3E4u;
label_16e3e4:
    // 0x16e3e4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16e3e4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16e3e8: 0x14800014  bnez        $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x16E3E8u;
    {
        const bool branch_taken_0x16e3e8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x16e3e8) {
            ctx->pc = 0x16E43Cu;
            goto label_16e43c;
        }
    }
    ctx->pc = 0x16E3F0u;
    // 0x16e3f0: 0x24020087  addiu       $v0, $zero, 0x87
    ctx->pc = 0x16e3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 135));
    // 0x16e3f4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16e3f4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16e3f8: 0xc052650  jal         func_149940
    ctx->pc = 0x16E3F8u;
    SET_GPR_U32(ctx, 31, 0x16E400u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x16E3F8u, 0x16E400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E400u;
label_16e400:
    // 0x16e400: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x16E400u;
    {
        const bool branch_taken_0x16e400 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16e400) {
            ctx->pc = 0x16E43Cu;
            goto label_16e43c;
        }
    }
    ctx->pc = 0x16E408u;
    // 0x16e408: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16e408u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16e40c: 0x90239967  lbu         $v1, -0x6699($at)
    ctx->pc = 0x16e40cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859967u));
    // 0x16e410: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x16e410u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16e414: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x16e414u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16e418: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x16E418u;
    {
        const bool branch_taken_0x16e418 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x16e418) {
            ctx->pc = 0x16E43Cu;
            goto label_16e43c;
        }
    }
    ctx->pc = 0x16E420u;
    // 0x16e420: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16e420u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16e424: 0x90239967  lbu         $v1, -0x6699($at)
    ctx->pc = 0x16e424u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859967u));
    // 0x16e428: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x16e428u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16e42c: 0x28630007  slti        $v1, $v1, 0x7
    ctx->pc = 0x16e42cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x16e430: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x16E430u;
    {
        const bool branch_taken_0x16e430 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x16e430) {
            ctx->pc = 0x16E43Cu;
            goto label_16e43c;
        }
    }
    ctx->pc = 0x16E438u;
    // 0x16e438: 0xa3808944  sb          $zero, -0x76BC($gp)
    ctx->pc = 0x16e438u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936900), (uint8_t)GPR_U32(ctx, 0));
label_16e43c:
    // 0x16e43c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16e43cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16e440: 0x9023a2f7  lbu         $v1, -0x5D09($at)
    ctx->pc = 0x16e440u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x16e444: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x16e444u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16e448: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x16e448u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x16e44c: 0x14640008  bne         $v1, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x16E44Cu;
    {
        const bool branch_taken_0x16e44c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x16e44c) {
            ctx->pc = 0x16E470u;
            goto label_16e470;
        }
    }
    ctx->pc = 0x16E454u;
    // 0x16e454: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16e454u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16e458: 0x9023a2f6  lbu         $v1, -0x5D0A($at)
    ctx->pc = 0x16e458u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F6u));
    // 0x16e45c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x16e45cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16e460: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x16e460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x16e464: 0x14830002  bne         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x16E464u;
    {
        const bool branch_taken_0x16e464 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x16e464) {
            ctx->pc = 0x16E470u;
            goto label_16e470;
        }
    }
    ctx->pc = 0x16E46Cu;
    // 0x16e46c: 0xa3808944  sb          $zero, -0x76BC($gp)
    ctx->pc = 0x16e46cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936900), (uint8_t)GPR_U32(ctx, 0));
label_16e470:
    // 0x16e470: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x16e470u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x16e474: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x16e474u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16e478: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x16e478u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16e47c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16e47cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16e480: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x16e480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x16e484: 0x3e00008  jr          $ra
    ctx->pc = 0x16E484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16E484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16E48Cu;
    // 0x16e48c: 0x0  nop
    ctx->pc = 0x16e48cu;
    // NOP
    ctx->pc = 0x16e490u;
}
