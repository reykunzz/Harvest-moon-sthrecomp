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

// Function: sub_001B9860
// Address: 0x1b9860 - 0x1b9d10
void sub_001B9860_0x1b9860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9860_0x1b9860");
#endif

    switch (ctx->pc) {
        case 0x1b9910u: goto label_1b9910;
        case 0x1b9918u: goto label_1b9918;
        case 0x1b9940u: goto label_1b9940;
        case 0x1b99c8u: goto label_1b99c8;
        case 0x1b99d0u: goto label_1b99d0;
        case 0x1b99f8u: goto label_1b99f8;
        case 0x1b9a08u: goto label_1b9a08;
        case 0x1b9abcu: goto label_1b9abc;
        case 0x1b9ac4u: goto label_1b9ac4;
        case 0x1b9ad0u: goto label_1b9ad0;
        case 0x1b9ad8u: goto label_1b9ad8;
        case 0x1b9b1cu: goto label_1b9b1c;
        case 0x1b9b54u: goto label_1b9b54;
        case 0x1b9be0u: goto label_1b9be0;
        case 0x1b9be8u: goto label_1b9be8;
        case 0x1b9c2cu: goto label_1b9c2c;
        case 0x1b9c64u: goto label_1b9c64;
        case 0x1b9cdcu: goto label_1b9cdc;
        default: break;
    }

    ctx->pc = 0x1b9860u;

    // 0x1b9860: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b9860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b9864: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1b9864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1b9868: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b9868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b986c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1b986cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b9870: 0x97838834  lhu         $v1, -0x77CC($gp)
    ctx->pc = 0x1b9870u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936628)));
    // 0x1b9874: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1b9874u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1b9878: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1b9878u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1b987c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b987cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b9880: 0x1083011d  beq         $a0, $v1, . + 4 + (0x11D << 2)
    ctx->pc = 0x1B9880u;
    {
        const bool branch_taken_0x1b9880 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b9880) {
            ctx->pc = 0x1B9CF8u;
            goto label_1b9cf8;
        }
    }
    ctx->pc = 0x1B9888u;
    // 0x1b9888: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b9888u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b988c: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b988cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b9890: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1b9890u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1b9894: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b9894u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b9898: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B9898u;
    {
        const bool branch_taken_0x1b9898 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b9898) {
            ctx->pc = 0x1B98BCu;
            goto label_1b98bc;
        }
    }
    ctx->pc = 0x1B98A0u;
    // 0x1b98a0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b98a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b98a4: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1b98a4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b98a8: 0x3c030008  lui         $v1, 0x8
    ctx->pc = 0x1b98a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
    // 0x1b98ac: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1b98acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1b98b0: 0x3c030008  lui         $v1, 0x8
    ctx->pc = 0x1b98b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
    // 0x1b98b4: 0x14830023  bne         $a0, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x1B98B4u;
    {
        const bool branch_taken_0x1b98b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b98b4) {
            ctx->pc = 0x1B9944u;
            goto label_1b9944;
        }
    }
    ctx->pc = 0x1B98BCu;
label_1b98bc:
    // 0x1b98bc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1b98bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1b98c0: 0x8c235050  lw          $v1, 0x5050($at)
    ctx->pc = 0x1b98c0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x835050u));
    // 0x1b98c4: 0x30642000  andi        $a0, $v1, 0x2000
    ctx->pc = 0x1b98c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8192);
    // 0x1b98c8: 0x24032000  addiu       $v1, $zero, 0x2000
    ctx->pc = 0x1b98c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x1b98cc: 0x1083001d  beq         $a0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x1B98CCu;
    {
        const bool branch_taken_0x1b98cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b98cc) {
            ctx->pc = 0x1B9944u;
            goto label_1b9944;
        }
    }
    ctx->pc = 0x1B98D4u;
    // 0x1b98d4: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x1b98d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1b98d8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1b98d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b98dc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b98dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b98e0: 0x9023a004  lbu         $v1, -0x5FFC($at)
    ctx->pc = 0x1b98e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A004u));
    // 0x1b98e4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b98e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b98e8: 0x1483000b  bne         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1B98E8u;
    {
        const bool branch_taken_0x1b98e8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b98e8) {
            ctx->pc = 0x1B9918u;
            goto label_1b9918;
        }
    }
    ctx->pc = 0x1B98F0u;
    // 0x1b98f0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1b98f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1b98f4: 0x94235058  lhu         $v1, 0x5058($at)
    ctx->pc = 0x1b98f4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x835058u));
    // 0x1b98f8: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1b98f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1b98fc: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x1b98fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1b9900: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B9900u;
    {
        const bool branch_taken_0x1b9900 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b9900) {
            ctx->pc = 0x1B9918u;
            goto label_1b9918;
        }
    }
    ctx->pc = 0x1B9908u;
    // 0x1b9908: 0xc06e744  jal         func_1B9D10
    ctx->pc = 0x1B9908u;
    SET_GPR_U32(ctx, 31, 0x1B9910u);
    ctx->pc = 0x1B9D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9D10u, 0x1B9908u, 0x1B9910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9910u;
label_1b9910:
    // 0x1b9910: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1B9910u;
    {
        const bool branch_taken_0x1b9910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b9910) {
            ctx->pc = 0x1B9944u;
            goto label_1b9944;
        }
    }
    ctx->pc = 0x1B9918u;
label_1b9918:
    // 0x1b9918: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b9918u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b991c: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b991cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b9920: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x1b9920u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x1b9924: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1b9924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b9928: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B9928u;
    {
        const bool branch_taken_0x1b9928 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b9928) {
            ctx->pc = 0x1B9940u;
            goto label_1b9940;
        }
    }
    ctx->pc = 0x1B9930u;
    // 0x1b9930: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1b9930u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b9934: 0xa3838aa4  sb          $v1, -0x755C($gp)
    ctx->pc = 0x1b9934u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937252), (uint8_t)GPR_U32(ctx, 3));
    // 0x1b9938: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1B9938u;
    {
        const bool branch_taken_0x1b9938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b9938) {
            ctx->pc = 0x1B9944u;
            goto label_1b9944;
        }
    }
    ctx->pc = 0x1B9940u;
label_1b9940:
    // 0x1b9940: 0xa3808aa4  sb          $zero, -0x755C($gp)
    ctx->pc = 0x1b9940u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937252), (uint8_t)GPR_U32(ctx, 0));
label_1b9944:
    // 0x1b9944: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b9944u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b9948: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1b9948u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1b994c: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1b994cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1b9950: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b9950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b9954: 0x14830029  bne         $a0, $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x1B9954u;
    {
        const bool branch_taken_0x1b9954 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b9954) {
            ctx->pc = 0x1B99FCu;
            goto label_1b99fc;
        }
    }
    ctx->pc = 0x1B995Cu;
    // 0x1b995c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1b995cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1b9960: 0x8c234050  lw          $v1, 0x4050($at)
    ctx->pc = 0x1b9960u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x834050u));
    // 0x1b9964: 0x30640080  andi        $a0, $v1, 0x80
    ctx->pc = 0x1b9964u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x1b9968: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1b9968u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1b996c: 0x10830023  beq         $a0, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x1B996Cu;
    {
        const bool branch_taken_0x1b996c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b996c) {
            ctx->pc = 0x1B99FCu;
            goto label_1b99fc;
        }
    }
    ctx->pc = 0x1B9974u;
    // 0x1b9974: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1b9974u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1b9978: 0x8c235150  lw          $v1, 0x5150($at)
    ctx->pc = 0x1b9978u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x835150u));
    // 0x1b997c: 0x30642000  andi        $a0, $v1, 0x2000
    ctx->pc = 0x1b997cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8192);
    // 0x1b9980: 0x24032000  addiu       $v1, $zero, 0x2000
    ctx->pc = 0x1b9980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x1b9984: 0x1083001d  beq         $a0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x1B9984u;
    {
        const bool branch_taken_0x1b9984 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b9984) {
            ctx->pc = 0x1B99FCu;
            goto label_1b99fc;
        }
    }
    ctx->pc = 0x1B998Cu;
    // 0x1b998c: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x1b998cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1b9990: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1b9990u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b9994: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b9994u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b9998: 0x90239fc9  lbu         $v1, -0x6037($at)
    ctx->pc = 0x1b9998u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FC9u));
    // 0x1b999c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b999cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b99a0: 0x1483000b  bne         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1B99A0u;
    {
        const bool branch_taken_0x1b99a0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b99a0) {
            ctx->pc = 0x1B99D0u;
            goto label_1b99d0;
        }
    }
    ctx->pc = 0x1B99A8u;
    // 0x1b99a8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1b99a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1b99ac: 0x94235158  lhu         $v1, 0x5158($at)
    ctx->pc = 0x1b99acu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x835158u));
    // 0x1b99b0: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1b99b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1b99b4: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x1b99b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1b99b8: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B99B8u;
    {
        const bool branch_taken_0x1b99b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b99b8) {
            ctx->pc = 0x1B99D0u;
            goto label_1b99d0;
        }
    }
    ctx->pc = 0x1B99C0u;
    // 0x1b99c0: 0xc06eb68  jal         func_1BADA0
    ctx->pc = 0x1B99C0u;
    SET_GPR_U32(ctx, 31, 0x1B99C8u);
    ctx->pc = 0x1BADA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BADA0u, 0x1B99C0u, 0x1B99C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B99C8u;
label_1b99c8:
    // 0x1b99c8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1B99C8u;
    {
        const bool branch_taken_0x1b99c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b99c8) {
            ctx->pc = 0x1B99FCu;
            goto label_1b99fc;
        }
    }
    ctx->pc = 0x1B99D0u;
label_1b99d0:
    // 0x1b99d0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b99d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b99d4: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1b99d4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1b99d8: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x1b99d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x1b99dc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1b99dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b99e0: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B99E0u;
    {
        const bool branch_taken_0x1b99e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b99e0) {
            ctx->pc = 0x1B99F8u;
            goto label_1b99f8;
        }
    }
    ctx->pc = 0x1B99E8u;
    // 0x1b99e8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1b99e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b99ec: 0xa3838aa8  sb          $v1, -0x7558($gp)
    ctx->pc = 0x1b99ecu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937256), (uint8_t)GPR_U32(ctx, 3));
    // 0x1b99f0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1B99F0u;
    {
        const bool branch_taken_0x1b99f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b99f0) {
            ctx->pc = 0x1B99FCu;
            goto label_1b99fc;
        }
    }
    ctx->pc = 0x1B99F8u;
label_1b99f8:
    // 0x1b99f8: 0xa3808aa8  sb          $zero, -0x7558($gp)
    ctx->pc = 0x1b99f8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937256), (uint8_t)GPR_U32(ctx, 0));
label_1b99fc:
    // 0x1b99fc: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1b99fcu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b9a00: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x1B9A00u;
    {
        const bool branch_taken_0x1b9a00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b9a00) {
            ctx->pc = 0x1B9B38u;
            goto label_1b9b38;
        }
    }
    ctx->pc = 0x1B9A08u;
label_1b9a08:
    // 0x1b9a08: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b9a08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b9a0c: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b9a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b9a10: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b9a10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b9a14: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1b9a14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b9a18: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b9a18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b9a1c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1b9a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b9a20: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1b9a20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1b9a24: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b9a24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b9a28: 0x14830041  bne         $a0, $v1, . + 4 + (0x41 << 2)
    ctx->pc = 0x1B9A28u;
    {
        const bool branch_taken_0x1b9a28 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b9a28) {
            ctx->pc = 0x1B9B30u;
            goto label_1b9b30;
        }
    }
    ctx->pc = 0x1B9A30u;
    // 0x1b9a30: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x1b9a30u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1b9a34: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1b9a34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b9a38: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b9a38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b9a3c: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b9a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b9a40: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b9a40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b9a44: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1b9a44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b9a48: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b9a48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b9a4c: 0x90630009  lbu         $v1, 0x9($v1)
    ctx->pc = 0x1b9a4cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
    // 0x1b9a50: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b9a50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b9a54: 0x14a30020  bne         $a1, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x1B9A54u;
    {
        const bool branch_taken_0x1b9a54 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b9a54) {
            ctx->pc = 0x1B9AD8u;
            goto label_1b9ad8;
        }
    }
    ctx->pc = 0x1B9A5Cu;
    // 0x1b9a5c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b9a5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b9a60: 0x2463001b  addiu       $v1, $v1, 0x1B
    ctx->pc = 0x1b9a60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27));
    // 0x1b9a64: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1b9a64u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1b9a68: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1b9a68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1b9a6c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1b9a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1b9a70: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b9a70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b9a74: 0x94630008  lhu         $v1, 0x8($v1)
    ctx->pc = 0x1b9a74u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1b9a78: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1b9a78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1b9a7c: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x1b9a7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1b9a80: 0x10830015  beq         $a0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x1B9A80u;
    {
        const bool branch_taken_0x1b9a80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b9a80) {
            ctx->pc = 0x1B9AD8u;
            goto label_1b9ad8;
        }
    }
    ctx->pc = 0x1B9A88u;
    // 0x1b9a88: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1b9a88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b9a8c: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1b9a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1b9a90: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1b9a90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1b9a94: 0x24429e60  addiu       $v0, $v0, -0x61A0
    ctx->pc = 0x1b9a94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x1b9a98: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b9a98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b9a9c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1b9a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b9aa0: 0x30430800  andi        $v1, $v0, 0x800
    ctx->pc = 0x1b9aa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x1b9aa4: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x1b9aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x1b9aa8: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B9AA8u;
    {
        const bool branch_taken_0x1b9aa8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1b9aa8) {
            ctx->pc = 0x1B9AC4u;
            goto label_1b9ac4;
        }
    }
    ctx->pc = 0x1B9AB0u;
    // 0x1b9ab0: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1b9ab0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1b9ab4: 0xc06f0f8  jal         func_1BC3E0
    ctx->pc = 0x1B9AB4u;
    SET_GPR_U32(ctx, 31, 0x1B9ABCu);
    ctx->pc = 0x1BC3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC3E0u, 0x1B9AB4u, 0x1B9ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9ABCu;
label_1b9abc:
    // 0x1b9abc: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1B9ABCu;
    {
        const bool branch_taken_0x1b9abc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b9abc) {
            ctx->pc = 0x1B9B30u;
            goto label_1b9b30;
        }
    }
    ctx->pc = 0x1B9AC4u;
label_1b9ac4:
    // 0x1b9ac4: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1b9ac4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1b9ac8: 0xc06eea4  jal         func_1BBA90
    ctx->pc = 0x1B9AC8u;
    SET_GPR_U32(ctx, 31, 0x1B9AD0u);
    ctx->pc = 0x1BBA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBA90u, 0x1B9AC8u, 0x1B9AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9AD0u;
label_1b9ad0:
    // 0x1b9ad0: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1B9AD0u;
    {
        const bool branch_taken_0x1b9ad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b9ad0) {
            ctx->pc = 0x1B9B30u;
            goto label_1b9b30;
        }
    }
    ctx->pc = 0x1B9AD8u;
label_1b9ad8:
    // 0x1b9ad8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b9ad8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b9adc: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b9adcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b9ae0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b9ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b9ae4: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1b9ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b9ae8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b9ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b9aec: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1b9aecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b9af0: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x1b9af0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x1b9af4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1b9af4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b9af8: 0x14830008  bne         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B9AF8u;
    {
        const bool branch_taken_0x1b9af8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b9af8) {
            ctx->pc = 0x1B9B1Cu;
            goto label_1b9b1c;
        }
    }
    ctx->pc = 0x1B9B00u;
    // 0x1b9b00: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1b9b00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b9b04: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1b9b04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b9b08: 0x27838108  addiu       $v1, $gp, -0x7EF8
    ctx->pc = 0x1b9b08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934792));
    // 0x1b9b0c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b9b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b9b10: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x1b9b10u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1b9b14: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1B9B14u;
    {
        const bool branch_taken_0x1b9b14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b9b14) {
            ctx->pc = 0x1B9B30u;
            goto label_1b9b30;
        }
    }
    ctx->pc = 0x1B9B1Cu;
label_1b9b1c:
    // 0x1b9b1c: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1b9b1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b9b20: 0x27838108  addiu       $v1, $gp, -0x7EF8
    ctx->pc = 0x1b9b20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934792));
    // 0x1b9b24: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b9b24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b9b28: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1b9b28u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b9b2c: 0x0  nop
    ctx->pc = 0x1b9b2cu;
    // NOP
label_1b9b30:
    // 0x1b9b30: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1b9b30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1b9b34: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1b9b34u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1b9b38:
    // 0x1b9b38: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b9b38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b9b3c: 0x28630006  slti        $v1, $v1, 0x6
    ctx->pc = 0x1b9b3cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1b9b40: 0x1460ffb1  bnez        $v1, . + 4 + (-0x4F << 2)
    ctx->pc = 0x1B9B40u;
    {
        const bool branch_taken_0x1b9b40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b9b40) {
            ctx->pc = 0x1B9A08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b9a08;
        }
    }
    ctx->pc = 0x1B9B48u;
    // 0x1b9b48: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1b9b48u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b9b4c: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x1B9B4Cu;
    {
        const bool branch_taken_0x1b9b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b9b4c) {
            ctx->pc = 0x1B9C48u;
            goto label_1b9c48;
        }
    }
    ctx->pc = 0x1B9B54u;
label_1b9b54:
    // 0x1b9b54: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b9b54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b9b58: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b9b58u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b9b5c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b9b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b9b60: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b9b60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b9b64: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b9b64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b9b68: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1b9b68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b9b6c: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1b9b6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1b9b70: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b9b70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b9b74: 0x14830032  bne         $a0, $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x1B9B74u;
    {
        const bool branch_taken_0x1b9b74 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b9b74) {
            ctx->pc = 0x1B9C40u;
            goto label_1b9c40;
        }
    }
    ctx->pc = 0x1B9B7Cu;
    // 0x1b9b7c: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x1b9b7cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1b9b80: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1b9b80u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b9b84: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b9b84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b9b88: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b9b88u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b9b8c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b9b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b9b90: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b9b90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b9b94: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b9b94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b9b98: 0x90630009  lbu         $v1, 0x9($v1)
    ctx->pc = 0x1b9b98u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
    // 0x1b9b9c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b9b9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b9ba0: 0x14a30011  bne         $a1, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1B9BA0u;
    {
        const bool branch_taken_0x1b9ba0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b9ba0) {
            ctx->pc = 0x1B9BE8u;
            goto label_1b9be8;
        }
    }
    ctx->pc = 0x1B9BA8u;
    // 0x1b9ba8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b9ba8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b9bac: 0x24630012  addiu       $v1, $v1, 0x12
    ctx->pc = 0x1b9bacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18));
    // 0x1b9bb0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1b9bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1b9bb4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1b9bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1b9bb8: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1b9bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1b9bbc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b9bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b9bc0: 0x94630008  lhu         $v1, 0x8($v1)
    ctx->pc = 0x1b9bc0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1b9bc4: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1b9bc4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1b9bc8: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x1b9bc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1b9bcc: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B9BCCu;
    {
        const bool branch_taken_0x1b9bcc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b9bcc) {
            ctx->pc = 0x1B9BE8u;
            goto label_1b9be8;
        }
    }
    ctx->pc = 0x1B9BD4u;
    // 0x1b9bd4: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1b9bd4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1b9bd8: 0xc06f290  jal         func_1BCA40
    ctx->pc = 0x1B9BD8u;
    SET_GPR_U32(ctx, 31, 0x1B9BE0u);
    ctx->pc = 0x1BCA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BCA40u, 0x1B9BD8u, 0x1B9BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9BE0u;
label_1b9be0:
    // 0x1b9be0: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1B9BE0u;
    {
        const bool branch_taken_0x1b9be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b9be0) {
            ctx->pc = 0x1B9C40u;
            goto label_1b9c40;
        }
    }
    ctx->pc = 0x1B9BE8u;
label_1b9be8:
    // 0x1b9be8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b9be8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b9bec: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b9becu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b9bf0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b9bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b9bf4: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1b9bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b9bf8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b9bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b9bfc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1b9bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b9c00: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x1b9c00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x1b9c04: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1b9c04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b9c08: 0x14830008  bne         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B9C08u;
    {
        const bool branch_taken_0x1b9c08 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b9c08) {
            ctx->pc = 0x1B9C2Cu;
            goto label_1b9c2c;
        }
    }
    ctx->pc = 0x1B9C10u;
    // 0x1b9c10: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1b9c10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b9c14: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1b9c14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b9c18: 0x27838110  addiu       $v1, $gp, -0x7EF0
    ctx->pc = 0x1b9c18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
    // 0x1b9c1c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b9c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b9c20: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x1b9c20u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1b9c24: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1B9C24u;
    {
        const bool branch_taken_0x1b9c24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b9c24) {
            ctx->pc = 0x1B9C40u;
            goto label_1b9c40;
        }
    }
    ctx->pc = 0x1B9C2Cu;
label_1b9c2c:
    // 0x1b9c2c: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1b9c2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b9c30: 0x27838110  addiu       $v1, $gp, -0x7EF0
    ctx->pc = 0x1b9c30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
    // 0x1b9c34: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b9c34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b9c38: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1b9c38u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b9c3c: 0x0  nop
    ctx->pc = 0x1b9c3cu;
    // NOP
label_1b9c40:
    // 0x1b9c40: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1b9c40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1b9c44: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1b9c44u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1b9c48:
    // 0x1b9c48: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b9c48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b9c4c: 0x28630005  slti        $v1, $v1, 0x5
    ctx->pc = 0x1b9c4cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1b9c50: 0x1460ffc0  bnez        $v1, . + 4 + (-0x40 << 2)
    ctx->pc = 0x1B9C50u;
    {
        const bool branch_taken_0x1b9c50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b9c50) {
            ctx->pc = 0x1B9B54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b9b54;
        }
    }
    ctx->pc = 0x1B9C58u;
    // 0x1b9c58: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1b9c58u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b9c5c: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x1B9C5Cu;
    {
        const bool branch_taken_0x1b9c5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b9c5c) {
            ctx->pc = 0x1B9CE8u;
            goto label_1b9ce8;
        }
    }
    ctx->pc = 0x1B9C64u;
label_1b9c64:
    // 0x1b9c64: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b9c64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b9c68: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1b9c68u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1b9c6c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b9c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b9c70: 0x24639930  addiu       $v1, $v1, -0x66D0
    ctx->pc = 0x1b9c70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940976));
    // 0x1b9c74: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b9c74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b9c78: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1b9c78u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b9c7c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b9c7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b9c80: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1b9c80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1b9c84: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b9c84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b9c88: 0x14830015  bne         $a0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x1B9C88u;
    {
        const bool branch_taken_0x1b9c88 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b9c88) {
            ctx->pc = 0x1B9CE0u;
            goto label_1b9ce0;
        }
    }
    ctx->pc = 0x1B9C90u;
    // 0x1b9c90: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b9c90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b9c94: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1b9c94u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1b9c98: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b9c98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b9c9c: 0x24639930  addiu       $v1, $v1, -0x66D0
    ctx->pc = 0x1b9c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940976));
    // 0x1b9ca0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b9ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b9ca4: 0x94630002  lhu         $v1, 0x2($v1)
    ctx->pc = 0x1b9ca4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1b9ca8: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1b9ca8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1b9cac: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1b9cacu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1b9cb0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1b9cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1b9cb4: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1b9cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1b9cb8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b9cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b9cbc: 0x94630008  lhu         $v1, 0x8($v1)
    ctx->pc = 0x1b9cbcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1b9cc0: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1b9cc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1b9cc4: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x1b9cc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1b9cc8: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B9CC8u;
    {
        const bool branch_taken_0x1b9cc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b9cc8) {
            ctx->pc = 0x1B9CE0u;
            goto label_1b9ce0;
        }
    }
    ctx->pc = 0x1B9CD0u;
    // 0x1b9cd0: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1b9cd0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1b9cd4: 0xc071da4  jal         func_1C7690
    ctx->pc = 0x1B9CD4u;
    SET_GPR_U32(ctx, 31, 0x1B9CDCu);
    ctx->pc = 0x1C7690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C7690u, 0x1B9CD4u, 0x1B9CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9CDCu;
label_1b9cdc:
    // 0x1b9cdc: 0x0  nop
    ctx->pc = 0x1b9cdcu;
    // NOP
label_1b9ce0:
    // 0x1b9ce0: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1b9ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1b9ce4: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1b9ce4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1b9ce8:
    // 0x1b9ce8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b9ce8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b9cec: 0x28630006  slti        $v1, $v1, 0x6
    ctx->pc = 0x1b9cecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1b9cf0: 0x1460ffdc  bnez        $v1, . + 4 + (-0x24 << 2)
    ctx->pc = 0x1B9CF0u;
    {
        const bool branch_taken_0x1b9cf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b9cf0) {
            ctx->pc = 0x1B9C64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b9c64;
        }
    }
    ctx->pc = 0x1B9CF8u;
label_1b9cf8:
    // 0x1b9cf8: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1b9cf8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b9cfc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b9cfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b9d00: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1b9d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1b9d04: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9D04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9D04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9D0Cu;
    // 0x1b9d0c: 0x0  nop
    ctx->pc = 0x1b9d0cu;
    // NOP
    ctx->pc = 0x1b9d10u;
}
