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

// Function: sub_00149660
// Address: 0x149660 - 0x149760
void sub_00149660_0x149660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00149660_0x149660");
#endif

    switch (ctx->pc) {
        case 0x149694u: goto label_149694;
        case 0x1496a0u: goto label_1496a0;
        default: break;
    }

    ctx->pc = 0x149660u;

    // 0x149660: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x149660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x149664: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x149664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x149668: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x149668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14966c: 0xa3a40020  sb          $a0, 0x20($sp)
    ctx->pc = 0x14966cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 4));
    // 0x149670: 0xa7a50028  sh          $a1, 0x28($sp)
    ctx->pc = 0x149670u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 5));
    // 0x149674: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x149674u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x149678: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x149678u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14967c: 0x2841001b  slti        $at, $v0, 0x1B
    ctx->pc = 0x14967cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)27) ? 1 : 0);
    // 0x149680: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x149680u;
    {
        const bool branch_taken_0x149680 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x149680) {
            ctx->pc = 0x149694u;
            goto label_149694;
        }
    }
    ctx->pc = 0x149688u;
    // 0x149688: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x149688u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14968c: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x14968Cu;
    {
        const bool branch_taken_0x14968c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14968c) {
            ctx->pc = 0x149744u;
            goto label_149744;
        }
    }
    ctx->pc = 0x149694u;
label_149694:
    // 0x149694: 0x93a40020  lbu         $a0, 0x20($sp)
    ctx->pc = 0x149694u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x149698: 0xc050610  jal         func_141840
    ctx->pc = 0x149698u;
    SET_GPR_U32(ctx, 31, 0x1496A0u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x149698u, 0x1496A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1496A0u;
label_1496a0:
    // 0x1496a0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1496a0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1496a4: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1496a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1496a8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1496a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1496ac: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1496acu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1496b0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1496b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1496b4: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x1496b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x1496b8: 0x2442da10  addiu       $v0, $v0, -0x25F0
    ctx->pc = 0x1496b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957584));
    // 0x1496bc: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1496bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1496c0: 0x97a20028  lhu         $v0, 0x28($sp)
    ctx->pc = 0x1496c0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1496c4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1496c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1496c8: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x1496c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1496cc: 0x31143  sra         $v0, $v1, 5
    ctx->pc = 0x1496ccu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 5));
    // 0x1496d0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1496d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1496d4: 0x442821  addu        $a1, $v0, $a0
    ctx->pc = 0x1496d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1496d8: 0x97a20028  lhu         $v0, 0x28($sp)
    ctx->pc = 0x1496d8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1496dc: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1496dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1496e0: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x1496e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1496e4: 0x3083001f  andi        $v1, $a0, 0x1F
    ctx->pc = 0x1496e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)31);
    // 0x1496e8: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1496E8u;
    {
        const bool branch_taken_0x1496e8 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x1496e8) {
            ctx->pc = 0x1496FCu;
            goto label_1496fc;
        }
    }
    ctx->pc = 0x1496F0u;
    // 0x1496f0: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1496F0u;
    {
        const bool branch_taken_0x1496f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1496f0) {
            ctx->pc = 0x1496FCu;
            goto label_1496fc;
        }
    }
    ctx->pc = 0x1496F8u;
    // 0x1496f8: 0x2463ffe0  addiu       $v1, $v1, -0x20
    ctx->pc = 0x1496f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967264));
label_1496fc:
    // 0x1496fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1496fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x149700: 0x621804  sllv        $v1, $v0, $v1
    ctx->pc = 0x149700u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 3) & 0x1F));
    // 0x149704: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x149704u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x149708: 0x622824  and         $a1, $v1, $v0
    ctx->pc = 0x149708u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x14970c: 0x97a20028  lhu         $v0, 0x28($sp)
    ctx->pc = 0x14970cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x149710: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x149710u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x149714: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x149714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x149718: 0x3083001f  andi        $v1, $a0, 0x1F
    ctx->pc = 0x149718u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)31);
    // 0x14971c: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x14971Cu;
    {
        const bool branch_taken_0x14971c = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x14971c) {
            ctx->pc = 0x149730u;
            goto label_149730;
        }
    }
    ctx->pc = 0x149724u;
    // 0x149724: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x149724u;
    {
        const bool branch_taken_0x149724 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x149724) {
            ctx->pc = 0x149730u;
            goto label_149730;
        }
    }
    ctx->pc = 0x14972Cu;
    // 0x14972c: 0x2463ffe0  addiu       $v1, $v1, -0x20
    ctx->pc = 0x14972cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967264));
label_149730:
    // 0x149730: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x149730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x149734: 0x621004  sllv        $v0, $v0, $v1
    ctx->pc = 0x149734u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 3) & 0x1F));
    // 0x149738: 0x451026  xor         $v0, $v0, $a1
    ctx->pc = 0x149738u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 5));
    // 0x14973c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x14973cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x149740: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x149740u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_149744:
    // 0x149744: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x149744u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x149748: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x149748u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14974c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x14974cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x149750: 0x3e00008  jr          $ra
    ctx->pc = 0x149750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x149750u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x149758u;
    // 0x149758: 0x0  nop
    ctx->pc = 0x149758u;
    // NOP
    // 0x14975c: 0x0  nop
    ctx->pc = 0x14975cu;
    // NOP
    ctx->pc = 0x149760u;
}
