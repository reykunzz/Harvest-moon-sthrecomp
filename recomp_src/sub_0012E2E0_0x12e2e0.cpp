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

// Function: sub_0012E2E0
// Address: 0x12e2e0 - 0x12e400
void sub_0012E2E0_0x12e2e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012E2E0_0x12e2e0");
#endif

    ctx->pc = 0x12e2e0u;

    // 0x12e2e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x12e2e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x12e2e4: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x12e2e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x12e2e8: 0xa3a50008  sb          $a1, 0x8($sp)
    ctx->pc = 0x12e2e8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 5));
    // 0x12e2ec: 0xa3a60010  sb          $a2, 0x10($sp)
    ctx->pc = 0x12e2ecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 6));
    // 0x12e2f0: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x12e2f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    // 0x12e2f4: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x12e2f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12e2f8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x12e2f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x12e2fc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x12e2fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12e300: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x12E300u;
    {
        const bool branch_taken_0x12e300 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x12e300) {
            ctx->pc = 0x12E318u;
            goto label_12e318;
        }
    }
    ctx->pc = 0x12E308u;
    // 0x12e308: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x12e308u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12e30c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x12e30cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x12e310: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x12E310u;
    {
        const bool branch_taken_0x12e310 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x12e310) {
            ctx->pc = 0x12E344u;
            goto label_12e344;
        }
    }
    ctx->pc = 0x12E318u;
label_12e318:
    // 0x12e318: 0x93a50008  lbu         $a1, 0x8($sp)
    ctx->pc = 0x12e318u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12e31c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x12e31cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12e320: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x12e320u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x12e324: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12e324u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12e328: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x12e328u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x12e32c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12e32cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12e330: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x12e330u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x12e334: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12e334u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12e338: 0x2463f520  addiu       $v1, $v1, -0xAE0
    ctx->pc = 0x12e338u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964512));
    // 0x12e33c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12e33cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12e340: 0xa0650038  sb          $a1, 0x38($v1)
    ctx->pc = 0x12e340u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 56), (uint8_t)GPR_U32(ctx, 5));
label_12e344:
    // 0x12e344: 0x93a50010  lbu         $a1, 0x10($sp)
    ctx->pc = 0x12e344u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12e348: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x12e348u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12e34c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x12e34cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x12e350: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12e350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12e354: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x12e354u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x12e358: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12e358u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12e35c: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x12e35cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x12e360: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12e360u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12e364: 0x2463f520  addiu       $v1, $v1, -0xAE0
    ctx->pc = 0x12e364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964512));
    // 0x12e368: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12e368u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12e36c: 0xa0650039  sb          $a1, 0x39($v1)
    ctx->pc = 0x12e36cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 57), (uint8_t)GPR_U32(ctx, 5));
    // 0x12e370: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x12e370u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12e374: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x12e374u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12e378: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x12e378u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x12e37c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12e37cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12e380: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x12e380u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x12e384: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12e384u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12e388: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x12e388u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x12e38c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12e38cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12e390: 0x2463f520  addiu       $v1, $v1, -0xAE0
    ctx->pc = 0x12e390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964512));
    // 0x12e394: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12e394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12e398: 0xac650030  sw          $a1, 0x30($v1)
    ctx->pc = 0x12e398u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 5));
    // 0x12e39c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x12e39cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12e3a0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x12e3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x12e3a4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12e3a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12e3a8: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x12e3a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x12e3ac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12e3acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12e3b0: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x12e3b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x12e3b4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12e3b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12e3b8: 0x2463f520  addiu       $v1, $v1, -0xAE0
    ctx->pc = 0x12e3b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964512));
    // 0x12e3bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12e3bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12e3c0: 0xac600034  sw          $zero, 0x34($v1)
    ctx->pc = 0x12e3c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 0));
    // 0x12e3c4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x12e3c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12e3c8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x12e3c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x12e3cc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12e3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12e3d0: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x12e3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x12e3d4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12e3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12e3d8: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x12e3d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x12e3dc: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12e3dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12e3e0: 0x2463f520  addiu       $v1, $v1, -0xAE0
    ctx->pc = 0x12e3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964512));
    // 0x12e3e4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x12e3e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12e3e8: 0x90830056  lbu         $v1, 0x56($a0)
    ctx->pc = 0x12e3e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 86)));
    // 0x12e3ec: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x12e3ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x12e3f0: 0xa0830056  sb          $v1, 0x56($a0)
    ctx->pc = 0x12e3f0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 86), (uint8_t)GPR_U32(ctx, 3));
    // 0x12e3f4: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x12e3f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x12e3f8: 0x3e00008  jr          $ra
    ctx->pc = 0x12E3F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12E3F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12E400u;
}
