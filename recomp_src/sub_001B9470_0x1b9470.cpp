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

// Function: sub_001B9470
// Address: 0x1b9470 - 0x1b9720
void sub_001B9470_0x1b9470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9470_0x1b9470");
#endif

    switch (ctx->pc) {
        case 0x1b9540u: goto label_1b9540;
        case 0x1b959cu: goto label_1b959c;
        case 0x1b95b4u: goto label_1b95b4;
        case 0x1b9610u: goto label_1b9610;
        case 0x1b9654u: goto label_1b9654;
        case 0x1b9698u: goto label_1b9698;
        case 0x1b9704u: goto label_1b9704;
        default: break;
    }

    ctx->pc = 0x1b9470u;

    // 0x1b9470: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b9470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b9474: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1b9474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1b9478: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b9478u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b947c: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1b947cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1b9480: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1b9480u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1b9484: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b9484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b9488: 0x148300a1  bne         $a0, $v1, . + 4 + (0xA1 << 2)
    ctx->pc = 0x1B9488u;
    {
        const bool branch_taken_0x1b9488 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b9488) {
            ctx->pc = 0x1B9710u;
            goto label_1b9710;
        }
    }
    ctx->pc = 0x1B9490u;
    // 0x1b9490: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b9490u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b9494: 0x90239fc8  lbu         $v1, -0x6038($at)
    ctx->pc = 0x1b9494u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FC8u));
    // 0x1b9498: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b9498u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b949c: 0x2863001e  slti        $v1, $v1, 0x1E
    ctx->pc = 0x1b949cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)30) ? 1 : 0);
    // 0x1b94a0: 0x1460009b  bnez        $v1, . + 4 + (0x9B << 2)
    ctx->pc = 0x1B94A0u;
    {
        const bool branch_taken_0x1b94a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b94a0) {
            ctx->pc = 0x1B9710u;
            goto label_1b9710;
        }
    }
    ctx->pc = 0x1B94A8u;
    // 0x1b94a8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1b94a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1b94ac: 0x8c235150  lw          $v1, 0x5150($at)
    ctx->pc = 0x1b94acu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x835150u));
    // 0x1b94b0: 0x30640020  andi        $a0, $v1, 0x20
    ctx->pc = 0x1b94b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x1b94b4: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x1b94b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1b94b8: 0x10830095  beq         $a0, $v1, . + 4 + (0x95 << 2)
    ctx->pc = 0x1B94B8u;
    {
        const bool branch_taken_0x1b94b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b94b8) {
            ctx->pc = 0x1B9710u;
            goto label_1b9710;
        }
    }
    ctx->pc = 0x1B94C0u;
    // 0x1b94c0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b94c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b94c4: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1b94c4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1b94c8: 0x30640100  andi        $a0, $v1, 0x100
    ctx->pc = 0x1b94c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x1b94cc: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x1b94ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1b94d0: 0x1083008f  beq         $a0, $v1, . + 4 + (0x8F << 2)
    ctx->pc = 0x1B94D0u;
    {
        const bool branch_taken_0x1b94d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b94d0) {
            ctx->pc = 0x1B9710u;
            goto label_1b9710;
        }
    }
    ctx->pc = 0x1B94D8u;
    // 0x1b94d8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b94d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b94dc: 0x8c249fc0  lw          $a0, -0x6040($at)
    ctx->pc = 0x1b94dcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1b94e0: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x1b94e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x1b94e4: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1b94e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1b94e8: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x1b94e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x1b94ec: 0x10830088  beq         $a0, $v1, . + 4 + (0x88 << 2)
    ctx->pc = 0x1B94ECu;
    {
        const bool branch_taken_0x1b94ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b94ec) {
            ctx->pc = 0x1B9710u;
            goto label_1b9710;
        }
    }
    ctx->pc = 0x1B94F4u;
    // 0x1b94f4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b94f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b94f8: 0x8c249fc0  lw          $a0, -0x6040($at)
    ctx->pc = 0x1b94f8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1b94fc: 0x3c030008  lui         $v1, 0x8
    ctx->pc = 0x1b94fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
    // 0x1b9500: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1b9500u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1b9504: 0x3c030008  lui         $v1, 0x8
    ctx->pc = 0x1b9504u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
    // 0x1b9508: 0x10830081  beq         $a0, $v1, . + 4 + (0x81 << 2)
    ctx->pc = 0x1B9508u;
    {
        const bool branch_taken_0x1b9508 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b9508) {
            ctx->pc = 0x1B9710u;
            goto label_1b9710;
        }
    }
    ctx->pc = 0x1B9510u;
    // 0x1b9510: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b9510u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b9514: 0x90239fc9  lbu         $v1, -0x6037($at)
    ctx->pc = 0x1b9514u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FC9u));
    // 0x1b9518: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1b9518u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b951c: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x1b951cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1b9520: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b9520u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b9524: 0x1483007a  bne         $a0, $v1, . + 4 + (0x7A << 2)
    ctx->pc = 0x1B9524u;
    {
        const bool branch_taken_0x1b9524 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b9524) {
            ctx->pc = 0x1B9710u;
            goto label_1b9710;
        }
    }
    ctx->pc = 0x1B952Cu;
    // 0x1b952c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1b952cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1b9530: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x1b9530u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x1b9534: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1b9534u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1b9538: 0xc049060  jal         func_124180
    ctx->pc = 0x1B9538u;
    SET_GPR_U32(ctx, 31, 0x1B9540u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x1B9538u, 0x1B9540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9540u;
label_1b9540:
    // 0x1b9540: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b9540u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b9544: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1b9544u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1b9548: 0x3c02ffdf  lui         $v0, 0xFFDF
    ctx->pc = 0x1b9548u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65503 << 16));
    // 0x1b954c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1b954cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1b9550: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1b9550u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1b9554: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b9554u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b9558: 0xac229fc0  sw          $v0, -0x6040($at)
    ctx->pc = 0x1b9558u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x1b955c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1b955cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1b9560: 0x8c235150  lw          $v1, 0x5150($at)
    ctx->pc = 0x1b9560u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x835150u));
    // 0x1b9564: 0x2402feff  addiu       $v0, $zero, -0x101
    ctx->pc = 0x1b9564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
    // 0x1b9568: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1b9568u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1b956c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1b956cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1b9570: 0xac225150  sw          $v0, 0x5150($at)
    ctx->pc = 0x1b9570u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x835150u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x835150u, _value); } while (0);
    // 0x1b9574: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1b9574u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1b9578: 0x8c235150  lw          $v1, 0x5150($at)
    ctx->pc = 0x1b9578u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x835150u));
    // 0x1b957c: 0x3c02ffbf  lui         $v0, 0xFFBF
    ctx->pc = 0x1b957cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65471 << 16));
    // 0x1b9580: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1b9580u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1b9584: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1b9584u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1b9588: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1b9588u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1b958c: 0xac225150  sw          $v0, 0x5150($at)
    ctx->pc = 0x1b958cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x835150u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x835150u, _value); } while (0);
    // 0x1b9590: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1b9590u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1b9594: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1B9594u;
    SET_GPR_U32(ctx, 31, 0x1B959Cu);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1B9594u, 0x1B959Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B959Cu;
label_1b959c:
    // 0x1b959c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1b959cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1b95a0: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1b95a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1b95a4: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x1b95a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1b95a8: 0xc7ae0018  lwc1        $f14, 0x18($sp)
    ctx->pc = 0x1b95a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1b95ac: 0xc04e278  jal         func_1389E0
    ctx->pc = 0x1B95ACu;
    SET_GPR_U32(ctx, 31, 0x1B95B4u);
    ctx->pc = 0x1389E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1389E0u, 0x1B95ACu, 0x1B95B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B95B4u;
label_1b95b4:
    // 0x1b95b4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1b95b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1b95b8: 0x8c245150  lw          $a0, 0x5150($at)
    ctx->pc = 0x1b95b8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x835150u));
    // 0x1b95bc: 0x3c030020  lui         $v1, 0x20
    ctx->pc = 0x1b95bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
    // 0x1b95c0: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x1b95c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1b95c4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1b95c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1b95c8: 0xac235150  sw          $v1, 0x5150($at)
    ctx->pc = 0x1b95c8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x835150u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x835150u, _value); } while (0);
    // 0x1b95cc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b95ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b95d0: 0x90239fc8  lbu         $v1, -0x6038($at)
    ctx->pc = 0x1b95d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FC8u));
    // 0x1b95d4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b95d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b95d8: 0x2863001e  slti        $v1, $v1, 0x1E
    ctx->pc = 0x1b95d8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)30) ? 1 : 0);
    // 0x1b95dc: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1B95DCu;
    {
        const bool branch_taken_0x1b95dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b95dc) {
            ctx->pc = 0x1B9610u;
            goto label_1b9610;
        }
    }
    ctx->pc = 0x1B95E4u;
    // 0x1b95e4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b95e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b95e8: 0x90239fc8  lbu         $v1, -0x6038($at)
    ctx->pc = 0x1b95e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FC8u));
    // 0x1b95ec: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b95ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b95f0: 0x28610050  slti        $at, $v1, 0x50
    ctx->pc = 0x1b95f0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x1b95f4: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B95F4u;
    {
        const bool branch_taken_0x1b95f4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b95f4) {
            ctx->pc = 0x1B9610u;
            goto label_1b9610;
        }
    }
    ctx->pc = 0x1B95FCu;
    // 0x1b95fc: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1b95fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1b9600: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1b9600u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1b9604: 0xa42351a6  sh          $v1, 0x51A6($at)
    ctx->pc = 0x1b9604u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x8351A6u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8351A6u, _value); } while (0);
    // 0x1b9608: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x1B9608u;
    {
        const bool branch_taken_0x1b9608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b9608) {
            ctx->pc = 0x1B96D4u;
            goto label_1b96d4;
        }
    }
    ctx->pc = 0x1B9610u;
label_1b9610:
    // 0x1b9610: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b9610u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b9614: 0x90239fc8  lbu         $v1, -0x6038($at)
    ctx->pc = 0x1b9614u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FC8u));
    // 0x1b9618: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b9618u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b961c: 0x28630050  slti        $v1, $v1, 0x50
    ctx->pc = 0x1b961cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x1b9620: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1B9620u;
    {
        const bool branch_taken_0x1b9620 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b9620) {
            ctx->pc = 0x1B9654u;
            goto label_1b9654;
        }
    }
    ctx->pc = 0x1B9628u;
    // 0x1b9628: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b9628u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b962c: 0x90239fc8  lbu         $v1, -0x6038($at)
    ctx->pc = 0x1b962cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FC8u));
    // 0x1b9630: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b9630u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b9634: 0x2861008c  slti        $at, $v1, 0x8C
    ctx->pc = 0x1b9634u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)140) ? 1 : 0);
    // 0x1b9638: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B9638u;
    {
        const bool branch_taken_0x1b9638 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b9638) {
            ctx->pc = 0x1B9654u;
            goto label_1b9654;
        }
    }
    ctx->pc = 0x1B9640u;
    // 0x1b9640: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x1b9640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1b9644: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1b9644u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1b9648: 0xa42351a6  sh          $v1, 0x51A6($at)
    ctx->pc = 0x1b9648u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x8351A6u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8351A6u, _value); } while (0);
    // 0x1b964c: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1B964Cu;
    {
        const bool branch_taken_0x1b964c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b964c) {
            ctx->pc = 0x1B96D4u;
            goto label_1b96d4;
        }
    }
    ctx->pc = 0x1B9654u;
label_1b9654:
    // 0x1b9654: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b9654u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b9658: 0x90239fc8  lbu         $v1, -0x6038($at)
    ctx->pc = 0x1b9658u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FC8u));
    // 0x1b965c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b965cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b9660: 0x2863008c  slti        $v1, $v1, 0x8C
    ctx->pc = 0x1b9660u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)140) ? 1 : 0);
    // 0x1b9664: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1B9664u;
    {
        const bool branch_taken_0x1b9664 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b9664) {
            ctx->pc = 0x1B9698u;
            goto label_1b9698;
        }
    }
    ctx->pc = 0x1B966Cu;
    // 0x1b966c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b966cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b9670: 0x90239fc8  lbu         $v1, -0x6038($at)
    ctx->pc = 0x1b9670u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FC8u));
    // 0x1b9674: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b9674u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b9678: 0x286100c8  slti        $at, $v1, 0xC8
    ctx->pc = 0x1b9678u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)200) ? 1 : 0);
    // 0x1b967c: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B967Cu;
    {
        const bool branch_taken_0x1b967c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b967c) {
            ctx->pc = 0x1B9698u;
            goto label_1b9698;
        }
    }
    ctx->pc = 0x1B9684u;
    // 0x1b9684: 0x24030200  addiu       $v1, $zero, 0x200
    ctx->pc = 0x1b9684u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1b9688: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1b9688u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1b968c: 0xa42351a6  sh          $v1, 0x51A6($at)
    ctx->pc = 0x1b968cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x8351A6u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8351A6u, _value); } while (0);
    // 0x1b9690: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1B9690u;
    {
        const bool branch_taken_0x1b9690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b9690) {
            ctx->pc = 0x1B96D4u;
            goto label_1b96d4;
        }
    }
    ctx->pc = 0x1B9698u;
label_1b9698:
    // 0x1b9698: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b9698u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b969c: 0x90239fc8  lbu         $v1, -0x6038($at)
    ctx->pc = 0x1b969cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FC8u));
    // 0x1b96a0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b96a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b96a4: 0x286300c8  slti        $v1, $v1, 0xC8
    ctx->pc = 0x1b96a4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)200) ? 1 : 0);
    // 0x1b96a8: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1B96A8u;
    {
        const bool branch_taken_0x1b96a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b96a8) {
            ctx->pc = 0x1B96D4u;
            goto label_1b96d4;
        }
    }
    ctx->pc = 0x1B96B0u;
    // 0x1b96b0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b96b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b96b4: 0x90239fc8  lbu         $v1, -0x6038($at)
    ctx->pc = 0x1b96b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FC8u));
    // 0x1b96b8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b96b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b96bc: 0x28610100  slti        $at, $v1, 0x100
    ctx->pc = 0x1b96bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x1b96c0: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B96C0u;
    {
        const bool branch_taken_0x1b96c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b96c0) {
            ctx->pc = 0x1B96D4u;
            goto label_1b96d4;
        }
    }
    ctx->pc = 0x1B96C8u;
    // 0x1b96c8: 0x24030400  addiu       $v1, $zero, 0x400
    ctx->pc = 0x1b96c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1b96cc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1b96ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1b96d0: 0xa42351a6  sh          $v1, 0x51A6($at)
    ctx->pc = 0x1b96d0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x8351A6u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8351A6u, _value); } while (0);
label_1b96d4:
    // 0x1b96d4: 0xa3808aa8  sb          $zero, -0x7558($gp)
    ctx->pc = 0x1b96d4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937256), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b96d8: 0x93838988  lbu         $v1, -0x7678($gp)
    ctx->pc = 0x1b96d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936968)));
    // 0x1b96dc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b96dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b96e0: 0x30640020  andi        $a0, $v1, 0x20
    ctx->pc = 0x1b96e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x1b96e4: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x1b96e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1b96e8: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B96E8u;
    {
        const bool branch_taken_0x1b96e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b96e8) {
            ctx->pc = 0x1B9710u;
            goto label_1b9710;
        }
    }
    ctx->pc = 0x1B96F0u;
    // 0x1b96f0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1b96f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b96f4: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x1b96f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1b96f8: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1b96f8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b96fc: 0xc06dfd0  jal         func_1B7F40
    ctx->pc = 0x1B96FCu;
    SET_GPR_U32(ctx, 31, 0x1B9704u);
    ctx->pc = 0x1B7F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7F40u, 0x1B96FCu, 0x1B9704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9704u;
label_1b9704:
    // 0x1b9704: 0x93838988  lbu         $v1, -0x7678($gp)
    ctx->pc = 0x1b9704u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936968)));
    // 0x1b9708: 0x34630020  ori         $v1, $v1, 0x20
    ctx->pc = 0x1b9708u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x1b970c: 0xa3838988  sb          $v1, -0x7678($gp)
    ctx->pc = 0x1b970cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936968), (uint8_t)GPR_U32(ctx, 3));
label_1b9710:
    // 0x1b9710: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1b9710u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b9714: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1b9714u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1b9718: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9718u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9720u;
}
