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

// Function: sub_001C13B0
// Address: 0x1c13b0 - 0x1c14a0
void sub_001C13B0_0x1c13b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C13B0_0x1c13b0");
#endif

    switch (ctx->pc) {
        case 0x1c1400u: goto label_1c1400;
        case 0x1c1414u: goto label_1c1414;
        case 0x1c1418u: goto label_1c1418;
        case 0x1c142cu: goto label_1c142c;
        case 0x1c146cu: goto label_1c146c;
        default: break;
    }

    ctx->pc = 0x1c13b0u;

    // 0x1c13b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c13b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c13b4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1c13b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1c13b8: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x1c13b8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x1c13bc: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1c13bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c13c0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c13c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c13c4: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1c13c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1c13c8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c13c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c13cc: 0x24429e60  addiu       $v0, $v0, -0x61A0
    ctx->pc = 0x1c13ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x1c13d0: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1c13d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c13d4: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1c13d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1c13d8: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x1c13d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x1c13dc: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c13dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c13e0: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1c13e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1c13e4: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1c13e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c13e8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c13e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c13ec: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1c13ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1c13f0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c13f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c13f4: 0x24429e60  addiu       $v0, $v0, -0x61A0
    ctx->pc = 0x1c13f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x1c13f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c13f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c13fc: 0xa0400005  sb          $zero, 0x5($v0)
    ctx->pc = 0x1c13fcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 0));
label_1c1400:
    // 0x1c1400: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1c1400u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c1404: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1c1404u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c1408: 0x93a60018  lbu         $a2, 0x18($sp)
    ctx->pc = 0x1c1408u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c140c: 0xc06dfd0  jal         func_1B7F40
    ctx->pc = 0x1C140Cu;
    SET_GPR_U32(ctx, 31, 0x1C1414u);
    ctx->pc = 0x1B7F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7F40u, 0x1C140Cu, 0x1C1414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1414u;
label_1c1414:
    // 0x1c1414: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1c1414u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
label_1c1418:
    // 0x1c1418: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c1418u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c141c: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1c141cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x1c1420: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c1420u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c1424: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1C1424u;
    SET_GPR_U32(ctx, 31, 0x1C142Cu);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1C1424u, 0x1C142Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C142Cu;
label_1c142c:
    // 0x1c142c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1c142cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c1430: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1c1430u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c1434: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c1434u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c1438: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1c1438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x1c143c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c143cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c1440: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c1440u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1c1444: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c1444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1c1448: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1c1448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c144c: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x1c144cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x1c1450: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1c1450u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1c1454: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1c1454u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1c1458: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x1c1458u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1c145c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1c145cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c1460: 0x94660008  lhu         $a2, 0x8($v1)
    ctx->pc = 0x1c1460u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1c1464: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x1C1464u;
    SET_GPR_U32(ctx, 31, 0x1C146Cu);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x1C1464u, 0x1C146Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C146Cu;
label_1c146c:
    // 0x1c146c: 0x24050096  addiu       $a1, $zero, 0x96
    ctx->pc = 0x1c146cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x1c1470: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x1c1470u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c1474: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c1474u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c1478: 0x2463001b  addiu       $v1, $v1, 0x1B
    ctx->pc = 0x1c1478u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27));
    // 0x1c147c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1c147cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1c1480: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1c1480u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1c1484: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1c1484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1c1488: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c1488u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c148c: 0xa4650052  sh          $a1, 0x52($v1)
    ctx->pc = 0x1c148cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 82), (uint16_t)GPR_U32(ctx, 5));
    // 0x1c1490: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1c1490u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c1494: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1c1494u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c1498: 0x3e00008  jr          $ra
    ctx->pc = 0x1C1498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C1498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C14A0u;
}
