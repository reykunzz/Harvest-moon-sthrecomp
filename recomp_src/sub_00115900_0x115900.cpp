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

// Function: sub_00115900
// Address: 0x115900 - 0x115998
void sub_00115900_0x115900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00115900_0x115900");
#endif

    switch (ctx->pc) {
        case 0x115900u: goto label_115900;
        case 0x115904u: goto label_115904;
        case 0x115908u: goto label_115908;
        case 0x11590cu: goto label_11590c;
        case 0x115910u: goto label_115910;
        case 0x115914u: goto label_115914;
        case 0x115918u: goto label_115918;
        case 0x11591cu: goto label_11591c;
        case 0x115920u: goto label_115920;
        case 0x115924u: goto label_115924;
        case 0x115928u: goto label_115928;
        case 0x11592cu: goto label_11592c;
        case 0x115930u: goto label_115930;
        case 0x115934u: goto label_115934;
        case 0x115938u: goto label_115938;
        case 0x11593cu: goto label_11593c;
        case 0x115940u: goto label_115940;
        case 0x115944u: goto label_115944;
        case 0x115948u: goto label_115948;
        case 0x11594cu: goto label_11594c;
        case 0x115950u: goto label_115950;
        case 0x115954u: goto label_115954;
        case 0x115958u: goto label_115958;
        case 0x11595cu: goto label_11595c;
        case 0x115960u: goto label_115960;
        case 0x115964u: goto label_115964;
        case 0x115968u: goto label_115968;
        case 0x11596cu: goto label_11596c;
        case 0x115970u: goto label_115970;
        case 0x115974u: goto label_115974;
        case 0x115978u: goto label_115978;
        case 0x11597cu: goto label_11597c;
        case 0x115980u: goto label_115980;
        case 0x115984u: goto label_115984;
        case 0x115988u: goto label_115988;
        case 0x11598cu: goto label_11598c;
        case 0x115990u: goto label_115990;
        case 0x115994u: goto label_115994;
        default: break;
    }

    ctx->pc = 0x115900u;

label_115900:
    // 0x115900: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x115900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_115904:
    // 0x115904: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x115904u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
label_115908:
    // 0x115908: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x115908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
label_11590c:
    // 0x11590c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x11590cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_115910:
    // 0x115910: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x115910u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_115914:
    // 0x115914: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x115914u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_115918:
    // 0x115918: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x115918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_11591c:
    // 0x11591c: 0x249201d8  addiu       $s2, $a0, 0x1D8
    ctx->pc = 0x11591cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 472));
label_115920:
    // 0x115920: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x115920u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
label_115924:
    // 0x115924: 0x12400012  beqz        $s2, . + 4 + (0x12 << 2)
label_115928:
    if (ctx->pc == 0x115928u) {
        ctx->pc = 0x115928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115924u;
        // 0x115928: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11592Cu;
        goto label_11592c;
    }
    ctx->pc = 0x115924u;
    {
        const bool branch_taken_0x115924 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x115928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115924u;
        // 0x115928: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115924) {
            ctx->pc = 0x115970u;
            goto label_115970;
        }
    }
    ctx->pc = 0x11592Cu;
label_11592c:
    // 0x11592c: 0x8e500004  lw          $s0, 0x4($s2)
    ctx->pc = 0x11592cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_115930:
    // 0x115930: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x115930u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_115934:
    // 0x115934: 0x600000b  bltz        $s0, . + 4 + (0xB << 2)
label_115938:
    if (ctx->pc == 0x115938u) {
        ctx->pc = 0x115938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115934u;
        // 0x115938: 0x8e510008  lw          $s1, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11593Cu;
        goto label_11593c;
    }
    ctx->pc = 0x115934u;
    {
        const bool branch_taken_0x115934 = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x115938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115934u;
        // 0x115938: 0x8e510008  lw          $s1, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115934) {
            ctx->pc = 0x115964u;
            goto label_115964;
        }
    }
    ctx->pc = 0x11593Cu;
label_11593c:
    // 0x11593c: 0x0  nop
    ctx->pc = 0x11593cu;
    // NOP
label_115940:
    // 0x115940: 0x8622000c  lh          $v0, 0xC($s1)
    ctx->pc = 0x115940u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
label_115944:
    // 0x115944: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_115948:
    if (ctx->pc == 0x115948u) {
        ctx->pc = 0x115948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115944u;
        // 0x115948: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11594Cu;
        goto label_11594c;
    }
    ctx->pc = 0x115944u;
    {
        const bool branch_taken_0x115944 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x115944) {
            ctx->pc = 0x115948u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x115944u;
            // 0x115948: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11595Cu;
            goto label_11595c;
        }
    }
    ctx->pc = 0x11594Cu;
label_11594c:
    // 0x11594c: 0x280f809  jalr        $s4
label_115950:
    if (ctx->pc == 0x115950u) {
        ctx->pc = 0x115950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11594Cu;
        // 0x115950: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x115954u;
        goto label_115954;
    }
    ctx->pc = 0x11594Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 20);
        SET_GPR_U32(ctx, 31, 0x115954u);
        ctx->pc = 0x115950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11594Cu;
        // 0x115950: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11594Cu, 0x115954u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x115954u;
label_115954:
    // 0x115954: 0x2629825  or          $s3, $s3, $v0
    ctx->pc = 0x115954u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
label_115958:
    // 0x115958: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x115958u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_11595c:
    // 0x11595c: 0x601fff8  bgez        $s0, . + 4 + (-0x8 << 2)
label_115960:
    if (ctx->pc == 0x115960u) {
        ctx->pc = 0x115960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11595Cu;
        // 0x115960: 0x26310058  addiu       $s1, $s1, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 88));
        ctx->in_delay_slot = false;
        ctx->pc = 0x115964u;
        goto label_115964;
    }
    ctx->pc = 0x11595Cu;
    {
        const bool branch_taken_0x11595c = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x115960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11595Cu;
        // 0x115960: 0x26310058  addiu       $s1, $s1, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 88));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11595c) {
            ctx->pc = 0x115940u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_115940;
        }
    }
    ctx->pc = 0x115964u;
label_115964:
    // 0x115964: 0x8e520000  lw          $s2, 0x0($s2)
    ctx->pc = 0x115964u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_115968:
    // 0x115968: 0x5640fff1  bnel        $s2, $zero, . + 4 + (-0xF << 2)
label_11596c:
    if (ctx->pc == 0x11596Cu) {
        ctx->pc = 0x11596Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115968u;
        // 0x11596c: 0x8e500004  lw          $s0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x115970u;
        goto label_115970;
    }
    ctx->pc = 0x115968u;
    {
        const bool branch_taken_0x115968 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x115968) {
            ctx->pc = 0x11596Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x115968u;
            // 0x11596c: 0x8e500004  lw          $s0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x115930u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_115930;
        }
    }
    ctx->pc = 0x115970u;
label_115970:
    // 0x115970: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x115970u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_115974:
    // 0x115974: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x115974u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_115978:
    // 0x115978: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x115978u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_11597c:
    // 0x11597c: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x11597cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_115980:
    // 0x115980: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x115980u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_115984:
    // 0x115984: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x115984u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_115988:
    // 0x115988: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x115988u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_11598c:
    // 0x11598c: 0x3e00008  jr          $ra
label_115990:
    if (ctx->pc == 0x115990u) {
        ctx->pc = 0x115990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11598Cu;
        // 0x115990: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x115994u;
        goto label_115994;
    }
    ctx->pc = 0x11598Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x115990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11598Cu;
        // 0x115990: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11598Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x115994u;
label_115994:
    // 0x115994: 0x0  nop
    ctx->pc = 0x115994u;
    // NOP
    ctx->pc = 0x115998u;
}
