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

// Function: sub_001C21F0
// Address: 0x1c21f0 - 0x1c24a0
void sub_001C21F0_0x1c21f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C21F0_0x1c21f0");
#endif

    switch (ctx->pc) {
        case 0x1c221cu: goto label_1c221c;
        case 0x1c22d4u: goto label_1c22d4;
        case 0x1c230cu: goto label_1c230c;
        case 0x1c231cu: goto label_1c231c;
        case 0x1c2324u: goto label_1c2324;
        case 0x1c2334u: goto label_1c2334;
        case 0x1c23d0u: goto label_1c23d0;
        case 0x1c23f8u: goto label_1c23f8;
        case 0x1c245cu: goto label_1c245c;
        default: break;
    }

    ctx->pc = 0x1c21f0u;

    // 0x1c21f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1c21f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1c21f4: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x1c21f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x1c21f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c21f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c21fc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c21fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c2200: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1c2200u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c2204: 0x3c024248  lui         $v0, 0x4248
    ctx->pc = 0x1c2204u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16968 << 16));
    // 0x1c2208: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1c2208u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c220c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c220cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c2210: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1c2210u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1c2214: 0xc04ea20  jal         func_13A880
    ctx->pc = 0x1C2214u;
    SET_GPR_U32(ctx, 31, 0x1C221Cu);
    ctx->pc = 0x13A880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A880u, 0x1C2214u, 0x1C221Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C221Cu;
label_1c221c:
    // 0x1c221c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1c221cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c2220: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1c2220u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c2224: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x1c2224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1c2228: 0x14620095  bne         $v1, $v0, . + 4 + (0x95 << 2)
    ctx->pc = 0x1C2228u;
    {
        const bool branch_taken_0x1c2228 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c2228) {
            ctx->pc = 0x1C2480u;
            goto label_1c2480;
        }
    }
    ctx->pc = 0x1C2230u;
    // 0x1c2230: 0x93828aa8  lbu         $v0, -0x7558($gp)
    ctx->pc = 0x1c2230u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937256)));
    // 0x1c2234: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c2234u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c2238: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1c2238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1c223c: 0x10620090  beq         $v1, $v0, . + 4 + (0x90 << 2)
    ctx->pc = 0x1C223Cu;
    {
        const bool branch_taken_0x1c223c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c223c) {
            ctx->pc = 0x1C2480u;
            goto label_1c2480;
        }
    }
    ctx->pc = 0x1C2244u;
    // 0x1c2244: 0x93828aa8  lbu         $v0, -0x7558($gp)
    ctx->pc = 0x1c2244u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937256)));
    // 0x1c2248: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c2248u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c224c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1c224cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1c2250: 0x1062008b  beq         $v1, $v0, . + 4 + (0x8B << 2)
    ctx->pc = 0x1C2250u;
    {
        const bool branch_taken_0x1c2250 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c2250) {
            ctx->pc = 0x1C2480u;
            goto label_1c2480;
        }
    }
    ctx->pc = 0x1C2258u;
    // 0x1c2258: 0x93828aa8  lbu         $v0, -0x7558($gp)
    ctx->pc = 0x1c2258u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937256)));
    // 0x1c225c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c225cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c2260: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1c2260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1c2264: 0x10620086  beq         $v1, $v0, . + 4 + (0x86 << 2)
    ctx->pc = 0x1C2264u;
    {
        const bool branch_taken_0x1c2264 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c2264) {
            ctx->pc = 0x1C2480u;
            goto label_1c2480;
        }
    }
    ctx->pc = 0x1C226Cu;
    // 0x1c226c: 0x93828ab8  lbu         $v0, -0x7548($gp)
    ctx->pc = 0x1c226cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937272)));
    // 0x1c2270: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c2270u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c2274: 0x2841001f  slti        $at, $v0, 0x1F
    ctx->pc = 0x1c2274u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x1c2278: 0x14200078  bnez        $at, . + 4 + (0x78 << 2)
    ctx->pc = 0x1C2278u;
    {
        const bool branch_taken_0x1c2278 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c2278) {
            ctx->pc = 0x1C245Cu;
            goto label_1c245c;
        }
    }
    ctx->pc = 0x1C2280u;
    // 0x1c2280: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c2280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c2284: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1c2284u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c2288: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c2288u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c228c: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1c228cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1c2290: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x1c2290u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x1c2294: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x1c2294u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1c2298: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c2298u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c229c: 0xac229fc0  sw          $v0, -0x6040($at)
    ctx->pc = 0x1c229cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x1c22a0: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1c22a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c22a4: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c22a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c22a8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c22a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1c22ac: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c22acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1c22b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c22b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c22b4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1c22b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c22b8: 0x30434000  andi        $v1, $v0, 0x4000
    ctx->pc = 0x1c22b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x1c22bc: 0x24024000  addiu       $v0, $zero, 0x4000
    ctx->pc = 0x1c22bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1c22c0: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C22C0u;
    {
        const bool branch_taken_0x1c22c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c22c0) {
            ctx->pc = 0x1C22D4u;
            goto label_1c22d4;
        }
    }
    ctx->pc = 0x1C22C8u;
    // 0x1c22c8: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1c22c8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1c22cc: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1C22CCu;
    SET_GPR_U32(ctx, 31, 0x1C22D4u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1C22CCu, 0x1C22D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C22D4u;
label_1c22d4:
    // 0x1c22d4: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1c22d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c22d8: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c22d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c22dc: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c22dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1c22e0: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c22e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1c22e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c22e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c22e8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1c22e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c22ec: 0x30430004  andi        $v1, $v0, 0x4
    ctx->pc = 0x1c22ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x1c22f0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1c22f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c22f4: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1C22F4u;
    {
        const bool branch_taken_0x1c22f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c22f4) {
            ctx->pc = 0x1C2324u;
            goto label_1c2324;
        }
    }
    ctx->pc = 0x1C22FCu;
    // 0x1c22fc: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1c22fcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1c2300: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1c2300u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1c2304: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1C2304u;
    SET_GPR_U32(ctx, 31, 0x1C230Cu);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1C2304u, 0x1C230Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C230Cu;
label_1c230c:
    // 0x1c230c: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1c230cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1c2310: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1c2310u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1c2314: 0xc04e0d8  jal         func_138360
    ctx->pc = 0x1C2314u;
    SET_GPR_U32(ctx, 31, 0x1C231Cu);
    ctx->pc = 0x138360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138360u, 0x1C2314u, 0x1C231Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C231Cu;
label_1c231c:
    // 0x1c231c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1C231Cu;
    {
        const bool branch_taken_0x1c231c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c231c) {
            ctx->pc = 0x1C2374u;
            goto label_1c2374;
        }
    }
    ctx->pc = 0x1C2324u;
label_1c2324:
    // 0x1c2324: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1c2324u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1c2328: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1c2328u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1c232c: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1C232Cu;
    SET_GPR_U32(ctx, 31, 0x1C2334u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1C232Cu, 0x1C2334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2334u;
label_1c2334:
    // 0x1c2334: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x1c2334u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1c2338: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1c2338u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c233c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c233cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c2340: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c2340u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1c2344: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c2344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1c2348: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c2348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c234c: 0xa4440048  sh          $a0, 0x48($v0)
    ctx->pc = 0x1c234cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 72), (uint16_t)GPR_U32(ctx, 4));
    // 0x1c2350: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1c2350u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1c2354: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c2354u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c2358: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1c2358u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c235c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c235cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c2360: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c2360u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1c2364: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c2364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1c2368: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c2368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c236c: 0xe4400040  swc1        $f0, 0x40($v0)
    ctx->pc = 0x1c236cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 64), bits); }
    // 0x1c2370: 0xa3808aa8  sb          $zero, -0x7558($gp)
    ctx->pc = 0x1c2370u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937256), (uint8_t)GPR_U32(ctx, 0));
label_1c2374:
    // 0x1c2374: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c2374u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c2378: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x1c2378u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1c237c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c237cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c2380: 0x28410014  slti        $at, $v0, 0x14
    ctx->pc = 0x1c2380u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x1c2384: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C2384u;
    {
        const bool branch_taken_0x1c2384 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c2384) {
            ctx->pc = 0x1C23A4u;
            goto label_1c23a4;
        }
    }
    ctx->pc = 0x1C238Cu;
    // 0x1c238c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c238cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c2390: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x1c2390u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1c2394: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c2394u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c2398: 0x28410006  slti        $at, $v0, 0x6
    ctx->pc = 0x1c2398u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1c239c: 0x10200032  beqz        $at, . + 4 + (0x32 << 2)
    ctx->pc = 0x1C239Cu;
    {
        const bool branch_taken_0x1c239c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c239c) {
            ctx->pc = 0x1C2468u;
            goto label_1c2468;
        }
    }
    ctx->pc = 0x1C23A4u;
label_1c23a4:
    // 0x1c23a4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c23a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c23a8: 0x8c229fc0  lw          $v0, -0x6040($at)
    ctx->pc = 0x1c23a8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1c23ac: 0x30430200  andi        $v1, $v0, 0x200
    ctx->pc = 0x1c23acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x1c23b0: 0x24020200  addiu       $v0, $zero, 0x200
    ctx->pc = 0x1c23b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1c23b4: 0x10620020  beq         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1C23B4u;
    {
        const bool branch_taken_0x1c23b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c23b4) {
            ctx->pc = 0x1C2438u;
            goto label_1c2438;
        }
    }
    ctx->pc = 0x1C23BCu;
    // 0x1c23bc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1c23bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c23c0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1c23c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1c23c4: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1c23c4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c23c8: 0xc06dfd0  jal         func_1B7F40
    ctx->pc = 0x1C23C8u;
    SET_GPR_U32(ctx, 31, 0x1C23D0u);
    ctx->pc = 0x1B7F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7F40u, 0x1C23C8u, 0x1C23D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C23D0u;
label_1c23d0:
    // 0x1c23d0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1c23d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c23d4: 0x3c024320  lui         $v0, 0x4320
    ctx->pc = 0x1c23d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17184 << 16));
    // 0x1c23d8: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1c23d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1c23dc: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1c23dcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1c23e0: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x1c23e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1c23e4: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1c23e4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c23e8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c23e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c23ec: 0x94265158  lhu         $a2, 0x5158($at)
    ctx->pc = 0x1c23ecu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)FAST_READ16(0x835158u));
    // 0x1c23f0: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x1C23F0u;
    SET_GPR_U32(ctx, 31, 0x1C23F8u);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x1C23F0u, 0x1C23F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C23F8u;
label_1c23f8:
    // 0x1c23f8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c23f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c23fc: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1c23fcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1c2400: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x1c2400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x1c2404: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c2404u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c2408: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c2408u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c240c: 0xac229fc0  sw          $v0, -0x6040($at)
    ctx->pc = 0x1c240cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x1c2410: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c2410u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c2414: 0x8c229fc0  lw          $v0, -0x6040($at)
    ctx->pc = 0x1c2414u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1c2418: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x1c2418u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x1c241c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c241cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c2420: 0xac229fc0  sw          $v0, -0x6040($at)
    ctx->pc = 0x1c2420u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x1c2424: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c2424u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c2428: 0x8c229fc0  lw          $v0, -0x6040($at)
    ctx->pc = 0x1c2428u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1c242c: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x1c242cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    // 0x1c2430: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c2430u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c2434: 0xac229fc0  sw          $v0, -0x6040($at)
    ctx->pc = 0x1c2434u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
label_1c2438:
    // 0x1c2438: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c2438u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c243c: 0x8c229fc0  lw          $v0, -0x6040($at)
    ctx->pc = 0x1c243cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1c2440: 0x34420200  ori         $v0, $v0, 0x200
    ctx->pc = 0x1c2440u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
    // 0x1c2444: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c2444u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c2448: 0xac229fc0  sw          $v0, -0x6040($at)
    ctx->pc = 0x1c2448u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x1c244c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c244cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c2450: 0xa42051a2  sh          $zero, 0x51A2($at)
    ctx->pc = 0x1c2450u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x8351A2u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8351A2u, _value); } while (0);
    // 0x1c2454: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1C2454u;
    {
        const bool branch_taken_0x1c2454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c2454) {
            ctx->pc = 0x1C2468u;
            goto label_1c2468;
        }
    }
    ctx->pc = 0x1C245Cu;
label_1c245c:
    // 0x1c245c: 0x93828ab8  lbu         $v0, -0x7548($gp)
    ctx->pc = 0x1c245cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937272)));
    // 0x1c2460: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c2460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c2464: 0xa3828ab8  sb          $v0, -0x7548($gp)
    ctx->pc = 0x1c2464u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937272), (uint8_t)GPR_U32(ctx, 2));
label_1c2468:
    // 0x1c2468: 0x93828aa8  lbu         $v0, -0x7558($gp)
    ctx->pc = 0x1c2468u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937256)));
    // 0x1c246c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c246cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c2470: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x1c2470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1c2474: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C2474u;
    {
        const bool branch_taken_0x1c2474 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c2474) {
            ctx->pc = 0x1C2480u;
            goto label_1c2480;
        }
    }
    ctx->pc = 0x1C247Cu;
    // 0x1c247c: 0xa3808aa8  sb          $zero, -0x7558($gp)
    ctx->pc = 0x1c247cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937256), (uint8_t)GPR_U32(ctx, 0));
label_1c2480:
    // 0x1c2480: 0x72201628  paddub      $v0, $s1, $zero
    ctx->pc = 0x1c2480u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1c2484: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x1c2484u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c2488: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c2488u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c248c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c248cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c2490: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1c2490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1c2494: 0x3e00008  jr          $ra
    ctx->pc = 0x1C2494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C2494u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C249Cu;
    // 0x1c249c: 0x0  nop
    ctx->pc = 0x1c249cu;
    // NOP
    ctx->pc = 0x1c24a0u;
}
