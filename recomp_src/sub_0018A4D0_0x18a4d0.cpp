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

// Function: sub_0018A4D0
// Address: 0x18a4d0 - 0x18a7e0
void sub_0018A4D0_0x18a4d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018A4D0_0x18a4d0");
#endif

    switch (ctx->pc) {
        case 0x18a550u: goto label_18a550;
        case 0x18a56cu: goto label_18a56c;
        case 0x18a5bcu: goto label_18a5bc;
        case 0x18a5ecu: goto label_18a5ec;
        case 0x18a608u: goto label_18a608;
        case 0x18a648u: goto label_18a648;
        case 0x18a658u: goto label_18a658;
        case 0x18a674u: goto label_18a674;
        case 0x18a6e4u: goto label_18a6e4;
        case 0x18a6f8u: goto label_18a6f8;
        case 0x18a718u: goto label_18a718;
        case 0x18a730u: goto label_18a730;
        case 0x18a748u: goto label_18a748;
        case 0x18a760u: goto label_18a760;
        case 0x18a778u: goto label_18a778;
        case 0x18a788u: goto label_18a788;
        case 0x18a798u: goto label_18a798;
        case 0x18a7a8u: goto label_18a7a8;
        case 0x18a7b8u: goto label_18a7b8;
        default: break;
    }

    ctx->pc = 0x18a4d0u;

    // 0x18a4d0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x18a4d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x18a4d4: 0x7fbf0050  sq          $ra, 0x50($sp)
    ctx->pc = 0x18a4d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 31));
    // 0x18a4d8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x18a4d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x18a4dc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x18a4dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x18a4e0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x18a4e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x18a4e4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18a4e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x18a4e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18a4e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18a4ec: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x18a4ecu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18a4f0: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x18a4f0u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18a4f4: 0x7000a628  paddub      $s4, $zero, $zero
    ctx->pc = 0x18a4f4u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18a4f8: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x18a4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x18a4fc: 0x24423eb0  addiu       $v0, $v0, 0x3EB0
    ctx->pc = 0x18a4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16048));
    // 0x18a500: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x18a500u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x18a504: 0x78450000  lq          $a1, 0x0($v0)
    ctx->pc = 0x18a504u;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x243EB0u));
    // 0x18a508: 0x78440010  lq          $a0, 0x10($v0)
    ctx->pc = 0x18a508u;
    SET_GPR_VEC(ctx, 4, FAST_READ128(0x243EC0u));
    // 0x18a50c: 0x78430020  lq          $v1, 0x20($v0)
    ctx->pc = 0x18a50cu;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x243ED0u));
    // 0x18a510: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x18a510u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x243EE0u));
    // 0x18a514: 0x7cc50000  sq          $a1, 0x0($a2)
    ctx->pc = 0x18a514u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 5));
    // 0x18a518: 0x7cc40010  sq          $a0, 0x10($a2)
    ctx->pc = 0x18a518u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 16), GPR_VEC(ctx, 4));
    // 0x18a51c: 0x7cc30020  sq          $v1, 0x20($a2)
    ctx->pc = 0x18a51cu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 32), GPR_VEC(ctx, 3));
    // 0x18a520: 0x7cc20030  sq          $v0, 0x30($a2)
    ctx->pc = 0x18a520u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 48), GPR_VEC(ctx, 2));
    // 0x18a524: 0x240400f0  addiu       $a0, $zero, 0xF0
    ctx->pc = 0x18a524u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x18a528: 0x240500b4  addiu       $a1, $zero, 0xB4
    ctx->pc = 0x18a528u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x18a52c: 0x3c0200d1  lui         $v0, 0xD1
    ctx->pc = 0x18a52cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)209 << 16));
    // 0x18a530: 0x34461000  ori         $a2, $v0, 0x1000
    ctx->pc = 0x18a530u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x18a534: 0x3c020007  lui         $v0, 0x7
    ctx->pc = 0x18a534u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)7 << 16));
    // 0x18a538: 0x3447a800  ori         $a3, $v0, 0xA800
    ctx->pc = 0x18a538u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43008);
    // 0x18a53c: 0x3c02000b  lui         $v0, 0xB
    ctx->pc = 0x18a53cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11 << 16));
    // 0x18a540: 0x3448bf00  ori         $t0, $v0, 0xBF00
    ctx->pc = 0x18a540u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)48896);
    // 0x18a544: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x18a544u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18a548: 0xc0521ec  jal         func_1487B0
    ctx->pc = 0x18A548u;
    SET_GPR_U32(ctx, 31, 0x18A550u);
    ctx->pc = 0x1487B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1487B0u, 0x18A548u, 0x18A550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A550u;
label_18a550:
    // 0x18a550: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x18a550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x18a554: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x18a554u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18a558: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x18a558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x18a55c: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x18a55cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18a560: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x18a560u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18a564: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x18A564u;
    {
        const bool branch_taken_0x18a564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18a564) {
            ctx->pc = 0x18A700u;
            goto label_18a700;
        }
    }
    ctx->pc = 0x18A56Cu;
label_18a56c:
    // 0x18a56c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x18a56cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x18a570: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x18a570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x18a574: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x18a574u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18a578: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x18a578u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x18a57c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x18a57cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x18a580: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x18a580u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x18a584: 0x2442006e  addiu       $v0, $v0, 0x6E
    ctx->pc = 0x18a584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 110));
    // 0x18a588: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x18a588u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x18a58c: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x18a58cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x18a590: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x18a590u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x18a594: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x18a594u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x18a598: 0x24420576  addiu       $v0, $v0, 0x576
    ctx->pc = 0x18a598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1398));
    // 0x18a59c: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x18a59cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x18a5a0: 0x240700b4  addiu       $a3, $zero, 0xB4
    ctx->pc = 0x18a5a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x18a5a4: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x18a5a4u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18a5a8: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x18a5a8u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18a5ac: 0x3c0200d1  lui         $v0, 0xD1
    ctx->pc = 0x18a5acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)209 << 16));
    // 0x18a5b0: 0x344a1000  ori         $t2, $v0, 0x1000
    ctx->pc = 0x18a5b0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x18a5b4: 0xc04dc80  jal         func_137200
    ctx->pc = 0x18A5B4u;
    SET_GPR_U32(ctx, 31, 0x18A5BCu);
    ctx->pc = 0x137200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137200u, 0x18A5B4u, 0x18A5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A5BCu;
label_18a5bc:
    // 0x18a5bc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x18a5bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18a5c0: 0x3c024200  lui         $v0, 0x4200
    ctx->pc = 0x18a5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16896 << 16));
    // 0x18a5c4: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x18a5c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x18a5c8: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x18a5c8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x18a5cc: 0x3c024200  lui         $v0, 0x4200
    ctx->pc = 0x18a5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16896 << 16));
    // 0x18a5d0: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x18a5d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x18a5d4: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x18a5d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x18a5d8: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x18a5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x18a5dc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x18a5dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18a5e0: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x18a5e0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18a5e4: 0xc04e8f8  jal         func_13A3E0
    ctx->pc = 0x18A5E4u;
    SET_GPR_U32(ctx, 31, 0x18A5ECu);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x18A5E4u, 0x18A5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A5ECu;
label_18a5ec:
    // 0x18a5ec: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x18a5ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x18a5f0: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x18a5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x18a5f4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x18a5f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18a5f8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x18a5f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18a5fc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x18a5fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18a600: 0xc04e988  jal         func_13A620
    ctx->pc = 0x18A600u;
    SET_GPR_U32(ctx, 31, 0x18A608u);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x18A600u, 0x18A608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A608u;
label_18a608:
    // 0x18a608: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x18a608u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18a60c: 0x0  nop
    ctx->pc = 0x18a60cu;
    // NOP
    // 0x18a610: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x18a610u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x18a614: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x18a614u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18a618: 0x0  nop
    ctx->pc = 0x18a618u;
    // NOP
    // 0x18a61c: 0xe7a00064  swc1        $f0, 0x64($sp)
    ctx->pc = 0x18a61cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x18a620: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x18a620u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x18a624: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18a624u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18a628: 0x0  nop
    ctx->pc = 0x18a628u;
    // NOP
    // 0x18a62c: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x18a62cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x18a630: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x18a630u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x18a634: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x18a634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x18a638: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x18a638u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18a63c: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x18a63cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x18a640: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x18A640u;
    SET_GPR_U32(ctx, 31, 0x18A648u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x18A640u, 0x18A648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A648u;
label_18a648:
    // 0x18a648: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18a648u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18a64c: 0x240500a0  addiu       $a1, $zero, 0xA0
    ctx->pc = 0x18a64cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x18a650: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x18A650u;
    SET_GPR_U32(ctx, 31, 0x18A658u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x18A650u, 0x18A658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A658u;
label_18a658:
    // 0x18a658: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x18A658u;
    {
        const bool branch_taken_0x18a658 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x18a658) {
            ctx->pc = 0x18A674u;
            goto label_18a674;
        }
    }
    ctx->pc = 0x18A660u;
    // 0x18a660: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18a660u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18a664: 0x0  nop
    ctx->pc = 0x18a664u;
    // NOP
    // 0x18a668: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x18a668u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x18a66c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x18A66Cu;
    {
        const bool branch_taken_0x18a66c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18a66c) {
            ctx->pc = 0x18A690u;
            goto label_18a690;
        }
    }
    ctx->pc = 0x18A674u;
label_18a674:
    // 0x18a674: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x18a674u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x18a678: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x18a678u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x18a67c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x18a67cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x18a680: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18a680u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18a684: 0x0  nop
    ctx->pc = 0x18a684u;
    // NOP
    // 0x18a688: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x18a688u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x18a68c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x18a68cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_18a690:
    // 0x18a690: 0x3c0242a0  lui         $v0, 0x42A0
    ctx->pc = 0x18a690u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17056 << 16));
    // 0x18a694: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18a694u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18a698: 0x0  nop
    ctx->pc = 0x18a698u;
    // NOP
    // 0x18a69c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x18a69cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x18a6a0: 0xe7a000bc  swc1        $f0, 0xBC($sp)
    ctx->pc = 0x18a6a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 188), bits); }
    // 0x18a6a4: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x18a6a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x18a6a8: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x18a6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x18a6ac: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x18a6acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18a6b0: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x18a6b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x18a6b4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x18a6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x18a6b8: 0x5d1821  addu        $v1, $v0, $sp
    ctx->pc = 0x18a6b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x18a6bc: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x18a6bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x18a6c0: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x18a6c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x18a6c4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x18a6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x18a6c8: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x18a6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x18a6cc: 0xc4410078  lwc1        $f1, 0x78($v0)
    ctx->pc = 0x18a6ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18a6d0: 0xc7a000bc  lwc1        $f0, 0xBC($sp)
    ctx->pc = 0x18a6d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18a6d4: 0x46010380  add.s       $f14, $f0, $f1
    ctx->pc = 0x18a6d4u;
    ctx->f[14] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x18a6d8: 0xc46c0070  lwc1        $f12, 0x70($v1)
    ctx->pc = 0x18a6d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x18a6dc: 0xc04deb8  jal         func_137AE0
    ctx->pc = 0x18A6DCu;
    SET_GPR_U32(ctx, 31, 0x18A6E4u);
    ctx->pc = 0x137AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137AE0u, 0x18A6DCu, 0x18A6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A6E4u;
label_18a6e4:
    // 0x18a6e4: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x18a6e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x18a6e8: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x18a6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x18a6ec: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x18a6ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18a6f0: 0xc04de28  jal         func_1378A0
    ctx->pc = 0x18A6F0u;
    SET_GPR_U32(ctx, 31, 0x18A6F8u);
    ctx->pc = 0x1378A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1378A0u, 0x18A6F0u, 0x18A6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A6F8u;
label_18a6f8:
    // 0x18a6f8: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x18a6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x18a6fc: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x18a6fcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_18a700:
    // 0x18a700: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x18a700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x18a704: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x18a704u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x18a708: 0x1440ff98  bnez        $v0, . + 4 + (-0x68 << 2)
    ctx->pc = 0x18A708u;
    {
        const bool branch_taken_0x18a708 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18a708) {
            ctx->pc = 0x18A56Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18a56c;
        }
    }
    ctx->pc = 0x18A710u;
    // 0x18a710: 0xc048d30  jal         func_1234C0
    ctx->pc = 0x18A710u;
    SET_GPR_U32(ctx, 31, 0x18A718u);
    ctx->pc = 0x1234C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1234C0u, 0x18A710u, 0x18A718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A718u;
label_18a718:
    // 0x18a718: 0x2404001b  addiu       $a0, $zero, 0x1B
    ctx->pc = 0x18a718u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x18a71c: 0x24050060  addiu       $a1, $zero, 0x60
    ctx->pc = 0x18a71cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x18a720: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x18a720u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18a724: 0x24070060  addiu       $a3, $zero, 0x60
    ctx->pc = 0x18a724u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x18a728: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x18A728u;
    SET_GPR_U32(ctx, 31, 0x18A730u);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x18A728u, 0x18A730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A730u;
label_18a730:
    // 0x18a730: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x18a730u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x18a734: 0x24050060  addiu       $a1, $zero, 0x60
    ctx->pc = 0x18a734u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x18a738: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x18a738u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18a73c: 0x24070060  addiu       $a3, $zero, 0x60
    ctx->pc = 0x18a73cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x18a740: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x18A740u;
    SET_GPR_U32(ctx, 31, 0x18A748u);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x18A740u, 0x18A748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A748u;
label_18a748:
    // 0x18a748: 0x2404001d  addiu       $a0, $zero, 0x1D
    ctx->pc = 0x18a748u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x18a74c: 0x24050060  addiu       $a1, $zero, 0x60
    ctx->pc = 0x18a74cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x18a750: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x18a750u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18a754: 0x24070060  addiu       $a3, $zero, 0x60
    ctx->pc = 0x18a754u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x18a758: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x18A758u;
    SET_GPR_U32(ctx, 31, 0x18A760u);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x18A758u, 0x18A760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A760u;
label_18a760:
    // 0x18a760: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x18a760u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x18a764: 0x24050060  addiu       $a1, $zero, 0x60
    ctx->pc = 0x18a764u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x18a768: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x18a768u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18a76c: 0x24070060  addiu       $a3, $zero, 0x60
    ctx->pc = 0x18a76cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x18a770: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x18A770u;
    SET_GPR_U32(ctx, 31, 0x18A778u);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x18A770u, 0x18A778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A778u;
label_18a778:
    // 0x18a778: 0x2404001b  addiu       $a0, $zero, 0x1B
    ctx->pc = 0x18a778u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x18a77c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x18a77cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x18a780: 0xc04f7dc  jal         func_13DF70
    ctx->pc = 0x18A780u;
    SET_GPR_U32(ctx, 31, 0x18A788u);
    ctx->pc = 0x13DF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DF70u, 0x18A780u, 0x18A788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A788u;
label_18a788:
    // 0x18a788: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x18a788u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x18a78c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x18a78cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x18a790: 0xc04f7dc  jal         func_13DF70
    ctx->pc = 0x18A790u;
    SET_GPR_U32(ctx, 31, 0x18A798u);
    ctx->pc = 0x13DF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DF70u, 0x18A790u, 0x18A798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A798u;
label_18a798:
    // 0x18a798: 0x2404001d  addiu       $a0, $zero, 0x1D
    ctx->pc = 0x18a798u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x18a79c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x18a79cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x18a7a0: 0xc04f7dc  jal         func_13DF70
    ctx->pc = 0x18A7A0u;
    SET_GPR_U32(ctx, 31, 0x18A7A8u);
    ctx->pc = 0x13DF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DF70u, 0x18A7A0u, 0x18A7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A7A8u;
label_18a7a8:
    // 0x18a7a8: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x18a7a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x18a7ac: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x18a7acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x18a7b0: 0xc04f7dc  jal         func_13DF70
    ctx->pc = 0x18A7B0u;
    SET_GPR_U32(ctx, 31, 0x18A7B8u);
    ctx->pc = 0x13DF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DF70u, 0x18A7B0u, 0x18A7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A7B8u;
label_18a7b8:
    // 0x18a7b8: 0x7bbf0050  lq          $ra, 0x50($sp)
    ctx->pc = 0x18a7b8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18a7bc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x18a7bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18a7c0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x18a7c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18a7c4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x18a7c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18a7c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18a7c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18a7cc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18a7ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18a7d0: 0x27bd00c0  addiu       $sp, $sp, 0xC0
    ctx->pc = 0x18a7d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x18a7d4: 0x3e00008  jr          $ra
    ctx->pc = 0x18A7D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18A7D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18A7DCu;
    // 0x18a7dc: 0x0  nop
    ctx->pc = 0x18a7dcu;
    // NOP
    ctx->pc = 0x18a7e0u;
}
