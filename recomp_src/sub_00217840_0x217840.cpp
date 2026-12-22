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

// Function: sub_00217840
// Address: 0x217840 - 0x217aa0
void sub_00217840_0x217840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00217840_0x217840");
#endif

    switch (ctx->pc) {
        case 0x21787cu: goto label_21787c;
        case 0x217898u: goto label_217898;
        case 0x2178a0u: goto label_2178a0;
        case 0x2178bcu: goto label_2178bc;
        case 0x2178d8u: goto label_2178d8;
        case 0x21790cu: goto label_21790c;
        case 0x217928u: goto label_217928;
        case 0x217930u: goto label_217930;
        case 0x21794cu: goto label_21794c;
        case 0x217968u: goto label_217968;
        case 0x21799cu: goto label_21799c;
        case 0x2179b8u: goto label_2179b8;
        case 0x2179c0u: goto label_2179c0;
        case 0x2179dcu: goto label_2179dc;
        case 0x2179f8u: goto label_2179f8;
        case 0x217a90u: goto label_217a90;
        default: break;
    }

    ctx->pc = 0x217840u;

    // 0x217840: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x217840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x217844: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x217844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x217848: 0xa7a40018  sh          $a0, 0x18($sp)
    ctx->pc = 0x217848u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 4));
    // 0x21784c: 0x87a20018  lh          $v0, 0x18($sp)
    ctx->pc = 0x21784cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x217850: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x217850u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x217854: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x217854u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x217858: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x217858u;
    {
        const bool branch_taken_0x217858 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x217858) {
            ctx->pc = 0x2178A0u;
            goto label_2178a0;
        }
    }
    ctx->pc = 0x217860u;
    // 0x217860: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x217860u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x217864: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x217864u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x217868: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x217868u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21786c: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x21786cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x217870: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x217870u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x217874: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x217874u;
    SET_GPR_U32(ctx, 31, 0x21787Cu);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x217874u, 0x21787Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21787Cu;
label_21787c:
    // 0x21787c: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x21787cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x217880: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x217880u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x217884: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x217884u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x217888: 0x24420007  addiu       $v0, $v0, 0x7
    ctx->pc = 0x217888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7));
    // 0x21788c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x21788cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x217890: 0xc056fec  jal         func_15BFB0
    ctx->pc = 0x217890u;
    SET_GPR_U32(ctx, 31, 0x217898u);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x217890u, 0x217898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217898u;
label_217898:
    // 0x217898: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x217898u;
    {
        const bool branch_taken_0x217898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x217898) {
            ctx->pc = 0x2178D8u;
            goto label_2178d8;
        }
    }
    ctx->pc = 0x2178A0u;
label_2178a0:
    // 0x2178a0: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x2178a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x2178a4: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x2178a4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x2178a8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2178a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2178ac: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x2178acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x2178b0: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x2178b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2178b4: 0xc056fec  jal         func_15BFB0
    ctx->pc = 0x2178B4u;
    SET_GPR_U32(ctx, 31, 0x2178BCu);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x2178B4u, 0x2178BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2178BCu;
label_2178bc:
    // 0x2178bc: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x2178bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x2178c0: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x2178c0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x2178c4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2178c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2178c8: 0x24420007  addiu       $v0, $v0, 0x7
    ctx->pc = 0x2178c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7));
    // 0x2178cc: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x2178ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2178d0: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x2178D0u;
    SET_GPR_U32(ctx, 31, 0x2178D8u);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x2178D0u, 0x2178D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2178D8u;
label_2178d8:
    // 0x2178d8: 0x87a20018  lh          $v0, 0x18($sp)
    ctx->pc = 0x2178d8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2178dc: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2178dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2178e0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2178e0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2178e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2178e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2178e8: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2178E8u;
    {
        const bool branch_taken_0x2178e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2178e8) {
            ctx->pc = 0x217930u;
            goto label_217930;
        }
    }
    ctx->pc = 0x2178F0u;
    // 0x2178f0: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x2178f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x2178f4: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x2178f4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x2178f8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2178f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2178fc: 0x24420005  addiu       $v0, $v0, 0x5
    ctx->pc = 0x2178fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x217900: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x217900u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x217904: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x217904u;
    SET_GPR_U32(ctx, 31, 0x21790Cu);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x217904u, 0x21790Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21790Cu;
label_21790c:
    // 0x21790c: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x21790cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x217910: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x217910u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x217914: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x217914u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x217918: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x217918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x21791c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x21791cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x217920: 0xc056fec  jal         func_15BFB0
    ctx->pc = 0x217920u;
    SET_GPR_U32(ctx, 31, 0x217928u);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x217920u, 0x217928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217928u;
label_217928:
    // 0x217928: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x217928u;
    {
        const bool branch_taken_0x217928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x217928) {
            ctx->pc = 0x217968u;
            goto label_217968;
        }
    }
    ctx->pc = 0x217930u;
label_217930:
    // 0x217930: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x217930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x217934: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x217934u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x217938: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x217938u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21793c: 0x24420005  addiu       $v0, $v0, 0x5
    ctx->pc = 0x21793cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x217940: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x217940u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x217944: 0xc056fec  jal         func_15BFB0
    ctx->pc = 0x217944u;
    SET_GPR_U32(ctx, 31, 0x21794Cu);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x217944u, 0x21794Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21794Cu;
label_21794c:
    // 0x21794c: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x21794cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x217950: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x217950u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x217954: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x217954u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x217958: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x217958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x21795c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x21795cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x217960: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x217960u;
    SET_GPR_U32(ctx, 31, 0x217968u);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x217960u, 0x217968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217968u;
label_217968:
    // 0x217968: 0x87a20018  lh          $v0, 0x18($sp)
    ctx->pc = 0x217968u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21796c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x21796cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x217970: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x217970u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x217974: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x217974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x217978: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x217978u;
    {
        const bool branch_taken_0x217978 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x217978) {
            ctx->pc = 0x2179C0u;
            goto label_2179c0;
        }
    }
    ctx->pc = 0x217980u;
    // 0x217980: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x217980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x217984: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x217984u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x217988: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x217988u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21798c: 0x24420006  addiu       $v0, $v0, 0x6
    ctx->pc = 0x21798cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    // 0x217990: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x217990u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x217994: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x217994u;
    SET_GPR_U32(ctx, 31, 0x21799Cu);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x217994u, 0x21799Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21799Cu;
label_21799c:
    // 0x21799c: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x21799cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x2179a0: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x2179a0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x2179a4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2179a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2179a8: 0x24420009  addiu       $v0, $v0, 0x9
    ctx->pc = 0x2179a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9));
    // 0x2179ac: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x2179acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2179b0: 0xc056fec  jal         func_15BFB0
    ctx->pc = 0x2179B0u;
    SET_GPR_U32(ctx, 31, 0x2179B8u);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x2179B0u, 0x2179B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2179B8u;
label_2179b8:
    // 0x2179b8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2179B8u;
    {
        const bool branch_taken_0x2179b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2179b8) {
            ctx->pc = 0x2179F8u;
            goto label_2179f8;
        }
    }
    ctx->pc = 0x2179C0u;
label_2179c0:
    // 0x2179c0: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x2179c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x2179c4: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x2179c4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x2179c8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2179c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2179cc: 0x24420006  addiu       $v0, $v0, 0x6
    ctx->pc = 0x2179ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    // 0x2179d0: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x2179d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2179d4: 0xc056fec  jal         func_15BFB0
    ctx->pc = 0x2179D4u;
    SET_GPR_U32(ctx, 31, 0x2179DCu);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x2179D4u, 0x2179DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2179DCu;
label_2179dc:
    // 0x2179dc: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x2179dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x2179e0: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x2179e0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x2179e4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2179e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2179e8: 0x24420009  addiu       $v0, $v0, 0x9
    ctx->pc = 0x2179e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9));
    // 0x2179ec: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x2179ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2179f0: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x2179F0u;
    SET_GPR_U32(ctx, 31, 0x2179F8u);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x2179F0u, 0x2179F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2179F8u;
label_2179f8:
    // 0x2179f8: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x2179f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x2179fc: 0x34425000  ori         $v0, $v0, 0x5000
    ctx->pc = 0x2179fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x217a00: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x217a00u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x217a04: 0x8f828b80  lw          $v0, -0x7480($gp)
    ctx->pc = 0x217a04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x217a08: 0x80420002  lb          $v0, 0x2($v0)
    ctx->pc = 0x217a08u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x217a0c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x217a0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x217a10: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x217a10u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x217a14: 0x24430004  addiu       $v1, $v0, 0x4
    ctx->pc = 0x217a14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x217a18: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x217a18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x217a1c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x217a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x217a20: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x217a20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x217a24: 0x8f828b80  lw          $v0, -0x7480($gp)
    ctx->pc = 0x217a24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x217a28: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x217a28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x217a2c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x217a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x217a30: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x217a30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x217a34: 0x3c0242c0  lui         $v0, 0x42C0
    ctx->pc = 0x217a34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17088 << 16));
    // 0x217a38: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x217a38u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x217a3c: 0x0  nop
    ctx->pc = 0x217a3cu;
    // NOP
    // 0x217a40: 0x46000b01  sub.s       $f12, $f1, $f0
    ctx->pc = 0x217a40u;
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x217a44: 0x8f828b80  lw          $v0, -0x7480($gp)
    ctx->pc = 0x217a44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x217a48: 0x80420002  lb          $v0, 0x2($v0)
    ctx->pc = 0x217a48u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x217a4c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x217a4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x217a50: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x217a50u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x217a54: 0x24430004  addiu       $v1, $v0, 0x4
    ctx->pc = 0x217a54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x217a58: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x217a58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x217a5c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x217a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x217a60: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x217a60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x217a64: 0x8f828b80  lw          $v0, -0x7480($gp)
    ctx->pc = 0x217a64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x217a68: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x217a68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x217a6c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x217a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x217a70: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x217a70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x217a74: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x217a74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x217a78: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x217a78u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x217a7c: 0x0  nop
    ctx->pc = 0x217a7cu;
    // NOP
    // 0x217a80: 0x46000b41  sub.s       $f13, $f1, $f0
    ctx->pc = 0x217a80u;
    ctx->f[13] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x217a84: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x217a84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x217a88: 0xc057340  jal         func_15CD00
    ctx->pc = 0x217A88u;
    SET_GPR_U32(ctx, 31, 0x217A90u);
    ctx->pc = 0x15CD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CD00u, 0x217A88u, 0x217A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217A90u;
label_217a90:
    // 0x217a90: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x217a90u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x217a94: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x217a94u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x217a98: 0x3e00008  jr          $ra
    ctx->pc = 0x217A98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x217A98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x217AA0u;
}
