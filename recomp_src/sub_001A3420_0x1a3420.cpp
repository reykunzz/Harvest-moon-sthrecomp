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

// Function: sub_001A3420
// Address: 0x1a3420 - 0x1a4540
void sub_001A3420_0x1a3420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A3420_0x1a3420");
#endif

    switch (ctx->pc) {
        case 0x1a3450u: goto label_1a3450;
        case 0x1a3470u: goto label_1a3470;
        case 0x1a34a8u: goto label_1a34a8;
        case 0x1a363cu: goto label_1a363c;
        case 0x1a3660u: goto label_1a3660;
        case 0x1a3678u: goto label_1a3678;
        case 0x1a3690u: goto label_1a3690;
        case 0x1a371cu: goto label_1a371c;
        case 0x1a3768u: goto label_1a3768;
        case 0x1a3790u: goto label_1a3790;
        case 0x1a37b0u: goto label_1a37b0;
        case 0x1a37d4u: goto label_1a37d4;
        case 0x1a3854u: goto label_1a3854;
        case 0x1a38a0u: goto label_1a38a0;
        case 0x1a38e8u: goto label_1a38e8;
        case 0x1a3934u: goto label_1a3934;
        case 0x1a39b0u: goto label_1a39b0;
        case 0x1a3a04u: goto label_1a3a04;
        case 0x1a3a4cu: goto label_1a3a4c;
        case 0x1a3aa4u: goto label_1a3aa4;
        case 0x1a3abcu: goto label_1a3abc;
        case 0x1a3b50u: goto label_1a3b50;
        case 0x1a3ba0u: goto label_1a3ba0;
        case 0x1a3becu: goto label_1a3bec;
        case 0x1a3c40u: goto label_1a3c40;
        case 0x1a3c60u: goto label_1a3c60;
        case 0x1a3c78u: goto label_1a3c78;
        case 0x1a3c8cu: goto label_1a3c8c;
        case 0x1a3ca8u: goto label_1a3ca8;
        case 0x1a3d7cu: goto label_1a3d7c;
        case 0x1a3d9cu: goto label_1a3d9c;
        case 0x1a3dacu: goto label_1a3dac;
        case 0x1a3db8u: goto label_1a3db8;
        case 0x1a3dc4u: goto label_1a3dc4;
        case 0x1a3dd0u: goto label_1a3dd0;
        case 0x1a3de0u: goto label_1a3de0;
        case 0x1a3df0u: goto label_1a3df0;
        case 0x1a3e20u: goto label_1a3e20;
        case 0x1a3e54u: goto label_1a3e54;
        case 0x1a3e7cu: goto label_1a3e7c;
        case 0x1a3ea4u: goto label_1a3ea4;
        case 0x1a3ec8u: goto label_1a3ec8;
        case 0x1a3ef0u: goto label_1a3ef0;
        case 0x1a3efcu: goto label_1a3efc;
        case 0x1a3f28u: goto label_1a3f28;
        case 0x1a3f50u: goto label_1a3f50;
        case 0x1a3f94u: goto label_1a3f94;
        case 0x1a3f9cu: goto label_1a3f9c;
        case 0x1a3ff8u: goto label_1a3ff8;
        case 0x1a4000u: goto label_1a4000;
        case 0x1a404cu: goto label_1a404c;
        case 0x1a4054u: goto label_1a4054;
        case 0x1a4090u: goto label_1a4090;
        case 0x1a4098u: goto label_1a4098;
        case 0x1a40e0u: goto label_1a40e0;
        case 0x1a40e8u: goto label_1a40e8;
        case 0x1a411cu: goto label_1a411c;
        case 0x1a41e0u: goto label_1a41e0;
        case 0x1a4274u: goto label_1a4274;
        case 0x1a427cu: goto label_1a427c;
        case 0x1a4298u: goto label_1a4298;
        case 0x1a42a4u: goto label_1a42a4;
        case 0x1a4308u: goto label_1a4308;
        case 0x1a4310u: goto label_1a4310;
        case 0x1a4354u: goto label_1a4354;
        case 0x1a43c4u: goto label_1a43c4;
        case 0x1a43ecu: goto label_1a43ec;
        case 0x1a4444u: goto label_1a4444;
        case 0x1a4470u: goto label_1a4470;
        case 0x1a4478u: goto label_1a4478;
        case 0x1a44d8u: goto label_1a44d8;
        case 0x1a4500u: goto label_1a4500;
        case 0x1a4510u: goto label_1a4510;
        default: break;
    }

    ctx->pc = 0x1a3420u;

    // 0x1a3420: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1a3420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1a3424: 0x7fbf0050  sq          $ra, 0x50($sp)
    ctx->pc = 0x1a3424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 31));
    // 0x1a3428: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1a3428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1a342c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1a342cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1a3430: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a3430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a3434: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a3434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a3438: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a3438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a343c: 0xa3a40068  sb          $a0, 0x68($sp)
    ctx->pc = 0x1a343cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 104), (uint8_t)GPR_U32(ctx, 4));
    // 0x1a3440: 0x7000a628  paddub      $s4, $zero, $zero
    ctx->pc = 0x1a3440u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a3444: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1a3444u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a3448: 0xc054fbc  jal         func_153EF0
    ctx->pc = 0x1A3448u;
    SET_GPR_U32(ctx, 31, 0x1A3450u);
    ctx->pc = 0x153EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153EF0u, 0x1A3448u, 0x1A3450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3450u;
label_1a3450:
    // 0x1a3450: 0x93b10068  lbu         $s1, 0x68($sp)
    ctx->pc = 0x1a3450u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1a3454: 0xa3918a78  sb          $s1, -0x7588($gp)
    ctx->pc = 0x1a3454u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937208), (uint8_t)GPR_U32(ctx, 17));
    // 0x1a3458: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a3458u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a345c: 0x2444a340  addiu       $a0, $v0, -0x5CC0
    ctx->pc = 0x1a345cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943552));
    // 0x1a3460: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x1a3460u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1a3464: 0x2406001a  addiu       $a2, $zero, 0x1A
    ctx->pc = 0x1a3464u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1a3468: 0xc045a5e  jal         func_116978
    ctx->pc = 0x1A3468u;
    SET_GPR_U32(ctx, 31, 0x1A3470u);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x1A3468u, 0x1A3470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3470u;
label_1a3470:
    // 0x1a3470: 0x93848a74  lbu         $a0, -0x758C($gp)
    ctx->pc = 0x1a3470u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
    // 0x1a3474: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x1a3474u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1a3478: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1a3478u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a347c: 0x3c050024  lui         $a1, 0x24
    ctx->pc = 0x1a347cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)36 << 16));
    // 0x1a3480: 0x24a63fe0  addiu       $a2, $a1, 0x3FE0
    ctx->pc = 0x1a3480u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 16352));
    // 0x1a3484: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x1a3484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x1a3488: 0x93828a78  lbu         $v0, -0x7588($gp)
    ctx->pc = 0x1a3488u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937208)));
    // 0x1a348c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1a348cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a3490: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1a3490u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1a3494: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x1a3494u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a3498: 0xa3828a90  sb          $v0, -0x7570($gp)
    ctx->pc = 0x1a3498u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937232), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a349c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1a349cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a34a0: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x1A34A0u;
    {
        const bool branch_taken_0x1a34a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a34a0) {
            ctx->pc = 0x1A35D8u;
            goto label_1a35d8;
        }
    }
    ctx->pc = 0x1A34A8u;
label_1a34a8:
    // 0x1a34a8: 0x93828a74  lbu         $v0, -0x758C($gp)
    ctx->pc = 0x1a34a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
    // 0x1a34ac: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a34acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a34b0: 0x23080  sll         $a2, $v0, 2
    ctx->pc = 0x1a34b0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1a34b4: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x1a34b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x1a34b8: 0x24653fc0  addiu       $a1, $v1, 0x3FC0
    ctx->pc = 0x1a34b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 16320));
    // 0x1a34bc: 0xa61021  addu        $v0, $a1, $a2
    ctx->pc = 0x1a34bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x1a34c0: 0x93838a78  lbu         $v1, -0x7588($gp)
    ctx->pc = 0x1a34c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937208)));
    // 0x1a34c4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1a34c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1a34c8: 0x33040  sll         $a2, $v1, 1
    ctx->pc = 0x1a34c8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1a34cc: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x1a34ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1a34d0: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x1a34d0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a34d4: 0x3082ffff  andi        $v0, $a0, 0xFFFF
    ctx->pc = 0x1a34d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1a34d8: 0x2022021  addu        $a0, $s0, $v0
    ctx->pc = 0x1a34d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1a34dc: 0x3082ffff  andi        $v0, $a0, 0xFFFF
    ctx->pc = 0x1a34dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1a34e0: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x1a34e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x1a34e4: 0x3c130086  lui         $s3, 0x86
    ctx->pc = 0x1a34e4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)134 << 16));
    // 0x1a34e8: 0x2667a340  addiu       $a3, $s3, -0x5CC0
    ctx->pc = 0x1a34e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 4294943552));
    // 0x1a34ec: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x1a34ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x1a34f0: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x1a34f0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a34f4: 0x93868a74  lbu         $a2, -0x758C($gp)
    ctx->pc = 0x1a34f4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
    // 0x1a34f8: 0x30c200ff  andi        $v0, $a2, 0xFF
    ctx->pc = 0x1a34f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1a34fc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1a34fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1a3500: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x1a3500u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x1a3504: 0x24633ff0  addiu       $v1, $v1, 0x3FF0
    ctx->pc = 0x1a3504u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16368));
    // 0x1a3508: 0x622821  addu        $a1, $v1, $v0
    ctx->pc = 0x1a3508u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a350c: 0x93828a78  lbu         $v0, -0x7588($gp)
    ctx->pc = 0x1a350cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937208)));
    // 0x1a3510: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a3510u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a3514: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1a3514u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a3518: 0x453021  addu        $a2, $v0, $a1
    ctx->pc = 0x1a3518u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1a351c: 0x94c20000  lhu         $v0, 0x0($a2)
    ctx->pc = 0x1a351cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1a3520: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1a3520u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a3524: 0x2031021  addu        $v0, $s0, $v1
    ctx->pc = 0x1a3524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1a3528: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1a3528u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a352c: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x1a352cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x1a3530: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a3530u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a3534: 0x2448a360  addiu       $t0, $v0, -0x5CA0
    ctx->pc = 0x1a3534u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943584));
    // 0x1a3538: 0x1032821  addu        $a1, $t0, $v1
    ctx->pc = 0x1a3538u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x1a353c: 0xa4a40000  sh          $a0, 0x0($a1)
    ctx->pc = 0x1a353cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1a3540: 0x93868a74  lbu         $a2, -0x758C($gp)
    ctx->pc = 0x1a3540u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
    // 0x1a3544: 0x30c700ff  andi        $a3, $a2, 0xFF
    ctx->pc = 0x1a3544u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1a3548: 0x710c0  sll         $v0, $a3, 3
    ctx->pc = 0x1a3548u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x1a354c: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x1a354cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x1a3550: 0x24654230  addiu       $a1, $v1, 0x4230
    ctx->pc = 0x1a3550u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 16944));
    // 0x1a3554: 0xa21821  addu        $v1, $a1, $v0
    ctx->pc = 0x1a3554u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1a3558: 0x93828a78  lbu         $v0, -0x7588($gp)
    ctx->pc = 0x1a3558u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937208)));
    // 0x1a355c: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x1a355cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a3560: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x1a3560u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1a3564: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1a3564u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a3568: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1a3568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a356c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1a356cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1a3570: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1a3570u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a3574: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a3574u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a3578: 0x2445a380  addiu       $a1, $v0, -0x5C80
    ctx->pc = 0x1a3578u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943616));
    // 0x1a357c: 0xb03021  addu        $a2, $a1, $s0
    ctx->pc = 0x1a357cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x1a3580: 0xa0c30000  sb          $v1, 0x0($a2)
    ctx->pc = 0x1a3580u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1a3584: 0x93878a74  lbu         $a3, -0x758C($gp)
    ctx->pc = 0x1a3584u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
    // 0x1a3588: 0x30e200ff  andi        $v0, $a3, 0xFF
    ctx->pc = 0x1a3588u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x1a358c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1a358cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1a3590: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x1a3590u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x1a3594: 0x24824190  addiu       $v0, $a0, 0x4190
    ctx->pc = 0x1a3594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16784));
    // 0x1a3598: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1a3598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a359c: 0x93858a78  lbu         $a1, -0x7588($gp)
    ctx->pc = 0x1a359cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937208)));
    // 0x1a35a0: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x1a35a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1a35a4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1a35a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1a35a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a35a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a35ac: 0x103840  sll         $a3, $s0, 1
    ctx->pc = 0x1a35acu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x1a35b0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a35b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a35b4: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x1a35b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1a35b8: 0x94510000  lhu         $s1, 0x0($v0)
    ctx->pc = 0x1a35b8u;
    SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a35bc: 0x102840  sll         $a1, $s0, 1
    ctx->pc = 0x1a35bcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x1a35c0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a35c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a35c4: 0x2442a390  addiu       $v0, $v0, -0x5C70
    ctx->pc = 0x1a35c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943632));
    // 0x1a35c8: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x1a35c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1a35cc: 0xa4710000  sh          $s1, 0x0($v1)
    ctx->pc = 0x1a35ccu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 17));
    // 0x1a35d0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1a35d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1a35d4: 0x0  nop
    ctx->pc = 0x1a35d4u;
    // NOP
label_1a35d8:
    // 0x1a35d8: 0x93828a90  lbu         $v0, -0x7570($gp)
    ctx->pc = 0x1a35d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937232)));
    // 0x1a35dc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a35dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a35e0: 0x202282a  slt         $a1, $s0, $v0
    ctx->pc = 0x1a35e0u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1a35e4: 0x14a0ffb0  bnez        $a1, . + 4 + (-0x50 << 2)
    ctx->pc = 0x1A35E4u;
    {
        const bool branch_taken_0x1a35e4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a35e4) {
            ctx->pc = 0x1A34A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a34a8;
        }
    }
    ctx->pc = 0x1A35ECu;
    // 0x1a35ec: 0x93868a78  lbu         $a2, -0x7588($gp)
    ctx->pc = 0x1a35ecu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937208)));
    // 0x1a35f0: 0x30c700ff  andi        $a3, $a2, 0xFF
    ctx->pc = 0x1a35f0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1a35f4: 0x14e001e1  bnez        $a3, . + 4 + (0x1E1 << 2)
    ctx->pc = 0x1A35F4u;
    {
        const bool branch_taken_0x1a35f4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a35f4) {
            ctx->pc = 0x1A3D7Cu;
            goto label_1a3d7c;
        }
    }
    ctx->pc = 0x1A35FCu;
    // 0x1a35fc: 0x93828a74  lbu         $v0, -0x758C($gp)
    ctx->pc = 0x1a35fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
    // 0x1a3600: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1a3600u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a3604: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1a3604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1a3608: 0x10a201a7  beq         $a1, $v0, . + 4 + (0x1A7 << 2)
    ctx->pc = 0x1A3608u;
    {
        const bool branch_taken_0x1a3608 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a3608) {
            ctx->pc = 0x1A3CA8u;
            goto label_1a3ca8;
        }
    }
    ctx->pc = 0x1A3610u;
    // 0x1a3610: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1a3610u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1a3614: 0x10a301d9  beq         $a1, $v1, . + 4 + (0x1D9 << 2)
    ctx->pc = 0x1A3614u;
    {
        const bool branch_taken_0x1a3614 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a3614) {
            ctx->pc = 0x1A3D7Cu;
            goto label_1a3d7c;
        }
    }
    ctx->pc = 0x1A361Cu;
    // 0x1a361c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1a361cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a3620: 0x10a2003e  beq         $a1, $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x1A3620u;
    {
        const bool branch_taken_0x1a3620 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a3620) {
            ctx->pc = 0x1A371Cu;
            goto label_1a371c;
        }
    }
    ctx->pc = 0x1A3628u;
    // 0x1a3628: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a3628u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a362c: 0x10a40003  beq         $a1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A362Cu;
    {
        const bool branch_taken_0x1a362c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x1a362c) {
            ctx->pc = 0x1A363Cu;
            goto label_1a363c;
        }
    }
    ctx->pc = 0x1A3634u;
    // 0x1a3634: 0x100001d1  b           . + 4 + (0x1D1 << 2)
    ctx->pc = 0x1A3634u;
    {
        const bool branch_taken_0x1a3634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a3634) {
            ctx->pc = 0x1A3D7Cu;
            goto label_1a3d7c;
        }
    }
    ctx->pc = 0x1A363Cu;
label_1a363c:
    // 0x1a363c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1a363cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1a3640: 0x9023a2f7  lbu         $v1, -0x5D09($at)
    ctx->pc = 0x1a3640u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x1a3644: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x1a3644u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1a3648: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x1a3648u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1a364c: 0x1020002e  beqz        $at, . + 4 + (0x2E << 2)
    ctx->pc = 0x1A364Cu;
    {
        const bool branch_taken_0x1a364c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a364c) {
            ctx->pc = 0x1A3708u;
            goto label_1a3708;
        }
    }
    ctx->pc = 0x1A3654u;
    // 0x1a3654: 0x24040025  addiu       $a0, $zero, 0x25
    ctx->pc = 0x1a3654u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x1a3658: 0xc052650  jal         func_149940
    ctx->pc = 0x1A3658u;
    SET_GPR_U32(ctx, 31, 0x1A3660u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x1A3658u, 0x1A3660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3660u;
label_1a3660:
    // 0x1a3660: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x1A3660u;
    {
        const bool branch_taken_0x1a3660 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a3660) {
            ctx->pc = 0x1A3708u;
            goto label_1a3708;
        }
    }
    ctx->pc = 0x1A3668u;
    // 0x1a3668: 0x24030023  addiu       $v1, $zero, 0x23
    ctx->pc = 0x1a3668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x1a366c: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x1a366cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x1a3670: 0xc052650  jal         func_149940
    ctx->pc = 0x1A3670u;
    SET_GPR_U32(ctx, 31, 0x1A3678u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x1A3670u, 0x1A3678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3678u;
label_1a3678:
    // 0x1a3678: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1A3678u;
    {
        const bool branch_taken_0x1a3678 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a3678) {
            ctx->pc = 0x1A3708u;
            goto label_1a3708;
        }
    }
    ctx->pc = 0x1A3680u;
    // 0x1a3680: 0x2406004f  addiu       $a2, $zero, 0x4F
    ctx->pc = 0x1a3680u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x1a3684: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x1a3684u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x1a3688: 0xc05afa0  jal         func_16BE80
    ctx->pc = 0x1A3688u;
    SET_GPR_U32(ctx, 31, 0x1A3690u);
    ctx->pc = 0x16BE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BE80u, 0x1A3688u, 0x1A3690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3690u;
label_1a3690:
    // 0x1a3690: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1A3690u;
    {
        const bool branch_taken_0x1a3690 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a3690) {
            ctx->pc = 0x1A3708u;
            goto label_1a3708;
        }
    }
    ctx->pc = 0x1A3698u;
    // 0x1a3698: 0x938288c8  lbu         $v0, -0x7738($gp)
    ctx->pc = 0x1a3698u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936776)));
    // 0x1a369c: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1a369cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a36a0: 0x30a30008  andi        $v1, $a1, 0x8
    ctx->pc = 0x1a36a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)8);
    // 0x1a36a4: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1a36a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1a36a8: 0x146201b4  bne         $v1, $v0, . + 4 + (0x1B4 << 2)
    ctx->pc = 0x1A36A8u;
    {
        const bool branch_taken_0x1a36a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a36a8) {
            ctx->pc = 0x1A3D7Cu;
            goto label_1a3d7c;
        }
    }
    ctx->pc = 0x1A36B0u;
    // 0x1a36b0: 0x938288c8  lbu         $v0, -0x7738($gp)
    ctx->pc = 0x1a36b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936776)));
    // 0x1a36b4: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x1a36b4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a36b8: 0x30c20008  andi        $v0, $a2, 0x8
    ctx->pc = 0x1a36b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)8);
    // 0x1a36bc: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1a36bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1a36c0: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A36C0u;
    {
        const bool branch_taken_0x1a36c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a36c0) {
            ctx->pc = 0x1A36DCu;
            goto label_1a36dc;
        }
    }
    ctx->pc = 0x1A36C8u;
    // 0x1a36c8: 0x938288ca  lbu         $v0, -0x7736($gp)
    ctx->pc = 0x1a36c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936778)));
    // 0x1a36cc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a36ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a36d0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1a36d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a36d4: 0x104301a9  beq         $v0, $v1, . + 4 + (0x1A9 << 2)
    ctx->pc = 0x1A36D4u;
    {
        const bool branch_taken_0x1a36d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a36d4) {
            ctx->pc = 0x1A3D7Cu;
            goto label_1a3d7c;
        }
    }
    ctx->pc = 0x1A36DCu;
label_1a36dc:
    // 0x1a36dc: 0x938288c8  lbu         $v0, -0x7738($gp)
    ctx->pc = 0x1a36dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936776)));
    // 0x1a36e0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a36e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a36e4: 0x30440008  andi        $a0, $v0, 0x8
    ctx->pc = 0x1a36e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x1a36e8: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1a36e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1a36ec: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A36ECu;
    {
        const bool branch_taken_0x1a36ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a36ec) {
            ctx->pc = 0x1A3708u;
            goto label_1a3708;
        }
    }
    ctx->pc = 0x1A36F4u;
    // 0x1a36f4: 0x938288c9  lbu         $v0, -0x7737($gp)
    ctx->pc = 0x1a36f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936777)));
    // 0x1a36f8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a36f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a36fc: 0x240300fe  addiu       $v1, $zero, 0xFE
    ctx->pc = 0x1a36fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x1a3700: 0x1043019e  beq         $v0, $v1, . + 4 + (0x19E << 2)
    ctx->pc = 0x1A3700u;
    {
        const bool branch_taken_0x1a3700 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a3700) {
            ctx->pc = 0x1A3D7Cu;
            goto label_1a3d7c;
        }
    }
    ctx->pc = 0x1A3708u;
label_1a3708:
    // 0x1a3708: 0x93828a90  lbu         $v0, -0x7570($gp)
    ctx->pc = 0x1a3708u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937232)));
    // 0x1a370c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1a370cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1a3710: 0xa3828a90  sb          $v0, -0x7570($gp)
    ctx->pc = 0x1a3710u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937232), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a3714: 0x10000199  b           . + 4 + (0x199 << 2)
    ctx->pc = 0x1A3714u;
    {
        const bool branch_taken_0x1a3714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a3714) {
            ctx->pc = 0x1A3D7Cu;
            goto label_1a3d7c;
        }
    }
    ctx->pc = 0x1A371Cu;
label_1a371c:
    // 0x1a371c: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1a371cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a3720: 0x97858958  lhu         $a1, -0x76A8($gp)
    ctx->pc = 0x1a3720u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936920)));
    // 0x1a3724: 0x30a6ffff  andi        $a2, $a1, 0xFFFF
    ctx->pc = 0x1a3724u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1a3728: 0x30c30010  andi        $v1, $a2, 0x10
    ctx->pc = 0x1a3728u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)16);
    // 0x1a372c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1a372cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1a3730: 0x1462002c  bne         $v1, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x1A3730u;
    {
        const bool branch_taken_0x1a3730 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a3730) {
            ctx->pc = 0x1A37E4u;
            goto label_1a37e4;
        }
    }
    ctx->pc = 0x1A3738u;
    // 0x1a3738: 0x93868a90  lbu         $a2, -0x7570($gp)
    ctx->pc = 0x1a3738u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937232)));
    // 0x1a373c: 0x24c2ffff  addiu       $v0, $a2, -0x1
    ctx->pc = 0x1a373cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x1a3740: 0xa3828a90  sb          $v0, -0x7570($gp)
    ctx->pc = 0x1a3740u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937232), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a3744: 0x93838a90  lbu         $v1, -0x7570($gp)
    ctx->pc = 0x1a3744u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937232)));
    // 0x1a3748: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x1a3748u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1a374c: 0x23040  sll         $a2, $v0, 1
    ctx->pc = 0x1a374cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a3750: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a3750u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a3754: 0x2444a340  addiu       $a0, $v0, -0x5CC0
    ctx->pc = 0x1a3754u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943552));
    // 0x1a3758: 0x3c070086  lui         $a3, 0x86
    ctx->pc = 0x1a3758u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)134 << 16));
    // 0x1a375c: 0x24e5a342  addiu       $a1, $a3, -0x5CBE
    ctx->pc = 0x1a375cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 4294943554));
    // 0x1a3760: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x1A3760u;
    SET_GPR_U32(ctx, 31, 0x1A3768u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x1A3760u, 0x1A3768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3768u;
label_1a3768:
    // 0x1a3768: 0x93838a90  lbu         $v1, -0x7570($gp)
    ctx->pc = 0x1a3768u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937232)));
    // 0x1a376c: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1a376cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1a3770: 0x103040  sll         $a2, $s0, 1
    ctx->pc = 0x1a3770u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x1a3774: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x1a3774u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x1a3778: 0x24a4a360  addiu       $a0, $a1, -0x5CA0
    ctx->pc = 0x1a3778u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943584));
    // 0x1a377c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a377cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a3780: 0x2442a362  addiu       $v0, $v0, -0x5C9E
    ctx->pc = 0x1a3780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943586));
    // 0x1a3784: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1a3784u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1a3788: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x1A3788u;
    SET_GPR_U32(ctx, 31, 0x1A3790u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x1A3788u, 0x1A3790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3790u;
label_1a3790:
    // 0x1a3790: 0x93828a90  lbu         $v0, -0x7570($gp)
    ctx->pc = 0x1a3790u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937232)));
    // 0x1a3794: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x1a3794u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a3798: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a3798u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a379c: 0x2444a380  addiu       $a0, $v0, -0x5C80
    ctx->pc = 0x1a379cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943616));
    // 0x1a37a0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a37a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a37a4: 0x2445a381  addiu       $a1, $v0, -0x5C7F
    ctx->pc = 0x1a37a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943617));
    // 0x1a37a8: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x1A37A8u;
    SET_GPR_U32(ctx, 31, 0x1A37B0u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x1A37A8u, 0x1A37B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A37B0u;
label_1a37b0:
    // 0x1a37b0: 0x93848a90  lbu         $a0, -0x7570($gp)
    ctx->pc = 0x1a37b0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937232)));
    // 0x1a37b4: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1a37b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1a37b8: 0x33040  sll         $a2, $v1, 1
    ctx->pc = 0x1a37b8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1a37bc: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x1a37bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x1a37c0: 0x24a4a390  addiu       $a0, $a1, -0x5C70
    ctx->pc = 0x1a37c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943632));
    // 0x1a37c4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1a37c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1a37c8: 0x2465a392  addiu       $a1, $v1, -0x5C6E
    ctx->pc = 0x1a37c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943634));
    // 0x1a37cc: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x1A37CCu;
    SET_GPR_U32(ctx, 31, 0x1A37D4u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x1A37CCu, 0x1A37D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A37D4u;
label_1a37d4:
    // 0x1a37d4: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1a37d4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1a37d8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a37d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a37dc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1a37dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1a37e0: 0x70608e28  paddub      $s1, $v1, $zero
    ctx->pc = 0x1a37e0u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_1a37e4:
    // 0x1a37e4: 0x97868958  lhu         $a2, -0x76A8($gp)
    ctx->pc = 0x1a37e4u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936920)));
    // 0x1a37e8: 0x30c2ffff  andi        $v0, $a2, 0xFFFF
    ctx->pc = 0x1a37e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x1a37ec: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x1a37ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x1a37f0: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1a37f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1a37f4: 0x14450051  bne         $v0, $a1, . + 4 + (0x51 << 2)
    ctx->pc = 0x1A37F4u;
    {
        const bool branch_taken_0x1a37f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x1a37f4) {
            ctx->pc = 0x1A393Cu;
            goto label_1a393c;
        }
    }
    ctx->pc = 0x1A37FCu;
    // 0x1a37fc: 0x93868a90  lbu         $a2, -0x7570($gp)
    ctx->pc = 0x1a37fcu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937232)));
    // 0x1a3800: 0x24c2ffff  addiu       $v0, $a2, -0x1
    ctx->pc = 0x1a3800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x1a3804: 0xa3828a90  sb          $v0, -0x7570($gp)
    ctx->pc = 0x1a3804u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937232), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a3808: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1a3808u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a380c: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1a380cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1a3810: 0xa22023  subu        $a0, $a1, $v0
    ctx->pc = 0x1a3810u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1a3814: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x1a3814u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1a3818: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1a3818u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1a381c: 0x2463a340  addiu       $v1, $v1, -0x5CC0
    ctx->pc = 0x1a381cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943552));
    // 0x1a3820: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x1a3820u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a3824: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1a3824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a3828: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1a3828u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1a382c: 0x622823  subu        $a1, $v1, $v0
    ctx->pc = 0x1a382cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a3830: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x1a3830u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1a3834: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a3834u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a3838: 0x2442a340  addiu       $v0, $v0, -0x5CC0
    ctx->pc = 0x1a3838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943552));
    // 0x1a383c: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x1a383cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a3840: 0x93828a90  lbu         $v0, -0x7570($gp)
    ctx->pc = 0x1a3840u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937232)));
    // 0x1a3844: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a3844u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a3848: 0x23040  sll         $a2, $v0, 1
    ctx->pc = 0x1a3848u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a384c: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x1A384Cu;
    SET_GPR_U32(ctx, 31, 0x1A3854u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x1A384Cu, 0x1A3854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3854u;
label_1a3854:
    // 0x1a3854: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a3854u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a3858: 0x322700ff  andi        $a3, $s1, 0xFF
    ctx->pc = 0x1a3858u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1a385c: 0xc71023  subu        $v0, $a2, $a3
    ctx->pc = 0x1a385cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x1a3860: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x1a3860u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a3864: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a3864u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a3868: 0x2443a360  addiu       $v1, $v0, -0x5CA0
    ctx->pc = 0x1a3868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943584));
    // 0x1a386c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1a386cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1a3870: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1a3870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a3874: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x1a3874u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1a3878: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x1a3878u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1a387c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1a387cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a3880: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a3880u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a3884: 0x2442a360  addiu       $v0, $v0, -0x5CA0
    ctx->pc = 0x1a3884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943584));
    // 0x1a3888: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x1a3888u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a388c: 0x93868a90  lbu         $a2, -0x7570($gp)
    ctx->pc = 0x1a388cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937232)));
    // 0x1a3890: 0x30c200ff  andi        $v0, $a2, 0xFF
    ctx->pc = 0x1a3890u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1a3894: 0x23040  sll         $a2, $v0, 1
    ctx->pc = 0x1a3894u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a3898: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x1A3898u;
    SET_GPR_U32(ctx, 31, 0x1A38A0u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x1A3898u, 0x1A38A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A38A0u;
label_1a38a0:
    // 0x1a38a0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a38a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a38a4: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1a38a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1a38a8: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x1a38a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1a38ac: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1a38acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1a38b0: 0x2483a380  addiu       $v1, $a0, -0x5C80
    ctx->pc = 0x1a38b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943616));
    // 0x1a38b4: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x1a38b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a38b8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1a38b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a38bc: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x1a38bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1a38c0: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x1a38c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1a38c4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1a38c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1a38c8: 0x2465a380  addiu       $a1, $v1, -0x5C80
    ctx->pc = 0x1a38c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943616));
    // 0x1a38cc: 0xa23021  addu        $a2, $a1, $v0
    ctx->pc = 0x1a38ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1a38d0: 0x93878a90  lbu         $a3, -0x7570($gp)
    ctx->pc = 0x1a38d0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937232)));
    // 0x1a38d4: 0x30e200ff  andi        $v0, $a3, 0xFF
    ctx->pc = 0x1a38d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x1a38d8: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x1a38d8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x1a38dc: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1a38dcu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1a38e0: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x1A38E0u;
    SET_GPR_U32(ctx, 31, 0x1A38E8u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x1A38E0u, 0x1A38E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A38E8u;
label_1a38e8:
    // 0x1a38e8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1a38e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a38ec: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x1a38ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1a38f0: 0xa41023  subu        $v0, $a1, $a0
    ctx->pc = 0x1a38f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1a38f4: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1a38f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a38f8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a38f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a38fc: 0x2442a390  addiu       $v0, $v0, -0x5C70
    ctx->pc = 0x1a38fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943632));
    // 0x1a3900: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1a3900u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a3904: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1a3904u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a3908: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1a3908u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1a390c: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1a390cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a3910: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1a3910u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a3914: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a3914u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a3918: 0x2442a390  addiu       $v0, $v0, -0x5C70
    ctx->pc = 0x1a3918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943632));
    // 0x1a391c: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x1a391cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a3920: 0x93828a90  lbu         $v0, -0x7570($gp)
    ctx->pc = 0x1a3920u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937232)));
    // 0x1a3924: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a3924u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a3928: 0x23040  sll         $a2, $v0, 1
    ctx->pc = 0x1a3928u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a392c: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x1A392Cu;
    SET_GPR_U32(ctx, 31, 0x1A3934u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x1A392Cu, 0x1A3934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3934u;
label_1a3934:
    // 0x1a3934: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1a3934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1a3938: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1a3938u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a393c:
    // 0x1a393c: 0x97828958  lhu         $v0, -0x76A8($gp)
    ctx->pc = 0x1a393cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936920)));
    // 0x1a3940: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1a3940u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a3944: 0x30850001  andi        $a1, $a0, 0x1
    ctx->pc = 0x1a3944u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x1a3948: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a3948u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a394c: 0x14a60057  bne         $a1, $a2, . + 4 + (0x57 << 2)
    ctx->pc = 0x1A394Cu;
    {
        const bool branch_taken_0x1a394c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        if (branch_taken_0x1a394c) {
            ctx->pc = 0x1A3AACu;
            goto label_1a3aac;
        }
    }
    ctx->pc = 0x1A3954u;
    // 0x1a3954: 0x93828a90  lbu         $v0, -0x7570($gp)
    ctx->pc = 0x1a3954u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937232)));
    // 0x1a3958: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x1a3958u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1a395c: 0xa3848a90  sb          $a0, -0x7570($gp)
    ctx->pc = 0x1a395cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937232), (uint8_t)GPR_U32(ctx, 4));
    // 0x1a3960: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1a3960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1a3964: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1a3964u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1a3968: 0x432823  subu        $a1, $v0, $v1
    ctx->pc = 0x1a3968u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a396c: 0x53040  sll         $a2, $a1, 1
    ctx->pc = 0x1a396cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1a3970: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1a3970u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1a3974: 0x2462a340  addiu       $v0, $v1, -0x5CC0
    ctx->pc = 0x1a3974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943552));
    // 0x1a3978: 0x462021  addu        $a0, $v0, $a2
    ctx->pc = 0x1a3978u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1a397c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1a397cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a3980: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1a3980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1a3984: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1a3984u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a3988: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1a3988u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a398c: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x1a398cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x1a3990: 0x24c3a340  addiu       $v1, $a2, -0x5CC0
    ctx->pc = 0x1a3990u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943552));
    // 0x1a3994: 0x622821  addu        $a1, $v1, $v0
    ctx->pc = 0x1a3994u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a3998: 0x93828a90  lbu         $v0, -0x7570($gp)
    ctx->pc = 0x1a3998u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937232)));
    // 0x1a399c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1a399cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a39a0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1a39a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1a39a4: 0x33040  sll         $a2, $v1, 1
    ctx->pc = 0x1a39a4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1a39a8: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x1A39A8u;
    SET_GPR_U32(ctx, 31, 0x1A39B0u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x1A39A8u, 0x1A39B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A39B0u;
label_1a39b0:
    // 0x1a39b0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1a39b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1a39b4: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1a39b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1a39b8: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x1a39b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1a39bc: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x1a39bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1a39c0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1a39c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1a39c4: 0x2473a360  addiu       $s3, $v1, -0x5CA0
    ctx->pc = 0x1a39c4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943584));
    // 0x1a39c8: 0x2623821  addu        $a3, $s3, $v0
    ctx->pc = 0x1a39c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1a39cc: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1a39ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a39d0: 0x322600ff  andi        $a2, $s1, 0xFF
    ctx->pc = 0x1a39d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1a39d4: 0x661023  subu        $v0, $v1, $a2
    ctx->pc = 0x1a39d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1a39d8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1a39d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a39dc: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1a39dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1a39e0: 0x2463a360  addiu       $v1, $v1, -0x5CA0
    ctx->pc = 0x1a39e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943584));
    // 0x1a39e4: 0x622821  addu        $a1, $v1, $v0
    ctx->pc = 0x1a39e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a39e8: 0x93828a90  lbu         $v0, -0x7570($gp)
    ctx->pc = 0x1a39e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937232)));
    // 0x1a39ec: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a39ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a39f0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1a39f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1a39f4: 0x23040  sll         $a2, $v0, 1
    ctx->pc = 0x1a39f4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a39f8: 0x70e02628  paddub      $a0, $a3, $zero
    ctx->pc = 0x1a39f8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x1a39fc: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x1A39FCu;
    SET_GPR_U32(ctx, 31, 0x1A3A04u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x1A39FCu, 0x1A3A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3A04u;
label_1a3a04:
    // 0x1a3a04: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1a3a04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1a3a08: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1a3a08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1a3a0c: 0x622023  subu        $a0, $v1, $v0
    ctx->pc = 0x1a3a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a3a10: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1a3a10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1a3a14: 0x2462a380  addiu       $v0, $v1, -0x5C80
    ctx->pc = 0x1a3a14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943616));
    // 0x1a3a18: 0x444021  addu        $t0, $v0, $a0
    ctx->pc = 0x1a3a18u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1a3a1c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1a3a1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a3a20: 0x322600ff  andi        $a2, $s1, 0xFF
    ctx->pc = 0x1a3a20u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1a3a24: 0xa63823  subu        $a3, $a1, $a2
    ctx->pc = 0x1a3a24u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x1a3a28: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a3a28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a3a2c: 0x2443a380  addiu       $v1, $v0, -0x5C80
    ctx->pc = 0x1a3a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943616));
    // 0x1a3a30: 0x672821  addu        $a1, $v1, $a3
    ctx->pc = 0x1a3a30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x1a3a34: 0x93838a90  lbu         $v1, -0x7570($gp)
    ctx->pc = 0x1a3a34u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937232)));
    // 0x1a3a38: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x1a3a38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1a3a3c: 0x2446ffff  addiu       $a2, $v0, -0x1
    ctx->pc = 0x1a3a3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1a3a40: 0x71002628  paddub      $a0, $t0, $zero
    ctx->pc = 0x1a3a40u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
    // 0x1a3a44: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x1A3A44u;
    SET_GPR_U32(ctx, 31, 0x1A3A4Cu);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x1A3A44u, 0x1A3A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3A4Cu;
label_1a3a4c:
    // 0x1a3a4c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1a3a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1a3a50: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1a3a50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1a3a54: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1a3a54u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a3a58: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1a3a58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a3a5c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a3a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a3a60: 0x2445a390  addiu       $a1, $v0, -0x5C70
    ctx->pc = 0x1a3a60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943632));
    // 0x1a3a64: 0xa33021  addu        $a2, $a1, $v1
    ctx->pc = 0x1a3a64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1a3a68: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1a3a68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a3a6c: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1a3a6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1a3a70: 0xe21823  subu        $v1, $a3, $v0
    ctx->pc = 0x1a3a70u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x1a3a74: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x1a3a74u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1a3a78: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a3a78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a3a7c: 0x2443a390  addiu       $v1, $v0, -0x5C70
    ctx->pc = 0x1a3a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943632));
    // 0x1a3a80: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1a3a80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1a3a84: 0x93828a90  lbu         $v0, -0x7570($gp)
    ctx->pc = 0x1a3a84u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937232)));
    // 0x1a3a88: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a3a88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a3a8c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1a3a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1a3a90: 0x23840  sll         $a3, $v0, 1
    ctx->pc = 0x1a3a90u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a3a94: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x1a3a94u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x1a3a98: 0x70e03628  paddub      $a2, $a3, $zero
    ctx->pc = 0x1a3a98u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x1a3a9c: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x1A3A9Cu;
    SET_GPR_U32(ctx, 31, 0x1A3AA4u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x1A3A9Cu, 0x1A3AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3AA4u;
label_1a3aa4:
    // 0x1a3aa4: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1a3aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1a3aa8: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1a3aa8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a3aac:
    // 0x1a3aac: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a3aacu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a3ab0: 0x24050087  addiu       $a1, $zero, 0x87
    ctx->pc = 0x1a3ab0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 135));
    // 0x1a3ab4: 0xc052598  jal         func_149660
    ctx->pc = 0x1A3AB4u;
    SET_GPR_U32(ctx, 31, 0x1A3ABCu);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x1A3AB4u, 0x1A3ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3ABCu;
label_1a3abc:
    // 0x1a3abc: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1A3ABCu;
    {
        const bool branch_taken_0x1a3abc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a3abc) {
            ctx->pc = 0x1A3AF4u;
            goto label_1a3af4;
        }
    }
    ctx->pc = 0x1A3AC4u;
    // 0x1a3ac4: 0x97828958  lhu         $v0, -0x76A8($gp)
    ctx->pc = 0x1a3ac4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936920)));
    // 0x1a3ac8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1a3ac8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a3acc: 0x30704000  andi        $s0, $v1, 0x4000
    ctx->pc = 0x1a3accu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
    // 0x1a3ad0: 0x24024000  addiu       $v0, $zero, 0x4000
    ctx->pc = 0x1a3ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a3ad4: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A3AD4u;
    {
        const bool branch_taken_0x1a3ad4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a3ad4) {
            ctx->pc = 0x1A3AF4u;
            goto label_1a3af4;
        }
    }
    ctx->pc = 0x1A3ADCu;
    // 0x1a3adc: 0x97828958  lhu         $v0, -0x76A8($gp)
    ctx->pc = 0x1a3adcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936920)));
    // 0x1a3ae0: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1a3ae0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a3ae4: 0x30a68000  andi        $a2, $a1, 0x8000
    ctx->pc = 0x1a3ae4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
    // 0x1a3ae8: 0x34078000  ori         $a3, $zero, 0x8000
    ctx->pc = 0x1a3ae8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x1a3aec: 0x14c70057  bne         $a2, $a3, . + 4 + (0x57 << 2)
    ctx->pc = 0x1A3AECu;
    {
        const bool branch_taken_0x1a3aec = (GPR_U64(ctx, 6) != GPR_U64(ctx, 7));
        if (branch_taken_0x1a3aec) {
            ctx->pc = 0x1A3C4Cu;
            goto label_1a3c4c;
        }
    }
    ctx->pc = 0x1A3AF4u;
label_1a3af4:
    // 0x1a3af4: 0x93828a90  lbu         $v0, -0x7570($gp)
    ctx->pc = 0x1a3af4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937232)));
    // 0x1a3af8: 0x2445ffff  addiu       $a1, $v0, -0x1
    ctx->pc = 0x1a3af8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1a3afc: 0xa3858a90  sb          $a1, -0x7570($gp)
    ctx->pc = 0x1a3afcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937232), (uint8_t)GPR_U32(ctx, 5));
    // 0x1a3b00: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1a3b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a3b04: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1a3b04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1a3b08: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1a3b08u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a3b0c: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x1a3b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a3b10: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1a3b10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1a3b14: 0x2462a340  addiu       $v0, $v1, -0x5CC0
    ctx->pc = 0x1a3b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943552));
    // 0x1a3b18: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x1a3b18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1a3b1c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1a3b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1a3b20: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1a3b20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1a3b24: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1a3b24u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a3b28: 0x23040  sll         $a2, $v0, 1
    ctx->pc = 0x1a3b28u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a3b2c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a3b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a3b30: 0x2442a340  addiu       $v0, $v0, -0x5CC0
    ctx->pc = 0x1a3b30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943552));
    // 0x1a3b34: 0x462821  addu        $a1, $v0, $a2
    ctx->pc = 0x1a3b34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1a3b38: 0x93838a90  lbu         $v1, -0x7570($gp)
    ctx->pc = 0x1a3b38u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937232)));
    // 0x1a3b3c: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x1a3b3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1a3b40: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1a3b40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1a3b44: 0x23040  sll         $a2, $v0, 1
    ctx->pc = 0x1a3b44u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a3b48: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x1A3B48u;
    SET_GPR_U32(ctx, 31, 0x1A3B50u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x1A3B48u, 0x1A3B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3B50u;
label_1a3b50:
    // 0x1a3b50: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1a3b50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a3b54: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1a3b54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1a3b58: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1a3b58u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a3b5c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1a3b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a3b60: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a3b60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a3b64: 0x2442a360  addiu       $v0, $v0, -0x5CA0
    ctx->pc = 0x1a3b64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943584));
    // 0x1a3b68: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1a3b68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a3b6c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1a3b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1a3b70: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1a3b70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1a3b74: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1a3b74u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a3b78: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1a3b78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a3b7c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a3b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a3b80: 0x2442a360  addiu       $v0, $v0, -0x5CA0
    ctx->pc = 0x1a3b80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943584));
    // 0x1a3b84: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x1a3b84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a3b88: 0x93868a90  lbu         $a2, -0x7570($gp)
    ctx->pc = 0x1a3b88u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937232)));
    // 0x1a3b8c: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x1a3b8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1a3b90: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x1a3b90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1a3b94: 0x23040  sll         $a2, $v0, 1
    ctx->pc = 0x1a3b94u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a3b98: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x1A3B98u;
    SET_GPR_U32(ctx, 31, 0x1A3BA0u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x1A3B98u, 0x1A3BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3BA0u;
label_1a3ba0:
    // 0x1a3ba0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1a3ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a3ba4: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1a3ba4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1a3ba8: 0x623023  subu        $a2, $v1, $v0
    ctx->pc = 0x1a3ba8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a3bac: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a3bacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a3bb0: 0x2444a380  addiu       $a0, $v0, -0x5C80
    ctx->pc = 0x1a3bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943616));
    // 0x1a3bb4: 0x863821  addu        $a3, $a0, $a2
    ctx->pc = 0x1a3bb4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1a3bb8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1a3bb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1a3bbc: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1a3bbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1a3bc0: 0xa21823  subu        $v1, $a1, $v0
    ctx->pc = 0x1a3bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1a3bc4: 0x3c100086  lui         $s0, 0x86
    ctx->pc = 0x1a3bc4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)134 << 16));
    // 0x1a3bc8: 0x2606a380  addiu       $a2, $s0, -0x5C80
    ctx->pc = 0x1a3bc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4294943616));
    // 0x1a3bcc: 0xc32821  addu        $a1, $a2, $v1
    ctx->pc = 0x1a3bccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x1a3bd0: 0x93848a90  lbu         $a0, -0x7570($gp)
    ctx->pc = 0x1a3bd0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937232)));
    // 0x1a3bd4: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x1a3bd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1a3bd8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1a3bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1a3bdc: 0x70e02628  paddub      $a0, $a3, $zero
    ctx->pc = 0x1a3bdcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x1a3be0: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1a3be0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1a3be4: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x1A3BE4u;
    SET_GPR_U32(ctx, 31, 0x1A3BECu);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x1A3BE4u, 0x1A3BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3BECu;
label_1a3bec:
    // 0x1a3bec: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1a3becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a3bf0: 0x322600ff  andi        $a2, $s1, 0xFF
    ctx->pc = 0x1a3bf0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1a3bf4: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x1a3bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1a3bf8: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x1a3bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a3bfc: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a3bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a3c00: 0x2445a390  addiu       $a1, $v0, -0x5C70
    ctx->pc = 0x1a3c00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943632));
    // 0x1a3c04: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x1a3c04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1a3c08: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1a3c08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1a3c0c: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1a3c0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1a3c10: 0x833023  subu        $a2, $a0, $v1
    ctx->pc = 0x1a3c10u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1a3c14: 0x62840  sll         $a1, $a2, 1
    ctx->pc = 0x1a3c14u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x1a3c18: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1a3c18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1a3c1c: 0x2483a390  addiu       $v1, $a0, -0x5C70
    ctx->pc = 0x1a3c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943632));
    // 0x1a3c20: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x1a3c20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1a3c24: 0x93838a90  lbu         $v1, -0x7570($gp)
    ctx->pc = 0x1a3c24u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937232)));
    // 0x1a3c28: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1a3c28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1a3c2c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1a3c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1a3c30: 0x33040  sll         $a2, $v1, 1
    ctx->pc = 0x1a3c30u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1a3c34: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a3c34u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1a3c38: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x1A3C38u;
    SET_GPR_U32(ctx, 31, 0x1A3C40u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x1A3C38u, 0x1A3C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3C40u;
label_1a3c40:
    // 0x1a3c40: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1a3c40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1a3c44: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1a3c44u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a3c48: 0x70a08e28  paddub      $s1, $a1, $zero
    ctx->pc = 0x1a3c48u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1a3c4c:
    // 0x1a3c4c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a3c4cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a3c50: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x1a3c50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1a3c54: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x1a3c54u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x1a3c58: 0xc052598  jal         func_149660
    ctx->pc = 0x1A3C58u;
    SET_GPR_U32(ctx, 31, 0x1A3C60u);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x1A3C58u, 0x1A3C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3C60u;
label_1a3c60:
    // 0x1a3c60: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1A3C60u;
    {
        const bool branch_taken_0x1a3c60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a3c60) {
            ctx->pc = 0x1A3C94u;
            goto label_1a3c94;
        }
    }
    ctx->pc = 0x1A3C68u;
    // 0x1a3c68: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a3c68u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a3c6c: 0x24050082  addiu       $a1, $zero, 0x82
    ctx->pc = 0x1a3c6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
    // 0x1a3c70: 0xc052598  jal         func_149660
    ctx->pc = 0x1A3C70u;
    SET_GPR_U32(ctx, 31, 0x1A3C78u);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x1A3C70u, 0x1A3C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3C78u;
label_1a3c78:
    // 0x1a3c78: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A3C78u;
    {
        const bool branch_taken_0x1a3c78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a3c78) {
            ctx->pc = 0x1A3C94u;
            goto label_1a3c94;
        }
    }
    ctx->pc = 0x1A3C80u;
    // 0x1a3c80: 0x2404004d  addiu       $a0, $zero, 0x4D
    ctx->pc = 0x1a3c80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    // 0x1a3c84: 0xc05afa0  jal         func_16BE80
    ctx->pc = 0x1A3C84u;
    SET_GPR_U32(ctx, 31, 0x1A3C8Cu);
    ctx->pc = 0x16BE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BE80u, 0x1A3C84u, 0x1A3C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3C8Cu;
label_1a3c8c:
    // 0x1a3c8c: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x1A3C8Cu;
    {
        const bool branch_taken_0x1a3c8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a3c8c) {
            ctx->pc = 0x1A3D7Cu;
            goto label_1a3d7c;
        }
    }
    ctx->pc = 0x1A3C94u;
label_1a3c94:
    // 0x1a3c94: 0x93838a90  lbu         $v1, -0x7570($gp)
    ctx->pc = 0x1a3c94u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937232)));
    // 0x1a3c98: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1a3c98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1a3c9c: 0xa3838a90  sb          $v1, -0x7570($gp)
    ctx->pc = 0x1a3c9cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937232), (uint8_t)GPR_U32(ctx, 3));
    // 0x1a3ca0: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x1A3CA0u;
    {
        const bool branch_taken_0x1a3ca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a3ca0) {
            ctx->pc = 0x1A3D7Cu;
            goto label_1a3d7c;
        }
    }
    ctx->pc = 0x1A3CA8u;
label_1a3ca8:
    // 0x1a3ca8: 0x938489d8  lbu         $a0, -0x7628($gp)
    ctx->pc = 0x1a3ca8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
    // 0x1a3cac: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1a3cacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1a3cb0: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x1a3cb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1a3cb4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1a3cb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a3cb8: 0x10450007  beq         $v0, $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A3CB8u;
    {
        const bool branch_taken_0x1a3cb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x1a3cb8) {
            ctx->pc = 0x1A3CD8u;
            goto label_1a3cd8;
        }
    }
    ctx->pc = 0x1A3CC0u;
    // 0x1a3cc0: 0x938389d8  lbu         $v1, -0x7628($gp)
    ctx->pc = 0x1a3cc0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
    // 0x1a3cc4: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x1a3cc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1a3cc8: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x1a3cc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x1a3ccc: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1a3cccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1a3cd0: 0x14450014  bne         $v0, $a1, . + 4 + (0x14 << 2)
    ctx->pc = 0x1A3CD0u;
    {
        const bool branch_taken_0x1a3cd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x1a3cd0) {
            ctx->pc = 0x1A3D24u;
            goto label_1a3d24;
        }
    }
    ctx->pc = 0x1A3CD8u;
label_1a3cd8:
    // 0x1a3cd8: 0x93828a90  lbu         $v0, -0x7570($gp)
    ctx->pc = 0x1a3cd8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937232)));
    // 0x1a3cdc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1a3cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1a3ce0: 0xa3828a90  sb          $v0, -0x7570($gp)
    ctx->pc = 0x1a3ce0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937232), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a3ce4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1a3ce4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1a3ce8: 0x9426a342  lhu         $a2, -0x5CBE($at)
    ctx->pc = 0x1a3ce8u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)FAST_READ16(0x85A342u));
    // 0x1a3cec: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1a3cecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1a3cf0: 0xa426a340  sh          $a2, -0x5CC0($at)
    ctx->pc = 0x1a3cf0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x85A340u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x85A340u, _value); } while (0);
    // 0x1a3cf4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1a3cf4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1a3cf8: 0x9422a362  lhu         $v0, -0x5C9E($at)
    ctx->pc = 0x1a3cf8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x85A362u));
    // 0x1a3cfc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1a3cfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1a3d00: 0xa422a360  sh          $v0, -0x5CA0($at)
    ctx->pc = 0x1a3d00u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85A360u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x85A360u, _value); } while (0);
    // 0x1a3d04: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1a3d04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1a3d08: 0x9026a381  lbu         $a2, -0x5C7F($at)
    ctx->pc = 0x1a3d08u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x85A381u));
    // 0x1a3d0c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1a3d0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1a3d10: 0xa026a380  sb          $a2, -0x5C80($at)
    ctx->pc = 0x1a3d10u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x85A380u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A380u, _value); } while (0);
    // 0x1a3d14: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1a3d14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1a3d18: 0x9427a392  lhu         $a3, -0x5C6E($at)
    ctx->pc = 0x1a3d18u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0x85A392u));
    // 0x1a3d1c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1a3d1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1a3d20: 0xa427a390  sh          $a3, -0x5C70($at)
    ctx->pc = 0x1a3d20u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x85A390u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x85A390u, _value); } while (0);
label_1a3d24:
    // 0x1a3d24: 0x938289d8  lbu         $v0, -0x7628($gp)
    ctx->pc = 0x1a3d24u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
    // 0x1a3d28: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1a3d28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a3d2c: 0x30820002  andi        $v0, $a0, 0x2
    ctx->pc = 0x1a3d2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
    // 0x1a3d30: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1a3d30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a3d34: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A3D34u;
    {
        const bool branch_taken_0x1a3d34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a3d34) {
            ctx->pc = 0x1A3D54u;
            goto label_1a3d54;
        }
    }
    ctx->pc = 0x1A3D3Cu;
    // 0x1a3d3c: 0x938489d8  lbu         $a0, -0x7628($gp)
    ctx->pc = 0x1a3d3cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
    // 0x1a3d40: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x1a3d40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1a3d44: 0x30450040  andi        $a1, $v0, 0x40
    ctx->pc = 0x1a3d44u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x1a3d48: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x1a3d48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1a3d4c: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A3D4Cu;
    {
        const bool branch_taken_0x1a3d4c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a3d4c) {
            ctx->pc = 0x1A3D60u;
            goto label_1a3d60;
        }
    }
    ctx->pc = 0x1A3D54u;
label_1a3d54:
    // 0x1a3d54: 0x93838a90  lbu         $v1, -0x7570($gp)
    ctx->pc = 0x1a3d54u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937232)));
    // 0x1a3d58: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x1a3d58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1a3d5c: 0xa3828a90  sb          $v0, -0x7570($gp)
    ctx->pc = 0x1a3d5cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937232), (uint8_t)GPR_U32(ctx, 2));
label_1a3d60:
    // 0x1a3d60: 0x93828a90  lbu         $v0, -0x7570($gp)
    ctx->pc = 0x1a3d60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937232)));
    // 0x1a3d64: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1a3d64u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a3d68: 0x14a00004  bnez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A3D68u;
    {
        const bool branch_taken_0x1a3d68 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a3d68) {
            ctx->pc = 0x1A3D7Cu;
            goto label_1a3d7c;
        }
    }
    ctx->pc = 0x1A3D70u;
    // 0x1a3d70: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x1a3d70u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a3d74: 0x100001e7  b           . + 4 + (0x1E7 << 2)
    ctx->pc = 0x1A3D74u;
    {
        const bool branch_taken_0x1a3d74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a3d74) {
            ctx->pc = 0x1A4514u;
            goto label_1a4514;
        }
    }
    ctx->pc = 0x1A3D7Cu;
label_1a3d7c:
    // 0x1a3d7c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1a3d7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1a3d80: 0x9426a340  lhu         $a2, -0x5CC0($at)
    ctx->pc = 0x1a3d80u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)FAST_READ16(0x85A340u));
    // 0x1a3d84: 0xa7868a80  sh          $a2, -0x7580($gp)
    ctx->pc = 0x1a3d84u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937216), (uint16_t)GPR_U32(ctx, 6));
    // 0x1a3d88: 0xa7868a7c  sh          $a2, -0x7584($gp)
    ctx->pc = 0x1a3d88u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937212), (uint16_t)GPR_U32(ctx, 6));
    // 0x1a3d8c: 0xa3808a84  sb          $zero, -0x757C($gp)
    ctx->pc = 0x1a3d8cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937220), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a3d90: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a3d90u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a3d94: 0xc069150  jal         func_1A4540
    ctx->pc = 0x1A3D94u;
    SET_GPR_U32(ctx, 31, 0x1A3D9Cu);
    ctx->pc = 0x1A4540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4540u, 0x1A3D94u, 0x1A3D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3D9Cu;
label_1a3d9c:
    // 0x1a3d9c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a3d9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a3da0: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x1a3da0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x1a3da4: 0xc069150  jal         func_1A4540
    ctx->pc = 0x1A3DA4u;
    SET_GPR_U32(ctx, 31, 0x1A3DACu);
    ctx->pc = 0x1A4540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4540u, 0x1A3DA4u, 0x1A3DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3DACu;
label_1a3dac:
    // 0x1a3dac: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1a3dacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a3db0: 0xc069150  jal         func_1A4540
    ctx->pc = 0x1A3DB0u;
    SET_GPR_U32(ctx, 31, 0x1A3DB8u);
    ctx->pc = 0x1A4540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4540u, 0x1A3DB0u, 0x1A3DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3DB8u;
label_1a3db8:
    // 0x1a3db8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a3db8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a3dbc: 0xc06918c  jal         func_1A4630
    ctx->pc = 0x1A3DBCu;
    SET_GPR_U32(ctx, 31, 0x1A3DC4u);
    ctx->pc = 0x1A4630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4630u, 0x1A3DBCu, 0x1A3DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3DC4u;
label_1a3dc4:
    // 0x1a3dc4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a3dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a3dc8: 0xc06918c  jal         func_1A4630
    ctx->pc = 0x1A3DC8u;
    SET_GPR_U32(ctx, 31, 0x1A3DD0u);
    ctx->pc = 0x1A4630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4630u, 0x1A3DC8u, 0x1A3DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3DD0u;
label_1a3dd0:
    // 0x1a3dd0: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1a3dd0u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1a3dd4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1a3dd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a3dd8: 0xc06918c  jal         func_1A4630
    ctx->pc = 0x1A3DD8u;
    SET_GPR_U32(ctx, 31, 0x1A3DE0u);
    ctx->pc = 0x1A4630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4630u, 0x1A3DD8u, 0x1A3DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3DE0u;
label_1a3de0:
    // 0x1a3de0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a3de0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a3de4: 0x97858a80  lhu         $a1, -0x7580($gp)
    ctx->pc = 0x1a3de4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937216)));
    // 0x1a3de8: 0xc0692bc  jal         func_1A4AF0
    ctx->pc = 0x1A3DE8u;
    SET_GPR_U32(ctx, 31, 0x1A3DF0u);
    ctx->pc = 0x1A4AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4AF0u, 0x1A3DE8u, 0x1A3DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3DF0u;
label_1a3df0:
    // 0x1a3df0: 0x93838a90  lbu         $v1, -0x7570($gp)
    ctx->pc = 0x1a3df0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937232)));
    // 0x1a3df4: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1a3df4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1a3df8: 0x28a60002  slti        $a2, $a1, 0x2
    ctx->pc = 0x1a3df8u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1a3dfc: 0x14c00008  bnez        $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A3DFCu;
    {
        const bool branch_taken_0x1a3dfc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a3dfc) {
            ctx->pc = 0x1A3E20u;
            goto label_1a3e20;
        }
    }
    ctx->pc = 0x1A3E04u;
    // 0x1a3e04: 0x97878a80  lhu         $a3, -0x7580($gp)
    ctx->pc = 0x1a3e04u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937216)));
    // 0x1a3e08: 0x30e2ffff  andi        $v0, $a3, 0xFFFF
    ctx->pc = 0x1a3e08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x1a3e0c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a3e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a3e10: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1a3e10u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a3e14: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a3e14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a3e18: 0xc0692bc  jal         func_1A4AF0
    ctx->pc = 0x1A3E18u;
    SET_GPR_U32(ctx, 31, 0x1A3E20u);
    ctx->pc = 0x1A4AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4AF0u, 0x1A3E18u, 0x1A3E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3E20u;
label_1a3e20:
    // 0x1a3e20: 0x93828a90  lbu         $v0, -0x7570($gp)
    ctx->pc = 0x1a3e20u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937232)));
    // 0x1a3e24: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1a3e24u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a3e28: 0x2a220003  slti        $v0, $s1, 0x3
    ctx->pc = 0x1a3e28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1a3e2c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A3E2Cu;
    {
        const bool branch_taken_0x1a3e2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a3e2c) {
            ctx->pc = 0x1A3E54u;
            goto label_1a3e54;
        }
    }
    ctx->pc = 0x1A3E34u;
    // 0x1a3e34: 0x97848a80  lhu         $a0, -0x7580($gp)
    ctx->pc = 0x1a3e34u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937216)));
    // 0x1a3e38: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x1a3e38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1a3e3c: 0x24a60002  addiu       $a2, $a1, 0x2
    ctx->pc = 0x1a3e3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x1a3e40: 0x30c2ffff  andi        $v0, $a2, 0xFFFF
    ctx->pc = 0x1a3e40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x1a3e44: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1a3e44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a3e48: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1a3e48u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1a3e4c: 0xc0692bc  jal         func_1A4AF0
    ctx->pc = 0x1A3E4Cu;
    SET_GPR_U32(ctx, 31, 0x1A3E54u);
    ctx->pc = 0x1A4AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4AF0u, 0x1A3E4Cu, 0x1A3E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3E54u;
label_1a3e54:
    // 0x1a3e54: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1a3e54u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a3e58: 0x3c03434c  lui         $v1, 0x434C
    ctx->pc = 0x1a3e58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17228 << 16));
    // 0x1a3e5c: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x1a3e5cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1a3e60: 0x3c0647c3  lui         $a2, 0x47C3
    ctx->pc = 0x1a3e60u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)18371 << 16));
    // 0x1a3e64: 0x34c54e80  ori         $a1, $a2, 0x4E80
    ctx->pc = 0x1a3e64u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20096);
    // 0x1a3e68: 0x44857000  mtc1        $a1, $f14
    ctx->pc = 0x1a3e68u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1a3e6c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1a3e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1a3e70: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x1a3e70u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x1a3e74: 0xc057340  jal         func_15CD00
    ctx->pc = 0x1A3E74u;
    SET_GPR_U32(ctx, 31, 0x1A3E7Cu);
    ctx->pc = 0x15CD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CD00u, 0x1A3E74u, 0x1A3E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3E7Cu;
label_1a3e7c:
    // 0x1a3e7c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1a3e7cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a3e80: 0x3c0442a0  lui         $a0, 0x42A0
    ctx->pc = 0x1a3e80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17056 << 16));
    // 0x1a3e84: 0x44846800  mtc1        $a0, $f13
    ctx->pc = 0x1a3e84u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1a3e88: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1a3e88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1a3e8c: 0x34434e80  ori         $v1, $v0, 0x4E80
    ctx->pc = 0x1a3e8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20096);
    // 0x1a3e90: 0x44837000  mtc1        $v1, $f14
    ctx->pc = 0x1a3e90u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1a3e94: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1a3e94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a3e98: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a3e98u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1a3e9c: 0xc057340  jal         func_15CD00
    ctx->pc = 0x1A3E9Cu;
    SET_GPR_U32(ctx, 31, 0x1A3EA4u);
    ctx->pc = 0x15CD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CD00u, 0x1A3E9Cu, 0x1A3EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3EA4u;
label_1a3ea4:
    // 0x1a3ea4: 0x93868a90  lbu         $a2, -0x7570($gp)
    ctx->pc = 0x1a3ea4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937232)));
    // 0x1a3ea8: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x1a3ea8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1a3eac: 0x28610004  slti        $at, $v1, 0x4
    ctx->pc = 0x1a3eacu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1a3eb0: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A3EB0u;
    {
        const bool branch_taken_0x1a3eb0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a3eb0) {
            ctx->pc = 0x1A3EC8u;
            goto label_1a3ec8;
        }
    }
    ctx->pc = 0x1A3EB8u;
    // 0x1a3eb8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1a3eb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a3ebc: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1a3ebcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x1a3ec0: 0xc057154  jal         func_15C550
    ctx->pc = 0x1A3EC0u;
    SET_GPR_U32(ctx, 31, 0x1A3EC8u);
    ctx->pc = 0x15C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C550u, 0x1A3EC0u, 0x1A3EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3EC8u;
label_1a3ec8:
    // 0x1a3ec8: 0x3c03c388  lui         $v1, 0xC388
    ctx->pc = 0x1a3ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)50056 << 16));
    // 0x1a3ecc: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1a3eccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a3ed0: 0x3c034320  lui         $v1, 0x4320
    ctx->pc = 0x1a3ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17184 << 16));
    // 0x1a3ed4: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x1a3ed4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1a3ed8: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1a3ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1a3edc: 0x34464e80  ori         $a2, $v0, 0x4E80
    ctx->pc = 0x1a3edcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20096);
    // 0x1a3ee0: 0x44867000  mtc1        $a2, $f14
    ctx->pc = 0x1a3ee0u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1a3ee4: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1a3ee4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1a3ee8: 0xc057340  jal         func_15CD00
    ctx->pc = 0x1A3EE8u;
    SET_GPR_U32(ctx, 31, 0x1A3EF0u);
    ctx->pc = 0x15CD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CD00u, 0x1A3EE8u, 0x1A3EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3EF0u;
label_1a3ef0:
    // 0x1a3ef0: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1a3ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1a3ef4: 0xc057154  jal         func_15C550
    ctx->pc = 0x1A3EF4u;
    SET_GPR_U32(ctx, 31, 0x1A3EFCu);
    ctx->pc = 0x15C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C550u, 0x1A3EF4u, 0x1A3EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3EFCu;
label_1a3efc:
    // 0x1a3efc: 0xa3808a88  sb          $zero, -0x7578($gp)
    ctx->pc = 0x1a3efcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937224), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a3f00: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1a3f00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1a3f04: 0x2473a380  addiu       $s3, $v1, -0x5C80
    ctx->pc = 0x1a3f04u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943616));
    // 0x1a3f08: 0x3c030178  lui         $v1, 0x178
    ctx->pc = 0x1a3f08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)376 << 16));
    // 0x1a3f0c: 0x34676000  ori         $a3, $v1, 0x6000
    ctx->pc = 0x1a3f0cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)24576);
    // 0x1a3f10: 0x3c020178  lui         $v0, 0x178
    ctx->pc = 0x1a3f10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)376 << 16));
    // 0x1a3f14: 0x34465000  ori         $a2, $v0, 0x5000
    ctx->pc = 0x1a3f14u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x1a3f18: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a3f18u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a3f1c: 0x70e02e28  paddub      $a1, $a3, $zero
    ctx->pc = 0x1a3f1cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x1a3f20: 0xc054bb4  jal         func_152ED0
    ctx->pc = 0x1A3F20u;
    SET_GPR_U32(ctx, 31, 0x1A3F28u);
    ctx->pc = 0x152ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152ED0u, 0x1A3F20u, 0x1A3F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3F28u;
label_1a3f28:
    // 0x1a3f28: 0x93838a78  lbu         $v1, -0x7588($gp)
    ctx->pc = 0x1a3f28u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937208)));
    // 0x1a3f2c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1a3f2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1a3f30: 0x1460006d  bnez        $v1, . + 4 + (0x6D << 2)
    ctx->pc = 0x1A3F30u;
    {
        const bool branch_taken_0x1a3f30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a3f30) {
            ctx->pc = 0x1A40E8u;
            goto label_1a40e8;
        }
    }
    ctx->pc = 0x1A3F38u;
    // 0x1a3f38: 0x92650000  lbu         $a1, 0x0($s3)
    ctx->pc = 0x1a3f38u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1a3f3c: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1a3f3cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x1a3f40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a3f40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a3f44: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1a3f44u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1a3f48: 0xc05af08  jal         func_16BC20
    ctx->pc = 0x1A3F48u;
    SET_GPR_U32(ctx, 31, 0x1A3F50u);
    ctx->pc = 0x16BC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BC20u, 0x1A3F48u, 0x1A3F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3F50u;
label_1a3f50:
    // 0x1a3f50: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1A3F50u;
    {
        const bool branch_taken_0x1a3f50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a3f50) {
            ctx->pc = 0x1A3F9Cu;
            goto label_1a3f9c;
        }
    }
    ctx->pc = 0x1A3F58u;
    // 0x1a3f58: 0x93828a84  lbu         $v0, -0x757C($gp)
    ctx->pc = 0x1a3f58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937220)));
    // 0x1a3f5c: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x1a3f5cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a3f60: 0x93828a88  lbu         $v0, -0x7578($gp)
    ctx->pc = 0x1a3f60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937224)));
    // 0x1a3f64: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1a3f64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a3f68: 0xc31021  addu        $v0, $a2, $v1
    ctx->pc = 0x1a3f68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x1a3f6c: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x1a3f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a3f70: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1a3f70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1a3f74: 0x2462a360  addiu       $v0, $v1, -0x5CA0
    ctx->pc = 0x1a3f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943584));
    // 0x1a3f78: 0x444021  addu        $t0, $v0, $a0
    ctx->pc = 0x1a3f78u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1a3f7c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a3f7cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a3f80: 0x95050000  lhu         $a1, 0x0($t0)
    ctx->pc = 0x1a3f80u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1a3f84: 0x24064220  addiu       $a2, $zero, 0x4220
    ctx->pc = 0x1a3f84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16928));
    // 0x1a3f88: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x1a3f88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1a3f8c: 0xc054bd0  jal         func_152F40
    ctx->pc = 0x1A3F8Cu;
    SET_GPR_U32(ctx, 31, 0x1A3F94u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1A3F8Cu, 0x1A3F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3F94u;
label_1a3f94:
    // 0x1a3f94: 0x100000f0  b           . + 4 + (0xF0 << 2)
    ctx->pc = 0x1A3F94u;
    {
        const bool branch_taken_0x1a3f94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a3f94) {
            ctx->pc = 0x1A4358u;
            goto label_1a4358;
        }
    }
    ctx->pc = 0x1A3F9Cu;
label_1a3f9c:
    // 0x1a3f9c: 0x93838a74  lbu         $v1, -0x758C($gp)
    ctx->pc = 0x1a3f9cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
    // 0x1a3fa0: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1a3fa0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1a3fa4: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1a3fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1a3fa8: 0x14a3003b  bne         $a1, $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x1A3FA8u;
    {
        const bool branch_taken_0x1a3fa8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a3fa8) {
            ctx->pc = 0x1A4098u;
            goto label_1a4098;
        }
    }
    ctx->pc = 0x1A3FB0u;
    // 0x1a3fb0: 0x938289d8  lbu         $v0, -0x7628($gp)
    ctx->pc = 0x1a3fb0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
    // 0x1a3fb4: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x1a3fb4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a3fb8: 0x30c20020  andi        $v0, $a2, 0x20
    ctx->pc = 0x1a3fb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)32);
    // 0x1a3fbc: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x1a3fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1a3fc0: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A3FC0u;
    {
        const bool branch_taken_0x1a3fc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a3fc0) {
            ctx->pc = 0x1A3FE0u;
            goto label_1a3fe0;
        }
    }
    ctx->pc = 0x1A3FC8u;
    // 0x1a3fc8: 0x938289d8  lbu         $v0, -0x7628($gp)
    ctx->pc = 0x1a3fc8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
    // 0x1a3fcc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a3fccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a3fd0: 0x30430040  andi        $v1, $v0, 0x40
    ctx->pc = 0x1a3fd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x1a3fd4: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x1a3fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1a3fd8: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A3FD8u;
    {
        const bool branch_taken_0x1a3fd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a3fd8) {
            ctx->pc = 0x1A4000u;
            goto label_1a4000;
        }
    }
    ctx->pc = 0x1A3FE0u;
label_1a3fe0:
    // 0x1a3fe0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a3fe0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a3fe4: 0x24050114  addiu       $a1, $zero, 0x114
    ctx->pc = 0x1a3fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 276));
    // 0x1a3fe8: 0x24064220  addiu       $a2, $zero, 0x4220
    ctx->pc = 0x1a3fe8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16928));
    // 0x1a3fec: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x1a3fecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1a3ff0: 0xc054bd0  jal         func_152F40
    ctx->pc = 0x1A3FF0u;
    SET_GPR_U32(ctx, 31, 0x1A3FF8u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1A3FF0u, 0x1A3FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3FF8u;
label_1a3ff8:
    // 0x1a3ff8: 0x100000d7  b           . + 4 + (0xD7 << 2)
    ctx->pc = 0x1A3FF8u;
    {
        const bool branch_taken_0x1a3ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a3ff8) {
            ctx->pc = 0x1A4358u;
            goto label_1a4358;
        }
    }
    ctx->pc = 0x1A4000u;
label_1a4000:
    // 0x1a4000: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x1a4000u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1a4004: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1a4004u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1a4008: 0x240200fe  addiu       $v0, $zero, 0xFE
    ctx->pc = 0x1a4008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x1a400c: 0x14820011  bne         $a0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1A400Cu;
    {
        const bool branch_taken_0x1a400c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a400c) {
            ctx->pc = 0x1A4054u;
            goto label_1a4054;
        }
    }
    ctx->pc = 0x1A4014u;
    // 0x1a4014: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1a4014u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1a4018: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1a4018u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1a401c: 0x30650001  andi        $a1, $v1, 0x1
    ctx->pc = 0x1a401cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1a4020: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a4020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a4024: 0x10a2000b  beq         $a1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1A4024u;
    {
        const bool branch_taken_0x1a4024 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a4024) {
            ctx->pc = 0x1A4054u;
            goto label_1a4054;
        }
    }
    ctx->pc = 0x1A402Cu;
    // 0x1a402c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a402cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a4030: 0x24020115  addiu       $v0, $zero, 0x115
    ctx->pc = 0x1a4030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 277));
    // 0x1a4034: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1a4034u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1a4038: 0x24024220  addiu       $v0, $zero, 0x4220
    ctx->pc = 0x1a4038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16928));
    // 0x1a403c: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1a403cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1a4040: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x1a4040u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1a4044: 0xc054bd0  jal         func_152F40
    ctx->pc = 0x1A4044u;
    SET_GPR_U32(ctx, 31, 0x1A404Cu);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1A4044u, 0x1A404Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A404Cu;
label_1a404c:
    // 0x1a404c: 0x100000c2  b           . + 4 + (0xC2 << 2)
    ctx->pc = 0x1A404Cu;
    {
        const bool branch_taken_0x1a404c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a404c) {
            ctx->pc = 0x1A4358u;
            goto label_1a4358;
        }
    }
    ctx->pc = 0x1A4054u;
label_1a4054:
    // 0x1a4054: 0x93828a84  lbu         $v0, -0x757C($gp)
    ctx->pc = 0x1a4054u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937220)));
    // 0x1a4058: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1a4058u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a405c: 0x93858a88  lbu         $a1, -0x7578($gp)
    ctx->pc = 0x1a405cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937224)));
    // 0x1a4060: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x1a4060u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1a4064: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x1a4064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1a4068: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1a4068u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a406c: 0x3c100086  lui         $s0, 0x86
    ctx->pc = 0x1a406cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)134 << 16));
    // 0x1a4070: 0x2602a360  addiu       $v0, $s0, -0x5CA0
    ctx->pc = 0x1a4070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294943584));
    // 0x1a4074: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a4074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a4078: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a4078u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a407c: 0x94450000  lhu         $a1, 0x0($v0)
    ctx->pc = 0x1a407cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a4080: 0x24064220  addiu       $a2, $zero, 0x4220
    ctx->pc = 0x1a4080u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16928));
    // 0x1a4084: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x1a4084u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1a4088: 0xc054bd0  jal         func_152F40
    ctx->pc = 0x1A4088u;
    SET_GPR_U32(ctx, 31, 0x1A4090u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1A4088u, 0x1A4090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4090u;
label_1a4090:
    // 0x1a4090: 0x100000b1  b           . + 4 + (0xB1 << 2)
    ctx->pc = 0x1A4090u;
    {
        const bool branch_taken_0x1a4090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4090) {
            ctx->pc = 0x1A4358u;
            goto label_1a4358;
        }
    }
    ctx->pc = 0x1A4098u;
label_1a4098:
    // 0x1a4098: 0x93858a74  lbu         $a1, -0x758C($gp)
    ctx->pc = 0x1a4098u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
    // 0x1a409c: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x1a409cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1a40a0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1a40a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1a40a4: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1a40a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1a40a8: 0x24444010  addiu       $a0, $v0, 0x4010
    ctx->pc = 0x1a40a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16400));
    // 0x1a40ac: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1a40acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1a40b0: 0x93828a78  lbu         $v0, -0x7588($gp)
    ctx->pc = 0x1a40b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937208)));
    // 0x1a40b4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1a40b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a40b8: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x1a40b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1a40bc: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1a40bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a40c0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a40c0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a40c4: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x1a40c4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a40c8: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1a40c8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1a40cc: 0x24064220  addiu       $a2, $zero, 0x4220
    ctx->pc = 0x1a40ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16928));
    // 0x1a40d0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1a40d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1a40d4: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x1a40d4u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1a40d8: 0xc054bd0  jal         func_152F40
    ctx->pc = 0x1A40D8u;
    SET_GPR_U32(ctx, 31, 0x1A40E0u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1A40D8u, 0x1A40E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A40E0u;
label_1a40e0:
    // 0x1a40e0: 0x1000009d  b           . + 4 + (0x9D << 2)
    ctx->pc = 0x1A40E0u;
    {
        const bool branch_taken_0x1a40e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a40e0) {
            ctx->pc = 0x1A4358u;
            goto label_1a4358;
        }
    }
    ctx->pc = 0x1A40E8u;
label_1a40e8:
    // 0x1a40e8: 0x93858a74  lbu         $a1, -0x758C($gp)
    ctx->pc = 0x1a40e8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
    // 0x1a40ec: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x1a40ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1a40f0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1a40f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1a40f4: 0x1462006b  bne         $v1, $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x1A40F4u;
    {
        const bool branch_taken_0x1a40f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a40f4) {
            ctx->pc = 0x1A42A4u;
            goto label_1a42a4;
        }
    }
    ctx->pc = 0x1A40FCu;
    // 0x1a40fc: 0x93828a78  lbu         $v0, -0x7588($gp)
    ctx->pc = 0x1a40fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937208)));
    // 0x1a4100: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x1a4100u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a4104: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a4104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a4108: 0x14c20066  bne         $a2, $v0, . + 4 + (0x66 << 2)
    ctx->pc = 0x1A4108u;
    {
        const bool branch_taken_0x1a4108 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a4108) {
            ctx->pc = 0x1A42A4u;
            goto label_1a42a4;
        }
    }
    ctx->pc = 0x1A4110u;
    // 0x1a4110: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1a4110u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a4114: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x1A4114u;
    {
        const bool branch_taken_0x1a4114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4114) {
            ctx->pc = 0x1A41B8u;
            goto label_1a41b8;
        }
    }
    ctx->pc = 0x1A411Cu;
label_1a411c:
    // 0x1a411c: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x1a411cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1a4120: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a4120u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a4124: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1a4124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1a4128: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1a4128u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a412c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1a412cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a4130: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1a4130u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1a4134: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a4134u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a4138: 0x1444001d  bne         $v0, $a0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1A4138u;
    {
        const bool branch_taken_0x1a4138 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x1a4138) {
            ctx->pc = 0x1A41B0u;
            goto label_1a41b0;
        }
    }
    ctx->pc = 0x1A4140u;
    // 0x1a4140: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x1a4140u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1a4144: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a4144u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a4148: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1a4148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1a414c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1a414cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a4150: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1a4150u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a4154: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x1a4154u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x1a4158: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x1a4158u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x1a415c: 0x10450014  beq         $v0, $a1, . + 4 + (0x14 << 2)
    ctx->pc = 0x1A415Cu;
    {
        const bool branch_taken_0x1a415c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x1a415c) {
            ctx->pc = 0x1A41B0u;
            goto label_1a41b0;
        }
    }
    ctx->pc = 0x1A4164u;
    // 0x1a4164: 0x103140  sll         $a2, $s0, 5
    ctx->pc = 0x1a4164u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1a4168: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1a4168u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1a416c: 0x24629f20  addiu       $v0, $v1, -0x60E0
    ctx->pc = 0x1a416cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1a4170: 0x463021  addu        $a2, $v0, $a2
    ctx->pc = 0x1a4170u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1a4174: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x1a4174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1a4178: 0x30431000  andi        $v1, $v0, 0x1000
    ctx->pc = 0x1a4178u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    // 0x1a417c: 0x24021000  addiu       $v0, $zero, 0x1000
    ctx->pc = 0x1a417cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1a4180: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1A4180u;
    {
        const bool branch_taken_0x1a4180 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a4180) {
            ctx->pc = 0x1A41B0u;
            goto label_1a41b0;
        }
    }
    ctx->pc = 0x1A4188u;
    // 0x1a4188: 0x103140  sll         $a2, $s0, 5
    ctx->pc = 0x1a4188u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1a418c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a418cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a4190: 0x24449f20  addiu       $a0, $v0, -0x60E0
    ctx->pc = 0x1a4190u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1a4194: 0x863821  addu        $a3, $a0, $a2
    ctx->pc = 0x1a4194u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1a4198: 0x8ce50000  lw          $a1, 0x0($a3)
    ctx->pc = 0x1a4198u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1a419c: 0x30a20002  andi        $v0, $a1, 0x2
    ctx->pc = 0x1a419cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2);
    // 0x1a41a0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1a41a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a41a4: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A41A4u;
    {
        const bool branch_taken_0x1a41a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a41a4) {
            ctx->pc = 0x1A41C8u;
            goto label_1a41c8;
        }
    }
    ctx->pc = 0x1A41ACu;
    // 0x1a41ac: 0x0  nop
    ctx->pc = 0x1a41acu;
    // NOP
label_1a41b0:
    // 0x1a41b0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1a41b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1a41b4: 0x0  nop
    ctx->pc = 0x1a41b4u;
    // NOP
label_1a41b8:
    // 0x1a41b8: 0x2a060005  slti        $a2, $s0, 0x5
    ctx->pc = 0x1a41b8u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1a41bc: 0x14c0ffd7  bnez        $a2, . + 4 + (-0x29 << 2)
    ctx->pc = 0x1A41BCu;
    {
        const bool branch_taken_0x1a41bc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a41bc) {
            ctx->pc = 0x1A411Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a411c;
        }
    }
    ctx->pc = 0x1A41C4u;
    // 0x1a41c4: 0x0  nop
    ctx->pc = 0x1a41c4u;
    // NOP
label_1a41c8:
    // 0x1a41c8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1a41c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1a41cc: 0x16050062  bne         $s0, $a1, . + 4 + (0x62 << 2)
    ctx->pc = 0x1A41CCu;
    {
        const bool branch_taken_0x1a41cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 5));
        if (branch_taken_0x1a41cc) {
            ctx->pc = 0x1A4358u;
            goto label_1a4358;
        }
    }
    ctx->pc = 0x1A41D4u;
    // 0x1a41d4: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x1a41d4u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a41d8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1A41D8u;
    {
        const bool branch_taken_0x1a41d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a41d8) {
            ctx->pc = 0x1A4210u;
            goto label_1a4210;
        }
    }
    ctx->pc = 0x1A41E0u;
label_1a41e0:
    // 0x1a41e0: 0x122140  sll         $a0, $s2, 5
    ctx->pc = 0x1a41e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 5));
    // 0x1a41e4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a41e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a41e8: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1a41e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1a41ec: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1a41ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1a41f0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a41f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a41f4: 0x30460001  andi        $a2, $v0, 0x1
    ctx->pc = 0x1a41f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1a41f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a41f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a41fc: 0x10c20008  beq         $a2, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A41FCu;
    {
        const bool branch_taken_0x1a41fc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a41fc) {
            ctx->pc = 0x1A4220u;
            goto label_1a4220;
        }
    }
    ctx->pc = 0x1A4204u;
    // 0x1a4204: 0x26440001  addiu       $a0, $s2, 0x1
    ctx->pc = 0x1a4204u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1a4208: 0x70809628  paddub      $s2, $a0, $zero
    ctx->pc = 0x1a4208u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x1a420c: 0x0  nop
    ctx->pc = 0x1a420cu;
    // NOP
label_1a4210:
    // 0x1a4210: 0x2a420005  slti        $v0, $s2, 0x5
    ctx->pc = 0x1a4210u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1a4214: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x1A4214u;
    {
        const bool branch_taken_0x1a4214 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a4214) {
            ctx->pc = 0x1A41E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a41e0;
        }
    }
    ctx->pc = 0x1A421Cu;
    // 0x1a421c: 0x0  nop
    ctx->pc = 0x1a421cu;
    // NOP
label_1a4220:
    // 0x1a4220: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1a4220u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1a4224: 0x16450015  bne         $s2, $a1, . + 4 + (0x15 << 2)
    ctx->pc = 0x1A4224u;
    {
        const bool branch_taken_0x1a4224 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 5));
        if (branch_taken_0x1a4224) {
            ctx->pc = 0x1A427Cu;
            goto label_1a427c;
        }
    }
    ctx->pc = 0x1A422Cu;
    // 0x1a422c: 0x93828a74  lbu         $v0, -0x758C($gp)
    ctx->pc = 0x1a422cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
    // 0x1a4230: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1a4230u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a4234: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1a4234u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1a4238: 0x3c060024  lui         $a2, 0x24
    ctx->pc = 0x1a4238u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)36 << 16));
    // 0x1a423c: 0x24c54010  addiu       $a1, $a2, 0x4010
    ctx->pc = 0x1a423cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 16400));
    // 0x1a4240: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x1a4240u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1a4244: 0x93838a78  lbu         $v1, -0x7588($gp)
    ctx->pc = 0x1a4244u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937208)));
    // 0x1a4248: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1a4248u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1a424c: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x1a424cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1a4250: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1a4250u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1a4254: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a4254u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a4258: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x1a4258u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a425c: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x1a425cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x1a4260: 0x24064220  addiu       $a2, $zero, 0x4220
    ctx->pc = 0x1a4260u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16928));
    // 0x1a4264: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1a4264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1a4268: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x1a4268u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1a426c: 0xc054bd0  jal         func_152F40
    ctx->pc = 0x1A426Cu;
    SET_GPR_U32(ctx, 31, 0x1A4274u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1A426Cu, 0x1A4274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4274u;
label_1a4274:
    // 0x1a4274: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x1A4274u;
    {
        const bool branch_taken_0x1a4274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4274) {
            ctx->pc = 0x1A4358u;
            goto label_1a4358;
        }
    }
    ctx->pc = 0x1A427Cu;
label_1a427c:
    // 0x1a427c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a427cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a4280: 0x24050117  addiu       $a1, $zero, 0x117
    ctx->pc = 0x1a4280u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 279));
    // 0x1a4284: 0x24064220  addiu       $a2, $zero, 0x4220
    ctx->pc = 0x1a4284u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16928));
    // 0x1a4288: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1a4288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1a428c: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x1a428cu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1a4290: 0xc054bd0  jal         func_152F40
    ctx->pc = 0x1A4290u;
    SET_GPR_U32(ctx, 31, 0x1A4298u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1A4290u, 0x1A4298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4298u;
label_1a4298:
    // 0x1a4298: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1a4298u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1a429c: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x1A429Cu;
    {
        const bool branch_taken_0x1a429c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a429c) {
            ctx->pc = 0x1A4358u;
            goto label_1a4358;
        }
    }
    ctx->pc = 0x1A42A4u;
label_1a42a4:
    // 0x1a42a4: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x1a42a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1a42a8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1a42a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a42ac: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a42acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a42b0: 0x2443a2a0  addiu       $v1, $v0, -0x5D60
    ctx->pc = 0x1a42b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943392));
    // 0x1a42b4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1a42b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1a42b8: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x1a42b8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a42bc: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1a42bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1a42c0: 0x18600013  blez        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1A42C0u;
    {
        const bool branch_taken_0x1a42c0 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x1a42c0) {
            ctx->pc = 0x1A4310u;
            goto label_1a4310;
        }
    }
    ctx->pc = 0x1A42C8u;
    // 0x1a42c8: 0x93828a84  lbu         $v0, -0x757C($gp)
    ctx->pc = 0x1a42c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937220)));
    // 0x1a42cc: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1a42ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a42d0: 0x93838a88  lbu         $v1, -0x7578($gp)
    ctx->pc = 0x1a42d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937224)));
    // 0x1a42d4: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x1a42d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1a42d8: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x1a42d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1a42dc: 0x22840  sll         $a1, $v0, 1
    ctx->pc = 0x1a42dcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a42e0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a42e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a42e4: 0x2442a360  addiu       $v0, $v0, -0x5CA0
    ctx->pc = 0x1a42e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943584));
    // 0x1a42e8: 0x453021  addu        $a2, $v0, $a1
    ctx->pc = 0x1a42e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1a42ec: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a42ecu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a42f0: 0x94c20000  lhu         $v0, 0x0($a2)
    ctx->pc = 0x1a42f0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1a42f4: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1a42f4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1a42f8: 0x24064220  addiu       $a2, $zero, 0x4220
    ctx->pc = 0x1a42f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16928));
    // 0x1a42fc: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x1a42fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1a4300: 0xc054bd0  jal         func_152F40
    ctx->pc = 0x1A4300u;
    SET_GPR_U32(ctx, 31, 0x1A4308u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1A4300u, 0x1A4308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4308u;
label_1a4308:
    // 0x1a4308: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1A4308u;
    {
        const bool branch_taken_0x1a4308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4308) {
            ctx->pc = 0x1A4358u;
            goto label_1a4358;
        }
    }
    ctx->pc = 0x1A4310u;
label_1a4310:
    // 0x1a4310: 0x93848a74  lbu         $a0, -0x758C($gp)
    ctx->pc = 0x1a4310u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
    // 0x1a4314: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x1a4314u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1a4318: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1a4318u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1a431c: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x1a431cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x1a4320: 0x24824010  addiu       $v0, $a0, 0x4010
    ctx->pc = 0x1a4320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16400));
    // 0x1a4324: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x1a4324u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a4328: 0x93828a78  lbu         $v0, -0x7588($gp)
    ctx->pc = 0x1a4328u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937208)));
    // 0x1a432c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1a432cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a4330: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1a4330u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1a4334: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1a4334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1a4338: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a4338u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a433c: 0x94450000  lhu         $a1, 0x0($v0)
    ctx->pc = 0x1a433cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a4340: 0x24064220  addiu       $a2, $zero, 0x4220
    ctx->pc = 0x1a4340u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16928));
    // 0x1a4344: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1a4344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1a4348: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x1a4348u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1a434c: 0xc054bd0  jal         func_152F40
    ctx->pc = 0x1A434Cu;
    SET_GPR_U32(ctx, 31, 0x1A4354u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1A434Cu, 0x1A4354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4354u;
label_1a4354:
    // 0x1a4354: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1a4354u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a4358:
    // 0x1a4358: 0x93828a74  lbu         $v0, -0x758C($gp)
    ctx->pc = 0x1a4358u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
    // 0x1a435c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1a435cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a4360: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1a4360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1a4364: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A4364u;
    {
        const bool branch_taken_0x1a4364 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a4364) {
            ctx->pc = 0x1A437Cu;
            goto label_1a437c;
        }
    }
    ctx->pc = 0x1A436Cu;
    // 0x1a436c: 0x93828a78  lbu         $v0, -0x7588($gp)
    ctx->pc = 0x1a436cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937208)));
    // 0x1a4370: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1a4370u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a4374: 0x10800066  beqz        $a0, . + 4 + (0x66 << 2)
    ctx->pc = 0x1A4374u;
    {
        const bool branch_taken_0x1a4374 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4374) {
            ctx->pc = 0x1A4510u;
            goto label_1a4510;
        }
    }
    ctx->pc = 0x1A437Cu;
label_1a437c:
    // 0x1a437c: 0x93838a74  lbu         $v1, -0x758C($gp)
    ctx->pc = 0x1a437cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
    // 0x1a4380: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1a4380u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1a4384: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1a4384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1a4388: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A4388u;
    {
        const bool branch_taken_0x1a4388 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a4388) {
            ctx->pc = 0x1A43A4u;
            goto label_1a43a4;
        }
    }
    ctx->pc = 0x1A4390u;
    // 0x1a4390: 0x93858a78  lbu         $a1, -0x7588($gp)
    ctx->pc = 0x1a4390u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937208)));
    // 0x1a4394: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x1a4394u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1a4398: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a4398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a439c: 0x1043005c  beq         $v0, $v1, . + 4 + (0x5C << 2)
    ctx->pc = 0x1A439Cu;
    {
        const bool branch_taken_0x1a439c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a439c) {
            ctx->pc = 0x1A4510u;
            goto label_1a4510;
        }
    }
    ctx->pc = 0x1A43A4u;
label_1a43a4:
    // 0x1a43a4: 0xa3808a8c  sb          $zero, -0x7574($gp)
    ctx->pc = 0x1a43a4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937228), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a43a8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a43a8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a43ac: 0x2405032e  addiu       $a1, $zero, 0x32E
    ctx->pc = 0x1a43acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 814));
    // 0x1a43b0: 0x24060d3e  addiu       $a2, $zero, 0xD3E
    ctx->pc = 0x1a43b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3390));
    // 0x1a43b4: 0x3c0201ad  lui         $v0, 0x1AD
    ctx->pc = 0x1a43b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)429 << 16));
    // 0x1a43b8: 0x34475000  ori         $a3, $v0, 0x5000
    ctx->pc = 0x1a43b8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x1a43bc: 0xc056738  jal         func_159CE0
    ctx->pc = 0x1A43BCu;
    SET_GPR_U32(ctx, 31, 0x1A43C4u);
    ctx->pc = 0x159CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159CE0u, 0x1A43BCu, 0x1A43C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A43C4u;
label_1a43c4:
    // 0x1a43c4: 0x3c05c370  lui         $a1, 0xC370
    ctx->pc = 0x1a43c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)50032 << 16));
    // 0x1a43c8: 0x44856000  mtc1        $a1, $f12
    ctx->pc = 0x1a43c8u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a43cc: 0x3c04c240  lui         $a0, 0xC240
    ctx->pc = 0x1a43ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)49728 << 16));
    // 0x1a43d0: 0x44846800  mtc1        $a0, $f13
    ctx->pc = 0x1a43d0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1a43d4: 0x3c0347c3  lui         $v1, 0x47C3
    ctx->pc = 0x1a43d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18371 << 16));
    // 0x1a43d8: 0x34624000  ori         $v0, $v1, 0x4000
    ctx->pc = 0x1a43d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x1a43dc: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1a43dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1a43e0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a43e0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a43e4: 0xc056838  jal         func_15A0E0
    ctx->pc = 0x1A43E4u;
    SET_GPR_U32(ctx, 31, 0x1A43ECu);
    ctx->pc = 0x15A0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A0E0u, 0x1A43E4u, 0x1A43ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A43ECu;
label_1a43ec:
    // 0x1a43ec: 0x93828a74  lbu         $v0, -0x758C($gp)
    ctx->pc = 0x1a43ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
    // 0x1a43f0: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1a43f0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a43f4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1a43f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1a43f8: 0x12220006  beq         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A43F8u;
    {
        const bool branch_taken_0x1a43f8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a43f8) {
            ctx->pc = 0x1A4414u;
            goto label_1a4414;
        }
    }
    ctx->pc = 0x1A4400u;
    // 0x1a4400: 0x93848a74  lbu         $a0, -0x758C($gp)
    ctx->pc = 0x1a4400u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
    // 0x1a4404: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x1a4404u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1a4408: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1a4408u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a440c: 0x14a6001a  bne         $a1, $a2, . + 4 + (0x1A << 2)
    ctx->pc = 0x1A440Cu;
    {
        const bool branch_taken_0x1a440c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        if (branch_taken_0x1a440c) {
            ctx->pc = 0x1A4478u;
            goto label_1a4478;
        }
    }
    ctx->pc = 0x1A4414u;
label_1a4414:
    // 0x1a4414: 0x93828a78  lbu         $v0, -0x7588($gp)
    ctx->pc = 0x1a4414u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937208)));
    // 0x1a4418: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1a4418u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a441c: 0x14800016  bnez        $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1A441Cu;
    {
        const bool branch_taken_0x1a441c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a441c) {
            ctx->pc = 0x1A4478u;
            goto label_1a4478;
        }
    }
    ctx->pc = 0x1A4424u;
    // 0x1a4424: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1a4424u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1a4428: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1a4428u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a442c: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x1a442cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1a4430: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1a4430u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1a4434: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a4434u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a4438: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a4438u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a443c: 0xc0569ac  jal         func_15A6B0
    ctx->pc = 0x1A443Cu;
    SET_GPR_U32(ctx, 31, 0x1A4444u);
    ctx->pc = 0x15A6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A6B0u, 0x1A443Cu, 0x1A4444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4444u;
label_1a4444:
    // 0x1a4444: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1a4444u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1a4448: 0x3c0447c3  lui         $a0, 0x47C3
    ctx->pc = 0x1a4448u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18371 << 16));
    // 0x1a444c: 0x34824000  ori         $v0, $a0, 0x4000
    ctx->pc = 0x1a444cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16384);
    // 0x1a4450: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1a4450u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1a4454: 0x3c03c360  lui         $v1, 0xC360
    ctx->pc = 0x1a4454u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)50016 << 16));
    // 0x1a4458: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1a4458u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a445c: 0x3c02c240  lui         $v0, 0xC240
    ctx->pc = 0x1a445cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49728 << 16));
    // 0x1a4460: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1a4460u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1a4464: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a4464u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a4468: 0xc056838  jal         func_15A0E0
    ctx->pc = 0x1A4468u;
    SET_GPR_U32(ctx, 31, 0x1A4470u);
    ctx->pc = 0x15A0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A0E0u, 0x1A4468u, 0x1A4470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4470u;
label_1a4470:
    // 0x1a4470: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x1A4470u;
    {
        const bool branch_taken_0x1a4470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4470) {
            ctx->pc = 0x1A4504u;
            goto label_1a4504;
        }
    }
    ctx->pc = 0x1A4478u;
label_1a4478:
    // 0x1a4478: 0x93828a74  lbu         $v0, -0x758C($gp)
    ctx->pc = 0x1a4478u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
    // 0x1a447c: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x1a447cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a4480: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1a4480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a4484: 0x14c30014  bne         $a2, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x1A4484u;
    {
        const bool branch_taken_0x1a4484 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a4484) {
            ctx->pc = 0x1A44D8u;
            goto label_1a44d8;
        }
    }
    ctx->pc = 0x1A448Cu;
    // 0x1a448c: 0x93858a78  lbu         $a1, -0x7588($gp)
    ctx->pc = 0x1a448cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937208)));
    // 0x1a4490: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x1a4490u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1a4494: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1A4494u;
    {
        const bool branch_taken_0x1a4494 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a4494) {
            ctx->pc = 0x1A44D8u;
            goto label_1a44d8;
        }
    }
    ctx->pc = 0x1A449Cu;
    // 0x1a449c: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x1a449cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1a44a0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1a44a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1a44a4: 0x24060025  addiu       $a2, $zero, 0x25
    ctx->pc = 0x1a44a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x1a44a8: 0x1066000b  beq         $v1, $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x1A44A8u;
    {
        const bool branch_taken_0x1a44a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x1a44a8) {
            ctx->pc = 0x1A44D8u;
            goto label_1a44d8;
        }
    }
    ctx->pc = 0x1A44B0u;
    // 0x1a44b0: 0x3c02c360  lui         $v0, 0xC360
    ctx->pc = 0x1a44b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50016 << 16));
    // 0x1a44b4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1a44b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a44b8: 0x3c04c260  lui         $a0, 0xC260
    ctx->pc = 0x1a44b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)49760 << 16));
    // 0x1a44bc: 0x44846800  mtc1        $a0, $f13
    ctx->pc = 0x1a44bcu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1a44c0: 0x3c0447c3  lui         $a0, 0x47C3
    ctx->pc = 0x1a44c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18371 << 16));
    // 0x1a44c4: 0x34824000  ori         $v0, $a0, 0x4000
    ctx->pc = 0x1a44c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16384);
    // 0x1a44c8: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1a44c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1a44cc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a44ccu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a44d0: 0xc056838  jal         func_15A0E0
    ctx->pc = 0x1A44D0u;
    SET_GPR_U32(ctx, 31, 0x1A44D8u);
    ctx->pc = 0x15A0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A0E0u, 0x1A44D0u, 0x1A44D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A44D8u;
label_1a44d8:
    // 0x1a44d8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1a44d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1a44dc: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1a44dcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a44e0: 0x92730000  lbu         $s3, 0x0($s3)
    ctx->pc = 0x1a44e0u;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1a44e4: 0x326700ff  andi        $a3, $s3, 0xFF
    ctx->pc = 0x1a44e4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x1a44e8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a44e8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a44ec: 0x70e02e28  paddub      $a1, $a3, $zero
    ctx->pc = 0x1a44ecu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x1a44f0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a44f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a44f4: 0x70603628  paddub      $a2, $v1, $zero
    ctx->pc = 0x1a44f4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x1a44f8: 0xc0568a4  jal         func_15A290
    ctx->pc = 0x1A44F8u;
    SET_GPR_U32(ctx, 31, 0x1A4500u);
    ctx->pc = 0x15A290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A290u, 0x1A44F8u, 0x1A4500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4500u;
label_1a4500:
    // 0x1a4500: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1a4500u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a4504:
    // 0x1a4504: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a4504u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a4508: 0xc056aac  jal         func_15AAB0
    ctx->pc = 0x1A4508u;
    SET_GPR_U32(ctx, 31, 0x1A4510u);
    ctx->pc = 0x15AAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AAB0u, 0x1A4508u, 0x1A4510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4510u;
label_1a4510:
    // 0x1a4510: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a4510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a4514:
    // 0x1a4514: 0x7bbf0050  lq          $ra, 0x50($sp)
    ctx->pc = 0x1a4514u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a4518: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1a4518u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a451c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1a451cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a4520: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a4520u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a4524: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a4524u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a4528: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a4528u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a452c: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x1a452cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1a4530: 0x3e00008  jr          $ra
    ctx->pc = 0x1A4530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A4530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A4538u;
    // 0x1a4538: 0x0  nop
    ctx->pc = 0x1a4538u;
    // NOP
    // 0x1a453c: 0x0  nop
    ctx->pc = 0x1a453cu;
    // NOP
    ctx->pc = 0x1a4540u;
}
