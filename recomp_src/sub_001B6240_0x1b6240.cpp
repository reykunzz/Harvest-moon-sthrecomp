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

// Function: sub_001B6240
// Address: 0x1b6240 - 0x1b6390
void sub_001B6240_0x1b6240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6240_0x1b6240");
#endif

    switch (ctx->pc) {
        case 0x1b62c0u: goto label_1b62c0;
        case 0x1b62e8u: goto label_1b62e8;
        case 0x1b6344u: goto label_1b6344;
        case 0x1b637cu: goto label_1b637c;
        default: break;
    }

    ctx->pc = 0x1b6240u;

    // 0x1b6240: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b6240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b6244: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1b6244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1b6248: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b6248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b624c: 0x938289d8  lbu         $v0, -0x7628($gp)
    ctx->pc = 0x1b624cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
    // 0x1b6250: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b6250u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b6254: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x1b6254u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1b6258: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b6258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b625c: 0x14620022  bne         $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1B625Cu;
    {
        const bool branch_taken_0x1b625c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1b625c) {
            ctx->pc = 0x1B62E8u;
            goto label_1b62e8;
        }
    }
    ctx->pc = 0x1B6264u;
    // 0x1b6264: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b6264u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b6268: 0x9022a2f6  lbu         $v0, -0x5D0A($at)
    ctx->pc = 0x1b6268u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F6u));
    // 0x1b626c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1b626cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b6270: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b6270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b6274: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1B6274u;
    {
        const bool branch_taken_0x1b6274 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1b6274) {
            ctx->pc = 0x1B62C0u;
            goto label_1b62c0;
        }
    }
    ctx->pc = 0x1B627Cu;
    // 0x1b627c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b627cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b6280: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x1b6280u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1b6284: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b6284u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b6288: 0x28410006  slti        $at, $v0, 0x6
    ctx->pc = 0x1b6288u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1b628c: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x1B628Cu;
    {
        const bool branch_taken_0x1b628c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b628c) {
            ctx->pc = 0x1B62C0u;
            goto label_1b62c0;
        }
    }
    ctx->pc = 0x1B6294u;
    // 0x1b6294: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b6294u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b6298: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x1b6298u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x1b629c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b629cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b62a0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1b62a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1b62a4: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1b62a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1b62a8: 0x27828128  addiu       $v0, $gp, -0x7ED8
    ctx->pc = 0x1b62a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934824));
    // 0x1b62ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b62acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b62b0: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1b62b0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b62b4: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1b62b4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1b62b8: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x1B62B8u;
    {
        const bool branch_taken_0x1b62b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b62b8) {
            ctx->pc = 0x1B6364u;
            goto label_1b6364;
        }
    }
    ctx->pc = 0x1B62C0u;
label_1b62c0:
    // 0x1b62c0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b62c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b62c4: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x1b62c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x1b62c8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b62c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b62cc: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1b62ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1b62d0: 0x27828128  addiu       $v0, $gp, -0x7ED8
    ctx->pc = 0x1b62d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934824));
    // 0x1b62d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b62d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b62d8: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1b62d8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b62dc: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1b62dcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1b62e0: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x1B62E0u;
    {
        const bool branch_taken_0x1b62e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b62e0) {
            ctx->pc = 0x1B6364u;
            goto label_1b6364;
        }
    }
    ctx->pc = 0x1B62E8u;
label_1b62e8:
    // 0x1b62e8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b62e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b62ec: 0x9022a2f6  lbu         $v0, -0x5D0A($at)
    ctx->pc = 0x1b62ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F6u));
    // 0x1b62f0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1b62f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b62f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b62f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b62f8: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1B62F8u;
    {
        const bool branch_taken_0x1b62f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1b62f8) {
            ctx->pc = 0x1B6344u;
            goto label_1b6344;
        }
    }
    ctx->pc = 0x1B6300u;
    // 0x1b6300: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b6300u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b6304: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x1b6304u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1b6308: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b6308u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b630c: 0x28410006  slti        $at, $v0, 0x6
    ctx->pc = 0x1b630cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1b6310: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x1B6310u;
    {
        const bool branch_taken_0x1b6310 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6310) {
            ctx->pc = 0x1B6344u;
            goto label_1b6344;
        }
    }
    ctx->pc = 0x1B6318u;
    // 0x1b6318: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b6318u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b631c: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x1b631cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x1b6320: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b6320u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b6324: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1b6324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1b6328: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1b6328u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1b632c: 0x27828120  addiu       $v0, $gp, -0x7EE0
    ctx->pc = 0x1b632cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934816));
    // 0x1b6330: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b6330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b6334: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1b6334u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b6338: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1b6338u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1b633c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1B633Cu;
    {
        const bool branch_taken_0x1b633c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b633c) {
            ctx->pc = 0x1B6364u;
            goto label_1b6364;
        }
    }
    ctx->pc = 0x1B6344u;
label_1b6344:
    // 0x1b6344: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b6344u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b6348: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x1b6348u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x1b634c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b634cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b6350: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1b6350u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1b6354: 0x27828120  addiu       $v0, $gp, -0x7EE0
    ctx->pc = 0x1b6354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934816));
    // 0x1b6358: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b6358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b635c: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1b635cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b6360: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1b6360u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1b6364:
    // 0x1b6364: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x1b6364u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1b6368: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1b6368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1b636c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1b636cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1b6370: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1b6370u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b6374: 0xc048e54  jal         func_123950
    ctx->pc = 0x1B6374u;
    SET_GPR_U32(ctx, 31, 0x1B637Cu);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x1B6374u, 0x1B637Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B637Cu;
label_1b637c:
    // 0x1b637c: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1b637cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b6380: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b6380u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b6384: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1b6384u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1b6388: 0x3e00008  jr          $ra
    ctx->pc = 0x1B6388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6388u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B6390u;
}
