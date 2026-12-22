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

// Function: sub_0010B3C8
// Address: 0x10b3c8 - 0x10b468
void sub_0010B3C8_0x10b3c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010B3C8_0x10b3c8");
#endif

    switch (ctx->pc) {
        case 0x10b3f8u: goto label_10b3f8;
        case 0x10b420u: goto label_10b420;
        case 0x10b440u: goto label_10b440;
        default: break;
    }

    ctx->pc = 0x10b3c8u;

    // 0x10b3c8: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x10b3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x10b3cc: 0x823025  or          $a2, $a0, $v0
    ctx->pc = 0x10b3ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x10b3d0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x10b3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x10b3d4: 0x18400012  blez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x10B3D4u;
    {
        const bool branch_taken_0x10b3d4 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x10B3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B3D4u;
        // 0x10b3d8: 0x3c090027  lui         $t1, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b3d4) {
            ctx->pc = 0x10B420u;
            goto label_10b420;
        }
    }
    ctx->pc = 0x10B3DCu;
    // 0x10b3dc: 0x8cc80008  lw          $t0, 0x8($a2)
    ctx->pc = 0x10b3dcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x10b3e0: 0x1840000f  blez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x10B3E0u;
    {
        const bool branch_taken_0x10b3e0 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x10B3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B3E0u;
        // 0x10b3e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b3e0) {
            ctx->pc = 0x10B420u;
            goto label_10b420;
        }
    }
    ctx->pc = 0x10B3E8u;
    // 0x10b3e8: 0x24c70010  addiu       $a3, $a2, 0x10
    ctx->pc = 0x10b3e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x10b3ec: 0x3c090027  lui         $t1, 0x27
    ctx->pc = 0x10b3ecu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)39 << 16));
    // 0x10b3f0: 0xe51021  addu        $v0, $a3, $a1
    ctx->pc = 0x10b3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x10b3f4: 0x0  nop
    ctx->pc = 0x10b3f4u;
    // NOP
label_10b3f8:
    // 0x10b3f8: 0x1052021  addu        $a0, $t0, $a1
    ctx->pc = 0x10b3f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x10b3fc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x10b3fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x10b400: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x10b400u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x10b404: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x10b404u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x10b408: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x10b408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x10b40c: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x10b40cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x10b410: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x10B410u;
    {
        const bool branch_taken_0x10b410 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10B414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B410u;
        // 0x10b414: 0xe51021  addu        $v0, $a3, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b410) {
            ctx->pc = 0x10B3F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10b3f8;
        }
    }
    ctx->pc = 0x10B418u;
    // 0x10b418: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10B418u;
    {
        const bool branch_taken_0x10b418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B418u;
        // 0x10b41c: 0x8cc20004  lw          $v0, 0x4($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b418) {
            ctx->pc = 0x10B424u;
            goto label_10b424;
        }
    }
    ctx->pc = 0x10B420u;
label_10b420:
    // 0x10b420: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x10b420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_10b424:
    // 0x10b424: 0x1840000e  blez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x10B424u;
    {
        const bool branch_taken_0x10b424 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x10b424) {
            ctx->pc = 0x10B460u;
            goto label_10b460;
        }
    }
    ctx->pc = 0x10B42Cu;
    // 0x10b42c: 0x8cc8000c  lw          $t0, 0xC($a2)
    ctx->pc = 0x10b42cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x10b430: 0x1840000b  blez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x10B430u;
    {
        const bool branch_taken_0x10b430 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x10B434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B430u;
        // 0x10b434: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b430) {
            ctx->pc = 0x10B460u;
            goto label_10b460;
        }
    }
    ctx->pc = 0x10B438u;
    // 0x10b438: 0x24c70050  addiu       $a3, $a2, 0x50
    ctx->pc = 0x10b438u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 80));
    // 0x10b43c: 0xe51021  addu        $v0, $a3, $a1
    ctx->pc = 0x10b43cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
label_10b440:
    // 0x10b440: 0x1052021  addu        $a0, $t0, $a1
    ctx->pc = 0x10b440u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x10b444: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x10b444u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x10b448: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x10b448u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x10b44c: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x10b44cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x10b450: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x10b450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x10b454: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x10b454u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x10b458: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x10B458u;
    {
        const bool branch_taken_0x10b458 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10B45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B458u;
        // 0x10b45c: 0xe51021  addu        $v0, $a3, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b458) {
            ctx->pc = 0x10B440u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10b440;
        }
    }
    ctx->pc = 0x10B460u;
label_10b460:
    // 0x10b460: 0x8042c60  j           func_10B180
    ctx->pc = 0x10B460u;
    ctx->pc = 0x10B464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B460u;
    // 0x10b464: 0x2524bfcc  addiu       $a0, $t1, -0x4034 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), 4294950860));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10B180u;
    sub_0010B180_0x10b180(rdram, ctx, runtime); return;
    ctx->pc = 0x10B468u;
}
