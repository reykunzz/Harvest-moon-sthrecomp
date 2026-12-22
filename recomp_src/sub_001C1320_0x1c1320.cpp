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

// Function: sub_001C1320
// Address: 0x1c1320 - 0x1c13b0
void sub_001C1320_0x1c1320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C1320_0x1c1320");
#endif

    switch (ctx->pc) {
        case 0x1c135cu: goto label_1c135c;
        case 0x1c1368u: goto label_1c1368;
        case 0x1c1390u: goto label_1c1390;
        default: break;
    }

    ctx->pc = 0x1c1320u;

    // 0x1c1320: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c1320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c1324: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1c1324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1c1328: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c1328u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c132c: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1c132cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1c1330: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x1c1330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x1c1334: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c1334u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c1338: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c1338u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c133c: 0xac229fc0  sw          $v0, -0x6040($at)
    ctx->pc = 0x1c133cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x1c1340: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c1340u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c1344: 0xa0209fc5  sb          $zero, -0x603B($at)
    ctx->pc = 0x1c1344u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x859FC5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FC5u, _value); } while (0);
    // 0x1c1348: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1c1348u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c134c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1c134cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c1350: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1c1350u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c1354: 0xc06dfd0  jal         func_1B7F40
    ctx->pc = 0x1C1354u;
    SET_GPR_U32(ctx, 31, 0x1C135Cu);
    ctx->pc = 0x1B7F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7F40u, 0x1C1354u, 0x1C135Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C135Cu;
label_1c135c:
    // 0x1c135c: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1c135cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1c1360: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1C1360u;
    SET_GPR_U32(ctx, 31, 0x1C1368u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1C1360u, 0x1C1368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1368u;
label_1c1368:
    // 0x1c1368: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1c1368u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c136c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1c136cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1c1370: 0x3c024320  lui         $v0, 0x4320
    ctx->pc = 0x1c1370u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17184 << 16));
    // 0x1c1374: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1c1374u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1c1378: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x1c1378u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1c137c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1c137cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c1380: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c1380u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c1384: 0x94265158  lhu         $a2, 0x5158($at)
    ctx->pc = 0x1c1384u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)FAST_READ16(0x835158u));
    // 0x1c1388: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x1C1388u;
    SET_GPR_U32(ctx, 31, 0x1C1390u);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x1C1388u, 0x1C1390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1390u;
label_1c1390:
    // 0x1c1390: 0x24030096  addiu       $v1, $zero, 0x96
    ctx->pc = 0x1c1390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x1c1394: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c1394u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c1398: 0xa42351a2  sh          $v1, 0x51A2($at)
    ctx->pc = 0x1c1398u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x8351A2u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8351A2u, _value); } while (0);
    // 0x1c139c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1c139cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c13a0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1c13a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c13a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1C13A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C13A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C13ACu;
    // 0x1c13ac: 0x0  nop
    ctx->pc = 0x1c13acu;
    // NOP
    ctx->pc = 0x1c13b0u;
}
