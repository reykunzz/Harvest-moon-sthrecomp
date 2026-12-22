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

// Function: sub_00118308
// Address: 0x118308 - 0x1183c0
void sub_00118308_0x118308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00118308_0x118308");
#endif

    switch (ctx->pc) {
        case 0x11836cu: goto label_11836c;
        case 0x118380u: goto label_118380;
        default: break;
    }

    ctx->pc = 0x118308u;

    // 0x118308: 0x27bdfb70  addiu       $sp, $sp, -0x490
    ctx->pc = 0x118308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966128));
    // 0x11830c: 0x240a0400  addiu       $t2, $zero, 0x400
    ctx->pc = 0x11830cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x118310: 0xffb10470  sd          $s1, 0x470($sp)
    ctx->pc = 0x118310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1136), GPR_U64(ctx, 17));
    // 0x118314: 0x27ab0060  addiu       $t3, $sp, 0x60
    ctx->pc = 0x118314u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x118318: 0xffb00460  sd          $s0, 0x460($sp)
    ctx->pc = 0x118318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1120), GPR_U64(ctx, 16));
    // 0x11831c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x11831cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118320: 0xffbf0480  sd          $ra, 0x480($sp)
    ctx->pc = 0x118320u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1152), GPR_U64(ctx, 31));
    // 0x118324: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x118324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118328: 0x9622000c  lhu         $v0, 0xC($s1)
    ctx->pc = 0x118328u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x11832c: 0x8e280054  lw          $t0, 0x54($s1)
    ctx->pc = 0x11832cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
    // 0x118330: 0x9629000e  lhu         $t1, 0xE($s1)
    ctx->pc = 0x118330u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 14)));
    // 0x118334: 0x3042fffd  andi        $v0, $v0, 0xFFFD
    ctx->pc = 0x118334u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65533);
    // 0x118338: 0x8e27001c  lw          $a3, 0x1C($s1)
    ctx->pc = 0x118338u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x11833c: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x11833cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x118340: 0xafa80054  sw          $t0, 0x54($sp)
    ctx->pc = 0x118340u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 8));
    // 0x118344: 0xa7a2000c  sh          $v0, 0xC($sp)
    ctx->pc = 0x118344u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x118348: 0xa7a9000e  sh          $t1, 0xE($sp)
    ctx->pc = 0x118348u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 14), (uint16_t)GPR_U32(ctx, 9));
    // 0x11834c: 0xafa7001c  sw          $a3, 0x1C($sp)
    ctx->pc = 0x11834cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 7));
    // 0x118350: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x118350u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x118354: 0xafab0010  sw          $t3, 0x10($sp)
    ctx->pc = 0x118354u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 11));
    // 0x118358: 0xafaa0014  sw          $t2, 0x14($sp)
    ctx->pc = 0x118358u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 10));
    // 0x11835c: 0xafab0000  sw          $t3, 0x0($sp)
    ctx->pc = 0x11835cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 11));
    // 0x118360: 0xafaa0008  sw          $t2, 0x8($sp)
    ctx->pc = 0x118360u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 10));
    // 0x118364: 0xc0460f0  jal         func_1183C0
    ctx->pc = 0x118364u;
    SET_GPR_U32(ctx, 31, 0x11836Cu);
    ctx->pc = 0x118368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118364u;
    // 0x118368: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183C0u, 0x118364u, 0x11836Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11836Cu;
label_11836c:
    // 0x11836c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x11836cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118370: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x118370u;
    {
        const bool branch_taken_0x118370 = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x118374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118370u;
        // 0x118374: 0x97a2000c  lhu         $v0, 0xC($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118370) {
            ctx->pc = 0x11838Cu;
            goto label_11838c;
        }
    }
    ctx->pc = 0x118378u;
    // 0x118378: 0xc045336  jal         func_114CD8
    ctx->pc = 0x118378u;
    SET_GPR_U32(ctx, 31, 0x118380u);
    ctx->pc = 0x11837Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118378u;
    // 0x11837c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114CD8u, 0x118378u, 0x118380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118380u;
label_118380:
    // 0x118380: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x118380u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x118384: 0x62800b  movn        $s0, $v1, $v0
    ctx->pc = 0x118384u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3));
    // 0x118388: 0x97a2000c  lhu         $v0, 0xC($sp)
    ctx->pc = 0x118388u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 12)));
label_11838c:
    // 0x11838c: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x11838cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x118390: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x118390u;
    {
        const bool branch_taken_0x118390 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x118394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118390u;
        // 0x118394: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118390) {
            ctx->pc = 0x1183A8u;
            goto label_1183a8;
        }
    }
    ctx->pc = 0x118398u;
    // 0x118398: 0x9622000c  lhu         $v0, 0xC($s1)
    ctx->pc = 0x118398u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x11839c: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x11839cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
    // 0x1183a0: 0xa622000c  sh          $v0, 0xC($s1)
    ctx->pc = 0x1183a0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x1183a4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1183a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1183a8:
    // 0x1183a8: 0xdfbf0480  ld          $ra, 0x480($sp)
    ctx->pc = 0x1183a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1152)));
    // 0x1183ac: 0xdfb10470  ld          $s1, 0x470($sp)
    ctx->pc = 0x1183acu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 1136)));
    // 0x1183b0: 0xdfb00460  ld          $s0, 0x460($sp)
    ctx->pc = 0x1183b0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 1120)));
    // 0x1183b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1183B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1183B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1183B4u;
        // 0x1183b8: 0x27bd0490  addiu       $sp, $sp, 0x490 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1168));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1183B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1183BCu;
    // 0x1183bc: 0x0  nop
    ctx->pc = 0x1183bcu;
    // NOP
    ctx->pc = 0x1183c0u;
}
