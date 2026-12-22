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

// Function: sub_001835F0
// Address: 0x1835f0 - 0x183860
void sub_001835F0_0x1835f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001835F0_0x1835f0");
#endif

    switch (ctx->pc) {
        case 0x183620u: goto label_183620;
        case 0x183710u: goto label_183710;
        case 0x18371cu: goto label_18371c;
        case 0x183770u: goto label_183770;
        case 0x1837c0u: goto label_1837c0;
        case 0x183828u: goto label_183828;
        default: break;
    }

    ctx->pc = 0x1835f0u;

    // 0x1835f0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1835f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1835f4: 0x7fbf0050  sq          $ra, 0x50($sp)
    ctx->pc = 0x1835f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 31));
    // 0x1835f8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1835f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1835fc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1835fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x183600: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x183600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x183604: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x183604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x183608: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x183608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18360c: 0xa3a40078  sb          $a0, 0x78($sp)
    ctx->pc = 0x18360cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 120), (uint8_t)GPR_U32(ctx, 4));
    // 0x183610: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x183610u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x183614: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x183614u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x183618: 0x10000085  b           . + 4 + (0x85 << 2)
    ctx->pc = 0x183618u;
    {
        const bool branch_taken_0x183618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x183618) {
            ctx->pc = 0x183830u;
            goto label_183830;
        }
    }
    ctx->pc = 0x183620u;
label_183620:
    // 0x183620: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x183620u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x183624: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x183624u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x183628: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x183628u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x18362c: 0x24639910  addiu       $v1, $v1, -0x66F0
    ctx->pc = 0x18362cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940944));
    // 0x183630: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x183630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x183634: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x183634u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x183638: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x183638u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x18363c: 0x30640008  andi        $a0, $v1, 0x8
    ctx->pc = 0x18363cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x183640: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x183640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x183644: 0x14830078  bne         $a0, $v1, . + 4 + (0x78 << 2)
    ctx->pc = 0x183644u;
    {
        const bool branch_taken_0x183644 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x183644) {
            ctx->pc = 0x183828u;
            goto label_183828;
        }
    }
    ctx->pc = 0x18364Cu;
    // 0x18364c: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x18364cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x183650: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x183650u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x183654: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x183654u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x183658: 0x24639910  addiu       $v1, $v1, -0x66F0
    ctx->pc = 0x183658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940944));
    // 0x18365c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x18365cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x183660: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x183660u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x183664: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x183664u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x183668: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x183668u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x18366c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x18366cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x183670: 0x1483006d  bne         $a0, $v1, . + 4 + (0x6D << 2)
    ctx->pc = 0x183670u;
    {
        const bool branch_taken_0x183670 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x183670) {
            ctx->pc = 0x183828u;
            goto label_183828;
        }
    }
    ctx->pc = 0x183678u;
    // 0x183678: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x183678u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x18367c: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x18367cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x183680: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x183680u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x183684: 0x24429910  addiu       $v0, $v0, -0x66F0
    ctx->pc = 0x183684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940944));
    // 0x183688: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x183688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18368c: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x18368cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x183690: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x183690u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x183694: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x183694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x183698: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x183698u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18369c: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x18369cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1836a0: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x1836a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x1836a4: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1836a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1836a8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1836a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1836ac: 0x24429850  addiu       $v0, $v0, -0x67B0
    ctx->pc = 0x1836acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940752));
    // 0x1836b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1836b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1836b4: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x1836b4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1836b8: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x1836b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x1836bc: 0x27828090  addiu       $v0, $gp, -0x7F70
    ctx->pc = 0x1836bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934672));
    // 0x1836c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1836c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1836c4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1836c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1836c8: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x1836c8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1836cc: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x1836ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x1836d0: 0x27828090  addiu       $v0, $gp, -0x7F70
    ctx->pc = 0x1836d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934672));
    // 0x1836d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1836d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1836d8: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x1836d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1836dc: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x1836dcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1836e0: 0x93a20078  lbu         $v0, 0x78($sp)
    ctx->pc = 0x1836e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1836e4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1836e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1836e8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1836e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1836ec: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1836ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1836f0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1836f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1836f4: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x1836f4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1836f8: 0x72603628  paddub      $a2, $s3, $zero
    ctx->pc = 0x1836f8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x1836fc: 0x72803e28  paddub      $a3, $s4, $zero
    ctx->pc = 0x1836fcu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
    // 0x183700: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x183700u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x183704: 0x240900d3  addiu       $t1, $zero, 0xD3
    ctx->pc = 0x183704u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 211));
    // 0x183708: 0xc061010  jal         func_184040
    ctx->pc = 0x183708u;
    SET_GPR_U32(ctx, 31, 0x183710u);
    ctx->pc = 0x184040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184040u, 0x183708u, 0x183710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183710u;
label_183710:
    // 0x183710: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x183710u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x183714: 0xc04a21c  jal         func_128870
    ctx->pc = 0x183714u;
    SET_GPR_U32(ctx, 31, 0x18371Cu);
    ctx->pc = 0x128870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128870u, 0x183714u, 0x18371Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18371Cu;
label_18371c:
    // 0x18371c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x18371cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x183720: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x183720u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x183724: 0x0  nop
    ctx->pc = 0x183724u;
    // NOP
    // 0x183728: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x183728u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x18372c: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x18372cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x183730: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x183730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x183734: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x183734u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x183738: 0x244298b0  addiu       $v0, $v0, -0x6750
    ctx->pc = 0x183738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940848));
    // 0x18373c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18373cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x183740: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x183740u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x183744: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x183744u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x183748: 0x30430020  andi        $v1, $v0, 0x20
    ctx->pc = 0x183748u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x18374c: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x18374cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x183750: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x183750u;
    {
        const bool branch_taken_0x183750 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x183750) {
            ctx->pc = 0x183770u;
            goto label_183770;
        }
    }
    ctx->pc = 0x183758u;
    // 0x183758: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x183758u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x18375c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18375cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x183760: 0x0  nop
    ctx->pc = 0x183760u;
    // NOP
    // 0x183764: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x183764u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x183768: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x183768u;
    {
        const bool branch_taken_0x183768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x183768) {
            ctx->pc = 0x183808u;
            goto label_183808;
        }
    }
    ctx->pc = 0x183770u;
label_183770:
    // 0x183770: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x183770u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x183774: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x183774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x183778: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x183778u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x18377c: 0x244298b0  addiu       $v0, $v0, -0x6750
    ctx->pc = 0x18377cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940848));
    // 0x183780: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x183780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x183784: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x183784u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x183788: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x183788u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18378c: 0x30430040  andi        $v1, $v0, 0x40
    ctx->pc = 0x18378cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x183790: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x183790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x183794: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x183794u;
    {
        const bool branch_taken_0x183794 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x183794) {
            ctx->pc = 0x1837C0u;
            goto label_1837c0;
        }
    }
    ctx->pc = 0x18379Cu;
    // 0x18379c: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x18379cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x1837a0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1837a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1837a4: 0x0  nop
    ctx->pc = 0x1837a4u;
    // NOP
    // 0x1837a8: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x1837a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x1837ac: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1837acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1837b0: 0x0  nop
    ctx->pc = 0x1837b0u;
    // NOP
    // 0x1837b4: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x1837b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x1837b8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1837B8u;
    {
        const bool branch_taken_0x1837b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1837b8) {
            ctx->pc = 0x183808u;
            goto label_183808;
        }
    }
    ctx->pc = 0x1837C0u;
label_1837c0:
    // 0x1837c0: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x1837c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1837c4: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x1837c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1837c8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1837c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1837cc: 0x244298b0  addiu       $v0, $v0, -0x6750
    ctx->pc = 0x1837ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940848));
    // 0x1837d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1837d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1837d4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1837d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1837d8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1837d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1837dc: 0x30430080  andi        $v1, $v0, 0x80
    ctx->pc = 0x1837dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x1837e0: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1837e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1837e4: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1837E4u;
    {
        const bool branch_taken_0x1837e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1837e4) {
            ctx->pc = 0x183808u;
            goto label_183808;
        }
    }
    ctx->pc = 0x1837ECu;
    // 0x1837ec: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1837ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1837f0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1837f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1837f4: 0x0  nop
    ctx->pc = 0x1837f4u;
    // NOP
    // 0x1837f8: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x1837f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x1837fc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1837fcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x183800: 0x0  nop
    ctx->pc = 0x183800u;
    // NOP
    // 0x183804: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x183804u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
label_183808:
    // 0x183808: 0x93a20078  lbu         $v0, 0x78($sp)
    ctx->pc = 0x183808u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x18380c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18380cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x183810: 0x24420028  addiu       $v0, $v0, 0x28
    ctx->pc = 0x183810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x183814: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x183814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x183818: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x183818u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18381c: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x18381cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x183820: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x183820u;
    SET_GPR_U32(ctx, 31, 0x183828u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x183820u, 0x183828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183828u;
label_183828:
    // 0x183828: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x183828u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x18382c: 0x0  nop
    ctx->pc = 0x18382cu;
    // NOP
label_183830:
    // 0x183830: 0x2a030004  slti        $v1, $s0, 0x4
    ctx->pc = 0x183830u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x183834: 0x1460ff7a  bnez        $v1, . + 4 + (-0x86 << 2)
    ctx->pc = 0x183834u;
    {
        const bool branch_taken_0x183834 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x183834) {
            ctx->pc = 0x183620u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_183620;
        }
    }
    ctx->pc = 0x18383Cu;
    // 0x18383c: 0x7bbf0050  lq          $ra, 0x50($sp)
    ctx->pc = 0x18383cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x183840: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x183840u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x183844: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x183844u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x183848: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x183848u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18384c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18384cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x183850: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x183850u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x183854: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x183854u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x183858: 0x3e00008  jr          $ra
    ctx->pc = 0x183858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x183860u;
}
