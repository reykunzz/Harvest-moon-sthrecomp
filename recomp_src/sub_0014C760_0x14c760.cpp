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

// Function: sub_0014C760
// Address: 0x14c760 - 0x14cbb0
void sub_0014C760_0x14c760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014C760_0x14c760");
#endif

    switch (ctx->pc) {
        case 0x14c7e4u: goto label_14c7e4;
        case 0x14c824u: goto label_14c824;
        case 0x14c860u: goto label_14c860;
        case 0x14c8c8u: goto label_14c8c8;
        case 0x14c90cu: goto label_14c90c;
        case 0x14c938u: goto label_14c938;
        case 0x14c960u: goto label_14c960;
        case 0x14c9b4u: goto label_14c9b4;
        case 0x14c9fcu: goto label_14c9fc;
        case 0x14ca54u: goto label_14ca54;
        case 0x14caa0u: goto label_14caa0;
        case 0x14cadcu: goto label_14cadc;
        case 0x14cb2cu: goto label_14cb2c;
        default: break;
    }

    ctx->pc = 0x14c760u;

    // 0x14c760: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x14c760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x14c764: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14c764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14c768: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14c768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14c76c: 0xa3a40038  sb          $a0, 0x38($sp)
    ctx->pc = 0x14c76cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 4));
    // 0x14c770: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x14c770u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14c774: 0x0  nop
    ctx->pc = 0x14c774u;
    // NOP
    // 0x14c778: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x14c778u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x14c77c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x14c77cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14c780: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x14c780u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14c784: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x14c784u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x14c788: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x14c788u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14c78c: 0x2861003a  slti        $at, $v1, 0x3A
    ctx->pc = 0x14c78cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)58) ? 1 : 0);
    // 0x14c790: 0x1020006b  beqz        $at, . + 4 + (0x6B << 2)
    ctx->pc = 0x14C790u;
    {
        const bool branch_taken_0x14c790 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14c790) {
            ctx->pc = 0x14C940u;
            goto label_14c940;
        }
    }
    ctx->pc = 0x14C798u;
    // 0x14c798: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x14c798u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x14c79c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x14c79cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14c7a0: 0x24030025  addiu       $v1, $zero, 0x25
    ctx->pc = 0x14c7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x14c7a4: 0x1083001f  beq         $a0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x14C7A4u;
    {
        const bool branch_taken_0x14c7a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x14c7a4) {
            ctx->pc = 0x14C824u;
            goto label_14c824;
        }
    }
    ctx->pc = 0x14C7ACu;
    // 0x14c7ac: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x14c7acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x14c7b0: 0x1083001c  beq         $a0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x14C7B0u;
    {
        const bool branch_taken_0x14c7b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x14c7b0) {
            ctx->pc = 0x14C824u;
            goto label_14c824;
        }
    }
    ctx->pc = 0x14C7B8u;
    // 0x14c7b8: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x14c7b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x14c7bc: 0x10830019  beq         $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x14C7BCu;
    {
        const bool branch_taken_0x14c7bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x14c7bc) {
            ctx->pc = 0x14C824u;
            goto label_14c824;
        }
    }
    ctx->pc = 0x14C7C4u;
    // 0x14c7c4: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x14c7c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x14c7c8: 0x10830016  beq         $a0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x14C7C8u;
    {
        const bool branch_taken_0x14c7c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x14c7c8) {
            ctx->pc = 0x14C824u;
            goto label_14c824;
        }
    }
    ctx->pc = 0x14C7D0u;
    // 0x14c7d0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x14c7d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x14c7d4: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x14C7D4u;
    {
        const bool branch_taken_0x14c7d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x14c7d4) {
            ctx->pc = 0x14C7E4u;
            goto label_14c7e4;
        }
    }
    ctx->pc = 0x14C7DCu;
    // 0x14c7dc: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x14C7DCu;
    {
        const bool branch_taken_0x14c7dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14c7dc) {
            ctx->pc = 0x14C860u;
            goto label_14c860;
        }
    }
    ctx->pc = 0x14C7E4u;
label_14c7e4:
    // 0x14c7e4: 0x93838942  lbu         $v1, -0x76BE($gp)
    ctx->pc = 0x14c7e4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936898)));
    // 0x14c7e8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x14c7e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14c7ec: 0x2471ffec  addiu       $s1, $v1, -0x14
    ctx->pc = 0x14c7ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967276));
    // 0x14c7f0: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x14c7f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x14c7f4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x14c7f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14c7f8: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x14c7f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x14c7fc: 0x2463a030  addiu       $v1, $v1, -0x5FD0
    ctx->pc = 0x14c7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942768));
    // 0x14c800: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14c800u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14c804: 0x80630000  lb          $v1, 0x0($v1)
    ctx->pc = 0x14c804u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14c808: 0x3263c  dsll32      $a0, $v1, 24
    ctx->pc = 0x14c808u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 24));
    // 0x14c80c: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x14c80cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x14c810: 0x93838940  lbu         $v1, -0x76C0($gp)
    ctx->pc = 0x14c810u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936896)));
    // 0x14c814: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x14c814u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14c818: 0x648021  addu        $s0, $v1, $a0
    ctx->pc = 0x14c818u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14c81c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x14C81Cu;
    {
        const bool branch_taken_0x14c81c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14c81c) {
            ctx->pc = 0x14C894u;
            goto label_14c894;
        }
    }
    ctx->pc = 0x14C824u;
label_14c824:
    // 0x14c824: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x14c824u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x14c828: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x14c828u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14c82c: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x14c82cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x14c830: 0x2463a030  addiu       $v1, $v1, -0x5FD0
    ctx->pc = 0x14c830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942768));
    // 0x14c834: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14c834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14c838: 0x80630000  lb          $v1, 0x0($v1)
    ctx->pc = 0x14c838u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14c83c: 0x3263c  dsll32      $a0, $v1, 24
    ctx->pc = 0x14c83cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 24));
    // 0x14c840: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x14c840u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x14c844: 0x93838942  lbu         $v1, -0x76BE($gp)
    ctx->pc = 0x14c844u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936898)));
    // 0x14c848: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x14c848u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14c84c: 0x648823  subu        $s1, $v1, $a0
    ctx->pc = 0x14c84cu;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14c850: 0x93838940  lbu         $v1, -0x76C0($gp)
    ctx->pc = 0x14c850u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936896)));
    // 0x14c854: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x14c854u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14c858: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x14C858u;
    {
        const bool branch_taken_0x14c858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14c858) {
            ctx->pc = 0x14C894u;
            goto label_14c894;
        }
    }
    ctx->pc = 0x14C860u;
label_14c860:
    // 0x14c860: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x14c860u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x14c864: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x14c864u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14c868: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x14c868u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x14c86c: 0x2463a030  addiu       $v1, $v1, -0x5FD0
    ctx->pc = 0x14c86cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942768));
    // 0x14c870: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14c870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14c874: 0x80630000  lb          $v1, 0x0($v1)
    ctx->pc = 0x14c874u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14c878: 0x3263c  dsll32      $a0, $v1, 24
    ctx->pc = 0x14c878u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 24));
    // 0x14c87c: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x14c87cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x14c880: 0x93838940  lbu         $v1, -0x76C0($gp)
    ctx->pc = 0x14c880u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936896)));
    // 0x14c884: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x14c884u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14c888: 0x648021  addu        $s0, $v1, $a0
    ctx->pc = 0x14c888u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14c88c: 0x93838942  lbu         $v1, -0x76BE($gp)
    ctx->pc = 0x14c88cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936898)));
    // 0x14c890: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x14c890u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_14c894:
    // 0x14c894: 0x93838941  lbu         $v1, -0x76BF($gp)
    ctx->pc = 0x14c894u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936897)));
    // 0x14c898: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x14c898u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14c89c: 0x1203001d  beq         $s0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x14C89Cu;
    {
        const bool branch_taken_0x14c89c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x14c89c) {
            ctx->pc = 0x14C914u;
            goto label_14c914;
        }
    }
    ctx->pc = 0x14C8A4u;
    // 0x14c8a4: 0x93838941  lbu         $v1, -0x76BF($gp)
    ctx->pc = 0x14c8a4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936897)));
    // 0x14c8a8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x14c8a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14c8ac: 0x70082a  slt         $at, $v1, $s0
    ctx->pc = 0x14c8acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x14c8b0: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x14C8B0u;
    {
        const bool branch_taken_0x14c8b0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14c8b0) {
            ctx->pc = 0x14C8C8u;
            goto label_14c8c8;
        }
    }
    ctx->pc = 0x14C8B8u;
    // 0x14c8b8: 0x93838941  lbu         $v1, -0x76BF($gp)
    ctx->pc = 0x14c8b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936897)));
    // 0x14c8bc: 0xa3838940  sb          $v1, -0x76C0($gp)
    ctx->pc = 0x14c8bcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936896), (uint8_t)GPR_U32(ctx, 3));
    // 0x14c8c0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x14C8C0u;
    {
        const bool branch_taken_0x14c8c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14c8c0) {
            ctx->pc = 0x14C914u;
            goto label_14c914;
        }
    }
    ctx->pc = 0x14C8C8u;
label_14c8c8:
    // 0x14c8c8: 0x6010010  bgez        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x14C8C8u;
    {
        const bool branch_taken_0x14c8c8 = (GPR_S64(ctx, 16) >= 0);
        if (branch_taken_0x14c8c8) {
            ctx->pc = 0x14C90Cu;
            goto label_14c90c;
        }
    }
    ctx->pc = 0x14C8D0u;
    // 0x14c8d0: 0xa3808940  sb          $zero, -0x76C0($gp)
    ctx->pc = 0x14c8d0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936896), (uint8_t)GPR_U32(ctx, 0));
    // 0x14c8d4: 0x97838998  lhu         $v1, -0x7668($gp)
    ctx->pc = 0x14c8d4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x14c8d8: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x14c8d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x14c8dc: 0x30640008  andi        $a0, $v1, 0x8
    ctx->pc = 0x14c8dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x14c8e0: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x14c8e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x14c8e4: 0x1083000b  beq         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x14C8E4u;
    {
        const bool branch_taken_0x14c8e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x14c8e4) {
            ctx->pc = 0x14C914u;
            goto label_14c914;
        }
    }
    ctx->pc = 0x14C8ECu;
    // 0x14c8ec: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x14c8ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14c8f0: 0x0  nop
    ctx->pc = 0x14c8f0u;
    // NOP
    // 0x14c8f4: 0xe7808994  swc1        $f0, -0x766C($gp)
    ctx->pc = 0x14c8f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294936980), bits); }
    // 0x14c8f8: 0x97838998  lhu         $v1, -0x7668($gp)
    ctx->pc = 0x14c8f8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x14c8fc: 0x34630008  ori         $v1, $v1, 0x8
    ctx->pc = 0x14c8fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
    // 0x14c900: 0xa7838998  sh          $v1, -0x7668($gp)
    ctx->pc = 0x14c900u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936984), (uint16_t)GPR_U32(ctx, 3));
    // 0x14c904: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x14C904u;
    {
        const bool branch_taken_0x14c904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14c904) {
            ctx->pc = 0x14C914u;
            goto label_14c914;
        }
    }
    ctx->pc = 0x14C90Cu;
label_14c90c:
    // 0x14c90c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x14c90cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x14c910: 0xa3838940  sb          $v1, -0x76C0($gp)
    ctx->pc = 0x14c910u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936896), (uint8_t)GPR_U32(ctx, 3));
label_14c914:
    // 0x14c914: 0x93838942  lbu         $v1, -0x76BE($gp)
    ctx->pc = 0x14c914u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936898)));
    // 0x14c918: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x14c918u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14c91c: 0x12230008  beq         $s1, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x14C91Cu;
    {
        const bool branch_taken_0x14c91c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x14c91c) {
            ctx->pc = 0x14C940u;
            goto label_14c940;
        }
    }
    ctx->pc = 0x14C924u;
    // 0x14c924: 0x6210004  bgez        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x14C924u;
    {
        const bool branch_taken_0x14c924 = (GPR_S64(ctx, 17) >= 0);
        if (branch_taken_0x14c924) {
            ctx->pc = 0x14C938u;
            goto label_14c938;
        }
    }
    ctx->pc = 0x14C92Cu;
    // 0x14c92c: 0xa3808942  sb          $zero, -0x76BE($gp)
    ctx->pc = 0x14c92cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936898), (uint8_t)GPR_U32(ctx, 0));
    // 0x14c930: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x14C930u;
    {
        const bool branch_taken_0x14c930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14c930) {
            ctx->pc = 0x14C940u;
            goto label_14c940;
        }
    }
    ctx->pc = 0x14C938u;
label_14c938:
    // 0x14c938: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x14c938u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x14c93c: 0xa3838942  sb          $v1, -0x76BE($gp)
    ctx->pc = 0x14c93cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936898), (uint8_t)GPR_U32(ctx, 3));
label_14c940:
    // 0x14c940: 0x93838941  lbu         $v1, -0x76BF($gp)
    ctx->pc = 0x14c940u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936897)));
    // 0x14c944: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x14C944u;
    {
        const bool branch_taken_0x14c944 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x14c944) {
            ctx->pc = 0x14C960u;
            goto label_14c960;
        }
    }
    ctx->pc = 0x14C94Cu;
    // 0x14c94c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x14c94cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14c950: 0x0  nop
    ctx->pc = 0x14c950u;
    // NOP
    // 0x14c954: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x14c954u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x14c958: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x14C958u;
    {
        const bool branch_taken_0x14c958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14c958) {
            ctx->pc = 0x14C97Cu;
            goto label_14c97c;
        }
    }
    ctx->pc = 0x14C960u;
label_14c960:
    // 0x14c960: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x14c960u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x14c964: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x14c964u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x14c968: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x14c968u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x14c96c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x14c96cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14c970: 0x0  nop
    ctx->pc = 0x14c970u;
    // NOP
    // 0x14c974: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x14c974u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x14c978: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x14c978u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_14c97c:
    // 0x14c97c: 0x3c034040  lui         $v1, 0x4040
    ctx->pc = 0x14c97cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16448 << 16));
    // 0x14c980: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x14c980u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14c984: 0x0  nop
    ctx->pc = 0x14c984u;
    // NOP
    // 0x14c988: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x14c988u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x14c98c: 0x0  nop
    ctx->pc = 0x14c98cu;
    // NOP
    // 0x14c990: 0xe7a0002c  swc1        $f0, 0x2C($sp)
    ctx->pc = 0x14c990u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x14c994: 0x93838941  lbu         $v1, -0x76BF($gp)
    ctx->pc = 0x14c994u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936897)));
    // 0x14c998: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x14C998u;
    {
        const bool branch_taken_0x14c998 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x14c998) {
            ctx->pc = 0x14C9B4u;
            goto label_14c9b4;
        }
    }
    ctx->pc = 0x14C9A0u;
    // 0x14c9a0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x14c9a0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14c9a4: 0x0  nop
    ctx->pc = 0x14c9a4u;
    // NOP
    // 0x14c9a8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x14c9a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x14c9ac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x14C9ACu;
    {
        const bool branch_taken_0x14c9ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14c9ac) {
            ctx->pc = 0x14C9D0u;
            goto label_14c9d0;
        }
    }
    ctx->pc = 0x14C9B4u;
label_14c9b4:
    // 0x14c9b4: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x14c9b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x14c9b8: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x14c9b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x14c9bc: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x14c9bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x14c9c0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x14c9c0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14c9c4: 0x0  nop
    ctx->pc = 0x14c9c4u;
    // NOP
    // 0x14c9c8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x14c9c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x14c9cc: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x14c9ccu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_14c9d0:
    // 0x14c9d0: 0xc7a0002c  lwc1        $f0, 0x2C($sp)
    ctx->pc = 0x14c9d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14c9d4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x14c9d4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x14c9d8: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x14c9d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x14c9dc: 0x93838941  lbu         $v1, -0x76BF($gp)
    ctx->pc = 0x14c9dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936897)));
    // 0x14c9e0: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x14C9E0u;
    {
        const bool branch_taken_0x14c9e0 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x14c9e0) {
            ctx->pc = 0x14C9FCu;
            goto label_14c9fc;
        }
    }
    ctx->pc = 0x14C9E8u;
    // 0x14c9e8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x14c9e8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14c9ec: 0x0  nop
    ctx->pc = 0x14c9ecu;
    // NOP
    // 0x14c9f0: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x14c9f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x14c9f4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x14C9F4u;
    {
        const bool branch_taken_0x14c9f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14c9f4) {
            ctx->pc = 0x14CA18u;
            goto label_14ca18;
        }
    }
    ctx->pc = 0x14C9FCu;
label_14c9fc:
    // 0x14c9fc: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x14c9fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x14ca00: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x14ca00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x14ca04: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x14ca04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x14ca08: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x14ca08u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14ca0c: 0x0  nop
    ctx->pc = 0x14ca0cu;
    // NOP
    // 0x14ca10: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x14ca10u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x14ca14: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x14ca14u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_14ca18:
    // 0x14ca18: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x14ca18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x14ca1c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x14ca1cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x14ca20: 0xc7a0002c  lwc1        $f0, 0x2C($sp)
    ctx->pc = 0x14ca20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14ca24: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x14ca24u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x14ca28: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x14ca28u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x14ca2c: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x14ca2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x14ca30: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x14ca30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14ca34: 0x93838940  lbu         $v1, -0x76C0($gp)
    ctx->pc = 0x14ca34u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936896)));
    // 0x14ca38: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x14CA38u;
    {
        const bool branch_taken_0x14ca38 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x14ca38) {
            ctx->pc = 0x14CA54u;
            goto label_14ca54;
        }
    }
    ctx->pc = 0x14CA40u;
    // 0x14ca40: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x14ca40u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14ca44: 0x0  nop
    ctx->pc = 0x14ca44u;
    // NOP
    // 0x14ca48: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x14ca48u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x14ca4c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x14CA4Cu;
    {
        const bool branch_taken_0x14ca4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14ca4c) {
            ctx->pc = 0x14CA70u;
            goto label_14ca70;
        }
    }
    ctx->pc = 0x14CA54u;
label_14ca54:
    // 0x14ca54: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x14ca54u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x14ca58: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x14ca58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x14ca5c: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x14ca5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x14ca60: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x14ca60u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14ca64: 0x0  nop
    ctx->pc = 0x14ca64u;
    // NOP
    // 0x14ca68: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x14ca68u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x14ca6c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x14ca6cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_14ca70:
    // 0x14ca70: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x14ca70u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14ca74: 0x0  nop
    ctx->pc = 0x14ca74u;
    // NOP
    // 0x14ca78: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x14CA78u;
    {
        const bool branch_taken_0x14ca78 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x14ca78) {
            ctx->pc = 0x14CAA0u;
            goto label_14caa0;
        }
    }
    ctx->pc = 0x14CA80u;
    // 0x14ca80: 0x97838998  lhu         $v1, -0x7668($gp)
    ctx->pc = 0x14ca80u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x14ca84: 0x3063fffe  andi        $v1, $v1, 0xFFFE
    ctx->pc = 0x14ca84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65534);
    // 0x14ca88: 0xa7838998  sh          $v1, -0x7668($gp)
    ctx->pc = 0x14ca88u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936984), (uint16_t)GPR_U32(ctx, 3));
    // 0x14ca8c: 0x97838998  lhu         $v1, -0x7668($gp)
    ctx->pc = 0x14ca8cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x14ca90: 0x3063fffd  andi        $v1, $v1, 0xFFFD
    ctx->pc = 0x14ca90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65533);
    // 0x14ca94: 0xa7838998  sh          $v1, -0x7668($gp)
    ctx->pc = 0x14ca94u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936984), (uint16_t)GPR_U32(ctx, 3));
    // 0x14ca98: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x14CA98u;
    {
        const bool branch_taken_0x14ca98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14ca98) {
            ctx->pc = 0x14CB64u;
            goto label_14cb64;
        }
    }
    ctx->pc = 0x14CAA0u;
label_14caa0:
    // 0x14caa0: 0x97838998  lhu         $v1, -0x7668($gp)
    ctx->pc = 0x14caa0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x14caa4: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x14caa4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x14caa8: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x14caa8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x14caac: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x14caacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14cab0: 0x1483002c  bne         $a0, $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x14CAB0u;
    {
        const bool branch_taken_0x14cab0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x14cab0) {
            ctx->pc = 0x14CB64u;
            goto label_14cb64;
        }
    }
    ctx->pc = 0x14CAB8u;
    // 0x14cab8: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x14cab8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14cabc: 0x93838940  lbu         $v1, -0x76C0($gp)
    ctx->pc = 0x14cabcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936896)));
    // 0x14cac0: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x14CAC0u;
    {
        const bool branch_taken_0x14cac0 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x14cac0) {
            ctx->pc = 0x14CADCu;
            goto label_14cadc;
        }
    }
    ctx->pc = 0x14CAC8u;
    // 0x14cac8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x14cac8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14cacc: 0x0  nop
    ctx->pc = 0x14caccu;
    // NOP
    // 0x14cad0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x14cad0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x14cad4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x14CAD4u;
    {
        const bool branch_taken_0x14cad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14cad4) {
            ctx->pc = 0x14CAF8u;
            goto label_14caf8;
        }
    }
    ctx->pc = 0x14CADCu;
label_14cadc:
    // 0x14cadc: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x14cadcu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x14cae0: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x14cae0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x14cae4: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x14cae4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x14cae8: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x14cae8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14caec: 0x0  nop
    ctx->pc = 0x14caecu;
    // NOP
    // 0x14caf0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x14caf0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x14caf4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x14caf4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_14caf8:
    // 0x14caf8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x14caf8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14cafc: 0x0  nop
    ctx->pc = 0x14cafcu;
    // NOP
    // 0x14cb00: 0x45010018  bc1t        . + 4 + (0x18 << 2)
    ctx->pc = 0x14CB00u;
    {
        const bool branch_taken_0x14cb00 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x14cb00) {
            ctx->pc = 0x14CB64u;
            goto label_14cb64;
        }
    }
    ctx->pc = 0x14CB08u;
    // 0x14cb08: 0xc7a10028  lwc1        $f1, 0x28($sp)
    ctx->pc = 0x14cb08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14cb0c: 0x93838940  lbu         $v1, -0x76C0($gp)
    ctx->pc = 0x14cb0cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936896)));
    // 0x14cb10: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x14CB10u;
    {
        const bool branch_taken_0x14cb10 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x14cb10) {
            ctx->pc = 0x14CB2Cu;
            goto label_14cb2c;
        }
    }
    ctx->pc = 0x14CB18u;
    // 0x14cb18: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x14cb18u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14cb1c: 0x0  nop
    ctx->pc = 0x14cb1cu;
    // NOP
    // 0x14cb20: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x14cb20u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x14cb24: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x14CB24u;
    {
        const bool branch_taken_0x14cb24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14cb24) {
            ctx->pc = 0x14CB48u;
            goto label_14cb48;
        }
    }
    ctx->pc = 0x14CB2Cu;
label_14cb2c:
    // 0x14cb2c: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x14cb2cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x14cb30: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x14cb30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x14cb34: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x14cb34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x14cb38: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x14cb38u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14cb3c: 0x0  nop
    ctx->pc = 0x14cb3cu;
    // NOP
    // 0x14cb40: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x14cb40u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x14cb44: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x14cb44u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_14cb48:
    // 0x14cb48: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x14cb48u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14cb4c: 0x0  nop
    ctx->pc = 0x14cb4cu;
    // NOP
    // 0x14cb50: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x14CB50u;
    {
        const bool branch_taken_0x14cb50 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x14cb50) {
            ctx->pc = 0x14CB64u;
            goto label_14cb64;
        }
    }
    ctx->pc = 0x14CB58u;
    // 0x14cb58: 0x97838998  lhu         $v1, -0x7668($gp)
    ctx->pc = 0x14cb58u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x14cb5c: 0x3063fffd  andi        $v1, $v1, 0xFFFD
    ctx->pc = 0x14cb5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65533);
    // 0x14cb60: 0xa7838998  sh          $v1, -0x7668($gp)
    ctx->pc = 0x14cb60u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936984), (uint16_t)GPR_U32(ctx, 3));
label_14cb64:
    // 0x14cb64: 0x97838998  lhu         $v1, -0x7668($gp)
    ctx->pc = 0x14cb64u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x14cb68: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x14cb68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x14cb6c: 0x30640008  andi        $a0, $v1, 0x8
    ctx->pc = 0x14cb6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x14cb70: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x14cb70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x14cb74: 0x14830008  bne         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x14CB74u;
    {
        const bool branch_taken_0x14cb74 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x14cb74) {
            ctx->pc = 0x14CB98u;
            goto label_14cb98;
        }
    }
    ctx->pc = 0x14CB7Cu;
    // 0x14cb7c: 0x93838940  lbu         $v1, -0x76C0($gp)
    ctx->pc = 0x14cb7cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936896)));
    // 0x14cb80: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x14cb80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14cb84: 0x18600004  blez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x14CB84u;
    {
        const bool branch_taken_0x14cb84 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x14cb84) {
            ctx->pc = 0x14CB98u;
            goto label_14cb98;
        }
    }
    ctx->pc = 0x14CB8Cu;
    // 0x14cb8c: 0x97838998  lhu         $v1, -0x7668($gp)
    ctx->pc = 0x14cb8cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x14cb90: 0x3063fff7  andi        $v1, $v1, 0xFFF7
    ctx->pc = 0x14cb90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65527);
    // 0x14cb94: 0xa7838998  sh          $v1, -0x7668($gp)
    ctx->pc = 0x14cb94u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936984), (uint16_t)GPR_U32(ctx, 3));
label_14cb98:
    // 0x14cb98: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14cb98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14cb9c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14cb9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14cba0: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x14cba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x14cba4: 0x3e00008  jr          $ra
    ctx->pc = 0x14CBA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14CBA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14CBACu;
    // 0x14cbac: 0x0  nop
    ctx->pc = 0x14cbacu;
    // NOP
    ctx->pc = 0x14cbb0u;
}
