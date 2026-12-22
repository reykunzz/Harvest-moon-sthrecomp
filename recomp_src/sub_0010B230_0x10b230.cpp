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

// Function: sub_0010B230
// Address: 0x10b230 - 0x10b3c8
void sub_0010B230_0x10b230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010B230_0x10b230");
#endif

    switch (ctx->pc) {
        case 0x10b230u: goto label_10b230;
        case 0x10b234u: goto label_10b234;
        case 0x10b238u: goto label_10b238;
        case 0x10b23cu: goto label_10b23c;
        case 0x10b240u: goto label_10b240;
        case 0x10b244u: goto label_10b244;
        case 0x10b248u: goto label_10b248;
        case 0x10b24cu: goto label_10b24c;
        case 0x10b250u: goto label_10b250;
        case 0x10b254u: goto label_10b254;
        case 0x10b258u: goto label_10b258;
        case 0x10b25cu: goto label_10b25c;
        case 0x10b260u: goto label_10b260;
        case 0x10b264u: goto label_10b264;
        case 0x10b268u: goto label_10b268;
        case 0x10b26cu: goto label_10b26c;
        case 0x10b270u: goto label_10b270;
        case 0x10b274u: goto label_10b274;
        case 0x10b278u: goto label_10b278;
        case 0x10b27cu: goto label_10b27c;
        case 0x10b280u: goto label_10b280;
        case 0x10b284u: goto label_10b284;
        case 0x10b288u: goto label_10b288;
        case 0x10b28cu: goto label_10b28c;
        case 0x10b290u: goto label_10b290;
        case 0x10b294u: goto label_10b294;
        case 0x10b298u: goto label_10b298;
        case 0x10b29cu: goto label_10b29c;
        case 0x10b2a0u: goto label_10b2a0;
        case 0x10b2a4u: goto label_10b2a4;
        case 0x10b2a8u: goto label_10b2a8;
        case 0x10b2acu: goto label_10b2ac;
        case 0x10b2b0u: goto label_10b2b0;
        case 0x10b2b4u: goto label_10b2b4;
        case 0x10b2b8u: goto label_10b2b8;
        case 0x10b2bcu: goto label_10b2bc;
        case 0x10b2c0u: goto label_10b2c0;
        case 0x10b2c4u: goto label_10b2c4;
        case 0x10b2c8u: goto label_10b2c8;
        case 0x10b2ccu: goto label_10b2cc;
        case 0x10b2d0u: goto label_10b2d0;
        case 0x10b2d4u: goto label_10b2d4;
        case 0x10b2d8u: goto label_10b2d8;
        case 0x10b2dcu: goto label_10b2dc;
        case 0x10b2e0u: goto label_10b2e0;
        case 0x10b2e4u: goto label_10b2e4;
        case 0x10b2e8u: goto label_10b2e8;
        case 0x10b2ecu: goto label_10b2ec;
        case 0x10b2f0u: goto label_10b2f0;
        case 0x10b2f4u: goto label_10b2f4;
        case 0x10b2f8u: goto label_10b2f8;
        case 0x10b2fcu: goto label_10b2fc;
        case 0x10b300u: goto label_10b300;
        case 0x10b304u: goto label_10b304;
        case 0x10b308u: goto label_10b308;
        case 0x10b30cu: goto label_10b30c;
        case 0x10b310u: goto label_10b310;
        case 0x10b314u: goto label_10b314;
        case 0x10b318u: goto label_10b318;
        case 0x10b31cu: goto label_10b31c;
        case 0x10b320u: goto label_10b320;
        case 0x10b324u: goto label_10b324;
        case 0x10b328u: goto label_10b328;
        case 0x10b32cu: goto label_10b32c;
        case 0x10b330u: goto label_10b330;
        case 0x10b334u: goto label_10b334;
        case 0x10b338u: goto label_10b338;
        case 0x10b33cu: goto label_10b33c;
        case 0x10b340u: goto label_10b340;
        case 0x10b344u: goto label_10b344;
        case 0x10b348u: goto label_10b348;
        case 0x10b34cu: goto label_10b34c;
        case 0x10b350u: goto label_10b350;
        case 0x10b354u: goto label_10b354;
        case 0x10b358u: goto label_10b358;
        case 0x10b35cu: goto label_10b35c;
        case 0x10b360u: goto label_10b360;
        case 0x10b364u: goto label_10b364;
        case 0x10b368u: goto label_10b368;
        case 0x10b36cu: goto label_10b36c;
        case 0x10b370u: goto label_10b370;
        case 0x10b374u: goto label_10b374;
        case 0x10b378u: goto label_10b378;
        case 0x10b37cu: goto label_10b37c;
        case 0x10b380u: goto label_10b380;
        case 0x10b384u: goto label_10b384;
        case 0x10b388u: goto label_10b388;
        case 0x10b38cu: goto label_10b38c;
        case 0x10b390u: goto label_10b390;
        case 0x10b394u: goto label_10b394;
        case 0x10b398u: goto label_10b398;
        case 0x10b39cu: goto label_10b39c;
        case 0x10b3a0u: goto label_10b3a0;
        case 0x10b3a4u: goto label_10b3a4;
        case 0x10b3a8u: goto label_10b3a8;
        case 0x10b3acu: goto label_10b3ac;
        case 0x10b3b0u: goto label_10b3b0;
        case 0x10b3b4u: goto label_10b3b4;
        case 0x10b3b8u: goto label_10b3b8;
        case 0x10b3bcu: goto label_10b3bc;
        case 0x10b3c0u: goto label_10b3c0;
        case 0x10b3c4u: goto label_10b3c4;
        default: break;
    }

    ctx->pc = 0x10b230u;

label_10b230:
    // 0x10b230: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x10b230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_10b234:
    // 0x10b234: 0xffbe0080  sd          $fp, 0x80($sp)
    ctx->pc = 0x10b234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 30));
label_10b238:
    // 0x10b238: 0xffb70070  sd          $s7, 0x70($sp)
    ctx->pc = 0x10b238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 23));
label_10b23c:
    // 0x10b23c: 0x3c1e0023  lui         $fp, 0x23
    ctx->pc = 0x10b23cu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)35 << 16));
label_10b240:
    // 0x10b240: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x10b240u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
label_10b244:
    // 0x10b244: 0x3c170023  lui         $s7, 0x23
    ctx->pc = 0x10b244u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)35 << 16));
label_10b248:
    // 0x10b248: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x10b248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
label_10b24c:
    // 0x10b24c: 0x3c160027  lui         $s6, 0x27
    ctx->pc = 0x10b24cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)39 << 16));
label_10b250:
    // 0x10b250: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x10b250u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
label_10b254:
    // 0x10b254: 0x3c150023  lui         $s5, 0x23
    ctx->pc = 0x10b254u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)35 << 16));
label_10b258:
    // 0x10b258: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x10b258u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
label_10b25c:
    // 0x10b25c: 0x3c140026  lui         $s4, 0x26
    ctx->pc = 0x10b25cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)38 << 16));
label_10b260:
    // 0x10b260: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x10b260u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_10b264:
    // 0x10b264: 0x3c130027  lui         $s3, 0x27
    ctx->pc = 0x10b264u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)39 << 16));
label_10b268:
    // 0x10b268: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x10b268u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
label_10b26c:
    // 0x10b26c: 0x3c120023  lui         $s2, 0x23
    ctx->pc = 0x10b26cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)35 << 16));
label_10b270:
    // 0x10b270: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10b270u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_10b274:
    // 0x10b274: 0x3c110027  lui         $s1, 0x27
    ctx->pc = 0x10b274u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)39 << 16));
label_10b278:
    // 0x10b278: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x10b278u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
label_10b27c:
    // 0x10b27c: 0x3c100027  lui         $s0, 0x27
    ctx->pc = 0x10b27cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)39 << 16));
label_10b280:
    // 0x10b280: 0xc040848  jal         func_102120
label_10b284:
    if (ctx->pc == 0x10B284u) {
        ctx->pc = 0x10B284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B280u;
        // 0x10b284: 0x8fc48040  lw          $a0, -0x7FC0($fp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4294934592)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10B288u;
        goto label_10b288;
    }
    ctx->pc = 0x10B280u;
    SET_GPR_U32(ctx, 31, 0x10B288u);
    ctx->pc = 0x10B284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B280u;
    // 0x10b284: 0x8fc48040  lw          $a0, -0x7FC0($fp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4294934592)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102120u, 0x10B280u, 0x10B288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B288u;
label_10b288:
    // 0x10b288: 0x8e63bfcc  lw          $v1, -0x4034($s3)
    ctx->pc = 0x10b288u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294950860)));
label_10b28c:
    // 0x10b28c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x10b28cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_10b290:
    // 0x10b290: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
label_10b294:
    if (ctx->pc == 0x10B294u) {
        ctx->pc = 0x10B294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B290u;
        // 0x10b294: 0x8ea28028  lw          $v0, -0x7FD8($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4294934568)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10B298u;
        goto label_10b298;
    }
    ctx->pc = 0x10B290u;
    {
        const bool branch_taken_0x10b290 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x10B294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B290u;
        // 0x10b294: 0x8ea28028  lw          $v0, -0x7FD8($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4294934568)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b290) {
            ctx->pc = 0x10B2B0u;
            goto label_10b2b0;
        }
    }
    ctx->pc = 0x10B298u;
label_10b298:
    // 0x10b298: 0xae408044  sw          $zero, -0x7FBC($s2)
    ctx->pc = 0x10b298u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4294934596), GPR_U32(ctx, 0));
label_10b29c:
    // 0x10b29c: 0xae60bfcc  sw          $zero, -0x4034($s3)
    ctx->pc = 0x10b29cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4294950860), GPR_U32(ctx, 0));
label_10b2a0:
    // 0x10b2a0: 0xaee08034  sw          $zero, -0x7FCC($s7)
    ctx->pc = 0x10b2a0u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 4294934580), GPR_U32(ctx, 0));
label_10b2a4:
    // 0x10b2a4: 0xc0407c8  jal         func_101F20
label_10b2a8:
    if (ctx->pc == 0x10B2A8u) {
        ctx->pc = 0x10B2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B2A4u;
        // 0x10b2a8: 0xaec0bfd4  sw          $zero, -0x402C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 4294950868), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10B2ACu;
        goto label_10b2ac;
    }
    ctx->pc = 0x10B2A4u;
    SET_GPR_U32(ctx, 31, 0x10B2ACu);
    ctx->pc = 0x10B2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B2A4u;
    // 0x10b2a8: 0xaec0bfd4  sw          $zero, -0x402C($s6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 22), 4294950868), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101F20u, 0x10B2A4u, 0x10B2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B2ACu;
label_10b2ac:
    // 0x10b2ac: 0x8ea28028  lw          $v0, -0x7FD8($s5)
    ctx->pc = 0x10b2acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4294934568)));
label_10b2b0:
    // 0x10b2b0: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
label_10b2b4:
    if (ctx->pc == 0x10B2B4u) {
        ctx->pc = 0x10B2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B2B0u;
        // 0x10b2b4: 0x26843b98  addiu       $a0, $s4, 0x3B98 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 15256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10B2B8u;
        goto label_10b2b8;
    }
    ctx->pc = 0x10B2B0u;
    {
        const bool branch_taken_0x10b2b0 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x10B2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B2B0u;
        // 0x10b2b4: 0x26843b98  addiu       $a0, $s4, 0x3B98 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 15256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b2b0) {
            ctx->pc = 0x10B2C4u;
            goto label_10b2c4;
        }
    }
    ctx->pc = 0x10B2B8u;
label_10b2b8:
    // 0x10b2b8: 0x8e25bfc0  lw          $a1, -0x4040($s1)
    ctx->pc = 0x10b2b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294950848)));
label_10b2bc:
    // 0x10b2bc: 0xc045eaa  jal         func_117AA8
label_10b2c0:
    if (ctx->pc == 0x10B2C0u) {
        ctx->pc = 0x10B2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B2BCu;
        // 0x10b2c0: 0x8e06bfd0  lw          $a2, -0x4030($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294950864)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10B2C4u;
        goto label_10b2c4;
    }
    ctx->pc = 0x10B2BCu;
    SET_GPR_U32(ctx, 31, 0x10B2C4u);
    ctx->pc = 0x10B2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B2BCu;
    // 0x10b2c0: 0x8e06bfd0  lw          $a2, -0x4030($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294950864)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117AA8u, 0x10B2BCu, 0x10B2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B2C4u;
label_10b2c4:
    // 0x10b2c4: 0x8e23bfc0  lw          $v1, -0x4040($s1)
    ctx->pc = 0x10b2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294950848)));
label_10b2c8:
    // 0x10b2c8: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_10b2cc:
    if (ctx->pc == 0x10B2CCu) {
        ctx->pc = 0x10B2D0u;
        goto label_10b2d0;
    }
    ctx->pc = 0x10B2C8u;
    {
        const bool branch_taken_0x10b2c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x10b2c8) {
            ctx->pc = 0x10B2E4u;
            goto label_10b2e4;
        }
    }
    ctx->pc = 0x10B2D0u;
label_10b2d0:
    // 0x10b2d0: 0x8e02bfd0  lw          $v0, -0x4030($s0)
    ctx->pc = 0x10b2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294950864)));
label_10b2d4:
    // 0x10b2d4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_10b2d8:
    if (ctx->pc == 0x10B2D8u) {
        ctx->pc = 0x10B2DCu;
        goto label_10b2dc;
    }
    ctx->pc = 0x10B2D4u;
    {
        const bool branch_taken_0x10b2d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10b2d4) {
            ctx->pc = 0x10B2E4u;
            goto label_10b2e4;
        }
    }
    ctx->pc = 0x10B2DCu;
label_10b2dc:
    // 0x10b2dc: 0x60f809  jalr        $v1
label_10b2e0:
    if (ctx->pc == 0x10B2E0u) {
        ctx->pc = 0x10B2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B2DCu;
        // 0x10b2e0: 0x8e04bfd0  lw          $a0, -0x4030($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294950864)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10B2E4u;
        goto label_10b2e4;
    }
    ctx->pc = 0x10B2DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x10B2E4u);
        ctx->pc = 0x10B2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B2DCu;
        // 0x10b2e0: 0x8e04bfd0  lw          $a0, -0x4030($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294950864)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10B2DCu, 0x10B2E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x10B2E4u;
label_10b2e4:
    // 0x10b2e4: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
label_10b2e8:
    if (ctx->pc == 0x10B2E8u) {
        ctx->pc = 0x10B2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B2E4u;
        // 0x10b2e8: 0xae408044  sw          $zero, -0x7FBC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4294934596), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10B2ECu;
        goto label_10b2ec;
    }
    ctx->pc = 0x10B2E4u;
    {
        const bool branch_taken_0x10b2e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B2E4u;
        // 0x10b2e8: 0xae408044  sw          $zero, -0x7FBC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4294934596), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b2e4) {
            ctx->pc = 0x10B280u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10b280;
        }
    }
    ctx->pc = 0x10B2ECu;
label_10b2ec:
    // 0x10b2ec: 0x0  nop
    ctx->pc = 0x10b2ecu;
    // NOP
label_10b2f0:
    // 0x10b2f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x10b2f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_10b2f4:
    // 0x10b2f4: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x10b2f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
label_10b2f8:
    // 0x10b2f8: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x10b2f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
label_10b2fc:
    // 0x10b2fc: 0x3c140023  lui         $s4, 0x23
    ctx->pc = 0x10b2fcu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)35 << 16));
label_10b300:
    // 0x10b300: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x10b300u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_10b304:
    // 0x10b304: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x10b304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
label_10b308:
    // 0x10b308: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x10b308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_10b30c:
    // 0x10b30c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x10b30cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_10b310:
    // 0x10b310: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10b310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_10b314:
    // 0x10b314: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x10b314u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_10b318:
    // 0x10b318: 0x8e848034  lw          $a0, -0x7FCC($s4)
    ctx->pc = 0x10b318u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294934580)));
label_10b31c:
    // 0x10b31c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x10b31cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_10b320:
    // 0x10b320: 0x1480001c  bnez        $a0, . + 4 + (0x1C << 2)
label_10b324:
    if (ctx->pc == 0x10B324u) {
        ctx->pc = 0x10B324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B320u;
        // 0x10b324: 0xffbf0050  sd          $ra, 0x50($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10B328u;
        goto label_10b328;
    }
    ctx->pc = 0x10B320u;
    {
        const bool branch_taken_0x10b320 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x10B324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B320u;
        // 0x10b324: 0xffbf0050  sd          $ra, 0x50($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b320) {
            ctx->pc = 0x10B394u;
            goto label_10b394;
        }
    }
    ctx->pc = 0x10B328u;
label_10b328:
    // 0x10b328: 0xc0407f4  jal         func_101FD0
label_10b32c:
    if (ctx->pc == 0x10B32Cu) {
        ctx->pc = 0x10B330u;
        goto label_10b330;
    }
    ctx->pc = 0x10B328u;
    SET_GPR_U32(ctx, 31, 0x10B330u);
    ctx->pc = 0x101FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101FD0u, 0x10B328u, 0x10B330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B330u;
label_10b330:
    // 0x10b330: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x10b330u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_10b334:
    // 0x10b334: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x10b334u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
label_10b338:
    // 0x10b338: 0xac62bfd8  sw          $v0, -0x4028($v1)
    ctx->pc = 0x10b338u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294950872), GPR_U32(ctx, 2));
label_10b33c:
    // 0x10b33c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x10b33cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_10b340:
    // 0x10b340: 0xc0407f8  jal         func_101FE0
label_10b344:
    if (ctx->pc == 0x10B344u) {
        ctx->pc = 0x10B344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B340u;
        // 0x10b344: 0x24a5bfe0  addiu       $a1, $a1, -0x4020 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950880));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10B348u;
        goto label_10b348;
    }
    ctx->pc = 0x10B340u;
    SET_GPR_U32(ctx, 31, 0x10B348u);
    ctx->pc = 0x10B344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B340u;
    // 0x10b344: 0x24a5bfe0  addiu       $a1, $a1, -0x4020 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101FE0u, 0x10B340u, 0x10B348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B348u;
label_10b348:
    // 0x10b348: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x10b348u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_10b34c:
    // 0x10b34c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x10b34cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
label_10b350:
    // 0x10b350: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x10b350u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_10b354:
    // 0x10b354: 0x2463c010  addiu       $v1, $v1, -0x3FF0
    ctx->pc = 0x10b354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950928));
label_10b358:
    // 0x10b358: 0x2442eef0  addiu       $v0, $v0, -0x1110
    ctx->pc = 0x10b358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962928));
label_10b35c:
    // 0x10b35c: 0x24a5b230  addiu       $a1, $a1, -0x4DD0
    ctx->pc = 0x10b35cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947376));
label_10b360:
    // 0x10b360: 0xac70000c  sw          $s0, 0xC($v1)
    ctx->pc = 0x10b360u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 16));
label_10b364:
    // 0x10b364: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x10b364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_10b368:
    // 0x10b368: 0xac620010  sw          $v0, 0x10($v1)
    ctx->pc = 0x10b368u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
label_10b36c:
    // 0x10b36c: 0xac650004  sw          $a1, 0x4($v1)
    ctx->pc = 0x10b36cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 5));
label_10b370:
    // 0x10b370: 0xac720008  sw          $s2, 0x8($v1)
    ctx->pc = 0x10b370u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 18));
label_10b374:
    // 0x10b374: 0xc0407b8  jal         func_101EE0
label_10b378:
    if (ctx->pc == 0x10B378u) {
        ctx->pc = 0x10B378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B374u;
        // 0x10b378: 0xac710014  sw          $s1, 0x14($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10B37Cu;
        goto label_10b37c;
    }
    ctx->pc = 0x10B374u;
    SET_GPR_U32(ctx, 31, 0x10B37Cu);
    ctx->pc = 0x10B378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B374u;
    // 0x10b378: 0xac710014  sw          $s1, 0x14($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101EE0u, 0x10B374u, 0x10B37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B37Cu;
label_10b37c:
    // 0x10b37c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x10b37cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_10b380:
    // 0x10b380: 0xae828034  sw          $v0, -0x7FCC($s4)
    ctx->pc = 0x10b380u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4294934580), GPR_U32(ctx, 2));
label_10b384:
    // 0x10b384: 0xc0407c0  jal         func_101F00
label_10b388:
    if (ctx->pc == 0x10B388u) {
        ctx->pc = 0x10B388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B384u;
        // 0x10b388: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10B38Cu;
        goto label_10b38c;
    }
    ctx->pc = 0x10B384u;
    SET_GPR_U32(ctx, 31, 0x10B38Cu);
    ctx->pc = 0x10B388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B384u;
    // 0x10b388: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101F00u, 0x10B384u, 0x10B38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B38Cu;
label_10b38c:
    // 0x10b38c: 0x10000005  b           . + 4 + (0x5 << 2)
label_10b390:
    if (ctx->pc == 0x10B390u) {
        ctx->pc = 0x10B390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B38Cu;
        // 0x10b390: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10B394u;
        goto label_10b394;
    }
    ctx->pc = 0x10B38Cu;
    {
        const bool branch_taken_0x10b38c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B38Cu;
        // 0x10b390: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b38c) {
            ctx->pc = 0x10B3A4u;
            goto label_10b3a4;
        }
    }
    ctx->pc = 0x10B394u;
label_10b394:
    // 0x10b394: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x10b394u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_10b398:
    // 0x10b398: 0xc0407dc  jal         func_101F70
label_10b39c:
    if (ctx->pc == 0x10B39Cu) {
        ctx->pc = 0x10B39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B398u;
        // 0x10b39c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10B3A0u;
        goto label_10b3a0;
    }
    ctx->pc = 0x10B398u;
    SET_GPR_U32(ctx, 31, 0x10B3A0u);
    ctx->pc = 0x10B39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B398u;
    // 0x10b39c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101F70u, 0x10B398u, 0x10B3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B3A0u;
label_10b3a0:
    // 0x10b3a0: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x10b3a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_10b3a4:
    // 0x10b3a4: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x10b3a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_10b3a8:
    // 0x10b3a8: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x10b3a8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_10b3ac:
    // 0x10b3ac: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x10b3acu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_10b3b0:
    // 0x10b3b0: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x10b3b0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_10b3b4:
    // 0x10b3b4: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x10b3b4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_10b3b8:
    // 0x10b3b8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10b3b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_10b3bc:
    // 0x10b3bc: 0x3e00008  jr          $ra
label_10b3c0:
    if (ctx->pc == 0x10B3C0u) {
        ctx->pc = 0x10B3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B3BCu;
        // 0x10b3c0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10B3C4u;
        goto label_10b3c4;
    }
    ctx->pc = 0x10B3BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10B3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B3BCu;
        // 0x10b3c0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10B3BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10B3C4u;
label_10b3c4:
    // 0x10b3c4: 0x0  nop
    ctx->pc = 0x10b3c4u;
    // NOP
    ctx->pc = 0x10b3c8u;
}
