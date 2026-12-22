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

// Function: sub_001495A0
// Address: 0x1495a0 - 0x149660
void sub_001495A0_0x1495a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001495A0_0x1495a0");
#endif

    switch (ctx->pc) {
        case 0x1495d4u: goto label_1495d4;
        default: break;
    }

    ctx->pc = 0x1495a0u;

    // 0x1495a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1495a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1495a4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1495a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1495a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1495a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1495ac: 0xa3a40020  sb          $a0, 0x20($sp)
    ctx->pc = 0x1495acu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 4));
    // 0x1495b0: 0xa7a50028  sh          $a1, 0x28($sp)
    ctx->pc = 0x1495b0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 5));
    // 0x1495b4: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x1495b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1495b8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1495b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1495bc: 0x2861001b  slti        $at, $v1, 0x1B
    ctx->pc = 0x1495bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)27) ? 1 : 0);
    // 0x1495c0: 0x10200021  beqz        $at, . + 4 + (0x21 << 2)
    ctx->pc = 0x1495C0u;
    {
        const bool branch_taken_0x1495c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1495c0) {
            ctx->pc = 0x149648u;
            goto label_149648;
        }
    }
    ctx->pc = 0x1495C8u;
    // 0x1495c8: 0x93a40020  lbu         $a0, 0x20($sp)
    ctx->pc = 0x1495c8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1495cc: 0xc050610  jal         func_141840
    ctx->pc = 0x1495CCu;
    SET_GPR_U32(ctx, 31, 0x1495D4u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1495CCu, 0x1495D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1495D4u;
label_1495d4:
    // 0x1495d4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1495d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1495d8: 0x97a30028  lhu         $v1, 0x28($sp)
    ctx->pc = 0x1495d8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1495dc: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x1495dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1495e0: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x1495e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1495e4: 0x30a4001f  andi        $a0, $a1, 0x1F
    ctx->pc = 0x1495e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x1495e8: 0x4a10004  bgez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1495E8u;
    {
        const bool branch_taken_0x1495e8 = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x1495e8) {
            ctx->pc = 0x1495FCu;
            goto label_1495fc;
        }
    }
    ctx->pc = 0x1495F0u;
    // 0x1495f0: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1495F0u;
    {
        const bool branch_taken_0x1495f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1495f0) {
            ctx->pc = 0x1495FCu;
            goto label_1495fc;
        }
    }
    ctx->pc = 0x1495F8u;
    // 0x1495f8: 0x2484ffe0  addiu       $a0, $a0, -0x20
    ctx->pc = 0x1495f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967264));
label_1495fc:
    // 0x1495fc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1495fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x149600: 0x831804  sllv        $v1, $v1, $a0
    ctx->pc = 0x149600u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 4) & 0x1F));
    // 0x149604: 0x603027  not         $a2, $v1
    ctx->pc = 0x149604u;
    SET_GPR_U64(ctx, 6, ~(GPR_U64(ctx, 3) | GPR_U64(ctx, 0)));
    // 0x149608: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x149608u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x14960c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x14960cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x149610: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x149610u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x149614: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x149614u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x149618: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x149618u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x14961c: 0x2463da10  addiu       $v1, $v1, -0x25F0
    ctx->pc = 0x14961cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957584));
    // 0x149620: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x149620u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x149624: 0x97a30028  lhu         $v1, 0x28($sp)
    ctx->pc = 0x149624u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x149628: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x149628u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x14962c: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x14962cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x149630: 0x41943  sra         $v1, $a0, 5
    ctx->pc = 0x149630u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 5));
    // 0x149634: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x149634u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x149638: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x149638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x14963c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x14963cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x149640: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x149640u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
    // 0x149644: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x149644u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_149648:
    // 0x149648: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x149648u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14964c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14964cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x149650: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x149650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x149654: 0x3e00008  jr          $ra
    ctx->pc = 0x149654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x149654u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14965Cu;
    // 0x14965c: 0x0  nop
    ctx->pc = 0x14965cu;
    // NOP
    ctx->pc = 0x149660u;
}
