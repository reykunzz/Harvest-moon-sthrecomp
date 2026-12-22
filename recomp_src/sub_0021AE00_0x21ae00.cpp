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

// Function: sub_0021AE00
// Address: 0x21ae00 - 0x21b010
void sub_0021AE00_0x21ae00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021AE00_0x21ae00");
#endif

    switch (ctx->pc) {
        case 0x21ae54u: goto label_21ae54;
        case 0x21af00u: goto label_21af00;
        case 0x21af0cu: goto label_21af0c;
        case 0x21af50u: goto label_21af50;
        case 0x21af5cu: goto label_21af5c;
        case 0x21afa0u: goto label_21afa0;
        case 0x21afacu: goto label_21afac;
        case 0x21aff0u: goto label_21aff0;
        default: break;
    }

    ctx->pc = 0x21ae00u;

    // 0x21ae00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21ae00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21ae04: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21ae04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21ae08: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x21ae08u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x21ae0c: 0x93828944  lbu         $v0, -0x76BC($gp)
    ctx->pc = 0x21ae0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x21ae10: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21ae10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21ae14: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x21ae14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21ae18: 0x10620064  beq         $v1, $v0, . + 4 + (0x64 << 2)
    ctx->pc = 0x21AE18u;
    {
        const bool branch_taken_0x21ae18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21ae18) {
            ctx->pc = 0x21AFACu;
            goto label_21afac;
        }
    }
    ctx->pc = 0x21AE20u;
    // 0x21ae20: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x21ae20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21ae24: 0x1062004d  beq         $v1, $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x21AE24u;
    {
        const bool branch_taken_0x21ae24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21ae24) {
            ctx->pc = 0x21AF5Cu;
            goto label_21af5c;
        }
    }
    ctx->pc = 0x21AE2Cu;
    // 0x21ae2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21ae2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21ae30: 0x10620036  beq         $v1, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x21AE30u;
    {
        const bool branch_taken_0x21ae30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21ae30) {
            ctx->pc = 0x21AF0Cu;
            goto label_21af0c;
        }
    }
    ctx->pc = 0x21AE38u;
    // 0x21ae38: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x21ae38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x21ae3c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21AE3Cu;
    {
        const bool branch_taken_0x21ae3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21ae3c) {
            ctx->pc = 0x21AE54u;
            goto label_21ae54;
        }
    }
    ctx->pc = 0x21AE44u;
    // 0x21ae44: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21AE44u;
    {
        const bool branch_taken_0x21ae44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ae44) {
            ctx->pc = 0x21AE54u;
            goto label_21ae54;
        }
    }
    ctx->pc = 0x21AE4Cu;
    // 0x21ae4c: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x21AE4Cu;
    {
        const bool branch_taken_0x21ae4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ae4c) {
            ctx->pc = 0x21AFF4u;
            goto label_21aff4;
        }
    }
    ctx->pc = 0x21AE54u;
label_21ae54:
    // 0x21ae54: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x21ae54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21ae58: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21ae58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21ae5c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x21ae5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21ae60: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21ae60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21ae64: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x21ae64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x21ae68: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x21ae68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x21ae6c: 0x24423030  addiu       $v0, $v0, 0x3030
    ctx->pc = 0x21ae6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12336));
    // 0x21ae70: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21ae70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21ae74: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x21ae74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x21ae78: 0x30430010  andi        $v1, $v0, 0x10
    ctx->pc = 0x21ae78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x21ae7c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x21ae7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x21ae80: 0x1062001f  beq         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x21AE80u;
    {
        const bool branch_taken_0x21ae80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21ae80) {
            ctx->pc = 0x21AF00u;
            goto label_21af00;
        }
    }
    ctx->pc = 0x21AE88u;
    // 0x21ae88: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x21ae88u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21ae8c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21ae8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21ae90: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x21ae90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21ae94: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21ae94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21ae98: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x21ae98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x21ae9c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x21ae9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x21aea0: 0x24423030  addiu       $v0, $v0, 0x3030
    ctx->pc = 0x21aea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12336));
    // 0x21aea4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21aea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21aea8: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x21aea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x21aeac: 0x30430020  andi        $v1, $v0, 0x20
    ctx->pc = 0x21aeacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x21aeb0: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x21aeb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x21aeb4: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x21AEB4u;
    {
        const bool branch_taken_0x21aeb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21aeb4) {
            ctx->pc = 0x21AF00u;
            goto label_21af00;
        }
    }
    ctx->pc = 0x21AEBCu;
    // 0x21aebc: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x21aebcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21aec0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21aec0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21aec4: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x21aec4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21aec8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21aec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21aecc: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x21aeccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x21aed0: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x21aed0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x21aed4: 0x24423030  addiu       $v0, $v0, 0x3030
    ctx->pc = 0x21aed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12336));
    // 0x21aed8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21aed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21aedc: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x21aedcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x21aee0: 0x30430040  andi        $v1, $v0, 0x40
    ctx->pc = 0x21aee0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x21aee4: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x21aee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x21aee8: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21AEE8u;
    {
        const bool branch_taken_0x21aee8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21aee8) {
            ctx->pc = 0x21AF00u;
            goto label_21af00;
        }
    }
    ctx->pc = 0x21AEF0u;
    // 0x21aef0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21aef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21aef4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x21aef4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21aef8: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x21AEF8u;
    {
        const bool branch_taken_0x21aef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21aef8) {
            ctx->pc = 0x21AFF4u;
            goto label_21aff4;
        }
    }
    ctx->pc = 0x21AF00u;
label_21af00:
    // 0x21af00: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x21af00u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21af04: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x21AF04u;
    {
        const bool branch_taken_0x21af04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21af04) {
            ctx->pc = 0x21AFF4u;
            goto label_21aff4;
        }
    }
    ctx->pc = 0x21AF0Cu;
label_21af0c:
    // 0x21af0c: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x21af0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21af10: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21af10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21af14: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x21af14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21af18: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21af18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21af1c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x21af1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x21af20: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x21af20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x21af24: 0x24423030  addiu       $v0, $v0, 0x3030
    ctx->pc = 0x21af24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12336));
    // 0x21af28: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21af28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21af2c: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x21af2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x21af30: 0x30430010  andi        $v1, $v0, 0x10
    ctx->pc = 0x21af30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x21af34: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x21af34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x21af38: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21AF38u;
    {
        const bool branch_taken_0x21af38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21af38) {
            ctx->pc = 0x21AF50u;
            goto label_21af50;
        }
    }
    ctx->pc = 0x21AF40u;
    // 0x21af40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21af40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21af44: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x21af44u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21af48: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x21AF48u;
    {
        const bool branch_taken_0x21af48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21af48) {
            ctx->pc = 0x21AFF4u;
            goto label_21aff4;
        }
    }
    ctx->pc = 0x21AF50u;
label_21af50:
    // 0x21af50: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x21af50u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21af54: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x21AF54u;
    {
        const bool branch_taken_0x21af54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21af54) {
            ctx->pc = 0x21AFF4u;
            goto label_21aff4;
        }
    }
    ctx->pc = 0x21AF5Cu;
label_21af5c:
    // 0x21af5c: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x21af5cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21af60: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21af60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21af64: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x21af64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21af68: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21af68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21af6c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x21af6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x21af70: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x21af70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x21af74: 0x24423030  addiu       $v0, $v0, 0x3030
    ctx->pc = 0x21af74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12336));
    // 0x21af78: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21af78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21af7c: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x21af7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x21af80: 0x30430020  andi        $v1, $v0, 0x20
    ctx->pc = 0x21af80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x21af84: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x21af84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x21af88: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21AF88u;
    {
        const bool branch_taken_0x21af88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21af88) {
            ctx->pc = 0x21AFA0u;
            goto label_21afa0;
        }
    }
    ctx->pc = 0x21AF90u;
    // 0x21af90: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21af90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21af94: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x21af94u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21af98: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x21AF98u;
    {
        const bool branch_taken_0x21af98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21af98) {
            ctx->pc = 0x21AFF4u;
            goto label_21aff4;
        }
    }
    ctx->pc = 0x21AFA0u;
label_21afa0:
    // 0x21afa0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x21afa0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21afa4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x21AFA4u;
    {
        const bool branch_taken_0x21afa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21afa4) {
            ctx->pc = 0x21AFF4u;
            goto label_21aff4;
        }
    }
    ctx->pc = 0x21AFACu;
label_21afac:
    // 0x21afac: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x21afacu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21afb0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21afb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21afb4: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x21afb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21afb8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21afb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21afbc: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x21afbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x21afc0: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x21afc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x21afc4: 0x24423030  addiu       $v0, $v0, 0x3030
    ctx->pc = 0x21afc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12336));
    // 0x21afc8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21afc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21afcc: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x21afccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x21afd0: 0x30430040  andi        $v1, $v0, 0x40
    ctx->pc = 0x21afd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x21afd4: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x21afd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x21afd8: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21AFD8u;
    {
        const bool branch_taken_0x21afd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21afd8) {
            ctx->pc = 0x21AFF0u;
            goto label_21aff0;
        }
    }
    ctx->pc = 0x21AFE0u;
    // 0x21afe0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21afe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21afe4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x21afe4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21afe8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x21AFE8u;
    {
        const bool branch_taken_0x21afe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21afe8) {
            ctx->pc = 0x21AFF4u;
            goto label_21aff4;
        }
    }
    ctx->pc = 0x21AFF0u;
label_21aff0:
    // 0x21aff0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x21aff0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_21aff4:
    // 0x21aff4: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x21aff4u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x21aff8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21aff8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21affc: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x21affcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x21b000: 0x3e00008  jr          $ra
    ctx->pc = 0x21B000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B000u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21B008u;
    // 0x21b008: 0x0  nop
    ctx->pc = 0x21b008u;
    // NOP
    // 0x21b00c: 0x0  nop
    ctx->pc = 0x21b00cu;
    // NOP
    ctx->pc = 0x21b010u;
}
