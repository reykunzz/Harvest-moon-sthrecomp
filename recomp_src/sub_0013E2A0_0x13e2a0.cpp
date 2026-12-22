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

// Function: sub_0013E2A0
// Address: 0x13e2a0 - 0x13e400
void sub_0013E2A0_0x13e2a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E2A0_0x13e2a0");
#endif

    ctx->pc = 0x13e2a0u;

    // 0x13e2a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13e2a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13e2a4: 0xa3a40008  sb          $a0, 0x8($sp)
    ctx->pc = 0x13e2a4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x13e2a8: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x13e2a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13e2ac: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13e2acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13e2b0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13e2b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13e2b4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13e2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13e2b8: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13e2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13e2bc: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x13e2bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13e2c0: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x13e2c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x13e2c4: 0x2403bfff  addiu       $v1, $zero, -0x4001
    ctx->pc = 0x13e2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
    // 0x13e2c8: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x13e2c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x13e2cc: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x13e2ccu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x13e2d0: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x13e2d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13e2d4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13e2d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13e2d8: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13e2d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13e2dc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13e2dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13e2e0: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13e2e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13e2e4: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x13e2e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13e2e8: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x13e2e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x13e2ec: 0x3c03ff7f  lui         $v1, 0xFF7F
    ctx->pc = 0x13e2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65407 << 16));
    // 0x13e2f0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x13e2f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x13e2f4: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x13e2f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x13e2f8: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x13e2f8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x13e2fc: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x13e2fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13e300: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13e300u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13e304: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13e304u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13e308: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13e308u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13e30c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13e30cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13e310: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x13e310u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13e314: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x13e314u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x13e318: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x13e318u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x13e31c: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x13e31cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x13e320: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x13e320u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x13e324: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x13e324u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13e328: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13e328u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13e32c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13e32cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13e330: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13e330u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13e334: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13e334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13e338: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x13e338u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13e33c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x13e33cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x13e340: 0x2403fff7  addiu       $v1, $zero, -0x9
    ctx->pc = 0x13e340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x13e344: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x13e344u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x13e348: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x13e348u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x13e34c: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x13e34cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13e350: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13e350u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13e354: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13e354u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13e358: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13e358u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13e35c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13e35cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13e360: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x13e360u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13e364: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x13e364u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x13e368: 0x2403feff  addiu       $v1, $zero, -0x101
    ctx->pc = 0x13e368u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
    // 0x13e36c: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x13e36cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x13e370: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x13e370u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x13e374: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x13e374u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13e378: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13e378u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13e37c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13e37cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13e380: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13e380u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13e384: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13e384u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13e388: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x13e388u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13e38c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x13e38cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x13e390: 0x2403fdff  addiu       $v1, $zero, -0x201
    ctx->pc = 0x13e390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
    // 0x13e394: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x13e394u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x13e398: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x13e398u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x13e39c: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x13e39cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13e3a0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13e3a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13e3a4: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13e3a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13e3a8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13e3a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13e3ac: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13e3acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13e3b0: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x13e3b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13e3b4: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x13e3b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x13e3b8: 0x3c03f7ff  lui         $v1, 0xF7FF
    ctx->pc = 0x13e3b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63487 << 16));
    // 0x13e3bc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x13e3bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x13e3c0: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x13e3c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x13e3c4: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x13e3c4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x13e3c8: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x13e3c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13e3cc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13e3ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13e3d0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13e3d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13e3d4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13e3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13e3d8: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13e3d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13e3dc: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x13e3dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13e3e0: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x13e3e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x13e3e4: 0x3c03dfff  lui         $v1, 0xDFFF
    ctx->pc = 0x13e3e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57343 << 16));
    // 0x13e3e8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x13e3e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x13e3ec: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x13e3ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x13e3f0: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x13e3f0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x13e3f4: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x13e3f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x13e3f8: 0x3e00008  jr          $ra
    ctx->pc = 0x13E3F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E3F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E400u;
}
