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

// Function: sub_0021EB70
// Address: 0x21eb70 - 0x21eec0
void sub_0021EB70_0x21eb70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021EB70_0x21eb70");
#endif

    switch (ctx->pc) {
        case 0x21eb90u: goto label_21eb90;
        case 0x21ebacu: goto label_21ebac;
        case 0x21ebc8u: goto label_21ebc8;
        case 0x21ebe4u: goto label_21ebe4;
        case 0x21ebf0u: goto label_21ebf0;
        case 0x21ebf8u: goto label_21ebf8;
        case 0x21ec08u: goto label_21ec08;
        case 0x21ec34u: goto label_21ec34;
        case 0x21ec5cu: goto label_21ec5c;
        case 0x21ec88u: goto label_21ec88;
        case 0x21ecb0u: goto label_21ecb0;
        case 0x21ecd8u: goto label_21ecd8;
        case 0x21ececu: goto label_21ecec;
        case 0x21ed14u: goto label_21ed14;
        case 0x21ed28u: goto label_21ed28;
        case 0x21ed30u: goto label_21ed30;
        case 0x21ed54u: goto label_21ed54;
        case 0x21ed64u: goto label_21ed64;
        case 0x21ed78u: goto label_21ed78;
        case 0x21ed8cu: goto label_21ed8c;
        case 0x21ed94u: goto label_21ed94;
        case 0x21eda0u: goto label_21eda0;
        case 0x21edb0u: goto label_21edb0;
        case 0x21edc4u: goto label_21edc4;
        case 0x21edd8u: goto label_21edd8;
        case 0x21edf4u: goto label_21edf4;
        case 0x21ee24u: goto label_21ee24;
        case 0x21ee3cu: goto label_21ee3c;
        case 0x21ee4cu: goto label_21ee4c;
        case 0x21ee54u: goto label_21ee54;
        case 0x21ee60u: goto label_21ee60;
        case 0x21ee6cu: goto label_21ee6c;
        case 0x21ee78u: goto label_21ee78;
        case 0x21ee84u: goto label_21ee84;
        case 0x21ee98u: goto label_21ee98;
        case 0x21eea4u: goto label_21eea4;
        default: break;
    }

    ctx->pc = 0x21eb70u;

    // 0x21eb70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21eb70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21eb74: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x21eb74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x21eb78: 0xa7a40018  sh          $a0, 0x18($sp)
    ctx->pc = 0x21eb78u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 4));
    // 0x21eb7c: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x21eb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x21eb80: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x21eb80u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x21eb84: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x21eb84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x21eb88: 0xc04db6c  jal         func_136DB0
    ctx->pc = 0x21EB88u;
    SET_GPR_U32(ctx, 31, 0x21EB90u);
    ctx->pc = 0x136DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136DB0u, 0x21EB88u, 0x21EB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EB90u;
label_21eb90:
    // 0x21eb90: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x21eb90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x21eb94: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x21eb94u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x21eb98: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x21eb98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x21eb9c: 0x34467000  ori         $a2, $v0, 0x7000
    ctx->pc = 0x21eb9cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28672);
    // 0x21eba0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21eba0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21eba4: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x21EBA4u;
    SET_GPR_U32(ctx, 31, 0x21EBACu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x21EBA4u, 0x21EBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EBACu;
label_21ebac:
    // 0x21ebac: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x21ebacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x21ebb0: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x21ebb0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x21ebb4: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x21ebb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x21ebb8: 0x34468000  ori         $a2, $v0, 0x8000
    ctx->pc = 0x21ebb8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x21ebbc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x21ebbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21ebc0: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x21EBC0u;
    SET_GPR_U32(ctx, 31, 0x21EBC8u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x21EBC0u, 0x21EBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EBC8u;
label_21ebc8:
    // 0x21ebc8: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x21ebc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x21ebcc: 0x34458000  ori         $a1, $v0, 0x8000
    ctx->pc = 0x21ebccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x21ebd0: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x21ebd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x21ebd4: 0x34467000  ori         $a2, $v0, 0x7000
    ctx->pc = 0x21ebd4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28672);
    // 0x21ebd8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21ebd8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21ebdc: 0xc054bb4  jal         func_152ED0
    ctx->pc = 0x21EBDCu;
    SET_GPR_U32(ctx, 31, 0x21EBE4u);
    ctx->pc = 0x152ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152ED0u, 0x21EBDCu, 0x21EBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EBE4u;
label_21ebe4:
    // 0x21ebe4: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x21ebe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x21ebe8: 0xc05345c  jal         func_14D170
    ctx->pc = 0x21EBE8u;
    SET_GPR_U32(ctx, 31, 0x21EBF0u);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x21EBE8u, 0x21EBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EBF0u;
label_21ebf0:
    // 0x21ebf0: 0xc062ba4  jal         func_18AE90
    ctx->pc = 0x21EBF0u;
    SET_GPR_U32(ctx, 31, 0x21EBF8u);
    ctx->pc = 0x18AE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18AE90u, 0x21EBF0u, 0x21EBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EBF8u;
label_21ebf8:
    // 0x21ebf8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21ebf8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21ebfc: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x21ebfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x21ec00: 0xc0506a4  jal         func_141A90
    ctx->pc = 0x21EC00u;
    SET_GPR_U32(ctx, 31, 0x21EC08u);
    ctx->pc = 0x141A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141A90u, 0x21EC00u, 0x21EC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EC08u;
label_21ec08:
    // 0x21ec08: 0x240400e0  addiu       $a0, $zero, 0xE0
    ctx->pc = 0x21ec08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x21ec0c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x21ec0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x21ec10: 0x3c02010f  lui         $v0, 0x10F
    ctx->pc = 0x21ec10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)271 << 16));
    // 0x21ec14: 0x3446f000  ori         $a2, $v0, 0xF000
    ctx->pc = 0x21ec14u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
    // 0x21ec18: 0x3c02000d  lui         $v0, 0xD
    ctx->pc = 0x21ec18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)13 << 16));
    // 0x21ec1c: 0x34476500  ori         $a3, $v0, 0x6500
    ctx->pc = 0x21ec1cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25856);
    // 0x21ec20: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x21ec20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x21ec24: 0x34484500  ori         $t0, $v0, 0x4500
    ctx->pc = 0x21ec24u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17664);
    // 0x21ec28: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x21ec28u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21ec2c: 0xc0521ec  jal         func_1487B0
    ctx->pc = 0x21EC2Cu;
    SET_GPR_U32(ctx, 31, 0x21EC34u);
    ctx->pc = 0x1487B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1487B0u, 0x21EC2Cu, 0x21EC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EC34u;
label_21ec34:
    // 0x21ec34: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x21ec34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x21ec38: 0x240500a6  addiu       $a1, $zero, 0xA6
    ctx->pc = 0x21ec38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 166));
    // 0x21ec3c: 0x24060051  addiu       $a2, $zero, 0x51
    ctx->pc = 0x21ec3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x21ec40: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x21ec40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x21ec44: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x21ec44u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21ec48: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x21ec48u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21ec4c: 0x3c02010f  lui         $v0, 0x10F
    ctx->pc = 0x21ec4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)271 << 16));
    // 0x21ec50: 0x344af000  ori         $t2, $v0, 0xF000
    ctx->pc = 0x21ec50u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
    // 0x21ec54: 0xc04dc80  jal         func_137200
    ctx->pc = 0x21EC54u;
    SET_GPR_U32(ctx, 31, 0x21EC5Cu);
    ctx->pc = 0x137200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137200u, 0x21EC54u, 0x21EC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EC5Cu;
label_21ec5c:
    // 0x21ec5c: 0x240400e9  addiu       $a0, $zero, 0xE9
    ctx->pc = 0x21ec5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 233));
    // 0x21ec60: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x21ec60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x21ec64: 0x3c020120  lui         $v0, 0x120
    ctx->pc = 0x21ec64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)288 << 16));
    // 0x21ec68: 0x3446f000  ori         $a2, $v0, 0xF000
    ctx->pc = 0x21ec68u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
    // 0x21ec6c: 0x3c02000d  lui         $v0, 0xD
    ctx->pc = 0x21ec6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)13 << 16));
    // 0x21ec70: 0x3447a500  ori         $a3, $v0, 0xA500
    ctx->pc = 0x21ec70u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)42240);
    // 0x21ec74: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x21ec74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x21ec78: 0x34484d00  ori         $t0, $v0, 0x4D00
    ctx->pc = 0x21ec78u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19712);
    // 0x21ec7c: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x21ec7cu;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21ec80: 0xc0521ec  jal         func_1487B0
    ctx->pc = 0x21EC80u;
    SET_GPR_U32(ctx, 31, 0x21EC88u);
    ctx->pc = 0x1487B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1487B0u, 0x21EC80u, 0x21EC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EC88u;
label_21ec88:
    // 0x21ec88: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x21ec88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21ec8c: 0x24050092  addiu       $a1, $zero, 0x92
    ctx->pc = 0x21ec8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 146));
    // 0x21ec90: 0x240600a1  addiu       $a2, $zero, 0xA1
    ctx->pc = 0x21ec90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 161));
    // 0x21ec94: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x21ec94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x21ec98: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x21ec98u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21ec9c: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x21ec9cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21eca0: 0x3c020120  lui         $v0, 0x120
    ctx->pc = 0x21eca0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)288 << 16));
    // 0x21eca4: 0x344af000  ori         $t2, $v0, 0xF000
    ctx->pc = 0x21eca4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
    // 0x21eca8: 0xc04dc80  jal         func_137200
    ctx->pc = 0x21ECA8u;
    SET_GPR_U32(ctx, 31, 0x21ECB0u);
    ctx->pc = 0x137200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137200u, 0x21ECA8u, 0x21ECB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21ECB0u;
label_21ecb0:
    // 0x21ecb0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x21ecb0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x21ecb4: 0x3c024200  lui         $v0, 0x4200
    ctx->pc = 0x21ecb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16896 << 16));
    // 0x21ecb8: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x21ecb8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x21ecbc: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x21ecbcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x21ecc0: 0x3c024200  lui         $v0, 0x4200
    ctx->pc = 0x21ecc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16896 << 16));
    // 0x21ecc4: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x21ecc4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x21ecc8: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x21ecc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x21eccc: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x21ecccu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21ecd0: 0xc04e8f8  jal         func_13A3E0
    ctx->pc = 0x21ECD0u;
    SET_GPR_U32(ctx, 31, 0x21ECD8u);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x21ECD0u, 0x21ECD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21ECD8u;
label_21ecd8:
    // 0x21ecd8: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x21ecd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x21ecdc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x21ecdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21ece0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x21ece0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21ece4: 0xc04e988  jal         func_13A620
    ctx->pc = 0x21ECE4u;
    SET_GPR_U32(ctx, 31, 0x21ECECu);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x21ECE4u, 0x21ECECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21ECECu;
label_21ecec:
    // 0x21ecec: 0x3c024200  lui         $v0, 0x4200
    ctx->pc = 0x21ececu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16896 << 16));
    // 0x21ecf0: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x21ecf0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x21ecf4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x21ecf4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x21ecf8: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x21ecf8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x21ecfc: 0x3c024200  lui         $v0, 0x4200
    ctx->pc = 0x21ecfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16896 << 16));
    // 0x21ed00: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x21ed00u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x21ed04: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x21ed04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21ed08: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x21ed08u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21ed0c: 0xc04e8f8  jal         func_13A3E0
    ctx->pc = 0x21ED0Cu;
    SET_GPR_U32(ctx, 31, 0x21ED14u);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x21ED0Cu, 0x21ED14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21ED14u;
label_21ed14:
    // 0x21ed14: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x21ed14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21ed18: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x21ed18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21ed1c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x21ed1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21ed20: 0xc04e988  jal         func_13A620
    ctx->pc = 0x21ED20u;
    SET_GPR_U32(ctx, 31, 0x21ED28u);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x21ED20u, 0x21ED28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21ED28u;
label_21ed28:
    // 0x21ed28: 0xc087d68  jal         func_21F5A0
    ctx->pc = 0x21ED28u;
    SET_GPR_U32(ctx, 31, 0x21ED30u);
    ctx->pc = 0x21F5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21F5A0u, 0x21ED28u, 0x21ED30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21ED30u;
label_21ed30:
    // 0x21ed30: 0x87a20018  lh          $v0, 0x18($sp)
    ctx->pc = 0x21ed30u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21ed34: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x21ed34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21ed38: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21ed38u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21ed3c: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x21ed3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x21ed40: 0x14620014  bne         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x21ED40u;
    {
        const bool branch_taken_0x21ed40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21ed40) {
            ctx->pc = 0x21ED94u;
            goto label_21ed94;
        }
    }
    ctx->pc = 0x21ED48u;
    // 0x21ed48: 0x24040079  addiu       $a0, $zero, 0x79
    ctx->pc = 0x21ed48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
    // 0x21ed4c: 0xc062bbc  jal         func_18AEF0
    ctx->pc = 0x21ED4Cu;
    SET_GPR_U32(ctx, 31, 0x21ED54u);
    ctx->pc = 0x18AEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18AEF0u, 0x21ED4Cu, 0x21ED54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21ED54u;
label_21ed54:
    // 0x21ed54: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x21ed54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x21ed58: 0x24050079  addiu       $a1, $zero, 0x79
    ctx->pc = 0x21ed58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
    // 0x21ed5c: 0xc0506a4  jal         func_141A90
    ctx->pc = 0x21ED5Cu;
    SET_GPR_U32(ctx, 31, 0x21ED64u);
    ctx->pc = 0x141A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141A90u, 0x21ED5Cu, 0x21ED64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21ED64u;
label_21ed64:
    // 0x21ed64: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x21ed64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21ed68: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21ed68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21ed6c: 0xa043000f  sb          $v1, 0xF($v0)
    ctx->pc = 0x21ed6cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 15), (uint8_t)GPR_U32(ctx, 3));
    // 0x21ed70: 0xc0886cc  jal         func_221B30
    ctx->pc = 0x21ED70u;
    SET_GPR_U32(ctx, 31, 0x21ED78u);
    ctx->pc = 0x221B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221B30u, 0x21ED70u, 0x21ED78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21ED78u;
label_21ed78:
    // 0x21ed78: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x21ed78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21ed7c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x21ed7cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21ed80: 0x2406001d  addiu       $a2, $zero, 0x1D
    ctx->pc = 0x21ed80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x21ed84: 0xc0884ac  jal         func_2212B0
    ctx->pc = 0x21ED84u;
    SET_GPR_U32(ctx, 31, 0x21ED8Cu);
    ctx->pc = 0x2212B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2212B0u, 0x21ED84u, 0x21ED8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21ED8Cu;
label_21ed8c:
    // 0x21ed8c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x21ED8Cu;
    {
        const bool branch_taken_0x21ed8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ed8c) {
            ctx->pc = 0x21EDD8u;
            goto label_21edd8;
        }
    }
    ctx->pc = 0x21ED94u;
label_21ed94:
    // 0x21ed94: 0x24040078  addiu       $a0, $zero, 0x78
    ctx->pc = 0x21ed94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x21ed98: 0xc062bd8  jal         func_18AF60
    ctx->pc = 0x21ED98u;
    SET_GPR_U32(ctx, 31, 0x21EDA0u);
    ctx->pc = 0x18AF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18AF60u, 0x21ED98u, 0x21EDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EDA0u;
label_21eda0:
    // 0x21eda0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x21eda0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21eda4: 0x24050078  addiu       $a1, $zero, 0x78
    ctx->pc = 0x21eda4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x21eda8: 0xc0506a4  jal         func_141A90
    ctx->pc = 0x21EDA8u;
    SET_GPR_U32(ctx, 31, 0x21EDB0u);
    ctx->pc = 0x141A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141A90u, 0x21EDA8u, 0x21EDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EDB0u;
label_21edb0:
    // 0x21edb0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x21edb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x21edb4: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21edb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21edb8: 0xa043000f  sb          $v1, 0xF($v0)
    ctx->pc = 0x21edb8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 15), (uint8_t)GPR_U32(ctx, 3));
    // 0x21edbc: 0xc0886ac  jal         func_221AB0
    ctx->pc = 0x21EDBCu;
    SET_GPR_U32(ctx, 31, 0x21EDC4u);
    ctx->pc = 0x221AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221AB0u, 0x21EDBCu, 0x21EDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EDC4u;
label_21edc4:
    // 0x21edc4: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x21edc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x21edc8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x21edc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21edcc: 0x24060036  addiu       $a2, $zero, 0x36
    ctx->pc = 0x21edccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x21edd0: 0xc0884ac  jal         func_2212B0
    ctx->pc = 0x21EDD0u;
    SET_GPR_U32(ctx, 31, 0x21EDD8u);
    ctx->pc = 0x2212B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2212B0u, 0x21EDD0u, 0x21EDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EDD8u;
label_21edd8:
    // 0x21edd8: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21edd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21eddc: 0x844200c0  lh          $v0, 0xC0($v0)
    ctx->pc = 0x21eddcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 192)));
    // 0x21ede0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x21ede0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21ede4: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x21ede4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21ede8: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x21ede8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21edec: 0xc04e988  jal         func_13A620
    ctx->pc = 0x21EDECu;
    SET_GPR_U32(ctx, 31, 0x21EDF4u);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x21EDECu, 0x21EDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EDF4u;
label_21edf4:
    // 0x21edf4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x21edf4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x21edf8: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21edf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21edfc: 0x844200c2  lh          $v0, 0xC2($v0)
    ctx->pc = 0x21edfcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 194)));
    // 0x21ee00: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x21ee00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21ee04: 0x3c024240  lui         $v0, 0x4240
    ctx->pc = 0x21ee04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16960 << 16));
    // 0x21ee08: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x21ee08u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x21ee0c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x21ee0cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x21ee10: 0x3c024240  lui         $v0, 0x4240
    ctx->pc = 0x21ee10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16960 << 16));
    // 0x21ee14: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x21ee14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x21ee18: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x21ee18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21ee1c: 0xc04e8f8  jal         func_13A3E0
    ctx->pc = 0x21EE1Cu;
    SET_GPR_U32(ctx, 31, 0x21EE24u);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x21EE1Cu, 0x21EE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EE24u;
label_21ee24:
    // 0x21ee24: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21ee24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21ee28: 0xa0400012  sb          $zero, 0x12($v0)
    ctx->pc = 0x21ee28u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 18), (uint8_t)GPR_U32(ctx, 0));
    // 0x21ee2c: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x21ee2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x21ee30: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x21ee30u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21ee34: 0xc087fbc  jal         func_21FEF0
    ctx->pc = 0x21EE34u;
    SET_GPR_U32(ctx, 31, 0x21EE3Cu);
    ctx->pc = 0x21FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21FEF0u, 0x21EE34u, 0x21EE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EE3Cu;
label_21ee3c:
    // 0x21ee3c: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21ee3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21ee40: 0x24440020  addiu       $a0, $v0, 0x20
    ctx->pc = 0x21ee40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x21ee44: 0xc088210  jal         func_220840
    ctx->pc = 0x21EE44u;
    SET_GPR_U32(ctx, 31, 0x21EE4Cu);
    ctx->pc = 0x220840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220840u, 0x21EE44u, 0x21EE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EE4Cu;
label_21ee4c:
    // 0x21ee4c: 0xc053914  jal         func_14E450
    ctx->pc = 0x21EE4Cu;
    SET_GPR_U32(ctx, 31, 0x21EE54u);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x21EE4Cu, 0x21EE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EE54u;
label_21ee54:
    // 0x21ee54: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21ee54u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21ee58: 0xc04de28  jal         func_1378A0
    ctx->pc = 0x21EE58u;
    SET_GPR_U32(ctx, 31, 0x21EE60u);
    ctx->pc = 0x1378A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1378A0u, 0x21EE58u, 0x21EE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EE60u;
label_21ee60:
    // 0x21ee60: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x21ee60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x21ee64: 0xc04de28  jal         func_1378A0
    ctx->pc = 0x21EE64u;
    SET_GPR_U32(ctx, 31, 0x21EE6Cu);
    ctx->pc = 0x1378A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1378A0u, 0x21EE64u, 0x21EE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EE6Cu;
label_21ee6c:
    // 0x21ee6c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x21ee6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21ee70: 0xc04de28  jal         func_1378A0
    ctx->pc = 0x21EE70u;
    SET_GPR_U32(ctx, 31, 0x21EE78u);
    ctx->pc = 0x1378A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1378A0u, 0x21EE70u, 0x21EE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EE78u;
label_21ee78:
    // 0x21ee78: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x21ee78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x21ee7c: 0xc04de28  jal         func_1378A0
    ctx->pc = 0x21EE7Cu;
    SET_GPR_U32(ctx, 31, 0x21EE84u);
    ctx->pc = 0x1378A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1378A0u, 0x21EE7Cu, 0x21EE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EE84u;
label_21ee84:
    // 0x21ee84: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21ee84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21ee88: 0x844200c2  lh          $v0, 0xC2($v0)
    ctx->pc = 0x21ee88u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 194)));
    // 0x21ee8c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x21ee8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21ee90: 0xc04de28  jal         func_1378A0
    ctx->pc = 0x21EE90u;
    SET_GPR_U32(ctx, 31, 0x21EE98u);
    ctx->pc = 0x1378A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1378A0u, 0x21EE90u, 0x21EE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EE98u;
label_21ee98:
    // 0x21ee98: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x21ee98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x21ee9c: 0xc0579dc  jal         func_15E770
    ctx->pc = 0x21EE9Cu;
    SET_GPR_U32(ctx, 31, 0x21EEA4u);
    ctx->pc = 0x15E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E770u, 0x21EE9Cu, 0x21EEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EEA4u;
label_21eea4:
    // 0x21eea4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21eea4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21eea8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x21eea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x21eeac: 0x3e00008  jr          $ra
    ctx->pc = 0x21EEACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21EEACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21EEB4u;
    // 0x21eeb4: 0x0  nop
    ctx->pc = 0x21eeb4u;
    // NOP
    // 0x21eeb8: 0x0  nop
    ctx->pc = 0x21eeb8u;
    // NOP
    // 0x21eebc: 0x0  nop
    ctx->pc = 0x21eebcu;
    // NOP
    ctx->pc = 0x21eec0u;
}
