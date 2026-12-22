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

// Function: sub_0018AA70
// Address: 0x18aa70 - 0x18ae90
void sub_0018AA70_0x18aa70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018AA70_0x18aa70");
#endif

    switch (ctx->pc) {
        case 0x18aa80u: goto label_18aa80;
        case 0x18aaa8u: goto label_18aaa8;
        case 0x18aad0u: goto label_18aad0;
        case 0x18aae4u: goto label_18aae4;
        case 0x18aaf0u: goto label_18aaf0;
        case 0x18ab1cu: goto label_18ab1c;
        case 0x18ab48u: goto label_18ab48;
        case 0x18ab74u: goto label_18ab74;
        case 0x18aba0u: goto label_18aba0;
        case 0x18abccu: goto label_18abcc;
        case 0x18abf4u: goto label_18abf4;
        case 0x18ac1cu: goto label_18ac1c;
        case 0x18ac44u: goto label_18ac44;
        case 0x18ac6cu: goto label_18ac6c;
        case 0x18ac94u: goto label_18ac94;
        case 0x18acacu: goto label_18acac;
        case 0x18acc4u: goto label_18acc4;
        case 0x18acdcu: goto label_18acdc;
        case 0x18acf4u: goto label_18acf4;
        case 0x18ad0cu: goto label_18ad0c;
        case 0x18ad34u: goto label_18ad34;
        case 0x18ad5cu: goto label_18ad5c;
        case 0x18ad84u: goto label_18ad84;
        case 0x18adacu: goto label_18adac;
        case 0x18add4u: goto label_18add4;
        case 0x18ade8u: goto label_18ade8;
        case 0x18adfcu: goto label_18adfc;
        case 0x18ae10u: goto label_18ae10;
        case 0x18ae24u: goto label_18ae24;
        case 0x18ae38u: goto label_18ae38;
        case 0x18ae44u: goto label_18ae44;
        case 0x18ae50u: goto label_18ae50;
        case 0x18ae5cu: goto label_18ae5c;
        case 0x18ae68u: goto label_18ae68;
        case 0x18ae74u: goto label_18ae74;
        default: break;
    }

    ctx->pc = 0x18aa70u;

    // 0x18aa70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18aa70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18aa74: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x18aa74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x18aa78: 0xc0629f8  jal         func_18A7E0
    ctx->pc = 0x18AA78u;
    SET_GPR_U32(ctx, 31, 0x18AA80u);
    ctx->pc = 0x18A7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A7E0u, 0x18AA78u, 0x18AA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AA80u;
label_18aa80:
    // 0x18aa80: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x18aa80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x18aa84: 0x240500da  addiu       $a1, $zero, 0xDA
    ctx->pc = 0x18aa84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 218));
    // 0x18aa88: 0x240605c4  addiu       $a2, $zero, 0x5C4
    ctx->pc = 0x18aa88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1476));
    // 0x18aa8c: 0x240700b5  addiu       $a3, $zero, 0xB5
    ctx->pc = 0x18aa8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 181));
    // 0x18aa90: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x18aa90u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18aa94: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x18aa94u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18aa98: 0x3c020184  lui         $v0, 0x184
    ctx->pc = 0x18aa98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)388 << 16));
    // 0x18aa9c: 0x344a9000  ori         $t2, $v0, 0x9000
    ctx->pc = 0x18aa9cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36864);
    // 0x18aaa0: 0xc04dc80  jal         func_137200
    ctx->pc = 0x18AAA0u;
    SET_GPR_U32(ctx, 31, 0x18AAA8u);
    ctx->pc = 0x137200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137200u, 0x18AAA0u, 0x18AAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AAA8u;
label_18aaa8:
    // 0x18aaa8: 0x3c024240  lui         $v0, 0x4240
    ctx->pc = 0x18aaa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16960 << 16));
    // 0x18aaac: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x18aaacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x18aab0: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x18aab0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x18aab4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x18aab4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18aab8: 0x3c024240  lui         $v0, 0x4240
    ctx->pc = 0x18aab8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16960 << 16));
    // 0x18aabc: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x18aabcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x18aac0: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x18aac0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x18aac4: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x18aac4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18aac8: 0xc04e8f8  jal         func_13A3E0
    ctx->pc = 0x18AAC8u;
    SET_GPR_U32(ctx, 31, 0x18AAD0u);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x18AAC8u, 0x18AAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AAD0u;
label_18aad0:
    // 0x18aad0: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x18aad0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x18aad4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x18aad4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18aad8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x18aad8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18aadc: 0xc04e988  jal         func_13A620
    ctx->pc = 0x18AADCu;
    SET_GPR_U32(ctx, 31, 0x18AAE4u);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x18AADCu, 0x18AAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AAE4u;
label_18aae4:
    // 0x18aae4: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x18aae4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x18aae8: 0xc04de28  jal         func_1378A0
    ctx->pc = 0x18AAE8u;
    SET_GPR_U32(ctx, 31, 0x18AAF0u);
    ctx->pc = 0x1378A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1378A0u, 0x18AAE8u, 0x18AAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AAF0u;
label_18aaf0:
    // 0x18aaf0: 0x240400f5  addiu       $a0, $zero, 0xF5
    ctx->pc = 0x18aaf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 245));
    // 0x18aaf4: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x18aaf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x18aaf8: 0x3c020153  lui         $v0, 0x153
    ctx->pc = 0x18aaf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)339 << 16));
    // 0x18aafc: 0x3446f000  ori         $a2, $v0, 0xF000
    ctx->pc = 0x18aafcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
    // 0x18ab00: 0x3c02000e  lui         $v0, 0xE
    ctx->pc = 0x18ab00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14 << 16));
    // 0x18ab04: 0x34472500  ori         $a3, $v0, 0x2500
    ctx->pc = 0x18ab04u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9472);
    // 0x18ab08: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x18ab08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x18ab0c: 0x34485d00  ori         $t0, $v0, 0x5D00
    ctx->pc = 0x18ab0cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)23808);
    // 0x18ab10: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x18ab10u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18ab14: 0xc0521ec  jal         func_1487B0
    ctx->pc = 0x18AB14u;
    SET_GPR_U32(ctx, 31, 0x18AB1Cu);
    ctx->pc = 0x1487B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1487B0u, 0x18AB14u, 0x18AB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AB1Cu;
label_18ab1c:
    // 0x18ab1c: 0x240400f6  addiu       $a0, $zero, 0xF6
    ctx->pc = 0x18ab1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 246));
    // 0x18ab20: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x18ab20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x18ab24: 0x3c020158  lui         $v0, 0x158
    ctx->pc = 0x18ab24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)344 << 16));
    // 0x18ab28: 0x34462800  ori         $a2, $v0, 0x2800
    ctx->pc = 0x18ab28u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10240);
    // 0x18ab2c: 0x3c02000e  lui         $v0, 0xE
    ctx->pc = 0x18ab2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14 << 16));
    // 0x18ab30: 0x34474500  ori         $a3, $v0, 0x4500
    ctx->pc = 0x18ab30u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17664);
    // 0x18ab34: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x18ab34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x18ab38: 0x34486100  ori         $t0, $v0, 0x6100
    ctx->pc = 0x18ab38u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24832);
    // 0x18ab3c: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x18ab3cu;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18ab40: 0xc0521ec  jal         func_1487B0
    ctx->pc = 0x18AB40u;
    SET_GPR_U32(ctx, 31, 0x18AB48u);
    ctx->pc = 0x1487B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1487B0u, 0x18AB40u, 0x18AB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AB48u;
label_18ab48:
    // 0x18ab48: 0x240400f7  addiu       $a0, $zero, 0xF7
    ctx->pc = 0x18ab48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 247));
    // 0x18ab4c: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x18ab4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x18ab50: 0x3c02015c  lui         $v0, 0x15C
    ctx->pc = 0x18ab50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)348 << 16));
    // 0x18ab54: 0x34466000  ori         $a2, $v0, 0x6000
    ctx->pc = 0x18ab54u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x18ab58: 0x3c02000e  lui         $v0, 0xE
    ctx->pc = 0x18ab58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14 << 16));
    // 0x18ab5c: 0x34476500  ori         $a3, $v0, 0x6500
    ctx->pc = 0x18ab5cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25856);
    // 0x18ab60: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x18ab60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x18ab64: 0x34486500  ori         $t0, $v0, 0x6500
    ctx->pc = 0x18ab64u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25856);
    // 0x18ab68: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x18ab68u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18ab6c: 0xc0521ec  jal         func_1487B0
    ctx->pc = 0x18AB6Cu;
    SET_GPR_U32(ctx, 31, 0x18AB74u);
    ctx->pc = 0x1487B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1487B0u, 0x18AB6Cu, 0x18AB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AB74u;
label_18ab74:
    // 0x18ab74: 0x240400f8  addiu       $a0, $zero, 0xF8
    ctx->pc = 0x18ab74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 248));
    // 0x18ab78: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x18ab78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x18ab7c: 0x3c020160  lui         $v0, 0x160
    ctx->pc = 0x18ab7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)352 << 16));
    // 0x18ab80: 0x34469800  ori         $a2, $v0, 0x9800
    ctx->pc = 0x18ab80u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)38912);
    // 0x18ab84: 0x3c02000e  lui         $v0, 0xE
    ctx->pc = 0x18ab84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14 << 16));
    // 0x18ab88: 0x34478500  ori         $a3, $v0, 0x8500
    ctx->pc = 0x18ab88u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34048);
    // 0x18ab8c: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x18ab8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x18ab90: 0x34486900  ori         $t0, $v0, 0x6900
    ctx->pc = 0x18ab90u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26880);
    // 0x18ab94: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x18ab94u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18ab98: 0xc0521ec  jal         func_1487B0
    ctx->pc = 0x18AB98u;
    SET_GPR_U32(ctx, 31, 0x18ABA0u);
    ctx->pc = 0x1487B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1487B0u, 0x18AB98u, 0x18ABA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18ABA0u;
label_18aba0:
    // 0x18aba0: 0x240400f9  addiu       $a0, $zero, 0xF9
    ctx->pc = 0x18aba0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 249));
    // 0x18aba4: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x18aba4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x18aba8: 0x3c020164  lui         $v0, 0x164
    ctx->pc = 0x18aba8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)356 << 16));
    // 0x18abac: 0x3446d000  ori         $a2, $v0, 0xD000
    ctx->pc = 0x18abacu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)53248);
    // 0x18abb0: 0x3c02000e  lui         $v0, 0xE
    ctx->pc = 0x18abb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14 << 16));
    // 0x18abb4: 0x3447a500  ori         $a3, $v0, 0xA500
    ctx->pc = 0x18abb4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)42240);
    // 0x18abb8: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x18abb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x18abbc: 0x34486d00  ori         $t0, $v0, 0x6D00
    ctx->pc = 0x18abbcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27904);
    // 0x18abc0: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x18abc0u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18abc4: 0xc0521ec  jal         func_1487B0
    ctx->pc = 0x18ABC4u;
    SET_GPR_U32(ctx, 31, 0x18ABCCu);
    ctx->pc = 0x1487B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1487B0u, 0x18ABC4u, 0x18ABCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18ABCCu;
label_18abcc:
    // 0x18abcc: 0x2404006f  addiu       $a0, $zero, 0x6F
    ctx->pc = 0x18abccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 111));
    // 0x18abd0: 0x2405006e  addiu       $a1, $zero, 0x6E
    ctx->pc = 0x18abd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x18abd4: 0x24060141  addiu       $a2, $zero, 0x141
    ctx->pc = 0x18abd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 321));
    // 0x18abd8: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x18abd8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x18abdc: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x18abdcu;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18abe0: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x18abe0u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18abe4: 0x3c020153  lui         $v0, 0x153
    ctx->pc = 0x18abe4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)339 << 16));
    // 0x18abe8: 0x344af000  ori         $t2, $v0, 0xF000
    ctx->pc = 0x18abe8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
    // 0x18abec: 0xc04dc80  jal         func_137200
    ctx->pc = 0x18ABECu;
    SET_GPR_U32(ctx, 31, 0x18ABF4u);
    ctx->pc = 0x137200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137200u, 0x18ABECu, 0x18ABF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18ABF4u;
label_18abf4:
    // 0x18abf4: 0x24040070  addiu       $a0, $zero, 0x70
    ctx->pc = 0x18abf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x18abf8: 0x24050072  addiu       $a1, $zero, 0x72
    ctx->pc = 0x18abf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x18abfc: 0x24060178  addiu       $a2, $zero, 0x178
    ctx->pc = 0x18abfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 376));
    // 0x18ac00: 0x24070024  addiu       $a3, $zero, 0x24
    ctx->pc = 0x18ac00u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x18ac04: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x18ac04u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18ac08: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x18ac08u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18ac0c: 0x3c020158  lui         $v0, 0x158
    ctx->pc = 0x18ac0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)344 << 16));
    // 0x18ac10: 0x344a2800  ori         $t2, $v0, 0x2800
    ctx->pc = 0x18ac10u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10240);
    // 0x18ac14: 0xc04dc80  jal         func_137200
    ctx->pc = 0x18AC14u;
    SET_GPR_U32(ctx, 31, 0x18AC1Cu);
    ctx->pc = 0x137200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137200u, 0x18AC14u, 0x18AC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AC1Cu;
label_18ac1c:
    // 0x18ac1c: 0x24040071  addiu       $a0, $zero, 0x71
    ctx->pc = 0x18ac1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x18ac20: 0x24050076  addiu       $a1, $zero, 0x76
    ctx->pc = 0x18ac20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
    // 0x18ac24: 0x240601af  addiu       $a2, $zero, 0x1AF
    ctx->pc = 0x18ac24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 431));
    // 0x18ac28: 0x24070028  addiu       $a3, $zero, 0x28
    ctx->pc = 0x18ac28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x18ac2c: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x18ac2cu;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18ac30: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x18ac30u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18ac34: 0x3c02015c  lui         $v0, 0x15C
    ctx->pc = 0x18ac34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)348 << 16));
    // 0x18ac38: 0x344a6000  ori         $t2, $v0, 0x6000
    ctx->pc = 0x18ac38u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x18ac3c: 0xc04dc80  jal         func_137200
    ctx->pc = 0x18AC3Cu;
    SET_GPR_U32(ctx, 31, 0x18AC44u);
    ctx->pc = 0x137200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137200u, 0x18AC3Cu, 0x18AC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AC44u;
label_18ac44:
    // 0x18ac44: 0x24040072  addiu       $a0, $zero, 0x72
    ctx->pc = 0x18ac44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x18ac48: 0x2405007a  addiu       $a1, $zero, 0x7A
    ctx->pc = 0x18ac48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
    // 0x18ac4c: 0x240601e6  addiu       $a2, $zero, 0x1E6
    ctx->pc = 0x18ac4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 486));
    // 0x18ac50: 0x2407002c  addiu       $a3, $zero, 0x2C
    ctx->pc = 0x18ac50u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x18ac54: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x18ac54u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18ac58: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x18ac58u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18ac5c: 0x3c020160  lui         $v0, 0x160
    ctx->pc = 0x18ac5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)352 << 16));
    // 0x18ac60: 0x344a9800  ori         $t2, $v0, 0x9800
    ctx->pc = 0x18ac60u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)38912);
    // 0x18ac64: 0xc04dc80  jal         func_137200
    ctx->pc = 0x18AC64u;
    SET_GPR_U32(ctx, 31, 0x18AC6Cu);
    ctx->pc = 0x137200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137200u, 0x18AC64u, 0x18AC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AC6Cu;
label_18ac6c:
    // 0x18ac6c: 0x24040073  addiu       $a0, $zero, 0x73
    ctx->pc = 0x18ac6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x18ac70: 0x2405007e  addiu       $a1, $zero, 0x7E
    ctx->pc = 0x18ac70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 126));
    // 0x18ac74: 0x24060576  addiu       $a2, $zero, 0x576
    ctx->pc = 0x18ac74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1398));
    // 0x18ac78: 0x24070030  addiu       $a3, $zero, 0x30
    ctx->pc = 0x18ac78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x18ac7c: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x18ac7cu;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18ac80: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x18ac80u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18ac84: 0x3c020164  lui         $v0, 0x164
    ctx->pc = 0x18ac84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)356 << 16));
    // 0x18ac88: 0x344ad000  ori         $t2, $v0, 0xD000
    ctx->pc = 0x18ac88u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)53248);
    // 0x18ac8c: 0xc04dc80  jal         func_137200
    ctx->pc = 0x18AC8Cu;
    SET_GPR_U32(ctx, 31, 0x18AC94u);
    ctx->pc = 0x137200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137200u, 0x18AC8Cu, 0x18AC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AC94u;
label_18ac94:
    // 0x18ac94: 0x3c02c000  lui         $v0, 0xC000
    ctx->pc = 0x18ac94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49152 << 16));
    // 0x18ac98: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x18ac98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18ac9c: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x18ac9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x18aca0: 0x9424af58  lhu         $a0, -0x50A8($at)
    ctx->pc = 0x18aca0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x83AF58u));
    // 0x18aca4: 0xc048e4c  jal         func_123930
    ctx->pc = 0x18ACA4u;
    SET_GPR_U32(ctx, 31, 0x18ACACu);
    ctx->pc = 0x123930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123930u, 0x18ACA4u, 0x18ACACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18ACACu;
label_18acac:
    // 0x18acac: 0x3c02c000  lui         $v0, 0xC000
    ctx->pc = 0x18acacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49152 << 16));
    // 0x18acb0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x18acb0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18acb4: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x18acb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x18acb8: 0x9424b058  lhu         $a0, -0x4FA8($at)
    ctx->pc = 0x18acb8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x83B058u));
    // 0x18acbc: 0xc048e4c  jal         func_123930
    ctx->pc = 0x18ACBCu;
    SET_GPR_U32(ctx, 31, 0x18ACC4u);
    ctx->pc = 0x123930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123930u, 0x18ACBCu, 0x18ACC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18ACC4u;
label_18acc4:
    // 0x18acc4: 0x3c02c000  lui         $v0, 0xC000
    ctx->pc = 0x18acc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49152 << 16));
    // 0x18acc8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x18acc8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18accc: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x18acccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x18acd0: 0x9424b158  lhu         $a0, -0x4EA8($at)
    ctx->pc = 0x18acd0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x83B158u));
    // 0x18acd4: 0xc048e4c  jal         func_123930
    ctx->pc = 0x18ACD4u;
    SET_GPR_U32(ctx, 31, 0x18ACDCu);
    ctx->pc = 0x123930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123930u, 0x18ACD4u, 0x18ACDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18ACDCu;
label_18acdc:
    // 0x18acdc: 0x3c02c000  lui         $v0, 0xC000
    ctx->pc = 0x18acdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49152 << 16));
    // 0x18ace0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x18ace0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18ace4: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x18ace4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x18ace8: 0x9424b258  lhu         $a0, -0x4DA8($at)
    ctx->pc = 0x18ace8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x83B258u));
    // 0x18acec: 0xc048e4c  jal         func_123930
    ctx->pc = 0x18ACECu;
    SET_GPR_U32(ctx, 31, 0x18ACF4u);
    ctx->pc = 0x123930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123930u, 0x18ACECu, 0x18ACF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18ACF4u;
label_18acf4:
    // 0x18acf4: 0x3c02c000  lui         $v0, 0xC000
    ctx->pc = 0x18acf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49152 << 16));
    // 0x18acf8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x18acf8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18acfc: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x18acfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x18ad00: 0x9424b358  lhu         $a0, -0x4CA8($at)
    ctx->pc = 0x18ad00u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x83B358u));
    // 0x18ad04: 0xc048e4c  jal         func_123930
    ctx->pc = 0x18AD04u;
    SET_GPR_U32(ctx, 31, 0x18AD0Cu);
    ctx->pc = 0x123930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123930u, 0x18AD04u, 0x18AD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AD0Cu;
label_18ad0c:
    // 0x18ad0c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x18ad0cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18ad10: 0x3c024240  lui         $v0, 0x4240
    ctx->pc = 0x18ad10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16960 << 16));
    // 0x18ad14: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x18ad14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x18ad18: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x18ad18u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x18ad1c: 0x3c024240  lui         $v0, 0x4240
    ctx->pc = 0x18ad1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16960 << 16));
    // 0x18ad20: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x18ad20u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x18ad24: 0x2404006f  addiu       $a0, $zero, 0x6F
    ctx->pc = 0x18ad24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 111));
    // 0x18ad28: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x18ad28u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18ad2c: 0xc04e8f8  jal         func_13A3E0
    ctx->pc = 0x18AD2Cu;
    SET_GPR_U32(ctx, 31, 0x18AD34u);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x18AD2Cu, 0x18AD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AD34u;
label_18ad34:
    // 0x18ad34: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x18ad34u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18ad38: 0x3c024240  lui         $v0, 0x4240
    ctx->pc = 0x18ad38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16960 << 16));
    // 0x18ad3c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x18ad3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x18ad40: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x18ad40u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x18ad44: 0x3c024240  lui         $v0, 0x4240
    ctx->pc = 0x18ad44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16960 << 16));
    // 0x18ad48: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x18ad48u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x18ad4c: 0x24040070  addiu       $a0, $zero, 0x70
    ctx->pc = 0x18ad4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x18ad50: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x18ad50u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18ad54: 0xc04e8f8  jal         func_13A3E0
    ctx->pc = 0x18AD54u;
    SET_GPR_U32(ctx, 31, 0x18AD5Cu);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x18AD54u, 0x18AD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AD5Cu;
label_18ad5c:
    // 0x18ad5c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x18ad5cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x18ad60: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x18ad60u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18ad64: 0x3c024240  lui         $v0, 0x4240
    ctx->pc = 0x18ad64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16960 << 16));
    // 0x18ad68: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x18ad68u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x18ad6c: 0x3c024240  lui         $v0, 0x4240
    ctx->pc = 0x18ad6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16960 << 16));
    // 0x18ad70: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x18ad70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x18ad74: 0x24040071  addiu       $a0, $zero, 0x71
    ctx->pc = 0x18ad74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x18ad78: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x18ad78u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18ad7c: 0xc04e8f8  jal         func_13A3E0
    ctx->pc = 0x18AD7Cu;
    SET_GPR_U32(ctx, 31, 0x18AD84u);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x18AD7Cu, 0x18AD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AD84u;
label_18ad84:
    // 0x18ad84: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x18ad84u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18ad88: 0x3c024240  lui         $v0, 0x4240
    ctx->pc = 0x18ad88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16960 << 16));
    // 0x18ad8c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x18ad8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x18ad90: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x18ad90u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x18ad94: 0x3c024240  lui         $v0, 0x4240
    ctx->pc = 0x18ad94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16960 << 16));
    // 0x18ad98: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x18ad98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x18ad9c: 0x24040072  addiu       $a0, $zero, 0x72
    ctx->pc = 0x18ad9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x18ada0: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x18ada0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18ada4: 0xc04e8f8  jal         func_13A3E0
    ctx->pc = 0x18ADA4u;
    SET_GPR_U32(ctx, 31, 0x18ADACu);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x18ADA4u, 0x18ADACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18ADACu;
label_18adac:
    // 0x18adac: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x18adacu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x18adb0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x18adb0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18adb4: 0x3c024240  lui         $v0, 0x4240
    ctx->pc = 0x18adb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16960 << 16));
    // 0x18adb8: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x18adb8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x18adbc: 0x3c024240  lui         $v0, 0x4240
    ctx->pc = 0x18adbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16960 << 16));
    // 0x18adc0: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x18adc0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x18adc4: 0x24040073  addiu       $a0, $zero, 0x73
    ctx->pc = 0x18adc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x18adc8: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x18adc8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18adcc: 0xc04e8f8  jal         func_13A3E0
    ctx->pc = 0x18ADCCu;
    SET_GPR_U32(ctx, 31, 0x18ADD4u);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x18ADCCu, 0x18ADD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18ADD4u;
label_18add4:
    // 0x18add4: 0x2404006f  addiu       $a0, $zero, 0x6F
    ctx->pc = 0x18add4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 111));
    // 0x18add8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x18add8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18addc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x18addcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18ade0: 0xc04e988  jal         func_13A620
    ctx->pc = 0x18ADE0u;
    SET_GPR_U32(ctx, 31, 0x18ADE8u);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x18ADE0u, 0x18ADE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18ADE8u;
label_18ade8:
    // 0x18ade8: 0x24040070  addiu       $a0, $zero, 0x70
    ctx->pc = 0x18ade8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x18adec: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x18adecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18adf0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x18adf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18adf4: 0xc04e988  jal         func_13A620
    ctx->pc = 0x18ADF4u;
    SET_GPR_U32(ctx, 31, 0x18ADFCu);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x18ADF4u, 0x18ADFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18ADFCu;
label_18adfc:
    // 0x18adfc: 0x24040071  addiu       $a0, $zero, 0x71
    ctx->pc = 0x18adfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x18ae00: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x18ae00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18ae04: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x18ae04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18ae08: 0xc04e988  jal         func_13A620
    ctx->pc = 0x18AE08u;
    SET_GPR_U32(ctx, 31, 0x18AE10u);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x18AE08u, 0x18AE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AE10u;
label_18ae10:
    // 0x18ae10: 0x24040072  addiu       $a0, $zero, 0x72
    ctx->pc = 0x18ae10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x18ae14: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x18ae14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18ae18: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x18ae18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18ae1c: 0xc04e988  jal         func_13A620
    ctx->pc = 0x18AE1Cu;
    SET_GPR_U32(ctx, 31, 0x18AE24u);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x18AE1Cu, 0x18AE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AE24u;
label_18ae24:
    // 0x18ae24: 0x24040073  addiu       $a0, $zero, 0x73
    ctx->pc = 0x18ae24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x18ae28: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x18ae28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18ae2c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x18ae2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18ae30: 0xc04e988  jal         func_13A620
    ctx->pc = 0x18AE30u;
    SET_GPR_U32(ctx, 31, 0x18AE38u);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x18AE30u, 0x18AE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AE38u;
label_18ae38:
    // 0x18ae38: 0x2404006f  addiu       $a0, $zero, 0x6F
    ctx->pc = 0x18ae38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 111));
    // 0x18ae3c: 0xc04de28  jal         func_1378A0
    ctx->pc = 0x18AE3Cu;
    SET_GPR_U32(ctx, 31, 0x18AE44u);
    ctx->pc = 0x1378A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1378A0u, 0x18AE3Cu, 0x18AE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AE44u;
label_18ae44:
    // 0x18ae44: 0x24040070  addiu       $a0, $zero, 0x70
    ctx->pc = 0x18ae44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x18ae48: 0xc04de28  jal         func_1378A0
    ctx->pc = 0x18AE48u;
    SET_GPR_U32(ctx, 31, 0x18AE50u);
    ctx->pc = 0x1378A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1378A0u, 0x18AE48u, 0x18AE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AE50u;
label_18ae50:
    // 0x18ae50: 0x24040071  addiu       $a0, $zero, 0x71
    ctx->pc = 0x18ae50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x18ae54: 0xc04de28  jal         func_1378A0
    ctx->pc = 0x18AE54u;
    SET_GPR_U32(ctx, 31, 0x18AE5Cu);
    ctx->pc = 0x1378A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1378A0u, 0x18AE54u, 0x18AE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AE5Cu;
label_18ae5c:
    // 0x18ae5c: 0x24040072  addiu       $a0, $zero, 0x72
    ctx->pc = 0x18ae5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x18ae60: 0xc04de28  jal         func_1378A0
    ctx->pc = 0x18AE60u;
    SET_GPR_U32(ctx, 31, 0x18AE68u);
    ctx->pc = 0x1378A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1378A0u, 0x18AE60u, 0x18AE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AE68u;
label_18ae68:
    // 0x18ae68: 0x24040073  addiu       $a0, $zero, 0x73
    ctx->pc = 0x18ae68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x18ae6c: 0xc04de28  jal         func_1378A0
    ctx->pc = 0x18AE6Cu;
    SET_GPR_U32(ctx, 31, 0x18AE74u);
    ctx->pc = 0x1378A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1378A0u, 0x18AE6Cu, 0x18AE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AE74u;
label_18ae74:
    // 0x18ae74: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x18ae74u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18ae78: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x18ae78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x18ae7c: 0x3e00008  jr          $ra
    ctx->pc = 0x18AE7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18AE7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18AE84u;
    // 0x18ae84: 0x0  nop
    ctx->pc = 0x18ae84u;
    // NOP
    // 0x18ae88: 0x0  nop
    ctx->pc = 0x18ae88u;
    // NOP
    // 0x18ae8c: 0x0  nop
    ctx->pc = 0x18ae8cu;
    // NOP
    ctx->pc = 0x18ae90u;
}
