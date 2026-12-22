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

// Function: sub_001E2430
// Address: 0x1e2430 - 0x1e26a0
void sub_001E2430_0x1e2430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E2430_0x1e2430");
#endif

    switch (ctx->pc) {
        case 0x1e24a4u: goto label_1e24a4;
        case 0x1e24e4u: goto label_1e24e4;
        case 0x1e24f8u: goto label_1e24f8;
        case 0x1e250cu: goto label_1e250c;
        case 0x1e252cu: goto label_1e252c;
        case 0x1e2554u: goto label_1e2554;
        case 0x1e2594u: goto label_1e2594;
        case 0x1e25c0u: goto label_1e25c0;
        case 0x1e2664u: goto label_1e2664;
        case 0x1e266cu: goto label_1e266c;
        default: break;
    }

    ctx->pc = 0x1e2430u;

    // 0x1e2430: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1e2430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1e2434: 0x7fbf0070  sq          $ra, 0x70($sp)
    ctx->pc = 0x1e2434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 31));
    // 0x1e2438: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1e2438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1e243c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1e243cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1e2440: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1e2440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1e2444: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1e2444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1e2448: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e2448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1e244c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e244cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e2450: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e2450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e2454: 0xa3a40098  sb          $a0, 0x98($sp)
    ctx->pc = 0x1e2454u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 152), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e2458: 0x83a20098  lb          $v0, 0x98($sp)
    ctx->pc = 0x1e2458u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x1e245c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e245cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e2460: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e2460u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e2464: 0x1840000f  blez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1E2464u;
    {
        const bool branch_taken_0x1e2464 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1e2464) {
            ctx->pc = 0x1E24A4u;
            goto label_1e24a4;
        }
    }
    ctx->pc = 0x1E246Cu;
    // 0x1e246c: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e246cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e2470: 0x8c540028  lw          $s4, 0x28($v0)
    ctx->pc = 0x1e2470u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x1e2474: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e2474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e2478: 0x8c420028  lw          $v0, 0x28($v0)
    ctx->pc = 0x1e2478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x1e247c: 0x24530004  addiu       $s3, $v0, 0x4
    ctx->pc = 0x1e247cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1e2480: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e2480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e2484: 0x8c420028  lw          $v0, 0x28($v0)
    ctx->pc = 0x1e2484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x1e2488: 0x2455000c  addiu       $s5, $v0, 0xC
    ctx->pc = 0x1e2488u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x1e248c: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e248cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e2490: 0x8c560028  lw          $s6, 0x28($v0)
    ctx->pc = 0x1e2490u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x1e2494: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1e2494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e2498: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1e2498u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e249c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1E249Cu;
    {
        const bool branch_taken_0x1e249c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e249c) {
            ctx->pc = 0x1E24D0u;
            goto label_1e24d0;
        }
    }
    ctx->pc = 0x1E24A4u;
label_1e24a4:
    // 0x1e24a4: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e24a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e24a8: 0x8c420028  lw          $v0, 0x28($v0)
    ctx->pc = 0x1e24a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x1e24ac: 0x24540004  addiu       $s4, $v0, 0x4
    ctx->pc = 0x1e24acu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1e24b0: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e24b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e24b4: 0x8c530028  lw          $s3, 0x28($v0)
    ctx->pc = 0x1e24b4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x1e24b8: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e24b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e24bc: 0x8c550028  lw          $s5, 0x28($v0)
    ctx->pc = 0x1e24bcu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x1e24c0: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e24c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e24c4: 0x8c420028  lw          $v0, 0x28($v0)
    ctx->pc = 0x1e24c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x1e24c8: 0x2456000c  addiu       $s6, $v0, 0xC
    ctx->pc = 0x1e24c8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x1e24cc: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1e24ccu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1e24d0:
    // 0x1e24d0: 0x27a4008c  addiu       $a0, $sp, 0x8C
    ctx->pc = 0x1e24d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x1e24d4: 0x72c02e28  paddub      $a1, $s6, $zero
    ctx->pc = 0x1e24d4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 22), GPR_VEC(ctx, 0)));
    // 0x1e24d8: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1e24d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e24dc: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x1E24DCu;
    SET_GPR_U32(ctx, 31, 0x1E24E4u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x1E24DCu, 0x1E24E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E24E4u;
label_1e24e4:
    // 0x1e24e4: 0x72802628  paddub      $a0, $s4, $zero
    ctx->pc = 0x1e24e4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
    // 0x1e24e8: 0x72602e28  paddub      $a1, $s3, $zero
    ctx->pc = 0x1e24e8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x1e24ec: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x1e24ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1e24f0: 0xc045a1c  jal         func_116870
    ctx->pc = 0x1E24F0u;
    SET_GPR_U32(ctx, 31, 0x1E24F8u);
    ctx->pc = 0x116870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116870u, 0x1E24F0u, 0x1E24F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E24F8u;
label_1e24f8:
    // 0x1e24f8: 0x72a02628  paddub      $a0, $s5, $zero
    ctx->pc = 0x1e24f8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 21), GPR_VEC(ctx, 0)));
    // 0x1e24fc: 0x27a5008c  addiu       $a1, $sp, 0x8C
    ctx->pc = 0x1e24fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x1e2500: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1e2500u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e2504: 0xc045a1c  jal         func_116870
    ctx->pc = 0x1E2504u;
    SET_GPR_U32(ctx, 31, 0x1E250Cu);
    ctx->pc = 0x116870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116870u, 0x1E2504u, 0x1E250Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E250Cu;
label_1e250c:
    // 0x1e250c: 0x8f848b08  lw          $a0, -0x74F8($gp)
    ctx->pc = 0x1e250cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e2510: 0x80830007  lb          $v1, 0x7($a0)
    ctx->pc = 0x1e2510u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x1e2514: 0x83a20098  lb          $v0, 0x98($sp)
    ctx->pc = 0x1e2514u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x1e2518: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1e2518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e251c: 0xa0820007  sb          $v0, 0x7($a0)
    ctx->pc = 0x1e251cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 7), (uint8_t)GPR_U32(ctx, 2));
    // 0x1e2520: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1e2520u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e2524: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x1E2524u;
    {
        const bool branch_taken_0x1e2524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2524) {
            ctx->pc = 0x1E2648u;
            goto label_1e2648;
        }
    }
    ctx->pc = 0x1E252Cu;
label_1e252c:
    // 0x1e252c: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e252cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e2530: 0x80420004  lb          $v0, 0x4($v0)
    ctx->pc = 0x1e2530u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e2534: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e2534u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e2538: 0x102e3c  dsll32      $a1, $s0, 24
    ctx->pc = 0x1e2538u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 24));
    // 0x1e253c: 0x52e3f  dsra32      $a1, $a1, 24
    ctx->pc = 0x1e253cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 24));
    // 0x1e2540: 0x11363c  dsll32      $a2, $s1, 24
    ctx->pc = 0x1e2540u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) << (32 + 24));
    // 0x1e2544: 0x6363f  dsra32      $a2, $a2, 24
    ctx->pc = 0x1e2544u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 24));
    // 0x1e2548: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1e2548u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e254c: 0xc078b38  jal         func_1E2CE0
    ctx->pc = 0x1E254Cu;
    SET_GPR_U32(ctx, 31, 0x1E2554u);
    ctx->pc = 0x1E2CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2CE0u, 0x1E254Cu, 0x1E2554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2554u;
label_1e2554:
    // 0x1e2554: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e2554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e2558: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x1e2558u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e255c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1e255cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1e2560: 0x8c63002c  lw          $v1, 0x2C($v1)
    ctx->pc = 0x1e2560u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x1e2564: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1e2564u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e2568: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1e2568u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e256c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1e256cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1e2570: 0x24640002  addiu       $a0, $v1, 0x2
    ctx->pc = 0x1e2570u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x1e2574: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1e2574u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1e2578: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1e2578u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1e257c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1e257cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1e2580: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x1e2580u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e2584: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x1e2584u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e2588: 0x90a50000  lbu         $a1, 0x0($a1)
    ctx->pc = 0x1e2588u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e258c: 0xc078ad4  jal         func_1E2B50
    ctx->pc = 0x1E258Cu;
    SET_GPR_U32(ctx, 31, 0x1E2594u);
    ctx->pc = 0x1E2B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2B50u, 0x1E258Cu, 0x1E2594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2594u;
label_1e2594:
    // 0x1e2594: 0x8f848b08  lw          $a0, -0x74F8($gp)
    ctx->pc = 0x1e2594u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e2598: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1e2598u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1e259c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1e259cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e25a0: 0x8c820028  lw          $v0, 0x28($a0)
    ctx->pc = 0x1e25a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x1e25a4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1e25a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e25a8: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1e25a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e25ac: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e25acu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e25b0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1e25b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e25b4: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x1e25b4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e25b8: 0xc056acc  jal         func_15AB30
    ctx->pc = 0x1E25B8u;
    SET_GPR_U32(ctx, 31, 0x1E25C0u);
    ctx->pc = 0x15AB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AB30u, 0x1E25B8u, 0x1E25C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E25C0u;
label_1e25c0:
    // 0x1e25c0: 0x8f848b08  lw          $a0, -0x74F8($gp)
    ctx->pc = 0x1e25c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e25c4: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1e25c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1e25c8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1e25c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e25cc: 0x8c820028  lw          $v0, 0x28($a0)
    ctx->pc = 0x1e25ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x1e25d0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1e25d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e25d4: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1e25d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e25d8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e25d8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e25dc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1e25dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e25e0: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1e25e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e25e4: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x1e25e4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e25e8: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e25e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e25ec: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1e25ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e25f0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1e25f0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1e25f4: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x1e25f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x1e25f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e25f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e25fc: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x1e25fcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e2600: 0x8f848b08  lw          $a0, -0x74F8($gp)
    ctx->pc = 0x1e2600u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e2604: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1e2604u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1e2608: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1e2608u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e260c: 0x8c820028  lw          $v0, 0x28($a0)
    ctx->pc = 0x1e260cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x1e2610: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1e2610u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e2614: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1e2614u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e2618: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e2618u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e261c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1e261cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e2620: 0xa0450000  sb          $a1, 0x0($v0)
    ctx->pc = 0x1e2620u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1e2624: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e2624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e2628: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1e2628u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e262c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1e262cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1e2630: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x1e2630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x1e2634: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e2634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e2638: 0xa0520000  sb          $s2, 0x0($v0)
    ctx->pc = 0x1e2638u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 18));
    // 0x1e263c: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1e263cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1e2640: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1e2640u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e2644: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1e2644u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_1e2648:
    // 0x1e2648: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1e2648u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e264c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e264cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e2650: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x1e2650u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1e2654: 0x1440ffb5  bnez        $v0, . + 4 + (-0x4B << 2)
    ctx->pc = 0x1E2654u;
    {
        const bool branch_taken_0x1e2654 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e2654) {
            ctx->pc = 0x1E252Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e252c;
        }
    }
    ctx->pc = 0x1E265Cu;
    // 0x1e265c: 0xc078240  jal         func_1E0900
    ctx->pc = 0x1E265Cu;
    SET_GPR_U32(ctx, 31, 0x1E2664u);
    ctx->pc = 0x1E0900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0900u, 0x1E265Cu, 0x1E2664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2664u;
label_1e2664:
    // 0x1e2664: 0xc078bcc  jal         func_1E2F30
    ctx->pc = 0x1E2664u;
    SET_GPR_U32(ctx, 31, 0x1E266Cu);
    ctx->pc = 0x1E2F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2F30u, 0x1E2664u, 0x1E266Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E266Cu;
label_1e266c:
    // 0x1e266c: 0x7bbf0070  lq          $ra, 0x70($sp)
    ctx->pc = 0x1e266cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1e2670: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1e2670u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e2674: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1e2674u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e2678: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1e2678u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e267c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1e267cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e2680: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e2680u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e2684: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e2684u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e2688: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e2688u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e268c: 0x27bd00a0  addiu       $sp, $sp, 0xA0
    ctx->pc = 0x1e268cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1e2690: 0x3e00008  jr          $ra
    ctx->pc = 0x1E2690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E2690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E2698u;
    // 0x1e2698: 0x0  nop
    ctx->pc = 0x1e2698u;
    // NOP
    // 0x1e269c: 0x0  nop
    ctx->pc = 0x1e269cu;
    // NOP
    ctx->pc = 0x1e26a0u;
}
