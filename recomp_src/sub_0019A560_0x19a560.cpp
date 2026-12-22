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

// Function: sub_0019A560
// Address: 0x19a560 - 0x19b290
void sub_0019A560_0x19a560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019A560_0x19a560");
#endif

    switch (ctx->pc) {
        case 0x19a574u: goto label_19a574;
        case 0x19a6f4u: goto label_19a6f4;
        case 0x19a724u: goto label_19a724;
        case 0x19a72cu: goto label_19a72c;
        case 0x19a75cu: goto label_19a75c;
        case 0x19a764u: goto label_19a764;
        case 0x19a798u: goto label_19a798;
        case 0x19a7a0u: goto label_19a7a0;
        case 0x19a7b8u: goto label_19a7b8;
        case 0x19a7c0u: goto label_19a7c0;
        case 0x19a7d8u: goto label_19a7d8;
        case 0x19a7e0u: goto label_19a7e0;
        case 0x19a830u: goto label_19a830;
        case 0x19a838u: goto label_19a838;
        case 0x19a848u: goto label_19a848;
        case 0x19a858u: goto label_19a858;
        case 0x19a868u: goto label_19a868;
        case 0x19a870u: goto label_19a870;
        case 0x19a880u: goto label_19a880;
        case 0x19a888u: goto label_19a888;
        case 0x19a89cu: goto label_19a89c;
        case 0x19a8a4u: goto label_19a8a4;
        case 0x19a8b4u: goto label_19a8b4;
        case 0x19a8bcu: goto label_19a8bc;
        case 0x19a8ccu: goto label_19a8cc;
        case 0x19a8d4u: goto label_19a8d4;
        case 0x19a900u: goto label_19a900;
        case 0x19a908u: goto label_19a908;
        case 0x19a918u: goto label_19a918;
        case 0x19a920u: goto label_19a920;
        case 0x19a930u: goto label_19a930;
        case 0x19a938u: goto label_19a938;
        case 0x19a948u: goto label_19a948;
        case 0x19a950u: goto label_19a950;
        case 0x19a960u: goto label_19a960;
        case 0x19a968u: goto label_19a968;
        case 0x19a978u: goto label_19a978;
        case 0x19a980u: goto label_19a980;
        case 0x19a990u: goto label_19a990;
        case 0x19a998u: goto label_19a998;
        case 0x19a9a4u: goto label_19a9a4;
        case 0x19a9b8u: goto label_19a9b8;
        case 0x19a9c8u: goto label_19a9c8;
        case 0x19a9d8u: goto label_19a9d8;
        case 0x19a9e0u: goto label_19a9e0;
        case 0x19aa08u: goto label_19aa08;
        case 0x19aa10u: goto label_19aa10;
        case 0x19aa20u: goto label_19aa20;
        case 0x19aa28u: goto label_19aa28;
        case 0x19aa38u: goto label_19aa38;
        case 0x19aa40u: goto label_19aa40;
        case 0x19aa50u: goto label_19aa50;
        case 0x19aa58u: goto label_19aa58;
        case 0x19aa68u: goto label_19aa68;
        case 0x19aa70u: goto label_19aa70;
        case 0x19aa80u: goto label_19aa80;
        case 0x19aa88u: goto label_19aa88;
        case 0x19aaacu: goto label_19aaac;
        case 0x19aac0u: goto label_19aac0;
        case 0x19ab08u: goto label_19ab08;
        case 0x19ab18u: goto label_19ab18;
        case 0x19ab28u: goto label_19ab28;
        case 0x19ab30u: goto label_19ab30;
        case 0x19ab40u: goto label_19ab40;
        case 0x19ab54u: goto label_19ab54;
        case 0x19ab9cu: goto label_19ab9c;
        case 0x19abacu: goto label_19abac;
        case 0x19abbcu: goto label_19abbc;
        case 0x19abccu: goto label_19abcc;
        case 0x19abd4u: goto label_19abd4;
        case 0x19abe4u: goto label_19abe4;
        case 0x19ac00u: goto label_19ac00;
        case 0x19ac48u: goto label_19ac48;
        case 0x19ac58u: goto label_19ac58;
        case 0x19ac68u: goto label_19ac68;
        case 0x19ac7cu: goto label_19ac7c;
        case 0x19ac90u: goto label_19ac90;
        case 0x19ace0u: goto label_19ace0;
        case 0x19acf4u: goto label_19acf4;
        case 0x19ad3cu: goto label_19ad3c;
        case 0x19ad4cu: goto label_19ad4c;
        case 0x19ad5cu: goto label_19ad5c;
        case 0x19ad64u: goto label_19ad64;
        case 0x19ad78u: goto label_19ad78;
        case 0x19adc8u: goto label_19adc8;
        case 0x19addcu: goto label_19addc;
        case 0x19ae28u: goto label_19ae28;
        case 0x19ae3cu: goto label_19ae3c;
        case 0x19ae50u: goto label_19ae50;
        case 0x19ae5cu: goto label_19ae5c;
        case 0x19ae6cu: goto label_19ae6c;
        case 0x19ae84u: goto label_19ae84;
        case 0x19aed0u: goto label_19aed0;
        case 0x19aee4u: goto label_19aee4;
        case 0x19aef8u: goto label_19aef8;
        case 0x19af04u: goto label_19af04;
        case 0x19af14u: goto label_19af14;
        case 0x19af2cu: goto label_19af2c;
        case 0x19af78u: goto label_19af78;
        case 0x19af8cu: goto label_19af8c;
        case 0x19afa0u: goto label_19afa0;
        case 0x19afacu: goto label_19afac;
        case 0x19afc0u: goto label_19afc0;
        case 0x19b018u: goto label_19b018;
        case 0x19b030u: goto label_19b030;
        case 0x19b07cu: goto label_19b07c;
        case 0x19b090u: goto label_19b090;
        case 0x19b0a0u: goto label_19b0a0;
        case 0x19b0a8u: goto label_19b0a8;
        case 0x19b0bcu: goto label_19b0bc;
        case 0x19b114u: goto label_19b114;
        case 0x19b128u: goto label_19b128;
        case 0x19b174u: goto label_19b174;
        case 0x19b188u: goto label_19b188;
        case 0x19b19cu: goto label_19b19c;
        case 0x19b1a4u: goto label_19b1a4;
        case 0x19b1ccu: goto label_19b1cc;
        case 0x19b1d4u: goto label_19b1d4;
        case 0x19b1e4u: goto label_19b1e4;
        case 0x19b208u: goto label_19b208;
        case 0x19b254u: goto label_19b254;
        case 0x19b264u: goto label_19b264;
        case 0x19b274u: goto label_19b274;
        default: break;
    }

    ctx->pc = 0x19a560u;

    // 0x19a560: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x19a560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x19a564: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x19a564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x19a568: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19a568u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19a56c: 0xc04ec98  jal         func_13B260
    ctx->pc = 0x19A56Cu;
    SET_GPR_U32(ctx, 31, 0x19A574u);
    ctx->pc = 0x13B260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B260u, 0x19A56Cu, 0x19A574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A574u;
label_19a574:
    // 0x19a574: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x19a574u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19a578: 0x240500c5  addiu       $a1, $zero, 0xC5
    ctx->pc = 0x19a578u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 197));
    // 0x19a57c: 0x10c50309  beq         $a2, $a1, . + 4 + (0x309 << 2)
    ctx->pc = 0x19A57Cu;
    {
        const bool branch_taken_0x19a57c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x19a57c) {
            ctx->pc = 0x19B1A4u;
            goto label_19b1a4;
        }
    }
    ctx->pc = 0x19A584u;
    // 0x19a584: 0x240300b6  addiu       $v1, $zero, 0xB6
    ctx->pc = 0x19a584u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    // 0x19a588: 0x10c302c7  beq         $a2, $v1, . + 4 + (0x2C7 << 2)
    ctx->pc = 0x19A588u;
    {
        const bool branch_taken_0x19a588 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x19a588) {
            ctx->pc = 0x19B0A8u;
            goto label_19b0a8;
        }
    }
    ctx->pc = 0x19A590u;
    // 0x19a590: 0x240400b2  addiu       $a0, $zero, 0xB2
    ctx->pc = 0x19a590u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 178));
    // 0x19a594: 0x10c40285  beq         $a2, $a0, . + 4 + (0x285 << 2)
    ctx->pc = 0x19A594u;
    {
        const bool branch_taken_0x19a594 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        if (branch_taken_0x19a594) {
            ctx->pc = 0x19AFACu;
            goto label_19afac;
        }
    }
    ctx->pc = 0x19A59Cu;
    // 0x19a59c: 0x2405008e  addiu       $a1, $zero, 0x8E
    ctx->pc = 0x19a59cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 142));
    // 0x19a5a0: 0x10c50258  beq         $a2, $a1, . + 4 + (0x258 << 2)
    ctx->pc = 0x19A5A0u;
    {
        const bool branch_taken_0x19a5a0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x19a5a0) {
            ctx->pc = 0x19AF04u;
            goto label_19af04;
        }
    }
    ctx->pc = 0x19A5A8u;
    // 0x19a5a8: 0x24030056  addiu       $v1, $zero, 0x56
    ctx->pc = 0x19a5a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x19a5ac: 0x10c3022b  beq         $a2, $v1, . + 4 + (0x22B << 2)
    ctx->pc = 0x19A5ACu;
    {
        const bool branch_taken_0x19a5ac = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x19a5ac) {
            ctx->pc = 0x19AE5Cu;
            goto label_19ae5c;
        }
    }
    ctx->pc = 0x19A5B4u;
    // 0x19a5b4: 0x24040059  addiu       $a0, $zero, 0x59
    ctx->pc = 0x19a5b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    // 0x19a5b8: 0x10c401ea  beq         $a2, $a0, . + 4 + (0x1EA << 2)
    ctx->pc = 0x19A5B8u;
    {
        const bool branch_taken_0x19a5b8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        if (branch_taken_0x19a5b8) {
            ctx->pc = 0x19AD64u;
            goto label_19ad64;
        }
    }
    ctx->pc = 0x19A5C0u;
    // 0x19a5c0: 0x24050052  addiu       $a1, $zero, 0x52
    ctx->pc = 0x19a5c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x19a5c4: 0x10c501ad  beq         $a2, $a1, . + 4 + (0x1AD << 2)
    ctx->pc = 0x19A5C4u;
    {
        const bool branch_taken_0x19a5c4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x19a5c4) {
            ctx->pc = 0x19AC7Cu;
            goto label_19ac7c;
        }
    }
    ctx->pc = 0x19A5CCu;
    // 0x19a5cc: 0x24030096  addiu       $v1, $zero, 0x96
    ctx->pc = 0x19a5ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x19a5d0: 0x10c30180  beq         $a2, $v1, . + 4 + (0x180 << 2)
    ctx->pc = 0x19A5D0u;
    {
        const bool branch_taken_0x19a5d0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x19a5d0) {
            ctx->pc = 0x19ABD4u;
            goto label_19abd4;
        }
    }
    ctx->pc = 0x19A5D8u;
    // 0x19a5d8: 0x24030054  addiu       $v1, $zero, 0x54
    ctx->pc = 0x19a5d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x19a5dc: 0x10c3012a  beq         $a2, $v1, . + 4 + (0x12A << 2)
    ctx->pc = 0x19A5DCu;
    {
        const bool branch_taken_0x19a5dc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x19a5dc) {
            ctx->pc = 0x19AA88u;
            goto label_19aa88;
        }
    }
    ctx->pc = 0x19A5E4u;
    // 0x19a5e4: 0x2403008b  addiu       $v1, $zero, 0x8B
    ctx->pc = 0x19a5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
    // 0x19a5e8: 0x10c30121  beq         $a2, $v1, . + 4 + (0x121 << 2)
    ctx->pc = 0x19A5E8u;
    {
        const bool branch_taken_0x19a5e8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x19a5e8) {
            ctx->pc = 0x19AA70u;
            goto label_19aa70;
        }
    }
    ctx->pc = 0x19A5F0u;
    // 0x19a5f0: 0x24040087  addiu       $a0, $zero, 0x87
    ctx->pc = 0x19a5f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 135));
    // 0x19a5f4: 0x10c40118  beq         $a2, $a0, . + 4 + (0x118 << 2)
    ctx->pc = 0x19A5F4u;
    {
        const bool branch_taken_0x19a5f4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        if (branch_taken_0x19a5f4) {
            ctx->pc = 0x19AA58u;
            goto label_19aa58;
        }
    }
    ctx->pc = 0x19A5FCu;
    // 0x19a5fc: 0x24030084  addiu       $v1, $zero, 0x84
    ctx->pc = 0x19a5fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x19a600: 0x10c3010f  beq         $a2, $v1, . + 4 + (0x10F << 2)
    ctx->pc = 0x19A600u;
    {
        const bool branch_taken_0x19a600 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x19a600) {
            ctx->pc = 0x19AA40u;
            goto label_19aa40;
        }
    }
    ctx->pc = 0x19A608u;
    // 0x19a608: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x19a608u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x19a60c: 0x10c50106  beq         $a2, $a1, . + 4 + (0x106 << 2)
    ctx->pc = 0x19A60Cu;
    {
        const bool branch_taken_0x19a60c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x19a60c) {
            ctx->pc = 0x19AA28u;
            goto label_19aa28;
        }
    }
    ctx->pc = 0x19A614u;
    // 0x19a614: 0x2403007f  addiu       $v1, $zero, 0x7F
    ctx->pc = 0x19a614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x19a618: 0x10c300fd  beq         $a2, $v1, . + 4 + (0xFD << 2)
    ctx->pc = 0x19A618u;
    {
        const bool branch_taken_0x19a618 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x19a618) {
            ctx->pc = 0x19AA10u;
            goto label_19aa10;
        }
    }
    ctx->pc = 0x19A620u;
    // 0x19a620: 0x2405007e  addiu       $a1, $zero, 0x7E
    ctx->pc = 0x19a620u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 126));
    // 0x19a624: 0x10c500dc  beq         $a2, $a1, . + 4 + (0xDC << 2)
    ctx->pc = 0x19A624u;
    {
        const bool branch_taken_0x19a624 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x19a624) {
            ctx->pc = 0x19A998u;
            goto label_19a998;
        }
    }
    ctx->pc = 0x19A62Cu;
    // 0x19a62c: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x19a62cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x19a630: 0x10c300d3  beq         $a2, $v1, . + 4 + (0xD3 << 2)
    ctx->pc = 0x19A630u;
    {
        const bool branch_taken_0x19a630 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x19a630) {
            ctx->pc = 0x19A980u;
            goto label_19a980;
        }
    }
    ctx->pc = 0x19A638u;
    // 0x19a638: 0x24040063  addiu       $a0, $zero, 0x63
    ctx->pc = 0x19a638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x19a63c: 0x10c400ca  beq         $a2, $a0, . + 4 + (0xCA << 2)
    ctx->pc = 0x19A63Cu;
    {
        const bool branch_taken_0x19a63c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        if (branch_taken_0x19a63c) {
            ctx->pc = 0x19A968u;
            goto label_19a968;
        }
    }
    ctx->pc = 0x19A644u;
    // 0x19a644: 0x2405005f  addiu       $a1, $zero, 0x5F
    ctx->pc = 0x19a644u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    // 0x19a648: 0x10c500c1  beq         $a2, $a1, . + 4 + (0xC1 << 2)
    ctx->pc = 0x19A648u;
    {
        const bool branch_taken_0x19a648 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x19a648) {
            ctx->pc = 0x19A950u;
            goto label_19a950;
        }
    }
    ctx->pc = 0x19A650u;
    // 0x19a650: 0x2403005e  addiu       $v1, $zero, 0x5E
    ctx->pc = 0x19a650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
    // 0x19a654: 0x10c300b8  beq         $a2, $v1, . + 4 + (0xB8 << 2)
    ctx->pc = 0x19A654u;
    {
        const bool branch_taken_0x19a654 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x19a654) {
            ctx->pc = 0x19A938u;
            goto label_19a938;
        }
    }
    ctx->pc = 0x19A65Cu;
    // 0x19a65c: 0x24040049  addiu       $a0, $zero, 0x49
    ctx->pc = 0x19a65cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    // 0x19a660: 0x10c400af  beq         $a2, $a0, . + 4 + (0xAF << 2)
    ctx->pc = 0x19A660u;
    {
        const bool branch_taken_0x19a660 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        if (branch_taken_0x19a660) {
            ctx->pc = 0x19A920u;
            goto label_19a920;
        }
    }
    ctx->pc = 0x19A668u;
    // 0x19a668: 0x24050048  addiu       $a1, $zero, 0x48
    ctx->pc = 0x19a668u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x19a66c: 0x10c50099  beq         $a2, $a1, . + 4 + (0x99 << 2)
    ctx->pc = 0x19A66Cu;
    {
        const bool branch_taken_0x19a66c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x19a66c) {
            ctx->pc = 0x19A8D4u;
            goto label_19a8d4;
        }
    }
    ctx->pc = 0x19A674u;
    // 0x19a674: 0x24030047  addiu       $v1, $zero, 0x47
    ctx->pc = 0x19a674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x19a678: 0x10c30090  beq         $a2, $v1, . + 4 + (0x90 << 2)
    ctx->pc = 0x19A678u;
    {
        const bool branch_taken_0x19a678 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x19a678) {
            ctx->pc = 0x19A8BCu;
            goto label_19a8bc;
        }
    }
    ctx->pc = 0x19A680u;
    // 0x19a680: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x19a680u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x19a684: 0x10c30087  beq         $a2, $v1, . + 4 + (0x87 << 2)
    ctx->pc = 0x19A684u;
    {
        const bool branch_taken_0x19a684 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x19a684) {
            ctx->pc = 0x19A8A4u;
            goto label_19a8a4;
        }
    }
    ctx->pc = 0x19A68Cu;
    // 0x19a68c: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x19a68cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x19a690: 0x10c3007d  beq         $a2, $v1, . + 4 + (0x7D << 2)
    ctx->pc = 0x19A690u;
    {
        const bool branch_taken_0x19a690 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x19a690) {
            ctx->pc = 0x19A888u;
            goto label_19a888;
        }
    }
    ctx->pc = 0x19A698u;
    // 0x19a698: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x19a698u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x19a69c: 0x10c40074  beq         $a2, $a0, . + 4 + (0x74 << 2)
    ctx->pc = 0x19A69Cu;
    {
        const bool branch_taken_0x19a69c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        if (branch_taken_0x19a69c) {
            ctx->pc = 0x19A870u;
            goto label_19a870;
        }
    }
    ctx->pc = 0x19A6A4u;
    // 0x19a6a4: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x19a6a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x19a6a8: 0x10c3004d  beq         $a2, $v1, . + 4 + (0x4D << 2)
    ctx->pc = 0x19A6A8u;
    {
        const bool branch_taken_0x19a6a8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x19a6a8) {
            ctx->pc = 0x19A7E0u;
            goto label_19a7e0;
        }
    }
    ctx->pc = 0x19A6B0u;
    // 0x19a6b0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x19a6b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19a6b4: 0x10c50042  beq         $a2, $a1, . + 4 + (0x42 << 2)
    ctx->pc = 0x19A6B4u;
    {
        const bool branch_taken_0x19a6b4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x19a6b4) {
            ctx->pc = 0x19A7C0u;
            goto label_19a7c0;
        }
    }
    ctx->pc = 0x19A6BCu;
    // 0x19a6bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19a6bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19a6c0: 0x10c30037  beq         $a2, $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x19A6C0u;
    {
        const bool branch_taken_0x19a6c0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x19a6c0) {
            ctx->pc = 0x19A7A0u;
            goto label_19a7a0;
        }
    }
    ctx->pc = 0x19A6C8u;
    // 0x19a6c8: 0x240500fe  addiu       $a1, $zero, 0xFE
    ctx->pc = 0x19a6c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x19a6cc: 0x10c50025  beq         $a2, $a1, . + 4 + (0x25 << 2)
    ctx->pc = 0x19A6CCu;
    {
        const bool branch_taken_0x19a6cc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x19a6cc) {
            ctx->pc = 0x19A764u;
            goto label_19a764;
        }
    }
    ctx->pc = 0x19A6D4u;
    // 0x19a6d4: 0x240300fd  addiu       $v1, $zero, 0xFD
    ctx->pc = 0x19a6d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
    // 0x19a6d8: 0x10c30014  beq         $a2, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x19A6D8u;
    {
        const bool branch_taken_0x19a6d8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x19a6d8) {
            ctx->pc = 0x19A72Cu;
            goto label_19a72c;
        }
    }
    ctx->pc = 0x19A6E0u;
    // 0x19a6e0: 0x240400f0  addiu       $a0, $zero, 0xF0
    ctx->pc = 0x19a6e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x19a6e4: 0x10c40003  beq         $a2, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19A6E4u;
    {
        const bool branch_taken_0x19a6e4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        if (branch_taken_0x19a6e4) {
            ctx->pc = 0x19A6F4u;
            goto label_19a6f4;
        }
    }
    ctx->pc = 0x19A6ECu;
    // 0x19a6ec: 0x100002e1  b           . + 4 + (0x2E1 << 2)
    ctx->pc = 0x19A6ECu;
    {
        const bool branch_taken_0x19a6ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19a6ec) {
            ctx->pc = 0x19B274u;
            goto label_19b274;
        }
    }
    ctx->pc = 0x19A6F4u;
label_19a6f4:
    // 0x19a6f4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19a6f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19a6f8: 0x8c254050  lw          $a1, 0x4050($at)
    ctx->pc = 0x19a6f8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x834050u));
    // 0x19a6fc: 0x30a40080  andi        $a0, $a1, 0x80
    ctx->pc = 0x19a6fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)128);
    // 0x19a700: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x19a700u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x19a704: 0x148302db  bne         $a0, $v1, . + 4 + (0x2DB << 2)
    ctx->pc = 0x19A704u;
    {
        const bool branch_taken_0x19a704 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x19a704) {
            ctx->pc = 0x19B274u;
            goto label_19b274;
        }
    }
    ctx->pc = 0x19A70Cu;
    // 0x19a70c: 0x3c043eb3  lui         $a0, 0x3EB3
    ctx->pc = 0x19a70cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16051 << 16));
    // 0x19a710: 0x34833333  ori         $v1, $a0, 0x3333
    ctx->pc = 0x19a710u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)13107);
    // 0x19a714: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x19a714u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x19a718: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19a718u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19a71c: 0xc066ca4  jal         func_19B290
    ctx->pc = 0x19A71Cu;
    SET_GPR_U32(ctx, 31, 0x19A724u);
    ctx->pc = 0x19B290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B290u, 0x19A71Cu, 0x19A724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A724u;
label_19a724:
    // 0x19a724: 0x100002d3  b           . + 4 + (0x2D3 << 2)
    ctx->pc = 0x19A724u;
    {
        const bool branch_taken_0x19a724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19a724) {
            ctx->pc = 0x19B274u;
            goto label_19b274;
        }
    }
    ctx->pc = 0x19A72Cu;
label_19a72c:
    // 0x19a72c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19a72cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19a730: 0x8c234050  lw          $v1, 0x4050($at)
    ctx->pc = 0x19a730u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x834050u));
    // 0x19a734: 0x30640080  andi        $a0, $v1, 0x80
    ctx->pc = 0x19a734u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x19a738: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x19a738u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x19a73c: 0x108502cd  beq         $a0, $a1, . + 4 + (0x2CD << 2)
    ctx->pc = 0x19A73Cu;
    {
        const bool branch_taken_0x19a73c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x19a73c) {
            ctx->pc = 0x19B274u;
            goto label_19b274;
        }
    }
    ctx->pc = 0x19A744u;
    // 0x19a744: 0x3c023eb3  lui         $v0, 0x3EB3
    ctx->pc = 0x19a744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16051 << 16));
    // 0x19a748: 0x34423333  ori         $v0, $v0, 0x3333
    ctx->pc = 0x19a748u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13107);
    // 0x19a74c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x19a74cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x19a750: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19a750u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19a754: 0xc066ca4  jal         func_19B290
    ctx->pc = 0x19A754u;
    SET_GPR_U32(ctx, 31, 0x19A75Cu);
    ctx->pc = 0x19B290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B290u, 0x19A754u, 0x19A75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A75Cu;
label_19a75c:
    // 0x19a75c: 0x100002c5  b           . + 4 + (0x2C5 << 2)
    ctx->pc = 0x19A75Cu;
    {
        const bool branch_taken_0x19a75c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19a75c) {
            ctx->pc = 0x19B274u;
            goto label_19b274;
        }
    }
    ctx->pc = 0x19A764u;
label_19a764:
    // 0x19a764: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19a764u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19a768: 0x8c234050  lw          $v1, 0x4050($at)
    ctx->pc = 0x19a768u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x834050u));
    // 0x19a76c: 0x30640080  andi        $a0, $v1, 0x80
    ctx->pc = 0x19a76cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x19a770: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x19a770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x19a774: 0x108302bf  beq         $a0, $v1, . + 4 + (0x2BF << 2)
    ctx->pc = 0x19A774u;
    {
        const bool branch_taken_0x19a774 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x19a774) {
            ctx->pc = 0x19B274u;
            goto label_19b274;
        }
    }
    ctx->pc = 0x19A77Cu;
    // 0x19a77c: 0x3c023eb3  lui         $v0, 0x3EB3
    ctx->pc = 0x19a77cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16051 << 16));
    // 0x19a780: 0x34453333  ori         $a1, $v0, 0x3333
    ctx->pc = 0x19a780u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13107);
    // 0x19a784: 0x44856000  mtc1        $a1, $f12
    ctx->pc = 0x19a784u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x19a788: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x19a788u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19a78c: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x19a78cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x19a790: 0xc066ca4  jal         func_19B290
    ctx->pc = 0x19A790u;
    SET_GPR_U32(ctx, 31, 0x19A798u);
    ctx->pc = 0x19B290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B290u, 0x19A790u, 0x19A798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A798u;
label_19a798:
    // 0x19a798: 0x100002b6  b           . + 4 + (0x2B6 << 2)
    ctx->pc = 0x19A798u;
    {
        const bool branch_taken_0x19a798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19a798) {
            ctx->pc = 0x19B274u;
            goto label_19b274;
        }
    }
    ctx->pc = 0x19A7A0u;
label_19a7a0:
    // 0x19a7a0: 0x3c053eb3  lui         $a1, 0x3EB3
    ctx->pc = 0x19a7a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16051 << 16));
    // 0x19a7a4: 0x34a43333  ori         $a0, $a1, 0x3333
    ctx->pc = 0x19a7a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)13107);
    // 0x19a7a8: 0x44846000  mtc1        $a0, $f12
    ctx->pc = 0x19a7a8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x19a7ac: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19a7acu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19a7b0: 0xc066ca4  jal         func_19B290
    ctx->pc = 0x19A7B0u;
    SET_GPR_U32(ctx, 31, 0x19A7B8u);
    ctx->pc = 0x19B290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B290u, 0x19A7B0u, 0x19A7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A7B8u;
label_19a7b8:
    // 0x19a7b8: 0x100002ae  b           . + 4 + (0x2AE << 2)
    ctx->pc = 0x19A7B8u;
    {
        const bool branch_taken_0x19a7b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19a7b8) {
            ctx->pc = 0x19B274u;
            goto label_19b274;
        }
    }
    ctx->pc = 0x19A7C0u;
label_19a7c0:
    // 0x19a7c0: 0x3c033eb3  lui         $v1, 0x3EB3
    ctx->pc = 0x19a7c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16051 << 16));
    // 0x19a7c4: 0x34633333  ori         $v1, $v1, 0x3333
    ctx->pc = 0x19a7c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)13107);
    // 0x19a7c8: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x19a7c8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x19a7cc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x19a7ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19a7d0: 0xc066ca4  jal         func_19B290
    ctx->pc = 0x19A7D0u;
    SET_GPR_U32(ctx, 31, 0x19A7D8u);
    ctx->pc = 0x19B290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B290u, 0x19A7D0u, 0x19A7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A7D8u;
label_19a7d8:
    // 0x19a7d8: 0x100002a6  b           . + 4 + (0x2A6 << 2)
    ctx->pc = 0x19A7D8u;
    {
        const bool branch_taken_0x19a7d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19a7d8) {
            ctx->pc = 0x19B274u;
            goto label_19b274;
        }
    }
    ctx->pc = 0x19A7E0u;
label_19a7e0:
    // 0x19a7e0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19a7e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19a7e4: 0x8c254050  lw          $a1, 0x4050($at)
    ctx->pc = 0x19a7e4u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x834050u));
    // 0x19a7e8: 0x30a20400  andi        $v0, $a1, 0x400
    ctx->pc = 0x19a7e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1024);
    // 0x19a7ec: 0x24040400  addiu       $a0, $zero, 0x400
    ctx->pc = 0x19a7ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x19a7f0: 0x14440019  bne         $v0, $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x19A7F0u;
    {
        const bool branch_taken_0x19a7f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x19a7f0) {
            ctx->pc = 0x19A858u;
            goto label_19a858;
        }
    }
    ctx->pc = 0x19A7F8u;
    // 0x19a7f8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19a7f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19a7fc: 0x94254054  lhu         $a1, 0x4054($at)
    ctx->pc = 0x19a7fcu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x834054u));
    // 0x19a800: 0x30a2ffff  andi        $v0, $a1, 0xFFFF
    ctx->pc = 0x19a800u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x19a804: 0x24030074  addiu       $v1, $zero, 0x74
    ctx->pc = 0x19a804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x19a808: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x19A808u;
    {
        const bool branch_taken_0x19a808 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x19a808) {
            ctx->pc = 0x19A828u;
            goto label_19a828;
        }
    }
    ctx->pc = 0x19A810u;
    // 0x19a810: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19a810u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19a814: 0x94224054  lhu         $v0, 0x4054($at)
    ctx->pc = 0x19a814u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x834054u));
    // 0x19a818: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x19a818u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x19a81c: 0x24040075  addiu       $a0, $zero, 0x75
    ctx->pc = 0x19a81cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x19a820: 0x1444000d  bne         $v0, $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x19A820u;
    {
        const bool branch_taken_0x19a820 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x19a820) {
            ctx->pc = 0x19A858u;
            goto label_19a858;
        }
    }
    ctx->pc = 0x19A828u;
label_19a828:
    // 0x19a828: 0xc081fb0  jal         func_207EC0
    ctx->pc = 0x19A828u;
    SET_GPR_U32(ctx, 31, 0x19A830u);
    ctx->pc = 0x207EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207EC0u, 0x19A828u, 0x19A830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A830u;
label_19a830:
    // 0x19a830: 0xc0584c4  jal         func_161310
    ctx->pc = 0x19A830u;
    SET_GPR_U32(ctx, 31, 0x19A838u);
    ctx->pc = 0x161310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161310u, 0x19A830u, 0x19A838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A838u;
label_19a838:
    // 0x19a838: 0x240400dc  addiu       $a0, $zero, 0xDC
    ctx->pc = 0x19a838u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 220));
    // 0x19a83c: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x19a83cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x19a840: 0xc05b324  jal         func_16CC90
    ctx->pc = 0x19A840u;
    SET_GPR_U32(ctx, 31, 0x19A848u);
    ctx->pc = 0x16CC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16CC90u, 0x19A840u, 0x19A848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A848u;
label_19a848:
    // 0x19a848: 0x24030027  addiu       $v1, $zero, 0x27
    ctx->pc = 0x19a848u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x19a84c: 0xa7838860  sh          $v1, -0x77A0($gp)
    ctx->pc = 0x19a84cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 3));
    // 0x19a850: 0x10000288  b           . + 4 + (0x288 << 2)
    ctx->pc = 0x19A850u;
    {
        const bool branch_taken_0x19a850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19a850) {
            ctx->pc = 0x19B274u;
            goto label_19b274;
        }
    }
    ctx->pc = 0x19A858u;
label_19a858:
    // 0x19a858: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x19a858u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19a85c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x19a85cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19a860: 0xc054118  jal         func_150460
    ctx->pc = 0x19A860u;
    SET_GPR_U32(ctx, 31, 0x19A868u);
    ctx->pc = 0x150460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150460u, 0x19A860u, 0x19A868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A868u;
label_19a868:
    // 0x19a868: 0x10000282  b           . + 4 + (0x282 << 2)
    ctx->pc = 0x19A868u;
    {
        const bool branch_taken_0x19a868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19a868) {
            ctx->pc = 0x19B274u;
            goto label_19b274;
        }
    }
    ctx->pc = 0x19A870u;
label_19a870:
    // 0x19a870: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x19a870u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19a874: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x19a874u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19a878: 0xc054118  jal         func_150460
    ctx->pc = 0x19A878u;
    SET_GPR_U32(ctx, 31, 0x19A880u);
    ctx->pc = 0x150460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150460u, 0x19A878u, 0x19A880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A880u;
label_19a880:
    // 0x19a880: 0x1000027c  b           . + 4 + (0x27C << 2)
    ctx->pc = 0x19A880u;
    {
        const bool branch_taken_0x19a880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19a880) {
            ctx->pc = 0x19B274u;
            goto label_19b274;
        }
    }
    ctx->pc = 0x19A888u;
label_19a888:
    // 0x19a888: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x19a888u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x19a88c: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x19a88cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x19a890: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x19a890u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x19a894: 0xc054118  jal         func_150460
    ctx->pc = 0x19A894u;
    SET_GPR_U32(ctx, 31, 0x19A89Cu);
    ctx->pc = 0x150460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150460u, 0x19A894u, 0x19A89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A89Cu;
label_19a89c:
    // 0x19a89c: 0x10000275  b           . + 4 + (0x275 << 2)
    ctx->pc = 0x19A89Cu;
    {
        const bool branch_taken_0x19a89c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19a89c) {
            ctx->pc = 0x19B274u;
            goto label_19b274;
        }
    }
    ctx->pc = 0x19A8A4u;
label_19a8a4:
    // 0x19a8a4: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x19a8a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x19a8a8: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x19a8a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x19a8ac: 0xc054118  jal         func_150460
    ctx->pc = 0x19A8ACu;
    SET_GPR_U32(ctx, 31, 0x19A8B4u);
    ctx->pc = 0x150460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150460u, 0x19A8ACu, 0x19A8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A8B4u;
label_19a8b4:
    // 0x19a8b4: 0x1000026f  b           . + 4 + (0x26F << 2)
    ctx->pc = 0x19A8B4u;
    {
        const bool branch_taken_0x19a8b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19a8b4) {
            ctx->pc = 0x19B274u;
            goto label_19b274;
        }
    }
    ctx->pc = 0x19A8BCu;
label_19a8bc:
    // 0x19a8bc: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x19a8bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x19a8c0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x19a8c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x19a8c4: 0xc054118  jal         func_150460
    ctx->pc = 0x19A8C4u;
    SET_GPR_U32(ctx, 31, 0x19A8CCu);
    ctx->pc = 0x150460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150460u, 0x19A8C4u, 0x19A8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A8CCu;
label_19a8cc:
    // 0x19a8cc: 0x10000269  b           . + 4 + (0x269 << 2)
    ctx->pc = 0x19A8CCu;
    {
        const bool branch_taken_0x19a8cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19a8cc) {
            ctx->pc = 0x19B274u;
            goto label_19b274;
        }
    }
    ctx->pc = 0x19A8D4u;
label_19a8d4:
    // 0x19a8d4: 0x938489d8  lbu         $a0, -0x7628($gp)
    ctx->pc = 0x19a8d4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
    // 0x19a8d8: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x19a8d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x19a8dc: 0x30450001  andi        $a1, $v0, 0x1
    ctx->pc = 0x19a8dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x19a8e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19a8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19a8e4: 0x14a20008  bne         $a1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19A8E4u;
    {
        const bool branch_taken_0x19a8e4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x19a8e4) {
            ctx->pc = 0x19A908u;
            goto label_19a908;
        }
    }
    ctx->pc = 0x19A8ECu;
    // 0x19a8ec: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x19a8ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19a8f0: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x19a8f0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x19a8f4: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x19a8f4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19a8f8: 0xc054118  jal         func_150460
    ctx->pc = 0x19A8F8u;
    SET_GPR_U32(ctx, 31, 0x19A900u);
    ctx->pc = 0x150460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150460u, 0x19A8F8u, 0x19A900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A900u;
label_19a900:
    // 0x19a900: 0x1000025c  b           . + 4 + (0x25C << 2)
    ctx->pc = 0x19A900u;
    {
        const bool branch_taken_0x19a900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19a900) {
            ctx->pc = 0x19B274u;
            goto label_19b274;
        }
    }
    ctx->pc = 0x19A908u;
label_19a908:
    // 0x19a908: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19a908u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19a90c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x19a90cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19a910: 0xc054118  jal         func_150460
    ctx->pc = 0x19A910u;
    SET_GPR_U32(ctx, 31, 0x19A918u);
    ctx->pc = 0x150460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150460u, 0x19A910u, 0x19A918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A918u;
label_19a918:
    // 0x19a918: 0x10000256  b           . + 4 + (0x256 << 2)
    ctx->pc = 0x19A918u;
    {
        const bool branch_taken_0x19a918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19a918) {
            ctx->pc = 0x19B274u;
            goto label_19b274;
        }
    }
    ctx->pc = 0x19A920u;
label_19a920:
    // 0x19a920: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x19a920u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x19a924: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x19a924u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x19a928: 0xc054118  jal         func_150460
    ctx->pc = 0x19A928u;
    SET_GPR_U32(ctx, 31, 0x19A930u);
    ctx->pc = 0x150460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150460u, 0x19A928u, 0x19A930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A930u;
label_19a930:
    // 0x19a930: 0x10000250  b           . + 4 + (0x250 << 2)
    ctx->pc = 0x19A930u;
    {
        const bool branch_taken_0x19a930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19a930) {
            ctx->pc = 0x19B274u;
            goto label_19b274;
        }
    }
    ctx->pc = 0x19A938u;
label_19a938:
    // 0x19a938: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x19a938u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19a93c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x19a93cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x19a940: 0xc054118  jal         func_150460
    ctx->pc = 0x19A940u;
    SET_GPR_U32(ctx, 31, 0x19A948u);
    ctx->pc = 0x150460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150460u, 0x19A940u, 0x19A948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A948u;
label_19a948:
    // 0x19a948: 0x1000024a  b           . + 4 + (0x24A << 2)
    ctx->pc = 0x19A948u;
    {
        const bool branch_taken_0x19a948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19a948) {
            ctx->pc = 0x19B274u;
            goto label_19b274;
        }
    }
    ctx->pc = 0x19A950u;
label_19a950:
    // 0x19a950: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x19a950u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x19a954: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x19a954u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x19a958: 0xc054118  jal         func_150460
    ctx->pc = 0x19A958u;
    SET_GPR_U32(ctx, 31, 0x19A960u);
    ctx->pc = 0x150460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150460u, 0x19A958u, 0x19A960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A960u;
label_19a960:
    // 0x19a960: 0x10000244  b           . + 4 + (0x244 << 2)
    ctx->pc = 0x19A960u;
    {
        const bool branch_taken_0x19a960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19a960) {
            ctx->pc = 0x19B274u;
            goto label_19b274;
        }
    }
    ctx->pc = 0x19A968u;
label_19a968:
    // 0x19a968: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x19a968u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x19a96c: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x19a96cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x19a970: 0xc054118  jal         func_150460
    ctx->pc = 0x19A970u;
    SET_GPR_U32(ctx, 31, 0x19A978u);
    ctx->pc = 0x150460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150460u, 0x19A970u, 0x19A978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A978u;
label_19a978:
    // 0x19a978: 0x1000023e  b           . + 4 + (0x23E << 2)
    ctx->pc = 0x19A978u;
    {
        const bool branch_taken_0x19a978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19a978) {
            ctx->pc = 0x19B274u;
            goto label_19b274;
        }
    }
    ctx->pc = 0x19A980u;
label_19a980:
    // 0x19a980: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x19a980u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x19a984: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x19a984u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x19a988: 0xc054118  jal         func_150460
    ctx->pc = 0x19A988u;
    SET_GPR_U32(ctx, 31, 0x19A990u);
    ctx->pc = 0x150460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150460u, 0x19A988u, 0x19A990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A990u;
label_19a990:
    // 0x19a990: 0x10000238  b           . + 4 + (0x238 << 2)
    ctx->pc = 0x19A990u;
    {
        const bool branch_taken_0x19a990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19a990) {
            ctx->pc = 0x19B274u;
            goto label_19b274;
        }
    }
    ctx->pc = 0x19A998u;
label_19a998:
    // 0x19a998: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x19a998u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19a99c: 0xc048f58  jal         func_123D60
    ctx->pc = 0x19A99Cu;
    SET_GPR_U32(ctx, 31, 0x19A9A4u);
    ctx->pc = 0x123D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123D60u, 0x19A99Cu, 0x19A9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A9A4u;
label_19a9a4:
    // 0x19a9a4: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x19A9A4u;
    {
        const bool branch_taken_0x19a9a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19a9a4) {
            ctx->pc = 0x19A9E0u;
            goto label_19a9e0;
        }
    }
    ctx->pc = 0x19A9ACu;
    // 0x19a9ac: 0x24040033  addiu       $a0, $zero, 0x33
    ctx->pc = 0x19a9acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x19a9b0: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x19A9B0u;
    SET_GPR_U32(ctx, 31, 0x19A9B8u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x19A9B0u, 0x19A9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A9B8u;
label_19a9b8:
    // 0x19a9b8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x19a9b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19a9bc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x19a9bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x19a9c0: 0xc048e54  jal         func_123950
    ctx->pc = 0x19A9C0u;
    SET_GPR_U32(ctx, 31, 0x19A9C8u);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x19A9C0u, 0x19A9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A9C8u;
label_19a9c8:
    // 0x19a9c8: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x19a9c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x19a9cc: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x19a9ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x19a9d0: 0xc054118  jal         func_150460
    ctx->pc = 0x19A9D0u;
    SET_GPR_U32(ctx, 31, 0x19A9D8u);
    ctx->pc = 0x150460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150460u, 0x19A9D0u, 0x19A9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A9D8u;
label_19a9d8:
    // 0x19a9d8: 0x10000226  b           . + 4 + (0x226 << 2)
    ctx->pc = 0x19A9D8u;
    {
        const bool branch_taken_0x19a9d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19a9d8) {
            ctx->pc = 0x19B274u;
            goto label_19b274;
        }
    }
    ctx->pc = 0x19A9E0u;
label_19a9e0:
    // 0x19a9e0: 0x9783885c  lhu         $v1, -0x77A4($gp)
    ctx->pc = 0x19a9e0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936668)));
    // 0x19a9e4: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x19a9e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x19a9e8: 0x30640400  andi        $a0, $v1, 0x400
    ctx->pc = 0x19a9e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1024);
    // 0x19a9ec: 0x24030400  addiu       $v1, $zero, 0x400
    ctx->pc = 0x19a9ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x19a9f0: 0x10830220  beq         $a0, $v1, . + 4 + (0x220 << 2)
    ctx->pc = 0x19A9F0u;
    {
        const bool branch_taken_0x19a9f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x19a9f0) {
            ctx->pc = 0x19B274u;
            goto label_19b274;
        }
    }
    ctx->pc = 0x19A9F8u;
    // 0x19a9f8: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x19a9f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x19a9fc: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x19a9fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x19aa00: 0xc054118  jal         func_150460
    ctx->pc = 0x19AA00u;
    SET_GPR_U32(ctx, 31, 0x19AA08u);
    ctx->pc = 0x150460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150460u, 0x19AA00u, 0x19AA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AA08u;
label_19aa08:
    // 0x19aa08: 0x1000021a  b           . + 4 + (0x21A << 2)
    ctx->pc = 0x19AA08u;
    {
        const bool branch_taken_0x19aa08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19aa08) {
            ctx->pc = 0x19B274u;
            goto label_19b274;
        }
    }
    ctx->pc = 0x19AA10u;
label_19aa10:
    // 0x19aa10: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x19aa10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x19aa14: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x19aa14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x19aa18: 0xc054118  jal         func_150460
    ctx->pc = 0x19AA18u;
    SET_GPR_U32(ctx, 31, 0x19AA20u);
    ctx->pc = 0x150460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150460u, 0x19AA18u, 0x19AA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AA20u;
label_19aa20:
    // 0x19aa20: 0x10000214  b           . + 4 + (0x214 << 2)
    ctx->pc = 0x19AA20u;
    {
        const bool branch_taken_0x19aa20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19aa20) {
            ctx->pc = 0x19B274u;
            goto label_19b274;
        }
    }
    ctx->pc = 0x19AA28u;
label_19aa28:
    // 0x19aa28: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x19aa28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x19aa2c: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x19aa2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x19aa30: 0xc054118  jal         func_150460
    ctx->pc = 0x19AA30u;
    SET_GPR_U32(ctx, 31, 0x19AA38u);
    ctx->pc = 0x150460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150460u, 0x19AA30u, 0x19AA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AA38u;
label_19aa38:
    // 0x19aa38: 0x1000020e  b           . + 4 + (0x20E << 2)
    ctx->pc = 0x19AA38u;
    {
        const bool branch_taken_0x19aa38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19aa38) {
            ctx->pc = 0x19B274u;
            goto label_19b274;
        }
    }
    ctx->pc = 0x19AA40u;
label_19aa40:
    // 0x19aa40: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x19aa40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x19aa44: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x19aa44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x19aa48: 0xc054118  jal         func_150460
    ctx->pc = 0x19AA48u;
    SET_GPR_U32(ctx, 31, 0x19AA50u);
    ctx->pc = 0x150460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150460u, 0x19AA48u, 0x19AA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AA50u;
label_19aa50:
    // 0x19aa50: 0x10000208  b           . + 4 + (0x208 << 2)
    ctx->pc = 0x19AA50u;
    {
        const bool branch_taken_0x19aa50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19aa50) {
            ctx->pc = 0x19B274u;
            goto label_19b274;
        }
    }
    ctx->pc = 0x19AA58u;
label_19aa58:
    // 0x19aa58: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x19aa58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x19aa5c: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x19aa5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x19aa60: 0xc054118  jal         func_150460
    ctx->pc = 0x19AA60u;
    SET_GPR_U32(ctx, 31, 0x19AA68u);
    ctx->pc = 0x150460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150460u, 0x19AA60u, 0x19AA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AA68u;
label_19aa68:
    // 0x19aa68: 0x10000202  b           . + 4 + (0x202 << 2)
    ctx->pc = 0x19AA68u;
    {
        const bool branch_taken_0x19aa68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19aa68) {
            ctx->pc = 0x19B274u;
            goto label_19b274;
        }
    }
    ctx->pc = 0x19AA70u;
label_19aa70:
    // 0x19aa70: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x19aa70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x19aa74: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x19aa74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x19aa78: 0xc054118  jal         func_150460
    ctx->pc = 0x19AA78u;
    SET_GPR_U32(ctx, 31, 0x19AA80u);
    ctx->pc = 0x150460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150460u, 0x19AA78u, 0x19AA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AA80u;
label_19aa80:
    // 0x19aa80: 0x100001fc  b           . + 4 + (0x1FC << 2)
    ctx->pc = 0x19AA80u;
    {
        const bool branch_taken_0x19aa80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19aa80) {
            ctx->pc = 0x19B274u;
            goto label_19b274;
        }
    }
    ctx->pc = 0x19AA88u;
label_19aa88:
    // 0x19aa88: 0x93828846  lbu         $v0, -0x77BA($gp)
    ctx->pc = 0x19aa88u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936646)));
    // 0x19aa8c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x19aa8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19aa90: 0x2402003a  addiu       $v0, $zero, 0x3A
    ctx->pc = 0x19aa90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x19aa94: 0x14620026  bne         $v1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x19AA94u;
    {
        const bool branch_taken_0x19aa94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19aa94) {
            ctx->pc = 0x19AB30u;
            goto label_19ab30;
        }
    }
    ctx->pc = 0x19AA9Cu;
    // 0x19aa9c: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x19aa9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x19aaa0: 0x24050037  addiu       $a1, $zero, 0x37
    ctx->pc = 0x19aaa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x19aaa4: 0xc054118  jal         func_150460
    ctx->pc = 0x19AAA4u;
    SET_GPR_U32(ctx, 31, 0x19AAACu);
    ctx->pc = 0x150460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150460u, 0x19AAA4u, 0x19AAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AAACu;
label_19aaac:
    // 0x19aaac: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19aaacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19aab0: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x19aab0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x19aab4: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x19aab4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x19aab8: 0xc049060  jal         func_124180
    ctx->pc = 0x19AAB8u;
    SET_GPR_U32(ctx, 31, 0x19AAC0u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x19AAB8u, 0x19AAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AAC0u;
label_19aac0:
    // 0x19aac0: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x19aac0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19aac4: 0x3c024280  lui         $v0, 0x4280
    ctx->pc = 0x19aac4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17024 << 16));
    // 0x19aac8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19aac8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19aacc: 0x0  nop
    ctx->pc = 0x19aaccu;
    // NOP
    // 0x19aad0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x19aad0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x19aad4: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x19aad4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x19aad8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19aad8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19aadc: 0x0  nop
    ctx->pc = 0x19aadcu;
    // NOP
    // 0x19aae0: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x19aae0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x19aae4: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x19aae4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19aae8: 0x3c02c3b7  lui         $v0, 0xC3B7
    ctx->pc = 0x19aae8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50103 << 16));
    // 0x19aaec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19aaecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19aaf0: 0x0  nop
    ctx->pc = 0x19aaf0u;
    // NOP
    // 0x19aaf4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x19aaf4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x19aaf8: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x19aaf8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x19aafc: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x19aafcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x19ab00: 0xc04a240  jal         func_128900
    ctx->pc = 0x19AB00u;
    SET_GPR_U32(ctx, 31, 0x19AB08u);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x19AB00u, 0x19AB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AB08u;
label_19ab08:
    // 0x19ab08: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19ab08u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19ab0c: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x19ab0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x19ab10: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x19AB10u;
    SET_GPR_U32(ctx, 31, 0x19AB18u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x19AB10u, 0x19AB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AB18u;
label_19ab18:
    // 0x19ab18: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19ab18u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19ab1c: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x19ab1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x19ab20: 0xc04e150  jal         func_138540
    ctx->pc = 0x19AB20u;
    SET_GPR_U32(ctx, 31, 0x19AB28u);
    ctx->pc = 0x138540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138540u, 0x19AB20u, 0x19AB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AB28u;
label_19ab28:
    // 0x19ab28: 0x100001d2  b           . + 4 + (0x1D2 << 2)
    ctx->pc = 0x19AB28u;
    {
        const bool branch_taken_0x19ab28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19ab28) {
            ctx->pc = 0x19B274u;
            goto label_19b274;
        }
    }
    ctx->pc = 0x19AB30u;
label_19ab30:
    // 0x19ab30: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x19ab30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x19ab34: 0x2405003a  addiu       $a1, $zero, 0x3A
    ctx->pc = 0x19ab34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x19ab38: 0xc054118  jal         func_150460
    ctx->pc = 0x19AB38u;
    SET_GPR_U32(ctx, 31, 0x19AB40u);
    ctx->pc = 0x150460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150460u, 0x19AB38u, 0x19AB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AB40u;
label_19ab40:
    // 0x19ab40: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19ab40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19ab44: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x19ab44u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x19ab48: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x19ab48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x19ab4c: 0xc049060  jal         func_124180
    ctx->pc = 0x19AB4Cu;
    SET_GPR_U32(ctx, 31, 0x19AB54u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x19AB4Cu, 0x19AB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AB54u;
label_19ab54:
    // 0x19ab54: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x19ab54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19ab58: 0x3c024280  lui         $v0, 0x4280
    ctx->pc = 0x19ab58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17024 << 16));
    // 0x19ab5c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19ab5cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19ab60: 0x0  nop
    ctx->pc = 0x19ab60u;
    // NOP
    // 0x19ab64: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x19ab64u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x19ab68: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x19ab68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x19ab6c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19ab6cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19ab70: 0x0  nop
    ctx->pc = 0x19ab70u;
    // NOP
    // 0x19ab74: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x19ab74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x19ab78: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x19ab78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19ab7c: 0x3c02c280  lui         $v0, 0xC280
    ctx->pc = 0x19ab7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49792 << 16));
    // 0x19ab80: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19ab80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19ab84: 0x0  nop
    ctx->pc = 0x19ab84u;
    // NOP
    // 0x19ab88: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x19ab88u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x19ab8c: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x19ab8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x19ab90: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x19ab90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x19ab94: 0xc04a240  jal         func_128900
    ctx->pc = 0x19AB94u;
    SET_GPR_U32(ctx, 31, 0x19AB9Cu);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x19AB94u, 0x19AB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AB9Cu;
label_19ab9c:
    // 0x19ab9c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19ab9cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19aba0: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x19aba0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x19aba4: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x19ABA4u;
    SET_GPR_U32(ctx, 31, 0x19ABACu);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x19ABA4u, 0x19ABACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ABACu;
label_19abac:
    // 0x19abac: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19abacu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19abb0: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x19abb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x19abb4: 0xc04e150  jal         func_138540
    ctx->pc = 0x19ABB4u;
    SET_GPR_U32(ctx, 31, 0x19ABBCu);
    ctx->pc = 0x138540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138540u, 0x19ABB4u, 0x19ABBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ABBCu;
label_19abbc:
    // 0x19abbc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19abbcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19abc0: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x19abc0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19abc4: 0xc04e82c  jal         func_13A0B0
    ctx->pc = 0x19ABC4u;
    SET_GPR_U32(ctx, 31, 0x19ABCCu);
    ctx->pc = 0x13A0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A0B0u, 0x19ABC4u, 0x19ABCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ABCCu;
label_19abcc:
    // 0x19abcc: 0x100001a9  b           . + 4 + (0x1A9 << 2)
    ctx->pc = 0x19ABCCu;
    {
        const bool branch_taken_0x19abcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19abcc) {
            ctx->pc = 0x19B274u;
            goto label_19b274;
        }
    }
    ctx->pc = 0x19ABD4u;
label_19abd4:
    // 0x19abd4: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x19abd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x19abd8: 0x24050039  addiu       $a1, $zero, 0x39
    ctx->pc = 0x19abd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x19abdc: 0xc054118  jal         func_150460
    ctx->pc = 0x19ABDCu;
    SET_GPR_U32(ctx, 31, 0x19ABE4u);
    ctx->pc = 0x150460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150460u, 0x19ABDCu, 0x19ABE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ABE4u;
label_19abe4:
    // 0x19abe4: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x19abe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x19abe8: 0xa38289d0  sb          $v0, -0x7630($gp)
    ctx->pc = 0x19abe8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937040), (uint8_t)GPR_U32(ctx, 2));
    // 0x19abec: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19abecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19abf0: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x19abf0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x19abf4: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x19abf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x19abf8: 0xc049060  jal         func_124180
    ctx->pc = 0x19ABF8u;
    SET_GPR_U32(ctx, 31, 0x19AC00u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x19ABF8u, 0x19AC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AC00u;
label_19ac00:
    // 0x19ac00: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x19ac00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19ac04: 0x3c024446  lui         $v0, 0x4446
    ctx->pc = 0x19ac04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17478 << 16));
    // 0x19ac08: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19ac08u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19ac0c: 0x0  nop
    ctx->pc = 0x19ac0cu;
    // NOP
    // 0x19ac10: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x19ac10u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x19ac14: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x19ac14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x19ac18: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19ac18u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19ac1c: 0x0  nop
    ctx->pc = 0x19ac1cu;
    // NOP
    // 0x19ac20: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x19ac20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x19ac24: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x19ac24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19ac28: 0x3c02c3b7  lui         $v0, 0xC3B7
    ctx->pc = 0x19ac28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50103 << 16));
    // 0x19ac2c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19ac2cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19ac30: 0x0  nop
    ctx->pc = 0x19ac30u;
    // NOP
    // 0x19ac34: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x19ac34u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x19ac38: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x19ac38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x19ac3c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x19ac3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x19ac40: 0xc04a240  jal         func_128900
    ctx->pc = 0x19AC40u;
    SET_GPR_U32(ctx, 31, 0x19AC48u);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x19AC40u, 0x19AC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AC48u;
label_19ac48:
    // 0x19ac48: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19ac48u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19ac4c: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x19ac4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x19ac50: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x19AC50u;
    SET_GPR_U32(ctx, 31, 0x19AC58u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x19AC50u, 0x19AC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AC58u;
label_19ac58:
    // 0x19ac58: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19ac58u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19ac5c: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x19ac5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x19ac60: 0xc04e150  jal         func_138540
    ctx->pc = 0x19AC60u;
    SET_GPR_U32(ctx, 31, 0x19AC68u);
    ctx->pc = 0x138540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138540u, 0x19AC60u, 0x19AC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AC68u;
label_19ac68:
    // 0x19ac68: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x19ac68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x19ac6c: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x19ac6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x19ac70: 0xa423d020  sh          $v1, -0x2FE0($at)
    ctx->pc = 0x19ac70u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x83D020u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x83D020u, _value); } while (0);
    // 0x19ac74: 0x1000017f  b           . + 4 + (0x17F << 2)
    ctx->pc = 0x19AC74u;
    {
        const bool branch_taken_0x19ac74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19ac74) {
            ctx->pc = 0x19B274u;
            goto label_19b274;
        }
    }
    ctx->pc = 0x19AC7Cu;
label_19ac7c:
    // 0x19ac7c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19ac7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19ac80: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x19ac80u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x19ac84: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x19ac84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x19ac88: 0xc049060  jal         func_124180
    ctx->pc = 0x19AC88u;
    SET_GPR_U32(ctx, 31, 0x19AC90u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x19AC88u, 0x19AC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AC90u;
label_19ac90:
    // 0x19ac90: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x19ac90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19ac94: 0x3c03c348  lui         $v1, 0xC348
    ctx->pc = 0x19ac94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49992 << 16));
    // 0x19ac98: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x19ac98u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19ac9c: 0x0  nop
    ctx->pc = 0x19ac9cu;
    // NOP
    // 0x19aca0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x19aca0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19aca4: 0x0  nop
    ctx->pc = 0x19aca4u;
    // NOP
    // 0x19aca8: 0x45000172  bc1f        . + 4 + (0x172 << 2)
    ctx->pc = 0x19ACA8u;
    {
        const bool branch_taken_0x19aca8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x19aca8) {
            ctx->pc = 0x19B274u;
            goto label_19b274;
        }
    }
    ctx->pc = 0x19ACB0u;
    // 0x19acb0: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x19acb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19acb4: 0x3c034443  lui         $v1, 0x4443
    ctx->pc = 0x19acb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17475 << 16));
    // 0x19acb8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x19acb8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19acbc: 0x0  nop
    ctx->pc = 0x19acbcu;
    // NOP
    // 0x19acc0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x19acc0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19acc4: 0x0  nop
    ctx->pc = 0x19acc4u;
    // NOP
    // 0x19acc8: 0x4500016a  bc1f        . + 4 + (0x16A << 2)
    ctx->pc = 0x19ACC8u;
    {
        const bool branch_taken_0x19acc8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x19acc8) {
            ctx->pc = 0x19B274u;
            goto label_19b274;
        }
    }
    ctx->pc = 0x19ACD0u;
    // 0x19acd0: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x19acd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x19acd4: 0x2405004a  addiu       $a1, $zero, 0x4A
    ctx->pc = 0x19acd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x19acd8: 0xc054118  jal         func_150460
    ctx->pc = 0x19ACD8u;
    SET_GPR_U32(ctx, 31, 0x19ACE0u);
    ctx->pc = 0x150460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150460u, 0x19ACD8u, 0x19ACE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ACE0u;
label_19ace0:
    // 0x19ace0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19ace0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19ace4: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x19ace4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x19ace8: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x19ace8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x19acec: 0xc049060  jal         func_124180
    ctx->pc = 0x19ACECu;
    SET_GPR_U32(ctx, 31, 0x19ACF4u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x19ACECu, 0x19ACF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ACF4u;
label_19acf4:
    // 0x19acf4: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x19acf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19acf8: 0x3c02c382  lui         $v0, 0xC382
    ctx->pc = 0x19acf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50050 << 16));
    // 0x19acfc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19acfcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19ad00: 0x0  nop
    ctx->pc = 0x19ad00u;
    // NOP
    // 0x19ad04: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x19ad04u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x19ad08: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x19ad08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x19ad0c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19ad0cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19ad10: 0x0  nop
    ctx->pc = 0x19ad10u;
    // NOP
    // 0x19ad14: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x19ad14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x19ad18: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x19ad18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19ad1c: 0x3c02443f  lui         $v0, 0x443F
    ctx->pc = 0x19ad1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17471 << 16));
    // 0x19ad20: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19ad20u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19ad24: 0x0  nop
    ctx->pc = 0x19ad24u;
    // NOP
    // 0x19ad28: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x19ad28u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x19ad2c: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x19ad2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x19ad30: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x19ad30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x19ad34: 0xc04a240  jal         func_128900
    ctx->pc = 0x19AD34u;
    SET_GPR_U32(ctx, 31, 0x19AD3Cu);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x19AD34u, 0x19AD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AD3Cu;
label_19ad3c:
    // 0x19ad3c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19ad3cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19ad40: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x19ad40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x19ad44: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x19AD44u;
    SET_GPR_U32(ctx, 31, 0x19AD4Cu);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x19AD44u, 0x19AD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AD4Cu;
label_19ad4c:
    // 0x19ad4c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19ad4cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19ad50: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x19ad50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x19ad54: 0xc04e150  jal         func_138540
    ctx->pc = 0x19AD54u;
    SET_GPR_U32(ctx, 31, 0x19AD5Cu);
    ctx->pc = 0x138540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138540u, 0x19AD54u, 0x19AD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AD5Cu;
label_19ad5c:
    // 0x19ad5c: 0x10000145  b           . + 4 + (0x145 << 2)
    ctx->pc = 0x19AD5Cu;
    {
        const bool branch_taken_0x19ad5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19ad5c) {
            ctx->pc = 0x19B274u;
            goto label_19b274;
        }
    }
    ctx->pc = 0x19AD64u;
label_19ad64:
    // 0x19ad64: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19ad64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19ad68: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x19ad68u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x19ad6c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x19ad6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x19ad70: 0xc049060  jal         func_124180
    ctx->pc = 0x19AD70u;
    SET_GPR_U32(ctx, 31, 0x19AD78u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x19AD70u, 0x19AD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AD78u;
label_19ad78:
    // 0x19ad78: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x19ad78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19ad7c: 0x3c03c2c8  lui         $v1, 0xC2C8
    ctx->pc = 0x19ad7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49864 << 16));
    // 0x19ad80: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x19ad80u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19ad84: 0x0  nop
    ctx->pc = 0x19ad84u;
    // NOP
    // 0x19ad88: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x19ad88u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19ad8c: 0x0  nop
    ctx->pc = 0x19ad8cu;
    // NOP
    // 0x19ad90: 0x45010138  bc1t        . + 4 + (0x138 << 2)
    ctx->pc = 0x19AD90u;
    {
        const bool branch_taken_0x19ad90 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x19ad90) {
            ctx->pc = 0x19B274u;
            goto label_19b274;
        }
    }
    ctx->pc = 0x19AD98u;
    // 0x19ad98: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x19ad98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19ad9c: 0x3c034422  lui         $v1, 0x4422
    ctx->pc = 0x19ad9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17442 << 16));
    // 0x19ada0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x19ada0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19ada4: 0x0  nop
    ctx->pc = 0x19ada4u;
    // NOP
    // 0x19ada8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x19ada8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19adac: 0x0  nop
    ctx->pc = 0x19adacu;
    // NOP
    // 0x19adb0: 0x45010130  bc1t        . + 4 + (0x130 << 2)
    ctx->pc = 0x19ADB0u;
    {
        const bool branch_taken_0x19adb0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x19adb0) {
            ctx->pc = 0x19B274u;
            goto label_19b274;
        }
    }
    ctx->pc = 0x19ADB8u;
    // 0x19adb8: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x19adb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x19adbc: 0x2405004b  addiu       $a1, $zero, 0x4B
    ctx->pc = 0x19adbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x19adc0: 0xc054118  jal         func_150460
    ctx->pc = 0x19ADC0u;
    SET_GPR_U32(ctx, 31, 0x19ADC8u);
    ctx->pc = 0x150460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150460u, 0x19ADC0u, 0x19ADC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ADC8u;
label_19adc8:
    // 0x19adc8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19adc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19adcc: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x19adccu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x19add0: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x19add0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x19add4: 0xc049060  jal         func_124180
    ctx->pc = 0x19ADD4u;
    SET_GPR_U32(ctx, 31, 0x19ADDCu);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x19ADD4u, 0x19ADDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ADDCu;
label_19addc:
    // 0x19addc: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x19addcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19ade0: 0x3c024352  lui         $v0, 0x4352
    ctx->pc = 0x19ade0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17234 << 16));
    // 0x19ade4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19ade4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19ade8: 0x0  nop
    ctx->pc = 0x19ade8u;
    // NOP
    // 0x19adec: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x19adecu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x19adf0: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x19adf0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x19adf4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19adf4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19adf8: 0x0  nop
    ctx->pc = 0x19adf8u;
    // NOP
    // 0x19adfc: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x19adfcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x19ae00: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x19ae00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19ae04: 0x3c02443a  lui         $v0, 0x443A
    ctx->pc = 0x19ae04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17466 << 16));
    // 0x19ae08: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x19ae08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x19ae0c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19ae0cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19ae10: 0x0  nop
    ctx->pc = 0x19ae10u;
    // NOP
    // 0x19ae14: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x19ae14u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x19ae18: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x19ae18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x19ae1c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x19ae1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x19ae20: 0xc04a240  jal         func_128900
    ctx->pc = 0x19AE20u;
    SET_GPR_U32(ctx, 31, 0x19AE28u);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x19AE20u, 0x19AE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AE28u;
label_19ae28:
    // 0x19ae28: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19ae28u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19ae2c: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x19ae2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x19ae30: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x19ae30u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x19ae34: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x19AE34u;
    SET_GPR_U32(ctx, 31, 0x19AE3Cu);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x19AE34u, 0x19AE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AE3Cu;
label_19ae3c:
    // 0x19ae3c: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x19ae3cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x19ae40: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19ae40u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19ae44: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x19ae44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x19ae48: 0xc04e150  jal         func_138540
    ctx->pc = 0x19AE48u;
    SET_GPR_U32(ctx, 31, 0x19AE50u);
    ctx->pc = 0x138540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138540u, 0x19AE48u, 0x19AE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AE50u;
label_19ae50:
    // 0x19ae50: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x19ae50u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x19ae54: 0x10000107  b           . + 4 + (0x107 << 2)
    ctx->pc = 0x19AE54u;
    {
        const bool branch_taken_0x19ae54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19ae54) {
            ctx->pc = 0x19B274u;
            goto label_19b274;
        }
    }
    ctx->pc = 0x19AE5Cu;
label_19ae5c:
    // 0x19ae5c: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x19ae5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x19ae60: 0x2405003b  addiu       $a1, $zero, 0x3B
    ctx->pc = 0x19ae60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x19ae64: 0xc054118  jal         func_150460
    ctx->pc = 0x19AE64u;
    SET_GPR_U32(ctx, 31, 0x19AE6Cu);
    ctx->pc = 0x150460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150460u, 0x19AE64u, 0x19AE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AE6Cu;
label_19ae6c:
    // 0x19ae6c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x19ae6cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x19ae70: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19ae70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19ae74: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x19ae74u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x19ae78: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x19ae78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x19ae7c: 0xc049060  jal         func_124180
    ctx->pc = 0x19AE7Cu;
    SET_GPR_U32(ctx, 31, 0x19AE84u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x19AE7Cu, 0x19AE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AE84u;
label_19ae84:
    // 0x19ae84: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x19ae84u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x19ae88: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x19ae88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19ae8c: 0x3c03c3a0  lui         $v1, 0xC3A0
    ctx->pc = 0x19ae8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)50080 << 16));
    // 0x19ae90: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x19ae90u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19ae94: 0x0  nop
    ctx->pc = 0x19ae94u;
    // NOP
    // 0x19ae98: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x19ae98u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x19ae9c: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x19ae9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x19aea0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19aea0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19aea4: 0x0  nop
    ctx->pc = 0x19aea4u;
    // NOP
    // 0x19aea8: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x19aea8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x19aeac: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x19aeacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19aeb0: 0x3c03c40c  lui         $v1, 0xC40C
    ctx->pc = 0x19aeb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)50188 << 16));
    // 0x19aeb4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x19aeb4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19aeb8: 0x0  nop
    ctx->pc = 0x19aeb8u;
    // NOP
    // 0x19aebc: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x19aebcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x19aec0: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x19aec0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x19aec4: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x19aec4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x19aec8: 0xc04a240  jal         func_128900
    ctx->pc = 0x19AEC8u;
    SET_GPR_U32(ctx, 31, 0x19AED0u);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x19AEC8u, 0x19AED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AED0u;
label_19aed0:
    // 0x19aed0: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x19aed0u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x19aed4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19aed4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19aed8: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x19aed8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x19aedc: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x19AEDCu;
    SET_GPR_U32(ctx, 31, 0x19AEE4u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x19AEDCu, 0x19AEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AEE4u;
label_19aee4:
    // 0x19aee4: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x19aee4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x19aee8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19aee8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19aeec: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x19aeecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x19aef0: 0xc04e150  jal         func_138540
    ctx->pc = 0x19AEF0u;
    SET_GPR_U32(ctx, 31, 0x19AEF8u);
    ctx->pc = 0x138540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138540u, 0x19AEF0u, 0x19AEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AEF8u;
label_19aef8:
    // 0x19aef8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x19aef8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x19aefc: 0x100000dd  b           . + 4 + (0xDD << 2)
    ctx->pc = 0x19AEFCu;
    {
        const bool branch_taken_0x19aefc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19aefc) {
            ctx->pc = 0x19B274u;
            goto label_19b274;
        }
    }
    ctx->pc = 0x19AF04u;
label_19af04:
    // 0x19af04: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x19af04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x19af08: 0x24050038  addiu       $a1, $zero, 0x38
    ctx->pc = 0x19af08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x19af0c: 0xc054118  jal         func_150460
    ctx->pc = 0x19AF0Cu;
    SET_GPR_U32(ctx, 31, 0x19AF14u);
    ctx->pc = 0x150460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150460u, 0x19AF0Cu, 0x19AF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AF14u;
label_19af14:
    // 0x19af14: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x19af14u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x19af18: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19af18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19af1c: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x19af1cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x19af20: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x19af20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x19af24: 0xc049060  jal         func_124180
    ctx->pc = 0x19AF24u;
    SET_GPR_U32(ctx, 31, 0x19AF2Cu);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x19AF24u, 0x19AF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AF2Cu;
label_19af2c:
    // 0x19af2c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x19af2cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x19af30: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x19af30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19af34: 0x3c03c3a0  lui         $v1, 0xC3A0
    ctx->pc = 0x19af34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)50080 << 16));
    // 0x19af38: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x19af38u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19af3c: 0x0  nop
    ctx->pc = 0x19af3cu;
    // NOP
    // 0x19af40: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x19af40u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x19af44: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x19af44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x19af48: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19af48u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19af4c: 0x0  nop
    ctx->pc = 0x19af4cu;
    // NOP
    // 0x19af50: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x19af50u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x19af54: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x19af54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19af58: 0x3c03c320  lui         $v1, 0xC320
    ctx->pc = 0x19af58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49952 << 16));
    // 0x19af5c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x19af5cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19af60: 0x0  nop
    ctx->pc = 0x19af60u;
    // NOP
    // 0x19af64: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x19af64u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x19af68: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x19af68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x19af6c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x19af6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x19af70: 0xc04a240  jal         func_128900
    ctx->pc = 0x19AF70u;
    SET_GPR_U32(ctx, 31, 0x19AF78u);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x19AF70u, 0x19AF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AF78u;
label_19af78:
    // 0x19af78: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x19af78u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x19af7c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19af7cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19af80: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x19af80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x19af84: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x19AF84u;
    SET_GPR_U32(ctx, 31, 0x19AF8Cu);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x19AF84u, 0x19AF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AF8Cu;
label_19af8c:
    // 0x19af8c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x19af8cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x19af90: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19af90u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19af94: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x19af94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x19af98: 0xc04e150  jal         func_138540
    ctx->pc = 0x19AF98u;
    SET_GPR_U32(ctx, 31, 0x19AFA0u);
    ctx->pc = 0x138540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138540u, 0x19AF98u, 0x19AFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AFA0u;
label_19afa0:
    // 0x19afa0: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x19afa0u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x19afa4: 0x100000b3  b           . + 4 + (0xB3 << 2)
    ctx->pc = 0x19AFA4u;
    {
        const bool branch_taken_0x19afa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19afa4) {
            ctx->pc = 0x19B274u;
            goto label_19b274;
        }
    }
    ctx->pc = 0x19AFACu;
label_19afac:
    // 0x19afac: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19afacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19afb0: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x19afb0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x19afb4: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x19afb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x19afb8: 0xc049060  jal         func_124180
    ctx->pc = 0x19AFB8u;
    SET_GPR_U32(ctx, 31, 0x19AFC0u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x19AFB8u, 0x19AFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AFC0u;
label_19afc0:
    // 0x19afc0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x19afc0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x19afc4: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x19afc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19afc8: 0x3c03c3cc  lui         $v1, 0xC3CC
    ctx->pc = 0x19afc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)50124 << 16));
    // 0x19afcc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x19afccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19afd0: 0x0  nop
    ctx->pc = 0x19afd0u;
    // NOP
    // 0x19afd4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x19afd4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19afd8: 0x0  nop
    ctx->pc = 0x19afd8u;
    // NOP
    // 0x19afdc: 0x450000a5  bc1f        . + 4 + (0xA5 << 2)
    ctx->pc = 0x19AFDCu;
    {
        const bool branch_taken_0x19afdc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x19afdc) {
            ctx->pc = 0x19B274u;
            goto label_19b274;
        }
    }
    ctx->pc = 0x19AFE4u;
    // 0x19afe4: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x19afe4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19afe8: 0x3c034280  lui         $v1, 0x4280
    ctx->pc = 0x19afe8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17024 << 16));
    // 0x19afec: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x19afecu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19aff0: 0x0  nop
    ctx->pc = 0x19aff0u;
    // NOP
    // 0x19aff4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x19aff4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19aff8: 0x0  nop
    ctx->pc = 0x19aff8u;
    // NOP
    // 0x19affc: 0x4500009d  bc1f        . + 4 + (0x9D << 2)
    ctx->pc = 0x19AFFCu;
    {
        const bool branch_taken_0x19affc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x19affc) {
            ctx->pc = 0x19B274u;
            goto label_19b274;
        }
    }
    ctx->pc = 0x19B004u;
    // 0x19b004: 0x2404001b  addiu       $a0, $zero, 0x1B
    ctx->pc = 0x19b004u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x19b008: 0x24020042  addiu       $v0, $zero, 0x42
    ctx->pc = 0x19b008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x19b00c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x19b00cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x19b010: 0xc054118  jal         func_150460
    ctx->pc = 0x19B010u;
    SET_GPR_U32(ctx, 31, 0x19B018u);
    ctx->pc = 0x150460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150460u, 0x19B010u, 0x19B018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B018u;
label_19b018:
    // 0x19b018: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x19b018u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x19b01c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19b01cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19b020: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x19b020u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x19b024: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x19b024u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x19b028: 0xc049060  jal         func_124180
    ctx->pc = 0x19B028u;
    SET_GPR_U32(ctx, 31, 0x19B030u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x19B028u, 0x19B030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B030u;
label_19b030:
    // 0x19b030: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x19b030u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19b034: 0x3c02c402  lui         $v0, 0xC402
    ctx->pc = 0x19b034u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50178 << 16));
    // 0x19b038: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x19b038u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x19b03c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19b03cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19b040: 0x0  nop
    ctx->pc = 0x19b040u;
    // NOP
    // 0x19b044: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x19b044u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x19b048: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x19b048u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x19b04c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19b04cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19b050: 0x0  nop
    ctx->pc = 0x19b050u;
    // NOP
    // 0x19b054: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x19b054u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x19b058: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x19b058u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19b05c: 0x3c034380  lui         $v1, 0x4380
    ctx->pc = 0x19b05cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17280 << 16));
    // 0x19b060: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x19b060u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19b064: 0x0  nop
    ctx->pc = 0x19b064u;
    // NOP
    // 0x19b068: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x19b068u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x19b06c: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x19b06cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x19b070: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x19b070u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x19b074: 0xc04a240  jal         func_128900
    ctx->pc = 0x19B074u;
    SET_GPR_U32(ctx, 31, 0x19B07Cu);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x19B074u, 0x19B07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B07Cu;
label_19b07c:
    // 0x19b07c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x19b07cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x19b080: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19b080u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19b084: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x19b084u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x19b088: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x19B088u;
    SET_GPR_U32(ctx, 31, 0x19B090u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x19B088u, 0x19B090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B090u;
label_19b090:
    // 0x19b090: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19b090u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19b094: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x19b094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x19b098: 0xc04e150  jal         func_138540
    ctx->pc = 0x19B098u;
    SET_GPR_U32(ctx, 31, 0x19B0A0u);
    ctx->pc = 0x138540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138540u, 0x19B098u, 0x19B0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B0A0u;
label_19b0a0:
    // 0x19b0a0: 0x10000074  b           . + 4 + (0x74 << 2)
    ctx->pc = 0x19B0A0u;
    {
        const bool branch_taken_0x19b0a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19b0a0) {
            ctx->pc = 0x19B274u;
            goto label_19b274;
        }
    }
    ctx->pc = 0x19B0A8u;
label_19b0a8:
    // 0x19b0a8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19b0a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19b0ac: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x19b0acu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x19b0b0: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x19b0b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x19b0b4: 0xc049060  jal         func_124180
    ctx->pc = 0x19B0B4u;
    SET_GPR_U32(ctx, 31, 0x19B0BCu);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x19B0B4u, 0x19B0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B0BCu;
label_19b0bc:
    // 0x19b0bc: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x19b0bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19b0c0: 0x3c0343cf  lui         $v1, 0x43CF
    ctx->pc = 0x19b0c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17359 << 16));
    // 0x19b0c4: 0x34638000  ori         $v1, $v1, 0x8000
    ctx->pc = 0x19b0c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
    // 0x19b0c8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x19b0c8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19b0cc: 0x0  nop
    ctx->pc = 0x19b0ccu;
    // NOP
    // 0x19b0d0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x19b0d0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19b0d4: 0x0  nop
    ctx->pc = 0x19b0d4u;
    // NOP
    // 0x19b0d8: 0x45010066  bc1t        . + 4 + (0x66 << 2)
    ctx->pc = 0x19B0D8u;
    {
        const bool branch_taken_0x19b0d8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x19b0d8) {
            ctx->pc = 0x19B274u;
            goto label_19b274;
        }
    }
    ctx->pc = 0x19B0E0u;
    // 0x19b0e0: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x19b0e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19b0e4: 0x3c0443c8  lui         $a0, 0x43C8
    ctx->pc = 0x19b0e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17352 << 16));
    // 0x19b0e8: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x19b0e8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19b0ec: 0x0  nop
    ctx->pc = 0x19b0ecu;
    // NOP
    // 0x19b0f0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x19b0f0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19b0f4: 0x0  nop
    ctx->pc = 0x19b0f4u;
    // NOP
    // 0x19b0f8: 0x4501005e  bc1t        . + 4 + (0x5E << 2)
    ctx->pc = 0x19B0F8u;
    {
        const bool branch_taken_0x19b0f8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x19b0f8) {
            ctx->pc = 0x19B274u;
            goto label_19b274;
        }
    }
    ctx->pc = 0x19B100u;
    // 0x19b100: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x19b100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x19b104: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x19b104u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x19b108: 0x24050041  addiu       $a1, $zero, 0x41
    ctx->pc = 0x19b108u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x19b10c: 0xc054118  jal         func_150460
    ctx->pc = 0x19B10Cu;
    SET_GPR_U32(ctx, 31, 0x19B114u);
    ctx->pc = 0x150460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150460u, 0x19B10Cu, 0x19B114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B114u;
label_19b114:
    // 0x19b114: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19b114u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19b118: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x19b118u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x19b11c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x19b11cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x19b120: 0xc049060  jal         func_124180
    ctx->pc = 0x19B120u;
    SET_GPR_U32(ctx, 31, 0x19B128u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x19B120u, 0x19B128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B128u;
label_19b128:
    // 0x19b128: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x19b128u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19b12c: 0x3c02c402  lui         $v0, 0xC402
    ctx->pc = 0x19b12cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50178 << 16));
    // 0x19b130: 0x34438000  ori         $v1, $v0, 0x8000
    ctx->pc = 0x19b130u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x19b134: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x19b134u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19b138: 0x0  nop
    ctx->pc = 0x19b138u;
    // NOP
    // 0x19b13c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x19b13cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x19b140: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x19b140u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x19b144: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19b144u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19b148: 0x0  nop
    ctx->pc = 0x19b148u;
    // NOP
    // 0x19b14c: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x19b14cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x19b150: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x19b150u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19b154: 0x3c024402  lui         $v0, 0x4402
    ctx->pc = 0x19b154u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17410 << 16));
    // 0x19b158: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19b158u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19b15c: 0x0  nop
    ctx->pc = 0x19b15cu;
    // NOP
    // 0x19b160: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x19b160u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x19b164: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x19b164u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x19b168: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x19b168u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x19b16c: 0xc04a240  jal         func_128900
    ctx->pc = 0x19B16Cu;
    SET_GPR_U32(ctx, 31, 0x19B174u);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x19B16Cu, 0x19B174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B174u;
label_19b174:
    // 0x19b174: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19b174u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19b178: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x19b178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x19b17c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x19b17cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x19b180: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x19B180u;
    SET_GPR_U32(ctx, 31, 0x19B188u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x19B180u, 0x19B188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B188u;
label_19b188:
    // 0x19b188: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x19b188u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x19b18c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19b18cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19b190: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x19b190u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x19b194: 0xc04e150  jal         func_138540
    ctx->pc = 0x19B194u;
    SET_GPR_U32(ctx, 31, 0x19B19Cu);
    ctx->pc = 0x138540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138540u, 0x19B194u, 0x19B19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B19Cu;
label_19b19c:
    // 0x19b19c: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x19B19Cu;
    {
        const bool branch_taken_0x19b19c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19b19c) {
            ctx->pc = 0x19B274u;
            goto label_19b274;
        }
    }
    ctx->pc = 0x19B1A4u;
label_19b1a4:
    // 0x19b1a4: 0x938389d8  lbu         $v1, -0x7628($gp)
    ctx->pc = 0x19b1a4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
    // 0x19b1a8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x19b1a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x19b1ac: 0x30850001  andi        $a1, $a0, 0x1
    ctx->pc = 0x19b1acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x19b1b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19b1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19b1b4: 0x14a20007  bne         $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19B1B4u;
    {
        const bool branch_taken_0x19b1b4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x19b1b4) {
            ctx->pc = 0x19B1D4u;
            goto label_19b1d4;
        }
    }
    ctx->pc = 0x19B1BCu;
    // 0x19b1bc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x19b1bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19b1c0: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x19b1c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x19b1c4: 0xc054118  jal         func_150460
    ctx->pc = 0x19B1C4u;
    SET_GPR_U32(ctx, 31, 0x19B1CCu);
    ctx->pc = 0x150460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150460u, 0x19B1C4u, 0x19B1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B1CCu;
label_19b1cc:
    // 0x19b1cc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x19B1CCu;
    {
        const bool branch_taken_0x19b1cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19b1cc) {
            ctx->pc = 0x19B1E8u;
            goto label_19b1e8;
        }
    }
    ctx->pc = 0x19B1D4u;
label_19b1d4:
    // 0x19b1d4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19b1d4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19b1d8: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x19b1d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x19b1dc: 0xc054118  jal         func_150460
    ctx->pc = 0x19B1DCu;
    SET_GPR_U32(ctx, 31, 0x19B1E4u);
    ctx->pc = 0x150460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150460u, 0x19B1DCu, 0x19B1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B1E4u;
label_19b1e4:
    // 0x19b1e4: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x19b1e4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_19b1e8:
    // 0x19b1e8: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x19b1e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x19b1ec: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x19b1ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x19b1f0: 0xa422d020  sh          $v0, -0x2FE0($at)
    ctx->pc = 0x19b1f0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x83D020u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x83D020u, _value); } while (0);
    // 0x19b1f4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19b1f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19b1f8: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x19b1f8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x19b1fc: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x19b1fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x19b200: 0xc049060  jal         func_124180
    ctx->pc = 0x19B200u;
    SET_GPR_U32(ctx, 31, 0x19B208u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x19B200u, 0x19B208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B208u;
label_19b208:
    // 0x19b208: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x19b208u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19b20c: 0x3c04441b  lui         $a0, 0x441B
    ctx->pc = 0x19b20cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17435 << 16));
    // 0x19b210: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x19b210u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19b214: 0x0  nop
    ctx->pc = 0x19b214u;
    // NOP
    // 0x19b218: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x19b218u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x19b21c: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x19b21cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x19b220: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19b220u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19b224: 0x0  nop
    ctx->pc = 0x19b224u;
    // NOP
    // 0x19b228: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x19b228u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x19b22c: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x19b22cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19b230: 0x3c02c47b  lui         $v0, 0xC47B
    ctx->pc = 0x19b230u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50299 << 16));
    // 0x19b234: 0x34458000  ori         $a1, $v0, 0x8000
    ctx->pc = 0x19b234u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x19b238: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x19b238u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19b23c: 0x0  nop
    ctx->pc = 0x19b23cu;
    // NOP
    // 0x19b240: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x19b240u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x19b244: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x19b244u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x19b248: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x19b248u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x19b24c: 0xc04a240  jal         func_128900
    ctx->pc = 0x19B24Cu;
    SET_GPR_U32(ctx, 31, 0x19B254u);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x19B24Cu, 0x19B254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B254u;
label_19b254:
    // 0x19b254: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19b254u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19b258: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x19b258u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x19b25c: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x19B25Cu;
    SET_GPR_U32(ctx, 31, 0x19B264u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x19B25Cu, 0x19B264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B264u;
label_19b264:
    // 0x19b264: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19b264u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19b268: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x19b268u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x19b26c: 0xc04e150  jal         func_138540
    ctx->pc = 0x19B26Cu;
    SET_GPR_U32(ctx, 31, 0x19B274u);
    ctx->pc = 0x138540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138540u, 0x19B26Cu, 0x19B274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B274u;
label_19b274:
    // 0x19b274: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x19b274u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19b278: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x19b278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x19b27c: 0x3e00008  jr          $ra
    ctx->pc = 0x19B27Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19B27Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19B284u;
    // 0x19b284: 0x0  nop
    ctx->pc = 0x19b284u;
    // NOP
    // 0x19b288: 0x0  nop
    ctx->pc = 0x19b288u;
    // NOP
    // 0x19b28c: 0x0  nop
    ctx->pc = 0x19b28cu;
    // NOP
    ctx->pc = 0x19b290u;
}
