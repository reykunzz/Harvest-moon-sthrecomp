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

// Function: sub_0013C820
// Address: 0x13c820 - 0x13cae0
void sub_0013C820_0x13c820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013C820_0x13c820");
#endif

    switch (ctx->pc) {
        case 0x13c848u: goto label_13c848;
        case 0x13c854u: goto label_13c854;
        case 0x13c860u: goto label_13c860;
        case 0x13ca48u: goto label_13ca48;
        case 0x13caa8u: goto label_13caa8;
        case 0x13cac8u: goto label_13cac8;
        default: break;
    }

    ctx->pc = 0x13c820u;

    // 0x13c820: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x13c820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x13c824: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x13c824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x13c828: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13c828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13c82c: 0xa3a40030  sb          $a0, 0x30($sp)
    ctx->pc = 0x13c82cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 4));
    // 0x13c830: 0xa3a50038  sb          $a1, 0x38($sp)
    ctx->pc = 0x13c830u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 5));
    // 0x13c834: 0x93a40030  lbu         $a0, 0x30($sp)
    ctx->pc = 0x13c834u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13c838: 0x24050027  addiu       $a1, $zero, 0x27
    ctx->pc = 0x13c838u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x13c83c: 0x93a60038  lbu         $a2, 0x38($sp)
    ctx->pc = 0x13c83cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x13c840: 0xc04ed38  jal         func_13B4E0
    ctx->pc = 0x13C840u;
    SET_GPR_U32(ctx, 31, 0x13C848u);
    ctx->pc = 0x13B4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B4E0u, 0x13C840u, 0x13C848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C848u;
label_13c848:
    // 0x13c848: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x13c848u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x13c84c: 0xc04de4c  jal         func_137930
    ctx->pc = 0x13C84Cu;
    SET_GPR_U32(ctx, 31, 0x13C854u);
    ctx->pc = 0x137930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137930u, 0x13C84Cu, 0x13C854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C854u;
label_13c854:
    // 0x13c854: 0x93a40030  lbu         $a0, 0x30($sp)
    ctx->pc = 0x13c854u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13c858: 0xc050610  jal         func_141840
    ctx->pc = 0x13C858u;
    SET_GPR_U32(ctx, 31, 0x13C860u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x13C858u, 0x13C860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C860u;
label_13c860:
    // 0x13c860: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x13c860u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13c864: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x13c864u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13c868: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13c868u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13c86c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13c86cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13c870: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13c870u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13c874: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13c874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13c878: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x13c878u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13c87c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x13c87cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x13c880: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x13c880u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x13c884: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x13c884u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x13c888: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x13c888u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x13c88c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x13c88cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13c890: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x13c890u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x13c894: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x13c894u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13c898: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x13c898u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x13c89c: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x13c89cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x13c8a0: 0x24429310  addiu       $v0, $v0, -0x6CF0
    ctx->pc = 0x13c8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939408));
    // 0x13c8a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13c8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13c8a8: 0x8442000c  lh          $v0, 0xC($v0)
    ctx->pc = 0x13c8a8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x13c8ac: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x13c8acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13c8b0: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x13c8b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13c8b4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13c8b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13c8b8: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13c8b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13c8bc: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13c8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13c8c0: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13c8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13c8c4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13c8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13c8c8: 0xa0440051  sb          $a0, 0x51($v0)
    ctx->pc = 0x13c8c8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 81), (uint8_t)GPR_U32(ctx, 4));
    // 0x13c8cc: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x13c8ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13c8d0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x13c8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x13c8d4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x13c8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13c8d8: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x13c8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x13c8dc: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x13c8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x13c8e0: 0x24429310  addiu       $v0, $v0, -0x6CF0
    ctx->pc = 0x13c8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939408));
    // 0x13c8e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13c8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13c8e8: 0x84420008  lh          $v0, 0x8($v0)
    ctx->pc = 0x13c8e8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13c8ec: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x13c8ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x13c8f0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x13c8f0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x13c8f4: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x13c8f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13c8f8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x13c8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x13c8fc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x13c8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13c900: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x13c900u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x13c904: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x13c904u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x13c908: 0x24429310  addiu       $v0, $v0, -0x6CF0
    ctx->pc = 0x13c908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939408));
    // 0x13c90c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13c90cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13c910: 0x8442000c  lh          $v0, 0xC($v0)
    ctx->pc = 0x13c910u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x13c914: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x13c914u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x13c918: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x13c918u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x13c91c: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x13c91cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x13c920: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x13c920u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x13c924: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x13c924u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13c928: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13c928u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13c92c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13c92cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13c930: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13c930u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13c934: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13c934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13c938: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13c938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13c93c: 0xa4440052  sh          $a0, 0x52($v0)
    ctx->pc = 0x13c93cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 82), (uint16_t)GPR_U32(ctx, 4));
    // 0x13c940: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x13c940u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13c944: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13c944u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13c948: 0x1440003f  bnez        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x13C948u;
    {
        const bool branch_taken_0x13c948 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13c948) {
            ctx->pc = 0x13CA48u;
            goto label_13ca48;
        }
    }
    ctx->pc = 0x13C950u;
    // 0x13c950: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x13c950u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13c954: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x13c954u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x13c958: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x13c958u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13c95c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x13c95cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x13c960: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x13c960u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x13c964: 0x24429310  addiu       $v0, $v0, -0x6CF0
    ctx->pc = 0x13c964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939408));
    // 0x13c968: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13c968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13c96c: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x13c96cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13c970: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x13c970u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13c974: 0x0  nop
    ctx->pc = 0x13c974u;
    // NOP
    // 0x13c978: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x13c978u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x13c97c: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x13c97cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x13c980: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x13c980u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13c984: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x13c984u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x13c988: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x13c988u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13c98c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x13c98cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x13c990: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x13c990u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x13c994: 0x24429310  addiu       $v0, $v0, -0x6CF0
    ctx->pc = 0x13c994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939408));
    // 0x13c998: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13c998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13c99c: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x13c99cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x13c9a0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x13c9a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13c9a4: 0x0  nop
    ctx->pc = 0x13c9a4u;
    // NOP
    // 0x13c9a8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x13c9a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x13c9ac: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x13c9acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x13c9b0: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x13c9b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13c9b4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x13c9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x13c9b8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x13c9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13c9bc: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x13c9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x13c9c0: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x13c9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x13c9c4: 0x24429310  addiu       $v0, $v0, -0x6CF0
    ctx->pc = 0x13c9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939408));
    // 0x13c9c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13c9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13c9cc: 0x84420004  lh          $v0, 0x4($v0)
    ctx->pc = 0x13c9ccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x13c9d0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x13c9d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13c9d4: 0x0  nop
    ctx->pc = 0x13c9d4u;
    // NOP
    // 0x13c9d8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x13c9d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x13c9dc: 0xe7a0002c  swc1        $f0, 0x2C($sp)
    ctx->pc = 0x13c9dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x13c9e0: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x13c9e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x13c9e4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13c9e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13c9e8: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13c9e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13c9ec: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13c9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13c9f0: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13c9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13c9f4: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x13c9f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13c9f8: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x13c9f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13c9fc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13c9fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13ca00: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13ca00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13ca04: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13ca04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13ca08: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13ca08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13ca0c: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x13ca0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13ca10: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x13ca10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13ca14: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x13ca14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x13ca18: 0x24428a90  addiu       $v0, $v0, -0x7570
    ctx->pc = 0x13ca18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937232));
    // 0x13ca1c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13ca1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13ca20: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x13ca20u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13ca24: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x13ca24u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13ca28: 0x94840008  lhu         $a0, 0x8($a0)
    ctx->pc = 0x13ca28u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x13ca2c: 0x94a50008  lhu         $a1, 0x8($a1)
    ctx->pc = 0x13ca2cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x13ca30: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x13ca30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x13ca34: 0xc7ad0028  lwc1        $f13, 0x28($sp)
    ctx->pc = 0x13ca34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x13ca38: 0xc7ae002c  lwc1        $f14, 0x2C($sp)
    ctx->pc = 0x13ca38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x13ca3c: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x13ca3cu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x13ca40: 0xc048fe8  jal         func_123FA0
    ctx->pc = 0x13CA40u;
    SET_GPR_U32(ctx, 31, 0x13CA48u);
    ctx->pc = 0x123FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123FA0u, 0x13CA40u, 0x13CA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CA48u;
label_13ca48:
    // 0x13ca48: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x13ca48u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x13ca4c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x13ca4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13ca50: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x13ca50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x13ca54: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x13ca54u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13ca58: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x13ca58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x13ca5c: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x13ca5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x13ca60: 0x24429310  addiu       $v0, $v0, -0x6CF0
    ctx->pc = 0x13ca60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939408));
    // 0x13ca64: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13ca64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13ca68: 0x84420006  lh          $v0, 0x6($v0)
    ctx->pc = 0x13ca68u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x13ca6c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x13ca6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13ca70: 0x0  nop
    ctx->pc = 0x13ca70u;
    // NOP
    // 0x13ca74: 0x468003e0  cvt.s.w     $f15, $f0
    ctx->pc = 0x13ca74u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[15] = FPU_CVT_S_W(tmp); }
    // 0x13ca78: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x13ca78u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x13ca7c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13ca7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13ca80: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13ca80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13ca84: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13ca84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13ca88: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13ca88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13ca8c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x13ca8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13ca90: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x13ca90u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x13ca94: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x13ca94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x13ca98: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x13ca98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x13ca9c: 0x9464000a  lhu         $a0, 0xA($v1)
    ctx->pc = 0x13ca9cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x13caa0: 0xc048610  jal         func_121840
    ctx->pc = 0x13CAA0u;
    SET_GPR_U32(ctx, 31, 0x13CAA8u);
    ctx->pc = 0x121840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121840u, 0x13CAA0u, 0x13CAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CAA8u;
label_13caa8:
    // 0x13caa8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x13caa8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13caac: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x13caacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x13cab0: 0x24429430  addiu       $v0, $v0, -0x6BD0
    ctx->pc = 0x13cab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939696));
    // 0x13cab4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13cab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13cab8: 0x93a40030  lbu         $a0, 0x30($sp)
    ctx->pc = 0x13cab8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13cabc: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x13cabcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13cac0: 0xc04e648  jal         func_139920
    ctx->pc = 0x13CAC0u;
    SET_GPR_U32(ctx, 31, 0x13CAC8u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x13CAC0u, 0x13CAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CAC8u;
label_13cac8:
    // 0x13cac8: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x13cac8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13cacc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13caccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13cad0: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x13cad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x13cad4: 0x3e00008  jr          $ra
    ctx->pc = 0x13CAD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13CAD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13CADCu;
    // 0x13cadc: 0x0  nop
    ctx->pc = 0x13cadcu;
    // NOP
    ctx->pc = 0x13cae0u;
}
