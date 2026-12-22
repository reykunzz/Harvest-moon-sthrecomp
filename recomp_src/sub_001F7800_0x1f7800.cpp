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

// Function: sub_001F7800
// Address: 0x1f7800 - 0x1f7d80
void sub_001F7800_0x1f7800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F7800_0x1f7800");
#endif

    switch (ctx->pc) {
        case 0x1f7838u: goto label_1f7838;
        case 0x1f7914u: goto label_1f7914;
        case 0x1f7920u: goto label_1f7920;
        case 0x1f7950u: goto label_1f7950;
        case 0x1f795cu: goto label_1f795c;
        case 0x1f798cu: goto label_1f798c;
        case 0x1f7998u: goto label_1f7998;
        case 0x1f79c8u: goto label_1f79c8;
        case 0x1f79d4u: goto label_1f79d4;
        case 0x1f7a04u: goto label_1f7a04;
        case 0x1f7a10u: goto label_1f7a10;
        case 0x1f7a40u: goto label_1f7a40;
        case 0x1f7a4cu: goto label_1f7a4c;
        case 0x1f7a7cu: goto label_1f7a7c;
        case 0x1f7a88u: goto label_1f7a88;
        case 0x1f7ab8u: goto label_1f7ab8;
        case 0x1f7ac4u: goto label_1f7ac4;
        case 0x1f7af4u: goto label_1f7af4;
        case 0x1f7b00u: goto label_1f7b00;
        case 0x1f7b30u: goto label_1f7b30;
        case 0x1f7b3cu: goto label_1f7b3c;
        case 0x1f7b6cu: goto label_1f7b6c;
        case 0x1f7b78u: goto label_1f7b78;
        case 0x1f7ba8u: goto label_1f7ba8;
        case 0x1f7bb4u: goto label_1f7bb4;
        case 0x1f7be4u: goto label_1f7be4;
        case 0x1f7bf0u: goto label_1f7bf0;
        case 0x1f7c20u: goto label_1f7c20;
        case 0x1f7c2cu: goto label_1f7c2c;
        case 0x1f7c5cu: goto label_1f7c5c;
        case 0x1f7c68u: goto label_1f7c68;
        case 0x1f7c98u: goto label_1f7c98;
        case 0x1f7ca4u: goto label_1f7ca4;
        case 0x1f7cd4u: goto label_1f7cd4;
        case 0x1f7ce0u: goto label_1f7ce0;
        default: break;
    }

    ctx->pc = 0x1f7800u;

    // 0x1f7800: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1f7800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1f7804: 0x7fbf0060  sq          $ra, 0x60($sp)
    ctx->pc = 0x1f7804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 31));
    // 0x1f7808: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1f7808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1f780c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1f780cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1f7810: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1f7810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1f7814: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1f7814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1f7818: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f7818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f781c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f781cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f7820: 0xffa40078  sd          $a0, 0x78($sp)
    ctx->pc = 0x1f7820u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 4));
    // 0x1f7824: 0x7000ae28  paddub      $s5, $zero, $zero
    ctx->pc = 0x1f7824u;
    SET_GPR_VEC(ctx, 21, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1f7828: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f7828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f782c: 0x70409628  paddub      $s2, $v0, $zero
    ctx->pc = 0x1f782cu;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1f7830: 0x10000141  b           . + 4 + (0x141 << 2)
    ctx->pc = 0x1F7830u;
    {
        const bool branch_taken_0x1f7830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7830) {
            ctx->pc = 0x1F7D38u;
            goto label_1f7d38;
        }
    }
    ctx->pc = 0x1F7838u;
label_1f7838:
    // 0x1f7838: 0xdfa20078  ld          $v0, 0x78($sp)
    ctx->pc = 0x1f7838u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1f783c: 0x529824  and         $s3, $v0, $s2
    ctx->pc = 0x1f783cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
    // 0x1f7840: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x1f7840u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x1f7844: 0x12620123  beq         $s3, $v0, . + 4 + (0x123 << 2)
    ctx->pc = 0x1F7844u;
    {
        const bool branch_taken_0x1f7844 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f7844) {
            ctx->pc = 0x1F7CD4u;
            goto label_1f7cd4;
        }
    }
    ctx->pc = 0x1F784Cu;
    // 0x1f784c: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x1f784cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x1f7850: 0x12620111  beq         $s3, $v0, . + 4 + (0x111 << 2)
    ctx->pc = 0x1F7850u;
    {
        const bool branch_taken_0x1f7850 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f7850) {
            ctx->pc = 0x1F7C98u;
            goto label_1f7c98;
        }
    }
    ctx->pc = 0x1F7858u;
    // 0x1f7858: 0x24024000  addiu       $v0, $zero, 0x4000
    ctx->pc = 0x1f7858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1f785c: 0x126200ff  beq         $s3, $v0, . + 4 + (0xFF << 2)
    ctx->pc = 0x1F785Cu;
    {
        const bool branch_taken_0x1f785c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f785c) {
            ctx->pc = 0x1F7C5Cu;
            goto label_1f7c5c;
        }
    }
    ctx->pc = 0x1F7864u;
    // 0x1f7864: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x1f7864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x1f7868: 0x126200ed  beq         $s3, $v0, . + 4 + (0xED << 2)
    ctx->pc = 0x1F7868u;
    {
        const bool branch_taken_0x1f7868 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f7868) {
            ctx->pc = 0x1F7C20u;
            goto label_1f7c20;
        }
    }
    ctx->pc = 0x1F7870u;
    // 0x1f7870: 0x24021000  addiu       $v0, $zero, 0x1000
    ctx->pc = 0x1f7870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1f7874: 0x126200db  beq         $s3, $v0, . + 4 + (0xDB << 2)
    ctx->pc = 0x1F7874u;
    {
        const bool branch_taken_0x1f7874 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f7874) {
            ctx->pc = 0x1F7BE4u;
            goto label_1f7be4;
        }
    }
    ctx->pc = 0x1F787Cu;
    // 0x1f787c: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x1f787cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x1f7880: 0x126200c9  beq         $s3, $v0, . + 4 + (0xC9 << 2)
    ctx->pc = 0x1F7880u;
    {
        const bool branch_taken_0x1f7880 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f7880) {
            ctx->pc = 0x1F7BA8u;
            goto label_1f7ba8;
        }
    }
    ctx->pc = 0x1F7888u;
    // 0x1f7888: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x1f7888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1f788c: 0x126200b7  beq         $s3, $v0, . + 4 + (0xB7 << 2)
    ctx->pc = 0x1F788Cu;
    {
        const bool branch_taken_0x1f788c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f788c) {
            ctx->pc = 0x1F7B6Cu;
            goto label_1f7b6c;
        }
    }
    ctx->pc = 0x1F7894u;
    // 0x1f7894: 0x24020200  addiu       $v0, $zero, 0x200
    ctx->pc = 0x1f7894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1f7898: 0x126200a5  beq         $s3, $v0, . + 4 + (0xA5 << 2)
    ctx->pc = 0x1F7898u;
    {
        const bool branch_taken_0x1f7898 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f7898) {
            ctx->pc = 0x1F7B30u;
            goto label_1f7b30;
        }
    }
    ctx->pc = 0x1F78A0u;
    // 0x1f78a0: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x1f78a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1f78a4: 0x12620093  beq         $s3, $v0, . + 4 + (0x93 << 2)
    ctx->pc = 0x1F78A4u;
    {
        const bool branch_taken_0x1f78a4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f78a4) {
            ctx->pc = 0x1F7AF4u;
            goto label_1f7af4;
        }
    }
    ctx->pc = 0x1F78ACu;
    // 0x1f78ac: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1f78acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1f78b0: 0x12620081  beq         $s3, $v0, . + 4 + (0x81 << 2)
    ctx->pc = 0x1F78B0u;
    {
        const bool branch_taken_0x1f78b0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f78b0) {
            ctx->pc = 0x1F7AB8u;
            goto label_1f7ab8;
        }
    }
    ctx->pc = 0x1F78B8u;
    // 0x1f78b8: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x1f78b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1f78bc: 0x1262006f  beq         $s3, $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x1F78BCu;
    {
        const bool branch_taken_0x1f78bc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f78bc) {
            ctx->pc = 0x1F7A7Cu;
            goto label_1f7a7c;
        }
    }
    ctx->pc = 0x1F78C4u;
    // 0x1f78c4: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x1f78c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1f78c8: 0x1262005d  beq         $s3, $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x1F78C8u;
    {
        const bool branch_taken_0x1f78c8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f78c8) {
            ctx->pc = 0x1F7A40u;
            goto label_1f7a40;
        }
    }
    ctx->pc = 0x1F78D0u;
    // 0x1f78d0: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1f78d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1f78d4: 0x1262004b  beq         $s3, $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x1F78D4u;
    {
        const bool branch_taken_0x1f78d4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f78d4) {
            ctx->pc = 0x1F7A04u;
            goto label_1f7a04;
        }
    }
    ctx->pc = 0x1F78DCu;
    // 0x1f78dc: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1f78dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1f78e0: 0x12620039  beq         $s3, $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x1F78E0u;
    {
        const bool branch_taken_0x1f78e0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f78e0) {
            ctx->pc = 0x1F79C8u;
            goto label_1f79c8;
        }
    }
    ctx->pc = 0x1F78E8u;
    // 0x1f78e8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1f78e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1f78ec: 0x12620027  beq         $s3, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x1F78ECu;
    {
        const bool branch_taken_0x1f78ec = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f78ec) {
            ctx->pc = 0x1F798Cu;
            goto label_1f798c;
        }
    }
    ctx->pc = 0x1F78F4u;
    // 0x1f78f4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1f78f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f78f8: 0x12620015  beq         $s3, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1F78F8u;
    {
        const bool branch_taken_0x1f78f8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f78f8) {
            ctx->pc = 0x1F7950u;
            goto label_1f7950;
        }
    }
    ctx->pc = 0x1F7900u;
    // 0x1f7900: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f7900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f7904: 0x12620003  beq         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F7904u;
    {
        const bool branch_taken_0x1f7904 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f7904) {
            ctx->pc = 0x1F7914u;
            goto label_1f7914;
        }
    }
    ctx->pc = 0x1F790Cu;
    // 0x1f790c: 0x100000fe  b           . + 4 + (0xFE << 2)
    ctx->pc = 0x1F790Cu;
    {
        const bool branch_taken_0x1f790c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f790c) {
            ctx->pc = 0x1F7D08u;
            goto label_1f7d08;
        }
    }
    ctx->pc = 0x1F7914u;
label_1f7914:
    // 0x1f7914: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1f7914u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f7918: 0xc050610  jal         func_141840
    ctx->pc = 0x1F7918u;
    SET_GPR_U32(ctx, 31, 0x1F7920u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1F7918u, 0x1F7920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7920u;
label_1f7920:
    // 0x1f7920: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1f7920u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f7924: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1f7924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1f7928: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1f7928u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1f792c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1f792cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1f7930: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x1f7930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x1f7934: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f7934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f7938: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1f7938u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f793c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1f793cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f7940: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f7940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f7944: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1f7944u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f7948: 0x100000ef  b           . + 4 + (0xEF << 2)
    ctx->pc = 0x1F7948u;
    {
        const bool branch_taken_0x1f7948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7948) {
            ctx->pc = 0x1F7D08u;
            goto label_1f7d08;
        }
    }
    ctx->pc = 0x1F7950u;
label_1f7950:
    // 0x1f7950: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1f7950u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f7954: 0xc050610  jal         func_141840
    ctx->pc = 0x1F7954u;
    SET_GPR_U32(ctx, 31, 0x1F795Cu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1F7954u, 0x1F795Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F795Cu;
label_1f795c:
    // 0x1f795c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1f795cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f7960: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1f7960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1f7964: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1f7964u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1f7968: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1f7968u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1f796c: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x1f796cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x1f7970: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f7970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f7974: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1f7974u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f7978: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1f7978u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f797c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1f797cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f7980: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1f7980u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f7984: 0x100000e0  b           . + 4 + (0xE0 << 2)
    ctx->pc = 0x1F7984u;
    {
        const bool branch_taken_0x1f7984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7984) {
            ctx->pc = 0x1F7D08u;
            goto label_1f7d08;
        }
    }
    ctx->pc = 0x1F798Cu;
label_1f798c:
    // 0x1f798c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1f798cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f7990: 0xc050610  jal         func_141840
    ctx->pc = 0x1F7990u;
    SET_GPR_U32(ctx, 31, 0x1F7998u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1F7990u, 0x1F7998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7998u;
label_1f7998:
    // 0x1f7998: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1f7998u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f799c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1f799cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1f79a0: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1f79a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1f79a4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1f79a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1f79a8: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x1f79a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x1f79ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f79acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f79b0: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1f79b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f79b4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1f79b4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f79b8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1f79b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f79bc: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1f79bcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f79c0: 0x100000d1  b           . + 4 + (0xD1 << 2)
    ctx->pc = 0x1F79C0u;
    {
        const bool branch_taken_0x1f79c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f79c0) {
            ctx->pc = 0x1F7D08u;
            goto label_1f7d08;
        }
    }
    ctx->pc = 0x1F79C8u;
label_1f79c8:
    // 0x1f79c8: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1f79c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1f79cc: 0xc050610  jal         func_141840
    ctx->pc = 0x1F79CCu;
    SET_GPR_U32(ctx, 31, 0x1F79D4u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1F79CCu, 0x1F79D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F79D4u;
label_1f79d4:
    // 0x1f79d4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1f79d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f79d8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1f79d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1f79dc: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1f79dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1f79e0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1f79e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1f79e4: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x1f79e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x1f79e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f79e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f79ec: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1f79ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f79f0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1f79f0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f79f4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1f79f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1f79f8: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1f79f8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f79fc: 0x100000c2  b           . + 4 + (0xC2 << 2)
    ctx->pc = 0x1F79FCu;
    {
        const bool branch_taken_0x1f79fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f79fc) {
            ctx->pc = 0x1F7D08u;
            goto label_1f7d08;
        }
    }
    ctx->pc = 0x1F7A04u;
label_1f7a04:
    // 0x1f7a04: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1f7a04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1f7a08: 0xc050610  jal         func_141840
    ctx->pc = 0x1F7A08u;
    SET_GPR_U32(ctx, 31, 0x1F7A10u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1F7A08u, 0x1F7A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7A10u;
label_1f7a10:
    // 0x1f7a10: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1f7a10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f7a14: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1f7a14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1f7a18: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1f7a18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1f7a1c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1f7a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1f7a20: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x1f7a20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x1f7a24: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f7a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f7a28: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1f7a28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f7a2c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1f7a2cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f7a30: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1f7a30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1f7a34: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1f7a34u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f7a38: 0x100000b3  b           . + 4 + (0xB3 << 2)
    ctx->pc = 0x1F7A38u;
    {
        const bool branch_taken_0x1f7a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7a38) {
            ctx->pc = 0x1F7D08u;
            goto label_1f7d08;
        }
    }
    ctx->pc = 0x1F7A40u;
label_1f7a40:
    // 0x1f7a40: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1f7a40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f7a44: 0xc050610  jal         func_141840
    ctx->pc = 0x1F7A44u;
    SET_GPR_U32(ctx, 31, 0x1F7A4Cu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1F7A44u, 0x1F7A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7A4Cu;
label_1f7a4c:
    // 0x1f7a4c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1f7a4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f7a50: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1f7a50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1f7a54: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1f7a54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1f7a58: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1f7a58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1f7a5c: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x1f7a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x1f7a60: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f7a60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f7a64: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1f7a64u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f7a68: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1f7a68u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f7a6c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1f7a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f7a70: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1f7a70u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f7a74: 0x100000a4  b           . + 4 + (0xA4 << 2)
    ctx->pc = 0x1F7A74u;
    {
        const bool branch_taken_0x1f7a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7a74) {
            ctx->pc = 0x1F7D08u;
            goto label_1f7d08;
        }
    }
    ctx->pc = 0x1F7A7Cu;
label_1f7a7c:
    // 0x1f7a7c: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x1f7a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1f7a80: 0xc050610  jal         func_141840
    ctx->pc = 0x1F7A80u;
    SET_GPR_U32(ctx, 31, 0x1F7A88u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1F7A80u, 0x1F7A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7A88u;
label_1f7a88:
    // 0x1f7a88: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1f7a88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f7a8c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1f7a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1f7a90: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1f7a90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1f7a94: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1f7a94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1f7a98: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x1f7a98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x1f7a9c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f7a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f7aa0: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1f7aa0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f7aa4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1f7aa4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f7aa8: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1f7aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1f7aac: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1f7aacu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f7ab0: 0x10000095  b           . + 4 + (0x95 << 2)
    ctx->pc = 0x1F7AB0u;
    {
        const bool branch_taken_0x1f7ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7ab0) {
            ctx->pc = 0x1F7D08u;
            goto label_1f7d08;
        }
    }
    ctx->pc = 0x1F7AB8u;
label_1f7ab8:
    // 0x1f7ab8: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x1f7ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1f7abc: 0xc050610  jal         func_141840
    ctx->pc = 0x1F7ABCu;
    SET_GPR_U32(ctx, 31, 0x1F7AC4u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1F7ABCu, 0x1F7AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7AC4u;
label_1f7ac4:
    // 0x1f7ac4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1f7ac4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f7ac8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1f7ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1f7acc: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1f7accu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1f7ad0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1f7ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1f7ad4: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x1f7ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x1f7ad8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f7ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f7adc: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1f7adcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f7ae0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1f7ae0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f7ae4: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1f7ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1f7ae8: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1f7ae8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f7aec: 0x10000086  b           . + 4 + (0x86 << 2)
    ctx->pc = 0x1F7AECu;
    {
        const bool branch_taken_0x1f7aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7aec) {
            ctx->pc = 0x1F7D08u;
            goto label_1f7d08;
        }
    }
    ctx->pc = 0x1F7AF4u;
label_1f7af4:
    // 0x1f7af4: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x1f7af4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1f7af8: 0xc050610  jal         func_141840
    ctx->pc = 0x1F7AF8u;
    SET_GPR_U32(ctx, 31, 0x1F7B00u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1F7AF8u, 0x1F7B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7B00u;
label_1f7b00:
    // 0x1f7b00: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1f7b00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f7b04: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1f7b04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1f7b08: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1f7b08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1f7b0c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1f7b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1f7b10: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x1f7b10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x1f7b14: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f7b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f7b18: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1f7b18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f7b1c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1f7b1cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f7b20: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x1f7b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1f7b24: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1f7b24u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f7b28: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x1F7B28u;
    {
        const bool branch_taken_0x1f7b28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7b28) {
            ctx->pc = 0x1F7D08u;
            goto label_1f7d08;
        }
    }
    ctx->pc = 0x1F7B30u;
label_1f7b30:
    // 0x1f7b30: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x1f7b30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1f7b34: 0xc050610  jal         func_141840
    ctx->pc = 0x1F7B34u;
    SET_GPR_U32(ctx, 31, 0x1F7B3Cu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1F7B34u, 0x1F7B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7B3Cu;
label_1f7b3c:
    // 0x1f7b3c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1f7b3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f7b40: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1f7b40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1f7b44: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1f7b44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1f7b48: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1f7b48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1f7b4c: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x1f7b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x1f7b50: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f7b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f7b54: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1f7b54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f7b58: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1f7b58u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f7b5c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1f7b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1f7b60: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1f7b60u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f7b64: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x1F7B64u;
    {
        const bool branch_taken_0x1f7b64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7b64) {
            ctx->pc = 0x1F7D08u;
            goto label_1f7d08;
        }
    }
    ctx->pc = 0x1F7B6Cu;
label_1f7b6c:
    // 0x1f7b6c: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x1f7b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1f7b70: 0xc050610  jal         func_141840
    ctx->pc = 0x1F7B70u;
    SET_GPR_U32(ctx, 31, 0x1F7B78u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1F7B70u, 0x1F7B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7B78u;
label_1f7b78:
    // 0x1f7b78: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1f7b78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f7b7c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1f7b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1f7b80: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1f7b80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1f7b84: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1f7b84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1f7b88: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x1f7b88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x1f7b8c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f7b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f7b90: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1f7b90u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f7b94: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1f7b94u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f7b98: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x1f7b98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1f7b9c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1f7b9cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f7ba0: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x1F7BA0u;
    {
        const bool branch_taken_0x1f7ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7ba0) {
            ctx->pc = 0x1F7D08u;
            goto label_1f7d08;
        }
    }
    ctx->pc = 0x1F7BA8u;
label_1f7ba8:
    // 0x1f7ba8: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x1f7ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1f7bac: 0xc050610  jal         func_141840
    ctx->pc = 0x1F7BACu;
    SET_GPR_U32(ctx, 31, 0x1F7BB4u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1F7BACu, 0x1F7BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7BB4u;
label_1f7bb4:
    // 0x1f7bb4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1f7bb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f7bb8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1f7bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1f7bbc: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1f7bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1f7bc0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1f7bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1f7bc4: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x1f7bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x1f7bc8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f7bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f7bcc: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1f7bccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f7bd0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1f7bd0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f7bd4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1f7bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1f7bd8: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1f7bd8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f7bdc: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x1F7BDCu;
    {
        const bool branch_taken_0x1f7bdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7bdc) {
            ctx->pc = 0x1F7D08u;
            goto label_1f7d08;
        }
    }
    ctx->pc = 0x1F7BE4u;
label_1f7be4:
    // 0x1f7be4: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x1f7be4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1f7be8: 0xc050610  jal         func_141840
    ctx->pc = 0x1F7BE8u;
    SET_GPR_U32(ctx, 31, 0x1F7BF0u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1F7BE8u, 0x1F7BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7BF0u;
label_1f7bf0:
    // 0x1f7bf0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1f7bf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f7bf4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1f7bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1f7bf8: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1f7bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1f7bfc: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1f7bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1f7c00: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x1f7c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x1f7c04: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f7c04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f7c08: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1f7c08u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f7c0c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1f7c0cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f7c10: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x1f7c10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1f7c14: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1f7c14u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f7c18: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x1F7C18u;
    {
        const bool branch_taken_0x1f7c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7c18) {
            ctx->pc = 0x1F7D08u;
            goto label_1f7d08;
        }
    }
    ctx->pc = 0x1F7C20u;
label_1f7c20:
    // 0x1f7c20: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x1f7c20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1f7c24: 0xc050610  jal         func_141840
    ctx->pc = 0x1F7C24u;
    SET_GPR_U32(ctx, 31, 0x1F7C2Cu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1F7C24u, 0x1F7C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7C2Cu;
label_1f7c2c:
    // 0x1f7c2c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1f7c2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f7c30: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1f7c30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1f7c34: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1f7c34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1f7c38: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1f7c38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1f7c3c: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x1f7c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x1f7c40: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f7c40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f7c44: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1f7c44u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f7c48: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1f7c48u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f7c4c: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x1f7c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1f7c50: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1f7c50u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f7c54: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x1F7C54u;
    {
        const bool branch_taken_0x1f7c54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7c54) {
            ctx->pc = 0x1F7D08u;
            goto label_1f7d08;
        }
    }
    ctx->pc = 0x1F7C5Cu;
label_1f7c5c:
    // 0x1f7c5c: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x1f7c5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1f7c60: 0xc050610  jal         func_141840
    ctx->pc = 0x1F7C60u;
    SET_GPR_U32(ctx, 31, 0x1F7C68u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1F7C60u, 0x1F7C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7C68u;
label_1f7c68:
    // 0x1f7c68: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1f7c68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f7c6c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1f7c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1f7c70: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1f7c70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1f7c74: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1f7c74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1f7c78: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x1f7c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x1f7c7c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f7c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f7c80: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1f7c80u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f7c84: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1f7c84u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f7c88: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x1f7c88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1f7c8c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1f7c8cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f7c90: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1F7C90u;
    {
        const bool branch_taken_0x1f7c90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7c90) {
            ctx->pc = 0x1F7D08u;
            goto label_1f7d08;
        }
    }
    ctx->pc = 0x1F7C98u;
label_1f7c98:
    // 0x1f7c98: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1f7c98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1f7c9c: 0xc050610  jal         func_141840
    ctx->pc = 0x1F7C9Cu;
    SET_GPR_U32(ctx, 31, 0x1F7CA4u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1F7C9Cu, 0x1F7CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7CA4u;
label_1f7ca4:
    // 0x1f7ca4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1f7ca4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f7ca8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1f7ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1f7cac: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1f7cacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1f7cb0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1f7cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1f7cb4: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x1f7cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x1f7cb8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f7cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f7cbc: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1f7cbcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f7cc0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1f7cc0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f7cc4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1f7cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1f7cc8: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1f7cc8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f7ccc: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1F7CCCu;
    {
        const bool branch_taken_0x1f7ccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7ccc) {
            ctx->pc = 0x1F7D08u;
            goto label_1f7d08;
        }
    }
    ctx->pc = 0x1F7CD4u;
label_1f7cd4:
    // 0x1f7cd4: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1f7cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1f7cd8: 0xc050610  jal         func_141840
    ctx->pc = 0x1F7CD8u;
    SET_GPR_U32(ctx, 31, 0x1F7CE0u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1F7CD8u, 0x1F7CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7CE0u;
label_1f7ce0:
    // 0x1f7ce0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1f7ce0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f7ce4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1f7ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1f7ce8: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1f7ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1f7cec: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1f7cecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1f7cf0: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x1f7cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x1f7cf4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f7cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f7cf8: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1f7cf8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f7cfc: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1f7cfcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f7d00: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x1f7d00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1f7d04: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1f7d04u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1f7d08:
    // 0x1f7d08: 0x328300ff  andi        $v1, $s4, 0xFF
    ctx->pc = 0x1f7d08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x1f7d0c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1f7d0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1f7d10: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x1f7d10u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1f7d14: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F7D14u;
    {
        const bool branch_taken_0x1f7d14 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7d14) {
            ctx->pc = 0x1F7D30u;
            goto label_1f7d30;
        }
    }
    ctx->pc = 0x1F7D1Cu;
    // 0x1f7d1c: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1f7d1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1f7d20: 0x7040ae28  paddub      $s5, $v0, $zero
    ctx->pc = 0x1f7d20u;
    SET_GPR_VEC(ctx, 21, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1f7d24: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1f7d24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1f7d28: 0x7040a628  paddub      $s4, $v0, $zero
    ctx->pc = 0x1f7d28u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1f7d2c: 0x0  nop
    ctx->pc = 0x1f7d2cu;
    // NOP
label_1f7d30:
    // 0x1f7d30: 0x129878  dsll        $s3, $s2, 1
    ctx->pc = 0x1f7d30u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 18) << 1);
    // 0x1f7d34: 0x72609628  paddub      $s2, $s3, $zero
    ctx->pc = 0x1f7d34u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
label_1f7d38:
    // 0x1f7d38: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1f7d38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1f7d3c: 0x34210001  ori         $at, $at, 0x1
    ctx->pc = 0x1f7d3cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)1);
    // 0x1f7d40: 0x241082a  slt         $at, $s2, $at
    ctx->pc = 0x1f7d40u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x1f7d44: 0x1420febc  bnez        $at, . + 4 + (-0x144 << 2)
    ctx->pc = 0x1F7D44u;
    {
        const bool branch_taken_0x1f7d44 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f7d44) {
            ctx->pc = 0x1F7838u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f7838;
        }
    }
    ctx->pc = 0x1F7D4Cu;
    // 0x1f7d4c: 0x72a01628  paddub      $v0, $s5, $zero
    ctx->pc = 0x1f7d4cu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 21), GPR_VEC(ctx, 0)));
    // 0x1f7d50: 0x7bbf0060  lq          $ra, 0x60($sp)
    ctx->pc = 0x1f7d50u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f7d54: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1f7d54u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f7d58: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1f7d58u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f7d5c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1f7d5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f7d60: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1f7d60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f7d64: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f7d64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f7d68: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f7d68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f7d6c: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x1f7d6cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1f7d70: 0x3e00008  jr          $ra
    ctx->pc = 0x1F7D70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F7D70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F7D78u;
    // 0x1f7d78: 0x0  nop
    ctx->pc = 0x1f7d78u;
    // NOP
    // 0x1f7d7c: 0x0  nop
    ctx->pc = 0x1f7d7cu;
    // NOP
    ctx->pc = 0x1f7d80u;
}
