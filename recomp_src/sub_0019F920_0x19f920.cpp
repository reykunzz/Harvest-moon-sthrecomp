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

// Function: sub_0019F920
// Address: 0x19f920 - 0x19fbd0
void sub_0019F920_0x19f920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019F920_0x19f920");
#endif

    switch (ctx->pc) {
        case 0x19f938u: goto label_19f938;
        case 0x19f950u: goto label_19f950;
        case 0x19f97cu: goto label_19f97c;
        case 0x19f984u: goto label_19f984;
        case 0x19f990u: goto label_19f990;
        case 0x19f9ccu: goto label_19f9cc;
        case 0x19f9d4u: goto label_19f9d4;
        case 0x19f9e0u: goto label_19f9e0;
        case 0x19f9e8u: goto label_19f9e8;
        case 0x19fa34u: goto label_19fa34;
        case 0x19fa40u: goto label_19fa40;
        case 0x19fa4cu: goto label_19fa4c;
        case 0x19fa54u: goto label_19fa54;
        case 0x19fa6cu: goto label_19fa6c;
        case 0x19fa78u: goto label_19fa78;
        case 0x19fa84u: goto label_19fa84;
        case 0x19fa9cu: goto label_19fa9c;
        case 0x19faacu: goto label_19faac;
        case 0x19fabcu: goto label_19fabc;
        case 0x19fac8u: goto label_19fac8;
        case 0x19fae8u: goto label_19fae8;
        case 0x19fb0cu: goto label_19fb0c;
        case 0x19fb14u: goto label_19fb14;
        case 0x19fb20u: goto label_19fb20;
        case 0x19fb28u: goto label_19fb28;
        case 0x19fb34u: goto label_19fb34;
        case 0x19fb58u: goto label_19fb58;
        case 0x19fb64u: goto label_19fb64;
        case 0x19fb74u: goto label_19fb74;
        case 0x19fb80u: goto label_19fb80;
        case 0x19fb88u: goto label_19fb88;
        case 0x19fba0u: goto label_19fba0;
        case 0x19fbacu: goto label_19fbac;
        default: break;
    }

    ctx->pc = 0x19f920u;

    // 0x19f920: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x19f920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x19f924: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x19f924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x19f928: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19f928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19f92c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19f92cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19f930: 0xc059d88  jal         func_167620
    ctx->pc = 0x19F930u;
    SET_GPR_U32(ctx, 31, 0x19F938u);
    ctx->pc = 0x167620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167620u, 0x19F930u, 0x19F938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F938u;
label_19f938:
    // 0x19f938: 0x1440009d  bnez        $v0, . + 4 + (0x9D << 2)
    ctx->pc = 0x19F938u;
    {
        const bool branch_taken_0x19f938 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19f938) {
            ctx->pc = 0x19FBB0u;
            goto label_19fbb0;
        }
    }
    ctx->pc = 0x19F940u;
    // 0x19f940: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x19f940u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x19f944: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x19f944u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19f948: 0xc086a00  jal         func_21A800
    ctx->pc = 0x19F948u;
    SET_GPR_U32(ctx, 31, 0x19F950u);
    ctx->pc = 0x21A800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A800u, 0x19F948u, 0x19F950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F950u;
label_19f950:
    // 0x19f950: 0x14400097  bnez        $v0, . + 4 + (0x97 << 2)
    ctx->pc = 0x19F950u;
    {
        const bool branch_taken_0x19f950 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19f950) {
            ctx->pc = 0x19FBB0u;
            goto label_19fbb0;
        }
    }
    ctx->pc = 0x19F958u;
    // 0x19f958: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19f958u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19f95c: 0x8c224050  lw          $v0, 0x4050($at)
    ctx->pc = 0x19f95cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x834050u));
    // 0x19f960: 0x30430080  andi        $v1, $v0, 0x80
    ctx->pc = 0x19f960u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x19f964: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x19f964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x19f968: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x19F968u;
    {
        const bool branch_taken_0x19f968 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19f968) {
            ctx->pc = 0x19F990u;
            goto label_19f990;
        }
    }
    ctx->pc = 0x19F970u;
    // 0x19f970: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x19f970u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x19f974: 0xc0507d4  jal         func_141F50
    ctx->pc = 0x19F974u;
    SET_GPR_U32(ctx, 31, 0x19F97Cu);
    ctx->pc = 0x141F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141F50u, 0x19F974u, 0x19F97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F97Cu;
label_19f97c:
    // 0x19f97c: 0xc06c92c  jal         func_1B24B0
    ctx->pc = 0x19F97Cu;
    SET_GPR_U32(ctx, 31, 0x19F984u);
    ctx->pc = 0x1B24B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B24B0u, 0x19F97Cu, 0x19F984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F984u;
label_19f984:
    // 0x19f984: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x19f984u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x19f988: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x19F988u;
    SET_GPR_U32(ctx, 31, 0x19F990u);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x19F988u, 0x19F990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F990u;
label_19f990:
    // 0x19f990: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19f990u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19f994: 0x8c224050  lw          $v0, 0x4050($at)
    ctx->pc = 0x19f994u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x834050u));
    // 0x19f998: 0x30430400  andi        $v1, $v0, 0x400
    ctx->pc = 0x19f998u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x19f99c: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x19f99cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x19f9a0: 0x14620038  bne         $v1, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x19F9A0u;
    {
        const bool branch_taken_0x19f9a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19f9a0) {
            ctx->pc = 0x19FA84u;
            goto label_19fa84;
        }
    }
    ctx->pc = 0x19F9A8u;
    // 0x19f9a8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19f9a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19f9ac: 0x94224054  lhu         $v0, 0x4054($at)
    ctx->pc = 0x19f9acu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x834054u));
    // 0x19f9b0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x19f9b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x19f9b4: 0x24020073  addiu       $v0, $zero, 0x73
    ctx->pc = 0x19f9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x19f9b8: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x19F9B8u;
    {
        const bool branch_taken_0x19f9b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19f9b8) {
            ctx->pc = 0x19F9E8u;
            goto label_19f9e8;
        }
    }
    ctx->pc = 0x19F9C0u;
    // 0x19f9c0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19f9c0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19f9c4: 0xc04f018  jal         func_13C060
    ctx->pc = 0x19F9C4u;
    SET_GPR_U32(ctx, 31, 0x19F9CCu);
    ctx->pc = 0x13C060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C060u, 0x19F9C4u, 0x19F9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F9CCu;
label_19f9cc:
    // 0x19f9cc: 0xc06c858  jal         func_1B2160
    ctx->pc = 0x19F9CCu;
    SET_GPR_U32(ctx, 31, 0x19F9D4u);
    ctx->pc = 0x1B2160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2160u, 0x19F9CCu, 0x19F9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F9D4u;
label_19f9d4:
    // 0x19f9d4: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x19f9d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x19f9d8: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x19F9D8u;
    SET_GPR_U32(ctx, 31, 0x19F9E0u);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x19F9D8u, 0x19F9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F9E0u;
label_19f9e0:
    // 0x19f9e0: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x19F9E0u;
    {
        const bool branch_taken_0x19f9e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19f9e0) {
            ctx->pc = 0x19FA84u;
            goto label_19fa84;
        }
    }
    ctx->pc = 0x19F9E8u;
label_19f9e8:
    // 0x19f9e8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19f9e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19f9ec: 0x94224054  lhu         $v0, 0x4054($at)
    ctx->pc = 0x19f9ecu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x834054u));
    // 0x19f9f0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x19f9f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x19f9f4: 0x24020074  addiu       $v0, $zero, 0x74
    ctx->pc = 0x19f9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x19f9f8: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19F9F8u;
    {
        const bool branch_taken_0x19f9f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x19f9f8) {
            ctx->pc = 0x19FA18u;
            goto label_19fa18;
        }
    }
    ctx->pc = 0x19FA00u;
    // 0x19fa00: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19fa00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19fa04: 0x94224054  lhu         $v0, 0x4054($at)
    ctx->pc = 0x19fa04u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x834054u));
    // 0x19fa08: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x19fa08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x19fa0c: 0x24020075  addiu       $v0, $zero, 0x75
    ctx->pc = 0x19fa0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x19fa10: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x19FA10u;
    {
        const bool branch_taken_0x19fa10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19fa10) {
            ctx->pc = 0x19FA54u;
            goto label_19fa54;
        }
    }
    ctx->pc = 0x19FA18u;
label_19fa18:
    // 0x19fa18: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x19fa18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x19fa1c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x19fa1cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19fa20: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x19fa20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x19fa24: 0x2442ffe5  addiu       $v0, $v0, -0x1B
    ctx->pc = 0x19fa24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967269));
    // 0x19fa28: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x19fa28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19fa2c: 0xc06c87c  jal         func_1B21F0
    ctx->pc = 0x19FA2Cu;
    SET_GPR_U32(ctx, 31, 0x19FA34u);
    ctx->pc = 0x1B21F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B21F0u, 0x19FA2Cu, 0x19FA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FA34u;
label_19fa34:
    // 0x19fa34: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19fa34u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19fa38: 0xc04f018  jal         func_13C060
    ctx->pc = 0x19FA38u;
    SET_GPR_U32(ctx, 31, 0x19FA40u);
    ctx->pc = 0x13C060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C060u, 0x19FA38u, 0x19FA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FA40u;
label_19fa40:
    // 0x19fa40: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x19fa40u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x19fa44: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x19FA44u;
    SET_GPR_U32(ctx, 31, 0x19FA4Cu);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x19FA44u, 0x19FA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FA4Cu;
label_19fa4c:
    // 0x19fa4c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x19FA4Cu;
    {
        const bool branch_taken_0x19fa4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19fa4c) {
            ctx->pc = 0x19FA84u;
            goto label_19fa84;
        }
    }
    ctx->pc = 0x19FA54u;
label_19fa54:
    // 0x19fa54: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19fa54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19fa58: 0x94224054  lhu         $v0, 0x4054($at)
    ctx->pc = 0x19fa58u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x834054u));
    // 0x19fa5c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x19fa5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19fa60: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x19fa60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19fa64: 0xc05affc  jal         func_16BFF0
    ctx->pc = 0x19FA64u;
    SET_GPR_U32(ctx, 31, 0x19FA6Cu);
    ctx->pc = 0x16BFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BFF0u, 0x19FA64u, 0x19FA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FA6Cu;
label_19fa6c:
    // 0x19fa6c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19fa6cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19fa70: 0xc04f018  jal         func_13C060
    ctx->pc = 0x19FA70u;
    SET_GPR_U32(ctx, 31, 0x19FA78u);
    ctx->pc = 0x13C060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C060u, 0x19FA70u, 0x19FA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FA78u;
label_19fa78:
    // 0x19fa78: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x19fa78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x19fa7c: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x19FA7Cu;
    SET_GPR_U32(ctx, 31, 0x19FA84u);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x19FA7Cu, 0x19FA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FA84u;
label_19fa84:
    // 0x19fa84: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19fa84u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19fa88: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x19fa88u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19fa8c: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x19fa8cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19fa90: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x19fa90u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19fa94: 0xc04fc30  jal         func_13F0C0
    ctx->pc = 0x19FA94u;
    SET_GPR_U32(ctx, 31, 0x19FA9Cu);
    ctx->pc = 0x13F0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F0C0u, 0x19FA94u, 0x19FA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FA9Cu;
label_19fa9c:
    // 0x19fa9c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19fa9cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19faa0: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x19faa0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19faa4: 0xc04f9c4  jal         func_13E710
    ctx->pc = 0x19FAA4u;
    SET_GPR_U32(ctx, 31, 0x19FAACu);
    ctx->pc = 0x13E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E710u, 0x19FAA4u, 0x19FAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FAACu;
label_19faac:
    // 0x19faac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19faacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19fab0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x19fab0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19fab4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x19FAB4u;
    {
        const bool branch_taken_0x19fab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19fab4) {
            ctx->pc = 0x19FAD0u;
            goto label_19fad0;
        }
    }
    ctx->pc = 0x19FABCu;
label_19fabc:
    // 0x19fabc: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x19fabcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x19fac0: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x19FAC0u;
    SET_GPR_U32(ctx, 31, 0x19FAC8u);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x19FAC0u, 0x19FAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FAC8u;
label_19fac8:
    // 0x19fac8: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x19fac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x19facc: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x19faccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_19fad0:
    // 0x19fad0: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x19fad0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x19fad4: 0x28420080  slti        $v0, $v0, 0x80
    ctx->pc = 0x19fad4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x19fad8: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x19FAD8u;
    {
        const bool branch_taken_0x19fad8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19fad8) {
            ctx->pc = 0x19FABCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19fabc;
        }
    }
    ctx->pc = 0x19FAE0u;
    // 0x19fae0: 0xc0539d0  jal         func_14E740
    ctx->pc = 0x19FAE0u;
    SET_GPR_U32(ctx, 31, 0x19FAE8u);
    ctx->pc = 0x14E740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E740u, 0x19FAE0u, 0x19FAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FAE8u;
label_19fae8:
    // 0x19fae8: 0x938289d8  lbu         $v0, -0x7628($gp)
    ctx->pc = 0x19fae8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
    // 0x19faec: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x19faecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19faf0: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x19faf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x19faf4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19faf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19faf8: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x19FAF8u;
    {
        const bool branch_taken_0x19faf8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19faf8) {
            ctx->pc = 0x19FB14u;
            goto label_19fb14;
        }
    }
    ctx->pc = 0x19FB00u;
    // 0x19fb00: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x19fb00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x19fb04: 0xc05345c  jal         func_14D170
    ctx->pc = 0x19FB04u;
    SET_GPR_U32(ctx, 31, 0x19FB0Cu);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x19FB04u, 0x19FB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FB0Cu;
label_19fb0c:
    // 0x19fb0c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x19FB0Cu;
    {
        const bool branch_taken_0x19fb0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19fb0c) {
            ctx->pc = 0x19FB20u;
            goto label_19fb20;
        }
    }
    ctx->pc = 0x19FB14u;
label_19fb14:
    // 0x19fb14: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x19fb14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x19fb18: 0xc05345c  jal         func_14D170
    ctx->pc = 0x19FB18u;
    SET_GPR_U32(ctx, 31, 0x19FB20u);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x19FB18u, 0x19FB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FB20u;
label_19fb20:
    // 0x19fb20: 0xc053914  jal         func_14E450
    ctx->pc = 0x19FB20u;
    SET_GPR_U32(ctx, 31, 0x19FB28u);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x19FB20u, 0x19FB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FB28u;
label_19fb28:
    // 0x19fb28: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19fb28u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19fb2c: 0xc050620  jal         func_141880
    ctx->pc = 0x19FB2Cu;
    SET_GPR_U32(ctx, 31, 0x19FB34u);
    ctx->pc = 0x141880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141880u, 0x19FB2Cu, 0x19FB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FB34u;
label_19fb34:
    // 0x19fb34: 0xe7a0003c  swc1        $f0, 0x3C($sp)
    ctx->pc = 0x19fb34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x19fb38: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x19fb38u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x19fb3c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x19fb3cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x19fb40: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19fb40u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19fb44: 0xc7ad003c  lwc1        $f13, 0x3C($sp)
    ctx->pc = 0x19fb44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x19fb48: 0xc7af003c  lwc1        $f15, 0x3C($sp)
    ctx->pc = 0x19fb48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x19fb4c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x19fb4cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19fb50: 0xc04e8f8  jal         func_13A3E0
    ctx->pc = 0x19FB50u;
    SET_GPR_U32(ctx, 31, 0x19FB58u);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x19FB50u, 0x19FB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FB58u;
label_19fb58:
    // 0x19fb58: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19fb58u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19fb5c: 0xc04e700  jal         func_139C00
    ctx->pc = 0x19FB5Cu;
    SET_GPR_U32(ctx, 31, 0x19FB64u);
    ctx->pc = 0x139C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139C00u, 0x19FB5Cu, 0x19FB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FB64u;
label_19fb64:
    // 0x19fb64: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19fb64u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19fb68: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x19fb68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19fb6c: 0xc04e82c  jal         func_13A0B0
    ctx->pc = 0x19FB6Cu;
    SET_GPR_U32(ctx, 31, 0x19FB74u);
    ctx->pc = 0x13A0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A0B0u, 0x19FB6Cu, 0x19FB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FB74u;
label_19fb74:
    // 0x19fb74: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19fb74u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19fb78: 0xc04de28  jal         func_1378A0
    ctx->pc = 0x19FB78u;
    SET_GPR_U32(ctx, 31, 0x19FB80u);
    ctx->pc = 0x1378A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1378A0u, 0x19FB78u, 0x19FB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FB80u;
label_19fb80:
    // 0x19fb80: 0xc062bb0  jal         func_18AEC0
    ctx->pc = 0x19FB80u;
    SET_GPR_U32(ctx, 31, 0x19FB88u);
    ctx->pc = 0x18AEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18AEC0u, 0x19FB80u, 0x19FB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FB88u;
label_19fb88:
    // 0x19fb88: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x19fb88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x19fb8c: 0xa782882c  sh          $v0, -0x77D4($gp)
    ctx->pc = 0x19fb8cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936620), (uint16_t)GPR_U32(ctx, 2));
    // 0x19fb90: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x19fb90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x19fb94: 0xa7828830  sh          $v0, -0x77D0($gp)
    ctx->pc = 0x19fb94u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936624), (uint16_t)GPR_U32(ctx, 2));
    // 0x19fb98: 0xc0869e0  jal         func_21A780
    ctx->pc = 0x19FB98u;
    SET_GPR_U32(ctx, 31, 0x19FBA0u);
    ctx->pc = 0x21A780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A780u, 0x19FB98u, 0x19FBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FBA0u;
label_19fba0:
    // 0x19fba0: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x19fba0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x19fba4: 0xc0579dc  jal         func_15E770
    ctx->pc = 0x19FBA4u;
    SET_GPR_U32(ctx, 31, 0x19FBACu);
    ctx->pc = 0x15E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E770u, 0x19FBA4u, 0x19FBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FBACu;
label_19fbac:
    // 0x19fbac: 0xa7808860  sh          $zero, -0x77A0($gp)
    ctx->pc = 0x19fbacu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 0));
label_19fbb0:
    // 0x19fbb0: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x19fbb0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19fbb4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19fbb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19fbb8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19fbb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19fbbc: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x19fbbcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x19fbc0: 0x3e00008  jr          $ra
    ctx->pc = 0x19FBC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19FBC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19FBC8u;
    // 0x19fbc8: 0x0  nop
    ctx->pc = 0x19fbc8u;
    // NOP
    // 0x19fbcc: 0x0  nop
    ctx->pc = 0x19fbccu;
    // NOP
    ctx->pc = 0x19fbd0u;
}
