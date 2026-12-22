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

// Function: sub_001EC870
// Address: 0x1ec870 - 0x1ecca0
void sub_001EC870_0x1ec870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EC870_0x1ec870");
#endif

    switch (ctx->pc) {
        case 0x1ec8bcu: goto label_1ec8bc;
        case 0x1eca50u: goto label_1eca50;
        case 0x1ecab4u: goto label_1ecab4;
        case 0x1ecac8u: goto label_1ecac8;
        case 0x1ecb28u: goto label_1ecb28;
        case 0x1ecb3cu: goto label_1ecb3c;
        case 0x1ecb64u: goto label_1ecb64;
        case 0x1ecbdcu: goto label_1ecbdc;
        case 0x1ecbfcu: goto label_1ecbfc;
        case 0x1ecc44u: goto label_1ecc44;
        case 0x1ecc7cu: goto label_1ecc7c;
        default: break;
    }

    ctx->pc = 0x1ec870u;

    // 0x1ec870: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1ec870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1ec874: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x1ec874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x1ec878: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ec878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ec87c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ec87cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ec880: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ec880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ec884: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1ec884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ec888: 0x80420007  lb          $v0, 0x7($v0)
    ctx->pc = 0x1ec888u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x1ec88c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1ec88cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1ec890: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1ec890u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1ec894: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x1ec894u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1ec898: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x1ec898u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x1ec89c: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1ec89cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ec8a0: 0x80420008  lb          $v0, 0x8($v0)
    ctx->pc = 0x1ec8a0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1ec8a4: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1ec8a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1ec8a8: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1ec8a8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1ec8ac: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1ec8acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1ec8b0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1ec8b0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1ec8b4: 0xc07b328  jal         func_1ECCA0
    ctx->pc = 0x1EC8B4u;
    SET_GPR_U32(ctx, 31, 0x1EC8BCu);
    ctx->pc = 0x1ECCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECCA0u, 0x1EC8B4u, 0x1EC8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC8BCu;
label_1ec8bc:
    // 0x1ec8bc: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1ec8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ec8c0: 0x90630006  lbu         $v1, 0x6($v1)
    ctx->pc = 0x1ec8c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x1ec8c4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1ec8c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ec8c8: 0x106000ec  beqz        $v1, . + 4 + (0xEC << 2)
    ctx->pc = 0x1EC8C8u;
    {
        const bool branch_taken_0x1ec8c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ec8c8) {
            ctx->pc = 0x1ECC7Cu;
            goto label_1ecc7c;
        }
    }
    ctx->pc = 0x1EC8D0u;
    // 0x1ec8d0: 0x8f848b1c  lw          $a0, -0x74E4($gp)
    ctx->pc = 0x1ec8d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ec8d4: 0x90830005  lbu         $v1, 0x5($a0)
    ctx->pc = 0x1ec8d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x1ec8d8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ec8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ec8dc: 0xa0830005  sb          $v1, 0x5($a0)
    ctx->pc = 0x1ec8dcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 5), (uint8_t)GPR_U32(ctx, 3));
    // 0x1ec8e0: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1ec8e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ec8e4: 0x90630005  lbu         $v1, 0x5($v1)
    ctx->pc = 0x1ec8e4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x1ec8e8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1ec8e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ec8ec: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1ec8ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ec8f0: 0x9063001c  lbu         $v1, 0x1C($v1)
    ctx->pc = 0x1ec8f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x1ec8f4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1ec8f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ec8f8: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1ec8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1ec8fc: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x1ec8fcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1ec900: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EC900u;
    {
        const bool branch_taken_0x1ec900 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ec900) {
            ctx->pc = 0x1EC910u;
            goto label_1ec910;
        }
    }
    ctx->pc = 0x1EC908u;
    // 0x1ec908: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1ec908u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ec90c: 0xa0600005  sb          $zero, 0x5($v1)
    ctx->pc = 0x1ec90cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 0));
label_1ec910:
    // 0x1ec910: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1ec910u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ec914: 0x90630005  lbu         $v1, 0x5($v1)
    ctx->pc = 0x1ec914u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x1ec918: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1ec918u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ec91c: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1ec91cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ec920: 0x9063001c  lbu         $v1, 0x1C($v1)
    ctx->pc = 0x1ec920u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x1ec924: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1ec924u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ec928: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x1ec928u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1ec92c: 0x0  nop
    ctx->pc = 0x1ec92cu;
    // NOP
    // 0x1ec930: 0x0  nop
    ctx->pc = 0x1ec930u;
    // NOP
    // 0x1ec934: 0x1812  mflo        $v1
    ctx->pc = 0x1ec934u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1ec938: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1ec938u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1ec93c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1ec93cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1ec940: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x1ec940u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1ec944: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x1ec944u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x1ec948: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1ec948u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1ec94c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1ec94cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1ec950: 0x18600004  blez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EC950u;
    {
        const bool branch_taken_0x1ec950 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x1ec950) {
            ctx->pc = 0x1EC964u;
            goto label_1ec964;
        }
    }
    ctx->pc = 0x1EC958u;
    // 0x1ec958: 0x2121821  addu        $v1, $s0, $s2
    ctx->pc = 0x1ec958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x1ec95c: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x1ec95cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1ec960: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1ec960u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_1ec964:
    // 0x1ec964: 0x2321821  addu        $v1, $s1, $s2
    ctx->pc = 0x1ec964u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x1ec968: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x1ec968u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1ec96c: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x1ec96cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x1ec970: 0x8f848b1c  lw          $a0, -0x74E4($gp)
    ctx->pc = 0x1ec970u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ec974: 0x84830012  lh          $v1, 0x12($a0)
    ctx->pc = 0x1ec974u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x1ec978: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ec978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ec97c: 0xa4830012  sh          $v1, 0x12($a0)
    ctx->pc = 0x1ec97cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 18), (uint16_t)GPR_U32(ctx, 3));
    // 0x1ec980: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1ec980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ec984: 0x84630012  lh          $v1, 0x12($v1)
    ctx->pc = 0x1ec984u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 18)));
    // 0x1ec988: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x1ec988u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1ec98c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1ec98cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1ec990: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1ec990u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ec994: 0x84630010  lh          $v1, 0x10($v1)
    ctx->pc = 0x1ec994u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x1ec998: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1ec998u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1ec99c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1ec99cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1ec9a0: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x1ec9a0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1ec9a4: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EC9A4u;
    {
        const bool branch_taken_0x1ec9a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ec9a4) {
            ctx->pc = 0x1EC9BCu;
            goto label_1ec9bc;
        }
    }
    ctx->pc = 0x1EC9ACu;
    // 0x1ec9ac: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1ec9acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ec9b0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x1ec9b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x1ec9b4: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1ec9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ec9b8: 0xa4640012  sh          $a0, 0x12($v1)
    ctx->pc = 0x1ec9b8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 18), (uint16_t)GPR_U32(ctx, 4));
label_1ec9bc:
    // 0x1ec9bc: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1ec9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ec9c0: 0x84630012  lh          $v1, 0x12($v1)
    ctx->pc = 0x1ec9c0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 18)));
    // 0x1ec9c4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1ec9c4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ec9c8: 0x0  nop
    ctx->pc = 0x1ec9c8u;
    // NOP
    // 0x1ec9cc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ec9ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ec9d0: 0xe7a0004c  swc1        $f0, 0x4C($sp)
    ctx->pc = 0x1ec9d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    // 0x1ec9d4: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1ec9d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ec9d8: 0xc7a1004c  lwc1        $f1, 0x4C($sp)
    ctx->pc = 0x1ec9d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ec9dc: 0xc7a0004c  lwc1        $f0, 0x4C($sp)
    ctx->pc = 0x1ec9dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ec9e0: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1ec9e0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1ec9e4: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x1ec9e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ec9e8: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x1ec9e8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1ec9ec: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x1ec9ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x1ec9f0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1ec9f0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ec9f4: 0x0  nop
    ctx->pc = 0x1ec9f4u;
    // NOP
    // 0x1ec9f8: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1ec9f8u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1ec9fc: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x1ec9fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x1eca00: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1eca00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1eca04: 0x90630006  lbu         $v1, 0x6($v1)
    ctx->pc = 0x1eca04u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x1eca08: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1eca08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1eca0c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1eca0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1eca10: 0x1083007a  beq         $a0, $v1, . + 4 + (0x7A << 2)
    ctx->pc = 0x1ECA10u;
    {
        const bool branch_taken_0x1eca10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1eca10) {
            ctx->pc = 0x1ECBFCu;
            goto label_1ecbfc;
        }
    }
    ctx->pc = 0x1ECA18u;
    // 0x1eca18: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1eca18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1eca1c: 0x10820051  beq         $a0, $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x1ECA1Cu;
    {
        const bool branch_taken_0x1eca1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1eca1c) {
            ctx->pc = 0x1ECB64u;
            goto label_1ecb64;
        }
    }
    ctx->pc = 0x1ECA24u;
    // 0x1eca24: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1eca24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1eca28: 0x10820044  beq         $a0, $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x1ECA28u;
    {
        const bool branch_taken_0x1eca28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1eca28) {
            ctx->pc = 0x1ECB3Cu;
            goto label_1ecb3c;
        }
    }
    ctx->pc = 0x1ECA30u;
    // 0x1eca30: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1eca30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1eca34: 0x10820024  beq         $a0, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x1ECA34u;
    {
        const bool branch_taken_0x1eca34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1eca34) {
            ctx->pc = 0x1ECAC8u;
            goto label_1ecac8;
        }
    }
    ctx->pc = 0x1ECA3Cu;
    // 0x1eca3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1eca3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1eca40: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ECA40u;
    {
        const bool branch_taken_0x1eca40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1eca40) {
            ctx->pc = 0x1ECA50u;
            goto label_1eca50;
        }
    }
    ctx->pc = 0x1ECA48u;
    // 0x1eca48: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x1ECA48u;
    {
        const bool branch_taken_0x1eca48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eca48) {
            ctx->pc = 0x1ECC5Cu;
            goto label_1ecc5c;
        }
    }
    ctx->pc = 0x1ECA50u;
label_1eca50:
    // 0x1eca50: 0xc7a10048  lwc1        $f1, 0x48($sp)
    ctx->pc = 0x1eca50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1eca54: 0x3c024210  lui         $v0, 0x4210
    ctx->pc = 0x1eca54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16912 << 16));
    // 0x1eca58: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1eca58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1eca5c: 0x0  nop
    ctx->pc = 0x1eca5cu;
    // NOP
    // 0x1eca60: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1eca60u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1eca64: 0x0  nop
    ctx->pc = 0x1eca64u;
    // NOP
    // 0x1eca68: 0x45010012  bc1t        . + 4 + (0x12 << 2)
    ctx->pc = 0x1ECA68u;
    {
        const bool branch_taken_0x1eca68 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1eca68) {
            ctx->pc = 0x1ECAB4u;
            goto label_1ecab4;
        }
    }
    ctx->pc = 0x1ECA70u;
    // 0x1eca70: 0x3c024210  lui         $v0, 0x4210
    ctx->pc = 0x1eca70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16912 << 16));
    // 0x1eca74: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1eca74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1eca78: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1eca78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1eca7c: 0xe4400014  swc1        $f0, 0x14($v0)
    ctx->pc = 0x1eca7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20), bits); }
    // 0x1eca80: 0xc7a10048  lwc1        $f1, 0x48($sp)
    ctx->pc = 0x1eca80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1eca84: 0x3c024210  lui         $v0, 0x4210
    ctx->pc = 0x1eca84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16912 << 16));
    // 0x1eca88: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1eca88u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1eca8c: 0x0  nop
    ctx->pc = 0x1eca8cu;
    // NOP
    // 0x1eca90: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1eca90u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1eca94: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1eca94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1eca98: 0xe4400018  swc1        $f0, 0x18($v0)
    ctx->pc = 0x1eca98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 24), bits); }
    // 0x1eca9c: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1eca9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ecaa0: 0x90620006  lbu         $v0, 0x6($v1)
    ctx->pc = 0x1ecaa0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x1ecaa4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ecaa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ecaa8: 0xa0620006  sb          $v0, 0x6($v1)
    ctx->pc = 0x1ecaa8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 6), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ecaac: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x1ECAACu;
    {
        const bool branch_taken_0x1ecaac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ecaac) {
            ctx->pc = 0x1ECC5Cu;
            goto label_1ecc5c;
        }
    }
    ctx->pc = 0x1ECAB4u;
label_1ecab4:
    // 0x1ecab4: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x1ecab4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ecab8: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1ecab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ecabc: 0xe4400014  swc1        $f0, 0x14($v0)
    ctx->pc = 0x1ecabcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20), bits); }
    // 0x1ecac0: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x1ECAC0u;
    {
        const bool branch_taken_0x1ecac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ecac0) {
            ctx->pc = 0x1ECC5Cu;
            goto label_1ecc5c;
        }
    }
    ctx->pc = 0x1ECAC8u;
label_1ecac8:
    // 0x1ecac8: 0xc7a10048  lwc1        $f1, 0x48($sp)
    ctx->pc = 0x1ecac8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ecacc: 0x3c024210  lui         $v0, 0x4210
    ctx->pc = 0x1ecaccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16912 << 16));
    // 0x1ecad0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ecad0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ecad4: 0x0  nop
    ctx->pc = 0x1ecad4u;
    // NOP
    // 0x1ecad8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1ecad8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1ecadc: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x1ecadcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x1ecae0: 0xc7a10048  lwc1        $f1, 0x48($sp)
    ctx->pc = 0x1ecae0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ecae4: 0x3c0241e8  lui         $v0, 0x41E8
    ctx->pc = 0x1ecae4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16872 << 16));
    // 0x1ecae8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ecae8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ecaec: 0x0  nop
    ctx->pc = 0x1ecaecu;
    // NOP
    // 0x1ecaf0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1ecaf0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ecaf4: 0x0  nop
    ctx->pc = 0x1ecaf4u;
    // NOP
    // 0x1ecaf8: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x1ECAF8u;
    {
        const bool branch_taken_0x1ecaf8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ecaf8) {
            ctx->pc = 0x1ECB28u;
            goto label_1ecb28;
        }
    }
    ctx->pc = 0x1ECB00u;
    // 0x1ecb00: 0x3c0241e8  lui         $v0, 0x41E8
    ctx->pc = 0x1ecb00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16872 << 16));
    // 0x1ecb04: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ecb04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ecb08: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1ecb08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ecb0c: 0xe4400018  swc1        $f0, 0x18($v0)
    ctx->pc = 0x1ecb0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 24), bits); }
    // 0x1ecb10: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1ecb10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ecb14: 0x90620006  lbu         $v0, 0x6($v1)
    ctx->pc = 0x1ecb14u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x1ecb18: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ecb18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ecb1c: 0xa0620006  sb          $v0, 0x6($v1)
    ctx->pc = 0x1ecb1cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 6), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ecb20: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x1ECB20u;
    {
        const bool branch_taken_0x1ecb20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ecb20) {
            ctx->pc = 0x1ECC5Cu;
            goto label_1ecc5c;
        }
    }
    ctx->pc = 0x1ECB28u;
label_1ecb28:
    // 0x1ecb28: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x1ecb28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ecb2c: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1ecb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ecb30: 0xe4400018  swc1        $f0, 0x18($v0)
    ctx->pc = 0x1ecb30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 24), bits); }
    // 0x1ecb34: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x1ECB34u;
    {
        const bool branch_taken_0x1ecb34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ecb34) {
            ctx->pc = 0x1ECC5Cu;
            goto label_1ecc5c;
        }
    }
    ctx->pc = 0x1ECB3Cu;
label_1ecb3c:
    // 0x1ecb3c: 0x3c024210  lui         $v0, 0x4210
    ctx->pc = 0x1ecb3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16912 << 16));
    // 0x1ecb40: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ecb40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ecb44: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1ecb44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ecb48: 0xe4400014  swc1        $f0, 0x14($v0)
    ctx->pc = 0x1ecb48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20), bits); }
    // 0x1ecb4c: 0x3c0241e8  lui         $v0, 0x41E8
    ctx->pc = 0x1ecb4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16872 << 16));
    // 0x1ecb50: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ecb50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ecb54: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1ecb54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ecb58: 0xe4400018  swc1        $f0, 0x18($v0)
    ctx->pc = 0x1ecb58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 24), bits); }
    // 0x1ecb5c: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x1ECB5Cu;
    {
        const bool branch_taken_0x1ecb5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ecb5c) {
            ctx->pc = 0x1ECC5Cu;
            goto label_1ecc5c;
        }
    }
    ctx->pc = 0x1ECB64u;
label_1ecb64:
    // 0x1ecb64: 0xc7a10048  lwc1        $f1, 0x48($sp)
    ctx->pc = 0x1ecb64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ecb68: 0x3c0241e0  lui         $v0, 0x41E0
    ctx->pc = 0x1ecb68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16864 << 16));
    // 0x1ecb6c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ecb6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ecb70: 0x0  nop
    ctx->pc = 0x1ecb70u;
    // NOP
    // 0x1ecb74: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1ecb74u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ecb78: 0x0  nop
    ctx->pc = 0x1ecb78u;
    // NOP
    // 0x1ecb7c: 0x45010017  bc1t        . + 4 + (0x17 << 2)
    ctx->pc = 0x1ECB7Cu;
    {
        const bool branch_taken_0x1ecb7c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ecb7c) {
            ctx->pc = 0x1ECBDCu;
            goto label_1ecbdc;
        }
    }
    ctx->pc = 0x1ECB84u;
    // 0x1ecb84: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1ecb84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1ecb88: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ecb88u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ecb8c: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1ecb8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ecb90: 0xe4400018  swc1        $f0, 0x18($v0)
    ctx->pc = 0x1ecb90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 24), bits); }
    // 0x1ecb94: 0xc7a10048  lwc1        $f1, 0x48($sp)
    ctx->pc = 0x1ecb94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ecb98: 0x3c0241e0  lui         $v0, 0x41E0
    ctx->pc = 0x1ecb98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16864 << 16));
    // 0x1ecb9c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ecb9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ecba0: 0x0  nop
    ctx->pc = 0x1ecba0u;
    // NOP
    // 0x1ecba4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1ecba4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1ecba8: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x1ecba8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x1ecbac: 0x3c024210  lui         $v0, 0x4210
    ctx->pc = 0x1ecbacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16912 << 16));
    // 0x1ecbb0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ecbb0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ecbb4: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x1ecbb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ecbb8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1ecbb8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1ecbbc: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1ecbbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ecbc0: 0xe4400014  swc1        $f0, 0x14($v0)
    ctx->pc = 0x1ecbc0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20), bits); }
    // 0x1ecbc4: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1ecbc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ecbc8: 0x90620006  lbu         $v0, 0x6($v1)
    ctx->pc = 0x1ecbc8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x1ecbcc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ecbccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ecbd0: 0xa0620006  sb          $v0, 0x6($v1)
    ctx->pc = 0x1ecbd0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 6), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ecbd4: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1ECBD4u;
    {
        const bool branch_taken_0x1ecbd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ecbd4) {
            ctx->pc = 0x1ECC5Cu;
            goto label_1ecc5c;
        }
    }
    ctx->pc = 0x1ECBDCu;
label_1ecbdc:
    // 0x1ecbdc: 0x3c0241e8  lui         $v0, 0x41E8
    ctx->pc = 0x1ecbdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16872 << 16));
    // 0x1ecbe0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ecbe0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ecbe4: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x1ecbe4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ecbe8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1ecbe8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1ecbec: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1ecbecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ecbf0: 0xe4400018  swc1        $f0, 0x18($v0)
    ctx->pc = 0x1ecbf0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 24), bits); }
    // 0x1ecbf4: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1ECBF4u;
    {
        const bool branch_taken_0x1ecbf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ecbf4) {
            ctx->pc = 0x1ECC5Cu;
            goto label_1ecc5c;
        }
    }
    ctx->pc = 0x1ECBFCu;
label_1ecbfc:
    // 0x1ecbfc: 0xc7a10048  lwc1        $f1, 0x48($sp)
    ctx->pc = 0x1ecbfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ecc00: 0x3c0341e0  lui         $v1, 0x41E0
    ctx->pc = 0x1ecc00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16864 << 16));
    // 0x1ecc04: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1ecc04u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ecc08: 0x0  nop
    ctx->pc = 0x1ecc08u;
    // NOP
    // 0x1ecc0c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1ecc0cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1ecc10: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x1ecc10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x1ecc14: 0xc7a10048  lwc1        $f1, 0x48($sp)
    ctx->pc = 0x1ecc14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ecc18: 0x3c034210  lui         $v1, 0x4210
    ctx->pc = 0x1ecc18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16912 << 16));
    // 0x1ecc1c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1ecc1cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ecc20: 0x0  nop
    ctx->pc = 0x1ecc20u;
    // NOP
    // 0x1ecc24: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1ecc24u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ecc28: 0x0  nop
    ctx->pc = 0x1ecc28u;
    // NOP
    // 0x1ecc2c: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1ECC2Cu;
    {
        const bool branch_taken_0x1ecc2c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ecc2c) {
            ctx->pc = 0x1ECC44u;
            goto label_1ecc44;
        }
    }
    ctx->pc = 0x1ECC34u;
    // 0x1ecc34: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1ecc34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ecc38: 0xa0600006  sb          $zero, 0x6($v1)
    ctx->pc = 0x1ecc38u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ecc3c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1ECC3Cu;
    {
        const bool branch_taken_0x1ecc3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ecc3c) {
            ctx->pc = 0x1ECC7Cu;
            goto label_1ecc7c;
        }
    }
    ctx->pc = 0x1ECC44u;
label_1ecc44:
    // 0x1ecc44: 0x3c024210  lui         $v0, 0x4210
    ctx->pc = 0x1ecc44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16912 << 16));
    // 0x1ecc48: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ecc48u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ecc4c: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x1ecc4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ecc50: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1ecc50u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1ecc54: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1ecc54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ecc58: 0xe4400014  swc1        $f0, 0x14($v0)
    ctx->pc = 0x1ecc58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20), bits); }
label_1ecc5c:
    // 0x1ecc5c: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1ecc5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ecc60: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1ecc60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ecc64: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x1ecc64u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1ecc68: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x1ecc68u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1ecc6c: 0xc46c0014  lwc1        $f12, 0x14($v1)
    ctx->pc = 0x1ecc6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1ecc70: 0xc44d0018  lwc1        $f13, 0x18($v0)
    ctx->pc = 0x1ecc70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1ecc74: 0xc07b33c  jal         func_1ECCF0
    ctx->pc = 0x1ECC74u;
    SET_GPR_U32(ctx, 31, 0x1ECC7Cu);
    ctx->pc = 0x1ECCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECCF0u, 0x1ECC74u, 0x1ECC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECC7Cu;
label_1ecc7c:
    // 0x1ecc7c: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x1ecc7cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ecc80: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ecc80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ecc84: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ecc84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ecc88: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ecc88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ecc8c: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1ecc8cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1ecc90: 0x3e00008  jr          $ra
    ctx->pc = 0x1ECC90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ECC90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ECC98u;
    // 0x1ecc98: 0x0  nop
    ctx->pc = 0x1ecc98u;
    // NOP
    // 0x1ecc9c: 0x0  nop
    ctx->pc = 0x1ecc9cu;
    // NOP
    ctx->pc = 0x1ecca0u;
}
