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

// Function: sub_0016B460
// Address: 0x16b460 - 0x16bc20
void sub_0016B460_0x16b460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016B460_0x16b460");
#endif

    switch (ctx->pc) {
        case 0x16b7bcu: goto label_16b7bc;
        case 0x16b7c8u: goto label_16b7c8;
        case 0x16b7d8u: goto label_16b7d8;
        case 0x16b7e8u: goto label_16b7e8;
        case 0x16b7f8u: goto label_16b7f8;
        case 0x16b808u: goto label_16b808;
        case 0x16b818u: goto label_16b818;
        case 0x16b828u: goto label_16b828;
        case 0x16b838u: goto label_16b838;
        case 0x16b848u: goto label_16b848;
        case 0x16b858u: goto label_16b858;
        case 0x16b868u: goto label_16b868;
        case 0x16b878u: goto label_16b878;
        case 0x16b888u: goto label_16b888;
        case 0x16b898u: goto label_16b898;
        case 0x16b8a8u: goto label_16b8a8;
        case 0x16b8b8u: goto label_16b8b8;
        case 0x16b8c8u: goto label_16b8c8;
        case 0x16b8d8u: goto label_16b8d8;
        case 0x16b8e8u: goto label_16b8e8;
        case 0x16b8f8u: goto label_16b8f8;
        case 0x16b908u: goto label_16b908;
        case 0x16b918u: goto label_16b918;
        case 0x16b928u: goto label_16b928;
        case 0x16b938u: goto label_16b938;
        case 0x16b948u: goto label_16b948;
        case 0x16b958u: goto label_16b958;
        case 0x16b968u: goto label_16b968;
        case 0x16b978u: goto label_16b978;
        case 0x16b988u: goto label_16b988;
        case 0x16b998u: goto label_16b998;
        case 0x16b9a8u: goto label_16b9a8;
        case 0x16b9b8u: goto label_16b9b8;
        case 0x16b9c8u: goto label_16b9c8;
        case 0x16b9d8u: goto label_16b9d8;
        case 0x16b9e8u: goto label_16b9e8;
        case 0x16b9f8u: goto label_16b9f8;
        case 0x16ba08u: goto label_16ba08;
        case 0x16ba18u: goto label_16ba18;
        case 0x16ba28u: goto label_16ba28;
        case 0x16ba38u: goto label_16ba38;
        case 0x16ba48u: goto label_16ba48;
        case 0x16ba58u: goto label_16ba58;
        case 0x16ba68u: goto label_16ba68;
        case 0x16ba78u: goto label_16ba78;
        case 0x16ba88u: goto label_16ba88;
        case 0x16ba98u: goto label_16ba98;
        case 0x16baa8u: goto label_16baa8;
        case 0x16bab8u: goto label_16bab8;
        case 0x16bac8u: goto label_16bac8;
        case 0x16bad8u: goto label_16bad8;
        case 0x16bae8u: goto label_16bae8;
        case 0x16baf8u: goto label_16baf8;
        case 0x16bb08u: goto label_16bb08;
        case 0x16bb18u: goto label_16bb18;
        case 0x16bb28u: goto label_16bb28;
        case 0x16bb38u: goto label_16bb38;
        case 0x16bb48u: goto label_16bb48;
        case 0x16bb58u: goto label_16bb58;
        case 0x16bb68u: goto label_16bb68;
        case 0x16bb78u: goto label_16bb78;
        case 0x16bb88u: goto label_16bb88;
        case 0x16bb98u: goto label_16bb98;
        case 0x16bba8u: goto label_16bba8;
        case 0x16bbb8u: goto label_16bbb8;
        case 0x16bbc8u: goto label_16bbc8;
        case 0x16bbd8u: goto label_16bbd8;
        case 0x16bbe8u: goto label_16bbe8;
        case 0x16bbf8u: goto label_16bbf8;
        default: break;
    }

    ctx->pc = 0x16b460u;

    // 0x16b460: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16b460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16b464: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16b464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x16b468: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x16b468u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x16b46c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x16b46cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16b470: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16b470u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16b474: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x16b474u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16b478: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16b478u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16b47c: 0x24030073  addiu       $v1, $zero, 0x73
    ctx->pc = 0x16b47cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x16b480: 0x104301dd  beq         $v0, $v1, . + 4 + (0x1DD << 2)
    ctx->pc = 0x16B480u;
    {
        const bool branch_taken_0x16b480 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b480) {
            ctx->pc = 0x16BBF8u;
            goto label_16bbf8;
        }
    }
    ctx->pc = 0x16B488u;
    // 0x16b488: 0x24030048  addiu       $v1, $zero, 0x48
    ctx->pc = 0x16b488u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x16b48c: 0x104301d6  beq         $v0, $v1, . + 4 + (0x1D6 << 2)
    ctx->pc = 0x16B48Cu;
    {
        const bool branch_taken_0x16b48c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b48c) {
            ctx->pc = 0x16BBE8u;
            goto label_16bbe8;
        }
    }
    ctx->pc = 0x16B494u;
    // 0x16b494: 0x24030047  addiu       $v1, $zero, 0x47
    ctx->pc = 0x16b494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x16b498: 0x104301cf  beq         $v0, $v1, . + 4 + (0x1CF << 2)
    ctx->pc = 0x16B498u;
    {
        const bool branch_taken_0x16b498 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b498) {
            ctx->pc = 0x16BBD8u;
            goto label_16bbd8;
        }
    }
    ctx->pc = 0x16B4A0u;
    // 0x16b4a0: 0x24030046  addiu       $v1, $zero, 0x46
    ctx->pc = 0x16b4a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x16b4a4: 0x104301c8  beq         $v0, $v1, . + 4 + (0x1C8 << 2)
    ctx->pc = 0x16B4A4u;
    {
        const bool branch_taken_0x16b4a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b4a4) {
            ctx->pc = 0x16BBC8u;
            goto label_16bbc8;
        }
    }
    ctx->pc = 0x16B4ACu;
    // 0x16b4ac: 0x24030045  addiu       $v1, $zero, 0x45
    ctx->pc = 0x16b4acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x16b4b0: 0x104301c1  beq         $v0, $v1, . + 4 + (0x1C1 << 2)
    ctx->pc = 0x16B4B0u;
    {
        const bool branch_taken_0x16b4b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b4b0) {
            ctx->pc = 0x16BBB8u;
            goto label_16bbb8;
        }
    }
    ctx->pc = 0x16B4B8u;
    // 0x16b4b8: 0x24030044  addiu       $v1, $zero, 0x44
    ctx->pc = 0x16b4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x16b4bc: 0x104301ba  beq         $v0, $v1, . + 4 + (0x1BA << 2)
    ctx->pc = 0x16B4BCu;
    {
        const bool branch_taken_0x16b4bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b4bc) {
            ctx->pc = 0x16BBA8u;
            goto label_16bba8;
        }
    }
    ctx->pc = 0x16B4C4u;
    // 0x16b4c4: 0x24030043  addiu       $v1, $zero, 0x43
    ctx->pc = 0x16b4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x16b4c8: 0x104301b3  beq         $v0, $v1, . + 4 + (0x1B3 << 2)
    ctx->pc = 0x16B4C8u;
    {
        const bool branch_taken_0x16b4c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b4c8) {
            ctx->pc = 0x16BB98u;
            goto label_16bb98;
        }
    }
    ctx->pc = 0x16B4D0u;
    // 0x16b4d0: 0x24030042  addiu       $v1, $zero, 0x42
    ctx->pc = 0x16b4d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x16b4d4: 0x104301ac  beq         $v0, $v1, . + 4 + (0x1AC << 2)
    ctx->pc = 0x16B4D4u;
    {
        const bool branch_taken_0x16b4d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b4d4) {
            ctx->pc = 0x16BB88u;
            goto label_16bb88;
        }
    }
    ctx->pc = 0x16B4DCu;
    // 0x16b4dc: 0x24030041  addiu       $v1, $zero, 0x41
    ctx->pc = 0x16b4dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x16b4e0: 0x104301a5  beq         $v0, $v1, . + 4 + (0x1A5 << 2)
    ctx->pc = 0x16B4E0u;
    {
        const bool branch_taken_0x16b4e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b4e0) {
            ctx->pc = 0x16BB78u;
            goto label_16bb78;
        }
    }
    ctx->pc = 0x16B4E8u;
    // 0x16b4e8: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x16b4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x16b4ec: 0x1043019e  beq         $v0, $v1, . + 4 + (0x19E << 2)
    ctx->pc = 0x16B4ECu;
    {
        const bool branch_taken_0x16b4ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b4ec) {
            ctx->pc = 0x16BB68u;
            goto label_16bb68;
        }
    }
    ctx->pc = 0x16B4F4u;
    // 0x16b4f4: 0x2403003f  addiu       $v1, $zero, 0x3F
    ctx->pc = 0x16b4f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x16b4f8: 0x10430197  beq         $v0, $v1, . + 4 + (0x197 << 2)
    ctx->pc = 0x16B4F8u;
    {
        const bool branch_taken_0x16b4f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b4f8) {
            ctx->pc = 0x16BB58u;
            goto label_16bb58;
        }
    }
    ctx->pc = 0x16B500u;
    // 0x16b500: 0x24030039  addiu       $v1, $zero, 0x39
    ctx->pc = 0x16b500u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x16b504: 0x10430190  beq         $v0, $v1, . + 4 + (0x190 << 2)
    ctx->pc = 0x16B504u;
    {
        const bool branch_taken_0x16b504 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b504) {
            ctx->pc = 0x16BB48u;
            goto label_16bb48;
        }
    }
    ctx->pc = 0x16B50Cu;
    // 0x16b50c: 0x24030038  addiu       $v1, $zero, 0x38
    ctx->pc = 0x16b50cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x16b510: 0x10430189  beq         $v0, $v1, . + 4 + (0x189 << 2)
    ctx->pc = 0x16B510u;
    {
        const bool branch_taken_0x16b510 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b510) {
            ctx->pc = 0x16BB38u;
            goto label_16bb38;
        }
    }
    ctx->pc = 0x16B518u;
    // 0x16b518: 0x24030037  addiu       $v1, $zero, 0x37
    ctx->pc = 0x16b518u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x16b51c: 0x10430182  beq         $v0, $v1, . + 4 + (0x182 << 2)
    ctx->pc = 0x16B51Cu;
    {
        const bool branch_taken_0x16b51c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b51c) {
            ctx->pc = 0x16BB28u;
            goto label_16bb28;
        }
    }
    ctx->pc = 0x16B524u;
    // 0x16b524: 0x24030036  addiu       $v1, $zero, 0x36
    ctx->pc = 0x16b524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x16b528: 0x1043017b  beq         $v0, $v1, . + 4 + (0x17B << 2)
    ctx->pc = 0x16B528u;
    {
        const bool branch_taken_0x16b528 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b528) {
            ctx->pc = 0x16BB18u;
            goto label_16bb18;
        }
    }
    ctx->pc = 0x16B530u;
    // 0x16b530: 0x24030035  addiu       $v1, $zero, 0x35
    ctx->pc = 0x16b530u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x16b534: 0x10430174  beq         $v0, $v1, . + 4 + (0x174 << 2)
    ctx->pc = 0x16B534u;
    {
        const bool branch_taken_0x16b534 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b534) {
            ctx->pc = 0x16BB08u;
            goto label_16bb08;
        }
    }
    ctx->pc = 0x16B53Cu;
    // 0x16b53c: 0x24030034  addiu       $v1, $zero, 0x34
    ctx->pc = 0x16b53cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x16b540: 0x1043016d  beq         $v0, $v1, . + 4 + (0x16D << 2)
    ctx->pc = 0x16B540u;
    {
        const bool branch_taken_0x16b540 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b540) {
            ctx->pc = 0x16BAF8u;
            goto label_16baf8;
        }
    }
    ctx->pc = 0x16B548u;
    // 0x16b548: 0x24030033  addiu       $v1, $zero, 0x33
    ctx->pc = 0x16b548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x16b54c: 0x10430166  beq         $v0, $v1, . + 4 + (0x166 << 2)
    ctx->pc = 0x16B54Cu;
    {
        const bool branch_taken_0x16b54c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b54c) {
            ctx->pc = 0x16BAE8u;
            goto label_16bae8;
        }
    }
    ctx->pc = 0x16B554u;
    // 0x16b554: 0x24030032  addiu       $v1, $zero, 0x32
    ctx->pc = 0x16b554u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x16b558: 0x1043015f  beq         $v0, $v1, . + 4 + (0x15F << 2)
    ctx->pc = 0x16B558u;
    {
        const bool branch_taken_0x16b558 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b558) {
            ctx->pc = 0x16BAD8u;
            goto label_16bad8;
        }
    }
    ctx->pc = 0x16B560u;
    // 0x16b560: 0x24030031  addiu       $v1, $zero, 0x31
    ctx->pc = 0x16b560u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x16b564: 0x10430158  beq         $v0, $v1, . + 4 + (0x158 << 2)
    ctx->pc = 0x16B564u;
    {
        const bool branch_taken_0x16b564 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b564) {
            ctx->pc = 0x16BAC8u;
            goto label_16bac8;
        }
    }
    ctx->pc = 0x16B56Cu;
    // 0x16b56c: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x16b56cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x16b570: 0x10430151  beq         $v0, $v1, . + 4 + (0x151 << 2)
    ctx->pc = 0x16B570u;
    {
        const bool branch_taken_0x16b570 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b570) {
            ctx->pc = 0x16BAB8u;
            goto label_16bab8;
        }
    }
    ctx->pc = 0x16B578u;
    // 0x16b578: 0x2403002f  addiu       $v1, $zero, 0x2F
    ctx->pc = 0x16b578u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x16b57c: 0x1043014a  beq         $v0, $v1, . + 4 + (0x14A << 2)
    ctx->pc = 0x16B57Cu;
    {
        const bool branch_taken_0x16b57c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b57c) {
            ctx->pc = 0x16BAA8u;
            goto label_16baa8;
        }
    }
    ctx->pc = 0x16B584u;
    // 0x16b584: 0x2403002e  addiu       $v1, $zero, 0x2E
    ctx->pc = 0x16b584u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x16b588: 0x10430143  beq         $v0, $v1, . + 4 + (0x143 << 2)
    ctx->pc = 0x16B588u;
    {
        const bool branch_taken_0x16b588 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b588) {
            ctx->pc = 0x16BA98u;
            goto label_16ba98;
        }
    }
    ctx->pc = 0x16B590u;
    // 0x16b590: 0x2403002d  addiu       $v1, $zero, 0x2D
    ctx->pc = 0x16b590u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x16b594: 0x1043013c  beq         $v0, $v1, . + 4 + (0x13C << 2)
    ctx->pc = 0x16B594u;
    {
        const bool branch_taken_0x16b594 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b594) {
            ctx->pc = 0x16BA88u;
            goto label_16ba88;
        }
    }
    ctx->pc = 0x16B59Cu;
    // 0x16b59c: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x16b59cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x16b5a0: 0x10430135  beq         $v0, $v1, . + 4 + (0x135 << 2)
    ctx->pc = 0x16B5A0u;
    {
        const bool branch_taken_0x16b5a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b5a0) {
            ctx->pc = 0x16BA78u;
            goto label_16ba78;
        }
    }
    ctx->pc = 0x16B5A8u;
    // 0x16b5a8: 0x2403002b  addiu       $v1, $zero, 0x2B
    ctx->pc = 0x16b5a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x16b5ac: 0x1043012e  beq         $v0, $v1, . + 4 + (0x12E << 2)
    ctx->pc = 0x16B5ACu;
    {
        const bool branch_taken_0x16b5ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b5ac) {
            ctx->pc = 0x16BA68u;
            goto label_16ba68;
        }
    }
    ctx->pc = 0x16B5B4u;
    // 0x16b5b4: 0x2403002a  addiu       $v1, $zero, 0x2A
    ctx->pc = 0x16b5b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x16b5b8: 0x10430127  beq         $v0, $v1, . + 4 + (0x127 << 2)
    ctx->pc = 0x16B5B8u;
    {
        const bool branch_taken_0x16b5b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b5b8) {
            ctx->pc = 0x16BA58u;
            goto label_16ba58;
        }
    }
    ctx->pc = 0x16B5C0u;
    // 0x16b5c0: 0x24030029  addiu       $v1, $zero, 0x29
    ctx->pc = 0x16b5c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x16b5c4: 0x10430120  beq         $v0, $v1, . + 4 + (0x120 << 2)
    ctx->pc = 0x16B5C4u;
    {
        const bool branch_taken_0x16b5c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b5c4) {
            ctx->pc = 0x16BA48u;
            goto label_16ba48;
        }
    }
    ctx->pc = 0x16B5CCu;
    // 0x16b5cc: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x16b5ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x16b5d0: 0x10430119  beq         $v0, $v1, . + 4 + (0x119 << 2)
    ctx->pc = 0x16B5D0u;
    {
        const bool branch_taken_0x16b5d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b5d0) {
            ctx->pc = 0x16BA38u;
            goto label_16ba38;
        }
    }
    ctx->pc = 0x16B5D8u;
    // 0x16b5d8: 0x24030027  addiu       $v1, $zero, 0x27
    ctx->pc = 0x16b5d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x16b5dc: 0x10430112  beq         $v0, $v1, . + 4 + (0x112 << 2)
    ctx->pc = 0x16B5DCu;
    {
        const bool branch_taken_0x16b5dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b5dc) {
            ctx->pc = 0x16BA28u;
            goto label_16ba28;
        }
    }
    ctx->pc = 0x16B5E4u;
    // 0x16b5e4: 0x24030026  addiu       $v1, $zero, 0x26
    ctx->pc = 0x16b5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x16b5e8: 0x1043010b  beq         $v0, $v1, . + 4 + (0x10B << 2)
    ctx->pc = 0x16B5E8u;
    {
        const bool branch_taken_0x16b5e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b5e8) {
            ctx->pc = 0x16BA18u;
            goto label_16ba18;
        }
    }
    ctx->pc = 0x16B5F0u;
    // 0x16b5f0: 0x24030025  addiu       $v1, $zero, 0x25
    ctx->pc = 0x16b5f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x16b5f4: 0x10430104  beq         $v0, $v1, . + 4 + (0x104 << 2)
    ctx->pc = 0x16B5F4u;
    {
        const bool branch_taken_0x16b5f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b5f4) {
            ctx->pc = 0x16BA08u;
            goto label_16ba08;
        }
    }
    ctx->pc = 0x16B5FCu;
    // 0x16b5fc: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x16b5fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x16b600: 0x104300fd  beq         $v0, $v1, . + 4 + (0xFD << 2)
    ctx->pc = 0x16B600u;
    {
        const bool branch_taken_0x16b600 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b600) {
            ctx->pc = 0x16B9F8u;
            goto label_16b9f8;
        }
    }
    ctx->pc = 0x16B608u;
    // 0x16b608: 0x24030023  addiu       $v1, $zero, 0x23
    ctx->pc = 0x16b608u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x16b60c: 0x104300f6  beq         $v0, $v1, . + 4 + (0xF6 << 2)
    ctx->pc = 0x16B60Cu;
    {
        const bool branch_taken_0x16b60c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b60c) {
            ctx->pc = 0x16B9E8u;
            goto label_16b9e8;
        }
    }
    ctx->pc = 0x16B614u;
    // 0x16b614: 0x24030022  addiu       $v1, $zero, 0x22
    ctx->pc = 0x16b614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x16b618: 0x104300ef  beq         $v0, $v1, . + 4 + (0xEF << 2)
    ctx->pc = 0x16B618u;
    {
        const bool branch_taken_0x16b618 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b618) {
            ctx->pc = 0x16B9D8u;
            goto label_16b9d8;
        }
    }
    ctx->pc = 0x16B620u;
    // 0x16b620: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x16b620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x16b624: 0x104300e8  beq         $v0, $v1, . + 4 + (0xE8 << 2)
    ctx->pc = 0x16B624u;
    {
        const bool branch_taken_0x16b624 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b624) {
            ctx->pc = 0x16B9C8u;
            goto label_16b9c8;
        }
    }
    ctx->pc = 0x16B62Cu;
    // 0x16b62c: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x16b62cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x16b630: 0x104300e1  beq         $v0, $v1, . + 4 + (0xE1 << 2)
    ctx->pc = 0x16B630u;
    {
        const bool branch_taken_0x16b630 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b630) {
            ctx->pc = 0x16B9B8u;
            goto label_16b9b8;
        }
    }
    ctx->pc = 0x16B638u;
    // 0x16b638: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x16b638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x16b63c: 0x104300da  beq         $v0, $v1, . + 4 + (0xDA << 2)
    ctx->pc = 0x16B63Cu;
    {
        const bool branch_taken_0x16b63c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b63c) {
            ctx->pc = 0x16B9A8u;
            goto label_16b9a8;
        }
    }
    ctx->pc = 0x16B644u;
    // 0x16b644: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x16b644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x16b648: 0x104300d3  beq         $v0, $v1, . + 4 + (0xD3 << 2)
    ctx->pc = 0x16B648u;
    {
        const bool branch_taken_0x16b648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b648) {
            ctx->pc = 0x16B998u;
            goto label_16b998;
        }
    }
    ctx->pc = 0x16B650u;
    // 0x16b650: 0x2403001d  addiu       $v1, $zero, 0x1D
    ctx->pc = 0x16b650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x16b654: 0x104300cc  beq         $v0, $v1, . + 4 + (0xCC << 2)
    ctx->pc = 0x16B654u;
    {
        const bool branch_taken_0x16b654 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b654) {
            ctx->pc = 0x16B988u;
            goto label_16b988;
        }
    }
    ctx->pc = 0x16B65Cu;
    // 0x16b65c: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x16b65cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x16b660: 0x104300c5  beq         $v0, $v1, . + 4 + (0xC5 << 2)
    ctx->pc = 0x16B660u;
    {
        const bool branch_taken_0x16b660 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b660) {
            ctx->pc = 0x16B978u;
            goto label_16b978;
        }
    }
    ctx->pc = 0x16B668u;
    // 0x16b668: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x16b668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x16b66c: 0x104300be  beq         $v0, $v1, . + 4 + (0xBE << 2)
    ctx->pc = 0x16B66Cu;
    {
        const bool branch_taken_0x16b66c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b66c) {
            ctx->pc = 0x16B968u;
            goto label_16b968;
        }
    }
    ctx->pc = 0x16B674u;
    // 0x16b674: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x16b674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x16b678: 0x104300b7  beq         $v0, $v1, . + 4 + (0xB7 << 2)
    ctx->pc = 0x16B678u;
    {
        const bool branch_taken_0x16b678 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b678) {
            ctx->pc = 0x16B958u;
            goto label_16b958;
        }
    }
    ctx->pc = 0x16B680u;
    // 0x16b680: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x16b680u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x16b684: 0x104300b0  beq         $v0, $v1, . + 4 + (0xB0 << 2)
    ctx->pc = 0x16B684u;
    {
        const bool branch_taken_0x16b684 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b684) {
            ctx->pc = 0x16B948u;
            goto label_16b948;
        }
    }
    ctx->pc = 0x16B68Cu;
    // 0x16b68c: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x16b68cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x16b690: 0x104300a9  beq         $v0, $v1, . + 4 + (0xA9 << 2)
    ctx->pc = 0x16B690u;
    {
        const bool branch_taken_0x16b690 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b690) {
            ctx->pc = 0x16B938u;
            goto label_16b938;
        }
    }
    ctx->pc = 0x16B698u;
    // 0x16b698: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x16b698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x16b69c: 0x104300a2  beq         $v0, $v1, . + 4 + (0xA2 << 2)
    ctx->pc = 0x16B69Cu;
    {
        const bool branch_taken_0x16b69c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b69c) {
            ctx->pc = 0x16B928u;
            goto label_16b928;
        }
    }
    ctx->pc = 0x16B6A4u;
    // 0x16b6a4: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x16b6a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x16b6a8: 0x1043009b  beq         $v0, $v1, . + 4 + (0x9B << 2)
    ctx->pc = 0x16B6A8u;
    {
        const bool branch_taken_0x16b6a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b6a8) {
            ctx->pc = 0x16B918u;
            goto label_16b918;
        }
    }
    ctx->pc = 0x16B6B0u;
    // 0x16b6b0: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x16b6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x16b6b4: 0x10430094  beq         $v0, $v1, . + 4 + (0x94 << 2)
    ctx->pc = 0x16B6B4u;
    {
        const bool branch_taken_0x16b6b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b6b4) {
            ctx->pc = 0x16B908u;
            goto label_16b908;
        }
    }
    ctx->pc = 0x16B6BCu;
    // 0x16b6bc: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x16b6bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x16b6c0: 0x1043008d  beq         $v0, $v1, . + 4 + (0x8D << 2)
    ctx->pc = 0x16B6C0u;
    {
        const bool branch_taken_0x16b6c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b6c0) {
            ctx->pc = 0x16B8F8u;
            goto label_16b8f8;
        }
    }
    ctx->pc = 0x16B6C8u;
    // 0x16b6c8: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x16b6c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x16b6cc: 0x10430086  beq         $v0, $v1, . + 4 + (0x86 << 2)
    ctx->pc = 0x16B6CCu;
    {
        const bool branch_taken_0x16b6cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b6cc) {
            ctx->pc = 0x16B8E8u;
            goto label_16b8e8;
        }
    }
    ctx->pc = 0x16B6D4u;
    // 0x16b6d4: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x16b6d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x16b6d8: 0x1043007f  beq         $v0, $v1, . + 4 + (0x7F << 2)
    ctx->pc = 0x16B6D8u;
    {
        const bool branch_taken_0x16b6d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b6d8) {
            ctx->pc = 0x16B8D8u;
            goto label_16b8d8;
        }
    }
    ctx->pc = 0x16B6E0u;
    // 0x16b6e0: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x16b6e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x16b6e4: 0x10430078  beq         $v0, $v1, . + 4 + (0x78 << 2)
    ctx->pc = 0x16B6E4u;
    {
        const bool branch_taken_0x16b6e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b6e4) {
            ctx->pc = 0x16B8C8u;
            goto label_16b8c8;
        }
    }
    ctx->pc = 0x16B6ECu;
    // 0x16b6ec: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x16b6ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x16b6f0: 0x10430071  beq         $v0, $v1, . + 4 + (0x71 << 2)
    ctx->pc = 0x16B6F0u;
    {
        const bool branch_taken_0x16b6f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b6f0) {
            ctx->pc = 0x16B8B8u;
            goto label_16b8b8;
        }
    }
    ctx->pc = 0x16B6F8u;
    // 0x16b6f8: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x16b6f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x16b6fc: 0x1043006a  beq         $v0, $v1, . + 4 + (0x6A << 2)
    ctx->pc = 0x16B6FCu;
    {
        const bool branch_taken_0x16b6fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b6fc) {
            ctx->pc = 0x16B8A8u;
            goto label_16b8a8;
        }
    }
    ctx->pc = 0x16B704u;
    // 0x16b704: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x16b704u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x16b708: 0x10430063  beq         $v0, $v1, . + 4 + (0x63 << 2)
    ctx->pc = 0x16B708u;
    {
        const bool branch_taken_0x16b708 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b708) {
            ctx->pc = 0x16B898u;
            goto label_16b898;
        }
    }
    ctx->pc = 0x16B710u;
    // 0x16b710: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x16b710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x16b714: 0x1043005c  beq         $v0, $v1, . + 4 + (0x5C << 2)
    ctx->pc = 0x16B714u;
    {
        const bool branch_taken_0x16b714 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b714) {
            ctx->pc = 0x16B888u;
            goto label_16b888;
        }
    }
    ctx->pc = 0x16B71Cu;
    // 0x16b71c: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x16b71cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x16b720: 0x10430055  beq         $v0, $v1, . + 4 + (0x55 << 2)
    ctx->pc = 0x16B720u;
    {
        const bool branch_taken_0x16b720 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b720) {
            ctx->pc = 0x16B878u;
            goto label_16b878;
        }
    }
    ctx->pc = 0x16B728u;
    // 0x16b728: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x16b728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x16b72c: 0x1043004e  beq         $v0, $v1, . + 4 + (0x4E << 2)
    ctx->pc = 0x16B72Cu;
    {
        const bool branch_taken_0x16b72c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b72c) {
            ctx->pc = 0x16B868u;
            goto label_16b868;
        }
    }
    ctx->pc = 0x16B734u;
    // 0x16b734: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x16b734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x16b738: 0x10430047  beq         $v0, $v1, . + 4 + (0x47 << 2)
    ctx->pc = 0x16B738u;
    {
        const bool branch_taken_0x16b738 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b738) {
            ctx->pc = 0x16B858u;
            goto label_16b858;
        }
    }
    ctx->pc = 0x16B740u;
    // 0x16b740: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x16b740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x16b744: 0x10430040  beq         $v0, $v1, . + 4 + (0x40 << 2)
    ctx->pc = 0x16B744u;
    {
        const bool branch_taken_0x16b744 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b744) {
            ctx->pc = 0x16B848u;
            goto label_16b848;
        }
    }
    ctx->pc = 0x16B74Cu;
    // 0x16b74c: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x16b74cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x16b750: 0x10430039  beq         $v0, $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x16B750u;
    {
        const bool branch_taken_0x16b750 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b750) {
            ctx->pc = 0x16B838u;
            goto label_16b838;
        }
    }
    ctx->pc = 0x16B758u;
    // 0x16b758: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x16b758u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x16b75c: 0x10430032  beq         $v0, $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x16B75Cu;
    {
        const bool branch_taken_0x16b75c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b75c) {
            ctx->pc = 0x16B828u;
            goto label_16b828;
        }
    }
    ctx->pc = 0x16B764u;
    // 0x16b764: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x16b764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x16b768: 0x1043002b  beq         $v0, $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x16B768u;
    {
        const bool branch_taken_0x16b768 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b768) {
            ctx->pc = 0x16B818u;
            goto label_16b818;
        }
    }
    ctx->pc = 0x16B770u;
    // 0x16b770: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x16b770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x16b774: 0x10430024  beq         $v0, $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x16B774u;
    {
        const bool branch_taken_0x16b774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b774) {
            ctx->pc = 0x16B808u;
            goto label_16b808;
        }
    }
    ctx->pc = 0x16B77Cu;
    // 0x16b77c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x16b77cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x16b780: 0x1043001d  beq         $v0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x16B780u;
    {
        const bool branch_taken_0x16b780 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b780) {
            ctx->pc = 0x16B7F8u;
            goto label_16b7f8;
        }
    }
    ctx->pc = 0x16B788u;
    // 0x16b788: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x16b788u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x16b78c: 0x10430016  beq         $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x16B78Cu;
    {
        const bool branch_taken_0x16b78c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b78c) {
            ctx->pc = 0x16B7E8u;
            goto label_16b7e8;
        }
    }
    ctx->pc = 0x16B794u;
    // 0x16b794: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x16b794u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16b798: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x16B798u;
    {
        const bool branch_taken_0x16b798 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b798) {
            ctx->pc = 0x16B7D8u;
            goto label_16b7d8;
        }
    }
    ctx->pc = 0x16B7A0u;
    // 0x16b7a0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16b7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16b7a4: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x16B7A4u;
    {
        const bool branch_taken_0x16b7a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16b7a4) {
            ctx->pc = 0x16B7C8u;
            goto label_16b7c8;
        }
    }
    ctx->pc = 0x16B7ACu;
    // 0x16b7ac: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x16B7ACu;
    {
        const bool branch_taken_0x16b7ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b7ac) {
            ctx->pc = 0x16B7BCu;
            goto label_16b7bc;
        }
    }
    ctx->pc = 0x16B7B4u;
    // 0x16b7b4: 0x10000112  b           . + 4 + (0x112 << 2)
    ctx->pc = 0x16B7B4u;
    {
        const bool branch_taken_0x16b7b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b7b4) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16B7BCu;
label_16b7bc:
    // 0x16b7bc: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x16b7bcu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16b7c0: 0x1000010f  b           . + 4 + (0x10F << 2)
    ctx->pc = 0x16B7C0u;
    {
        const bool branch_taken_0x16b7c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b7c0) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16B7C8u;
label_16b7c8:
    // 0x16b7c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16b7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16b7cc: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16b7ccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16b7d0: 0x1000010b  b           . + 4 + (0x10B << 2)
    ctx->pc = 0x16B7D0u;
    {
        const bool branch_taken_0x16b7d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b7d0) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16B7D8u;
label_16b7d8:
    // 0x16b7d8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x16b7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16b7dc: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16b7dcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16b7e0: 0x10000107  b           . + 4 + (0x107 << 2)
    ctx->pc = 0x16B7E0u;
    {
        const bool branch_taken_0x16b7e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b7e0) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16B7E8u;
label_16b7e8:
    // 0x16b7e8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x16b7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x16b7ec: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16b7ecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16b7f0: 0x10000103  b           . + 4 + (0x103 << 2)
    ctx->pc = 0x16B7F0u;
    {
        const bool branch_taken_0x16b7f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b7f0) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16B7F8u;
label_16b7f8:
    // 0x16b7f8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x16b7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x16b7fc: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16b7fcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16b800: 0x100000ff  b           . + 4 + (0xFF << 2)
    ctx->pc = 0x16B800u;
    {
        const bool branch_taken_0x16b800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b800) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16B808u;
label_16b808:
    // 0x16b808: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x16b808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x16b80c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16b80cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16b810: 0x100000fb  b           . + 4 + (0xFB << 2)
    ctx->pc = 0x16B810u;
    {
        const bool branch_taken_0x16b810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b810) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16B818u;
label_16b818:
    // 0x16b818: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x16b818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x16b81c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16b81cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16b820: 0x100000f7  b           . + 4 + (0xF7 << 2)
    ctx->pc = 0x16B820u;
    {
        const bool branch_taken_0x16b820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b820) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16B828u;
label_16b828:
    // 0x16b828: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x16b828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x16b82c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16b82cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16b830: 0x100000f3  b           . + 4 + (0xF3 << 2)
    ctx->pc = 0x16B830u;
    {
        const bool branch_taken_0x16b830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b830) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16B838u;
label_16b838:
    // 0x16b838: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x16b838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x16b83c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16b83cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16b840: 0x100000ef  b           . + 4 + (0xEF << 2)
    ctx->pc = 0x16B840u;
    {
        const bool branch_taken_0x16b840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b840) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16B848u;
label_16b848:
    // 0x16b848: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x16b848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x16b84c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16b84cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16b850: 0x100000eb  b           . + 4 + (0xEB << 2)
    ctx->pc = 0x16B850u;
    {
        const bool branch_taken_0x16b850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b850) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16B858u;
label_16b858:
    // 0x16b858: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x16b858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x16b85c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16b85cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16b860: 0x100000e7  b           . + 4 + (0xE7 << 2)
    ctx->pc = 0x16B860u;
    {
        const bool branch_taken_0x16b860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b860) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16B868u;
label_16b868:
    // 0x16b868: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x16b868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x16b86c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16b86cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16b870: 0x100000e3  b           . + 4 + (0xE3 << 2)
    ctx->pc = 0x16B870u;
    {
        const bool branch_taken_0x16b870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b870) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16B878u;
label_16b878:
    // 0x16b878: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x16b878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x16b87c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16b87cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16b880: 0x100000df  b           . + 4 + (0xDF << 2)
    ctx->pc = 0x16B880u;
    {
        const bool branch_taken_0x16b880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b880) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16B888u;
label_16b888:
    // 0x16b888: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x16b888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x16b88c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16b88cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16b890: 0x100000db  b           . + 4 + (0xDB << 2)
    ctx->pc = 0x16B890u;
    {
        const bool branch_taken_0x16b890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b890) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16B898u;
label_16b898:
    // 0x16b898: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x16b898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x16b89c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16b89cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16b8a0: 0x100000d7  b           . + 4 + (0xD7 << 2)
    ctx->pc = 0x16B8A0u;
    {
        const bool branch_taken_0x16b8a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b8a0) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16B8A8u;
label_16b8a8:
    // 0x16b8a8: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x16b8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x16b8ac: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16b8acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16b8b0: 0x100000d3  b           . + 4 + (0xD3 << 2)
    ctx->pc = 0x16B8B0u;
    {
        const bool branch_taken_0x16b8b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b8b0) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16B8B8u;
label_16b8b8:
    // 0x16b8b8: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x16b8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x16b8bc: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16b8bcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16b8c0: 0x100000cf  b           . + 4 + (0xCF << 2)
    ctx->pc = 0x16B8C0u;
    {
        const bool branch_taken_0x16b8c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b8c0) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16B8C8u;
label_16b8c8:
    // 0x16b8c8: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x16b8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x16b8cc: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16b8ccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16b8d0: 0x100000cb  b           . + 4 + (0xCB << 2)
    ctx->pc = 0x16B8D0u;
    {
        const bool branch_taken_0x16b8d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b8d0) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16B8D8u;
label_16b8d8:
    // 0x16b8d8: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x16b8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x16b8dc: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16b8dcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16b8e0: 0x100000c7  b           . + 4 + (0xC7 << 2)
    ctx->pc = 0x16B8E0u;
    {
        const bool branch_taken_0x16b8e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b8e0) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16B8E8u;
label_16b8e8:
    // 0x16b8e8: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x16b8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x16b8ec: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16b8ecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16b8f0: 0x100000c3  b           . + 4 + (0xC3 << 2)
    ctx->pc = 0x16B8F0u;
    {
        const bool branch_taken_0x16b8f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b8f0) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16B8F8u;
label_16b8f8:
    // 0x16b8f8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x16b8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x16b8fc: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16b8fcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16b900: 0x100000bf  b           . + 4 + (0xBF << 2)
    ctx->pc = 0x16B900u;
    {
        const bool branch_taken_0x16b900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b900) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16B908u;
label_16b908:
    // 0x16b908: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x16b908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x16b90c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16b90cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16b910: 0x100000bb  b           . + 4 + (0xBB << 2)
    ctx->pc = 0x16B910u;
    {
        const bool branch_taken_0x16b910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b910) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16B918u;
label_16b918:
    // 0x16b918: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x16b918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x16b91c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16b91cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16b920: 0x100000b7  b           . + 4 + (0xB7 << 2)
    ctx->pc = 0x16B920u;
    {
        const bool branch_taken_0x16b920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b920) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16B928u;
label_16b928:
    // 0x16b928: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x16b928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x16b92c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16b92cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16b930: 0x100000b3  b           . + 4 + (0xB3 << 2)
    ctx->pc = 0x16B930u;
    {
        const bool branch_taken_0x16b930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b930) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16B938u;
label_16b938:
    // 0x16b938: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x16b938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x16b93c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16b93cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16b940: 0x100000af  b           . + 4 + (0xAF << 2)
    ctx->pc = 0x16B940u;
    {
        const bool branch_taken_0x16b940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b940) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16B948u;
label_16b948:
    // 0x16b948: 0x24020027  addiu       $v0, $zero, 0x27
    ctx->pc = 0x16b948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x16b94c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16b94cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16b950: 0x100000ab  b           . + 4 + (0xAB << 2)
    ctx->pc = 0x16B950u;
    {
        const bool branch_taken_0x16b950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b950) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16B958u;
label_16b958:
    // 0x16b958: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x16b958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x16b95c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16b95cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16b960: 0x100000a7  b           . + 4 + (0xA7 << 2)
    ctx->pc = 0x16B960u;
    {
        const bool branch_taken_0x16b960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b960) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16B968u;
label_16b968:
    // 0x16b968: 0x24020029  addiu       $v0, $zero, 0x29
    ctx->pc = 0x16b968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x16b96c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16b96cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16b970: 0x100000a3  b           . + 4 + (0xA3 << 2)
    ctx->pc = 0x16B970u;
    {
        const bool branch_taken_0x16b970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b970) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16B978u;
label_16b978:
    // 0x16b978: 0x24020025  addiu       $v0, $zero, 0x25
    ctx->pc = 0x16b978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x16b97c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16b97cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16b980: 0x1000009f  b           . + 4 + (0x9F << 2)
    ctx->pc = 0x16B980u;
    {
        const bool branch_taken_0x16b980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b980) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16B988u;
label_16b988:
    // 0x16b988: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x16b988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x16b98c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16b98cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16b990: 0x1000009b  b           . + 4 + (0x9B << 2)
    ctx->pc = 0x16B990u;
    {
        const bool branch_taken_0x16b990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b990) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16B998u;
label_16b998:
    // 0x16b998: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x16b998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x16b99c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16b99cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16b9a0: 0x10000097  b           . + 4 + (0x97 << 2)
    ctx->pc = 0x16B9A0u;
    {
        const bool branch_taken_0x16b9a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b9a0) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16B9A8u;
label_16b9a8:
    // 0x16b9a8: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x16b9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x16b9ac: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16b9acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16b9b0: 0x10000093  b           . + 4 + (0x93 << 2)
    ctx->pc = 0x16B9B0u;
    {
        const bool branch_taken_0x16b9b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b9b0) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16B9B8u;
label_16b9b8:
    // 0x16b9b8: 0x24020037  addiu       $v0, $zero, 0x37
    ctx->pc = 0x16b9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x16b9bc: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16b9bcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16b9c0: 0x1000008f  b           . + 4 + (0x8F << 2)
    ctx->pc = 0x16B9C0u;
    {
        const bool branch_taken_0x16b9c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b9c0) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16B9C8u;
label_16b9c8:
    // 0x16b9c8: 0x2402003b  addiu       $v0, $zero, 0x3B
    ctx->pc = 0x16b9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x16b9cc: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16b9ccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16b9d0: 0x1000008b  b           . + 4 + (0x8B << 2)
    ctx->pc = 0x16B9D0u;
    {
        const bool branch_taken_0x16b9d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b9d0) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16B9D8u;
label_16b9d8:
    // 0x16b9d8: 0x24020022  addiu       $v0, $zero, 0x22
    ctx->pc = 0x16b9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x16b9dc: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16b9dcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16b9e0: 0x10000087  b           . + 4 + (0x87 << 2)
    ctx->pc = 0x16B9E0u;
    {
        const bool branch_taken_0x16b9e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b9e0) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16B9E8u;
label_16b9e8:
    // 0x16b9e8: 0x24020023  addiu       $v0, $zero, 0x23
    ctx->pc = 0x16b9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x16b9ec: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16b9ecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16b9f0: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x16B9F0u;
    {
        const bool branch_taken_0x16b9f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b9f0) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16B9F8u;
label_16b9f8:
    // 0x16b9f8: 0x2402003e  addiu       $v0, $zero, 0x3E
    ctx->pc = 0x16b9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x16b9fc: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16b9fcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16ba00: 0x1000007f  b           . + 4 + (0x7F << 2)
    ctx->pc = 0x16BA00u;
    {
        const bool branch_taken_0x16ba00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16ba00) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16BA08u;
label_16ba08:
    // 0x16ba08: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x16ba08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x16ba0c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16ba0cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16ba10: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x16BA10u;
    {
        const bool branch_taken_0x16ba10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16ba10) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16BA18u;
label_16ba18:
    // 0x16ba18: 0x24020033  addiu       $v0, $zero, 0x33
    ctx->pc = 0x16ba18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x16ba1c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16ba1cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16ba20: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x16BA20u;
    {
        const bool branch_taken_0x16ba20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16ba20) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16BA28u;
label_16ba28:
    // 0x16ba28: 0x24020035  addiu       $v0, $zero, 0x35
    ctx->pc = 0x16ba28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x16ba2c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16ba2cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16ba30: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x16BA30u;
    {
        const bool branch_taken_0x16ba30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16ba30) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16BA38u;
label_16ba38:
    // 0x16ba38: 0x24020034  addiu       $v0, $zero, 0x34
    ctx->pc = 0x16ba38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x16ba3c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16ba3cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16ba40: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x16BA40u;
    {
        const bool branch_taken_0x16ba40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16ba40) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16BA48u;
label_16ba48:
    // 0x16ba48: 0x24020036  addiu       $v0, $zero, 0x36
    ctx->pc = 0x16ba48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x16ba4c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16ba4cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16ba50: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x16BA50u;
    {
        const bool branch_taken_0x16ba50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16ba50) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16BA58u;
label_16ba58:
    // 0x16ba58: 0x24020044  addiu       $v0, $zero, 0x44
    ctx->pc = 0x16ba58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x16ba5c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16ba5cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16ba60: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x16BA60u;
    {
        const bool branch_taken_0x16ba60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16ba60) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16BA68u;
label_16ba68:
    // 0x16ba68: 0x2402003f  addiu       $v0, $zero, 0x3F
    ctx->pc = 0x16ba68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x16ba6c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16ba6cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16ba70: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x16BA70u;
    {
        const bool branch_taken_0x16ba70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16ba70) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16BA78u;
label_16ba78:
    // 0x16ba78: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x16ba78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x16ba7c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16ba7cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16ba80: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x16BA80u;
    {
        const bool branch_taken_0x16ba80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16ba80) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16BA88u;
label_16ba88:
    // 0x16ba88: 0x24020041  addiu       $v0, $zero, 0x41
    ctx->pc = 0x16ba88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x16ba8c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16ba8cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16ba90: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x16BA90u;
    {
        const bool branch_taken_0x16ba90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16ba90) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16BA98u;
label_16ba98:
    // 0x16ba98: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x16ba98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x16ba9c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16ba9cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16baa0: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x16BAA0u;
    {
        const bool branch_taken_0x16baa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16baa0) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16BAA8u;
label_16baa8:
    // 0x16baa8: 0x2402003d  addiu       $v0, $zero, 0x3D
    ctx->pc = 0x16baa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x16baac: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16baacu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16bab0: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x16BAB0u;
    {
        const bool branch_taken_0x16bab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16bab0) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16BAB8u;
label_16bab8:
    // 0x16bab8: 0x24020031  addiu       $v0, $zero, 0x31
    ctx->pc = 0x16bab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x16babc: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16babcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16bac0: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x16BAC0u;
    {
        const bool branch_taken_0x16bac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16bac0) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16BAC8u;
label_16bac8:
    // 0x16bac8: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x16bac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x16bacc: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16baccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16bad0: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x16BAD0u;
    {
        const bool branch_taken_0x16bad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16bad0) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16BAD8u;
label_16bad8:
    // 0x16bad8: 0x2402003a  addiu       $v0, $zero, 0x3A
    ctx->pc = 0x16bad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x16badc: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16badcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16bae0: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x16BAE0u;
    {
        const bool branch_taken_0x16bae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16bae0) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16BAE8u;
label_16bae8:
    // 0x16bae8: 0x24020039  addiu       $v0, $zero, 0x39
    ctx->pc = 0x16bae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x16baec: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16baecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16baf0: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x16BAF0u;
    {
        const bool branch_taken_0x16baf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16baf0) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16BAF8u;
label_16baf8:
    // 0x16baf8: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x16baf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x16bafc: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16bafcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16bb00: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x16BB00u;
    {
        const bool branch_taken_0x16bb00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16bb00) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16BB08u;
label_16bb08:
    // 0x16bb08: 0x24020026  addiu       $v0, $zero, 0x26
    ctx->pc = 0x16bb08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x16bb0c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16bb0cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16bb10: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x16BB10u;
    {
        const bool branch_taken_0x16bb10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16bb10) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16BB18u;
label_16bb18:
    // 0x16bb18: 0x2402002e  addiu       $v0, $zero, 0x2E
    ctx->pc = 0x16bb18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x16bb1c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16bb1cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16bb20: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x16BB20u;
    {
        const bool branch_taken_0x16bb20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16bb20) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16BB28u;
label_16bb28:
    // 0x16bb28: 0x2402002f  addiu       $v0, $zero, 0x2F
    ctx->pc = 0x16bb28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x16bb2c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16bb2cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16bb30: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x16BB30u;
    {
        const bool branch_taken_0x16bb30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16bb30) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16BB38u;
label_16bb38:
    // 0x16bb38: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x16bb38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x16bb3c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16bb3cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16bb40: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x16BB40u;
    {
        const bool branch_taken_0x16bb40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16bb40) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16BB48u;
label_16bb48:
    // 0x16bb48: 0x24020043  addiu       $v0, $zero, 0x43
    ctx->pc = 0x16bb48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x16bb4c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16bb4cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16bb50: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x16BB50u;
    {
        const bool branch_taken_0x16bb50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16bb50) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16BB58u;
label_16bb58:
    // 0x16bb58: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x16bb58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x16bb5c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16bb5cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16bb60: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x16BB60u;
    {
        const bool branch_taken_0x16bb60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16bb60) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16BB68u;
label_16bb68:
    // 0x16bb68: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x16bb68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x16bb6c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16bb6cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16bb70: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x16BB70u;
    {
        const bool branch_taken_0x16bb70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16bb70) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16BB78u;
label_16bb78:
    // 0x16bb78: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x16bb78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x16bb7c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16bb7cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16bb80: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x16BB80u;
    {
        const bool branch_taken_0x16bb80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16bb80) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16BB88u;
label_16bb88:
    // 0x16bb88: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x16bb88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x16bb8c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16bb8cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16bb90: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x16BB90u;
    {
        const bool branch_taken_0x16bb90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16bb90) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16BB98u;
label_16bb98:
    // 0x16bb98: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x16bb98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x16bb9c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16bb9cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16bba0: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x16BBA0u;
    {
        const bool branch_taken_0x16bba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16bba0) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16BBA8u;
label_16bba8:
    // 0x16bba8: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x16bba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x16bbac: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16bbacu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16bbb0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x16BBB0u;
    {
        const bool branch_taken_0x16bbb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16bbb0) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16BBB8u;
label_16bbb8:
    // 0x16bbb8: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x16bbb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x16bbbc: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16bbbcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16bbc0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x16BBC0u;
    {
        const bool branch_taken_0x16bbc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16bbc0) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16BBC8u;
label_16bbc8:
    // 0x16bbc8: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x16bbc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x16bbcc: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16bbccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16bbd0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x16BBD0u;
    {
        const bool branch_taken_0x16bbd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16bbd0) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16BBD8u;
label_16bbd8:
    // 0x16bbd8: 0x2402001d  addiu       $v0, $zero, 0x1D
    ctx->pc = 0x16bbd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x16bbdc: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16bbdcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16bbe0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x16BBE0u;
    {
        const bool branch_taken_0x16bbe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16bbe0) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16BBE8u;
label_16bbe8:
    // 0x16bbe8: 0x24020045  addiu       $v0, $zero, 0x45
    ctx->pc = 0x16bbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x16bbec: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16bbecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16bbf0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x16BBF0u;
    {
        const bool branch_taken_0x16bbf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16bbf0) {
            ctx->pc = 0x16BC00u;
            goto label_16bc00;
        }
    }
    ctx->pc = 0x16BBF8u;
label_16bbf8:
    // 0x16bbf8: 0x24020042  addiu       $v0, $zero, 0x42
    ctx->pc = 0x16bbf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x16bbfc: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16bbfcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_16bc00:
    // 0x16bc00: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x16bc00u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x16bc04: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16bc04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16bc08: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x16bc08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x16bc0c: 0x3e00008  jr          $ra
    ctx->pc = 0x16BC0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16BC0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16BC14u;
    // 0x16bc14: 0x0  nop
    ctx->pc = 0x16bc14u;
    // NOP
    // 0x16bc18: 0x0  nop
    ctx->pc = 0x16bc18u;
    // NOP
    // 0x16bc1c: 0x0  nop
    ctx->pc = 0x16bc1cu;
    // NOP
    ctx->pc = 0x16bc20u;
}
