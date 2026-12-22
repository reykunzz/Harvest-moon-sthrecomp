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

// Function: sub_0014C1D0
// Address: 0x14c1d0 - 0x14c760
void sub_0014C1D0_0x14c1d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014C1D0_0x14c1d0");
#endif

    switch (ctx->pc) {
        case 0x14c1fcu: goto label_14c1fc;
        case 0x14c2f4u: goto label_14c2f4;
        case 0x14c364u: goto label_14c364;
        case 0x14c3f0u: goto label_14c3f0;
        case 0x14c42cu: goto label_14c42c;
        case 0x14c498u: goto label_14c498;
        case 0x14c4f4u: goto label_14c4f4;
        case 0x14c540u: goto label_14c540;
        case 0x14c5acu: goto label_14c5ac;
        case 0x14c608u: goto label_14c608;
        case 0x14c674u: goto label_14c674;
        case 0x14c6e0u: goto label_14c6e0;
        default: break;
    }

    ctx->pc = 0x14c1d0u;

    // 0x14c1d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x14c1d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x14c1d4: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x14c1d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x14c1d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14c1d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14c1dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14c1dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14c1e0: 0xa3a40030  sb          $a0, 0x30($sp)
    ctx->pc = 0x14c1e0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 4));
    // 0x14c1e4: 0xa3a50038  sb          $a1, 0x38($sp)
    ctx->pc = 0x14c1e4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 5));
    // 0x14c1e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14c1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14c1ec: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x14c1ecu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14c1f0: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x14c1f0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x14c1f4: 0xc05ad18  jal         func_16B460
    ctx->pc = 0x14C1F4u;
    SET_GPR_U32(ctx, 31, 0x14C1FCu);
    ctx->pc = 0x16B460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B460u, 0x14C1F4u, 0x14C1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C1FCu;
label_14c1fc:
    // 0x14c1fc: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x14c1fcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x14c200: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x14c200u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14c204: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x14c204u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14c208: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x14c208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x14c20c: 0x10620134  beq         $v1, $v0, . + 4 + (0x134 << 2)
    ctx->pc = 0x14C20Cu;
    {
        const bool branch_taken_0x14c20c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14c20c) {
            ctx->pc = 0x14C6E0u;
            goto label_14c6e0;
        }
    }
    ctx->pc = 0x14C214u;
    // 0x14c214: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x14c214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x14c218: 0x10620131  beq         $v1, $v0, . + 4 + (0x131 << 2)
    ctx->pc = 0x14C218u;
    {
        const bool branch_taken_0x14c218 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14c218) {
            ctx->pc = 0x14C6E0u;
            goto label_14c6e0;
        }
    }
    ctx->pc = 0x14C220u;
    // 0x14c220: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x14c220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x14c224: 0x1062012e  beq         $v1, $v0, . + 4 + (0x12E << 2)
    ctx->pc = 0x14C224u;
    {
        const bool branch_taken_0x14c224 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14c224) {
            ctx->pc = 0x14C6E0u;
            goto label_14c6e0;
        }
    }
    ctx->pc = 0x14C22Cu;
    // 0x14c22c: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x14c22cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x14c230: 0x10620110  beq         $v1, $v0, . + 4 + (0x110 << 2)
    ctx->pc = 0x14C230u;
    {
        const bool branch_taken_0x14c230 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14c230) {
            ctx->pc = 0x14C674u;
            goto label_14c674;
        }
    }
    ctx->pc = 0x14C238u;
    // 0x14c238: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x14c238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x14c23c: 0x106200f2  beq         $v1, $v0, . + 4 + (0xF2 << 2)
    ctx->pc = 0x14C23Cu;
    {
        const bool branch_taken_0x14c23c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14c23c) {
            ctx->pc = 0x14C608u;
            goto label_14c608;
        }
    }
    ctx->pc = 0x14C244u;
    // 0x14c244: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x14c244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x14c248: 0x106200d8  beq         $v1, $v0, . + 4 + (0xD8 << 2)
    ctx->pc = 0x14C248u;
    {
        const bool branch_taken_0x14c248 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14c248) {
            ctx->pc = 0x14C5ACu;
            goto label_14c5ac;
        }
    }
    ctx->pc = 0x14C250u;
    // 0x14c250: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x14c250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x14c254: 0x106200ba  beq         $v1, $v0, . + 4 + (0xBA << 2)
    ctx->pc = 0x14C254u;
    {
        const bool branch_taken_0x14c254 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14c254) {
            ctx->pc = 0x14C540u;
            goto label_14c540;
        }
    }
    ctx->pc = 0x14C25Cu;
    // 0x14c25c: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x14c25cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x14c260: 0x106200a4  beq         $v1, $v0, . + 4 + (0xA4 << 2)
    ctx->pc = 0x14C260u;
    {
        const bool branch_taken_0x14c260 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14c260) {
            ctx->pc = 0x14C4F4u;
            goto label_14c4f4;
        }
    }
    ctx->pc = 0x14C268u;
    // 0x14c268: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x14c268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x14c26c: 0x1062008a  beq         $v1, $v0, . + 4 + (0x8A << 2)
    ctx->pc = 0x14C26Cu;
    {
        const bool branch_taken_0x14c26c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14c26c) {
            ctx->pc = 0x14C498u;
            goto label_14c498;
        }
    }
    ctx->pc = 0x14C274u;
    // 0x14c274: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x14c274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x14c278: 0x1062006c  beq         $v1, $v0, . + 4 + (0x6C << 2)
    ctx->pc = 0x14C278u;
    {
        const bool branch_taken_0x14c278 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14c278) {
            ctx->pc = 0x14C42Cu;
            goto label_14c42c;
        }
    }
    ctx->pc = 0x14C280u;
    // 0x14c280: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x14c280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x14c284: 0x1062005a  beq         $v1, $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x14C284u;
    {
        const bool branch_taken_0x14c284 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14c284) {
            ctx->pc = 0x14C3F0u;
            goto label_14c3f0;
        }
    }
    ctx->pc = 0x14C28Cu;
    // 0x14c28c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x14c28cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x14c290: 0x10620057  beq         $v1, $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x14C290u;
    {
        const bool branch_taken_0x14c290 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14c290) {
            ctx->pc = 0x14C3F0u;
            goto label_14c3f0;
        }
    }
    ctx->pc = 0x14C298u;
    // 0x14c298: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x14c298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x14c29c: 0x10620031  beq         $v1, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x14C29Cu;
    {
        const bool branch_taken_0x14c29c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14c29c) {
            ctx->pc = 0x14C364u;
            goto label_14c364;
        }
    }
    ctx->pc = 0x14C2A4u;
    // 0x14c2a4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x14c2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x14c2a8: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x14C2A8u;
    {
        const bool branch_taken_0x14c2a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14c2a8) {
            ctx->pc = 0x14C308u;
            goto label_14c308;
        }
    }
    ctx->pc = 0x14C2B0u;
    // 0x14c2b0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x14c2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x14c2b4: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x14C2B4u;
    {
        const bool branch_taken_0x14c2b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14c2b4) {
            ctx->pc = 0x14C308u;
            goto label_14c308;
        }
    }
    ctx->pc = 0x14C2BCu;
    // 0x14c2bc: 0x24020075  addiu       $v0, $zero, 0x75
    ctx->pc = 0x14c2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x14c2c0: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x14C2C0u;
    {
        const bool branch_taken_0x14c2c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14c2c0) {
            ctx->pc = 0x14C308u;
            goto label_14c308;
        }
    }
    ctx->pc = 0x14C2C8u;
    // 0x14c2c8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x14c2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x14c2cc: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x14C2CCu;
    {
        const bool branch_taken_0x14c2cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14c2cc) {
            ctx->pc = 0x14C308u;
            goto label_14c308;
        }
    }
    ctx->pc = 0x14C2D4u;
    // 0x14c2d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14c2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14c2d8: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x14C2D8u;
    {
        const bool branch_taken_0x14c2d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14c2d8) {
            ctx->pc = 0x14C308u;
            goto label_14c308;
        }
    }
    ctx->pc = 0x14C2E0u;
    // 0x14c2e0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x14c2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14c2e4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14C2E4u;
    {
        const bool branch_taken_0x14c2e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14c2e4) {
            ctx->pc = 0x14C2F4u;
            goto label_14c2f4;
        }
    }
    ctx->pc = 0x14C2ECu;
    // 0x14c2ec: 0x10000115  b           . + 4 + (0x115 << 2)
    ctx->pc = 0x14C2ECu;
    {
        const bool branch_taken_0x14c2ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14c2ec) {
            ctx->pc = 0x14C744u;
            goto label_14c744;
        }
    }
    ctx->pc = 0x14C2F4u;
label_14c2f4:
    // 0x14c2f4: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x14c2f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c2f8: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x14c2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x14c2fc: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x14C2FCu;
    {
        const bool branch_taken_0x14c2fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x14c2fc) {
            ctx->pc = 0x14C308u;
            goto label_14c308;
        }
    }
    ctx->pc = 0x14C304u;
    // 0x14c304: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x14c304u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_14c308:
    // 0x14c308: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x14c308u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c30c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x14c30cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x14c310: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x14C310u;
    {
        const bool branch_taken_0x14c310 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14c310) {
            ctx->pc = 0x14C358u;
            goto label_14c358;
        }
    }
    ctx->pc = 0x14C318u;
    // 0x14c318: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x14c318u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c31c: 0x28420018  slti        $v0, $v0, 0x18
    ctx->pc = 0x14c31cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x14c320: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x14C320u;
    {
        const bool branch_taken_0x14c320 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14c320) {
            ctx->pc = 0x14C338u;
            goto label_14c338;
        }
    }
    ctx->pc = 0x14C328u;
    // 0x14c328: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x14c328u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c32c: 0x2841001e  slti        $at, $v0, 0x1E
    ctx->pc = 0x14c32cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)30) ? 1 : 0);
    // 0x14c330: 0x14200009  bnez        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x14C330u;
    {
        const bool branch_taken_0x14c330 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x14c330) {
            ctx->pc = 0x14C358u;
            goto label_14c358;
        }
    }
    ctx->pc = 0x14C338u;
label_14c338:
    // 0x14c338: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x14c338u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c33c: 0x24020043  addiu       $v0, $zero, 0x43
    ctx->pc = 0x14c33cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x14c340: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x14C340u;
    {
        const bool branch_taken_0x14c340 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14c340) {
            ctx->pc = 0x14C358u;
            goto label_14c358;
        }
    }
    ctx->pc = 0x14C348u;
    // 0x14c348: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x14c348u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c34c: 0x24020045  addiu       $v0, $zero, 0x45
    ctx->pc = 0x14c34cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x14c350: 0x146200fc  bne         $v1, $v0, . + 4 + (0xFC << 2)
    ctx->pc = 0x14C350u;
    {
        const bool branch_taken_0x14c350 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x14c350) {
            ctx->pc = 0x14C744u;
            goto label_14c744;
        }
    }
    ctx->pc = 0x14C358u;
label_14c358:
    // 0x14c358: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x14c358u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14c35c: 0x100000f9  b           . + 4 + (0xF9 << 2)
    ctx->pc = 0x14C35Cu;
    {
        const bool branch_taken_0x14c35c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14c35c) {
            ctx->pc = 0x14C744u;
            goto label_14c744;
        }
    }
    ctx->pc = 0x14C364u;
label_14c364:
    // 0x14c364: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x14c364u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c368: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x14c368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x14c36c: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x14C36Cu;
    {
        const bool branch_taken_0x14c36c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14c36c) {
            ctx->pc = 0x14C3E4u;
            goto label_14c3e4;
        }
    }
    ctx->pc = 0x14C374u;
    // 0x14c374: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x14c374u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c378: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x14c378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x14c37c: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x14C37Cu;
    {
        const bool branch_taken_0x14c37c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14c37c) {
            ctx->pc = 0x14C3E4u;
            goto label_14c3e4;
        }
    }
    ctx->pc = 0x14C384u;
    // 0x14c384: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x14c384u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c388: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x14c388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x14c38c: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x14C38Cu;
    {
        const bool branch_taken_0x14c38c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14c38c) {
            ctx->pc = 0x14C3E4u;
            goto label_14c3e4;
        }
    }
    ctx->pc = 0x14C394u;
    // 0x14c394: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x14c394u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c398: 0x28420018  slti        $v0, $v0, 0x18
    ctx->pc = 0x14c398u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x14c39c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x14C39Cu;
    {
        const bool branch_taken_0x14c39c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14c39c) {
            ctx->pc = 0x14C3B4u;
            goto label_14c3b4;
        }
    }
    ctx->pc = 0x14C3A4u;
    // 0x14c3a4: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x14c3a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c3a8: 0x2841001e  slti        $at, $v0, 0x1E
    ctx->pc = 0x14c3a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)30) ? 1 : 0);
    // 0x14c3ac: 0x1420000d  bnez        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x14C3ACu;
    {
        const bool branch_taken_0x14c3ac = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x14c3ac) {
            ctx->pc = 0x14C3E4u;
            goto label_14c3e4;
        }
    }
    ctx->pc = 0x14C3B4u;
label_14c3b4:
    // 0x14c3b4: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x14c3b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c3b8: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x14c3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x14c3bc: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x14C3BCu;
    {
        const bool branch_taken_0x14c3bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14c3bc) {
            ctx->pc = 0x14C3E4u;
            goto label_14c3e4;
        }
    }
    ctx->pc = 0x14C3C4u;
    // 0x14c3c4: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x14c3c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c3c8: 0x24020043  addiu       $v0, $zero, 0x43
    ctx->pc = 0x14c3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x14c3cc: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x14C3CCu;
    {
        const bool branch_taken_0x14c3cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14c3cc) {
            ctx->pc = 0x14C3E4u;
            goto label_14c3e4;
        }
    }
    ctx->pc = 0x14C3D4u;
    // 0x14c3d4: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x14c3d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c3d8: 0x24020045  addiu       $v0, $zero, 0x45
    ctx->pc = 0x14c3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x14c3dc: 0x146200d9  bne         $v1, $v0, . + 4 + (0xD9 << 2)
    ctx->pc = 0x14C3DCu;
    {
        const bool branch_taken_0x14c3dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x14c3dc) {
            ctx->pc = 0x14C744u;
            goto label_14c744;
        }
    }
    ctx->pc = 0x14C3E4u;
label_14c3e4:
    // 0x14c3e4: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x14c3e4u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14c3e8: 0x100000d6  b           . + 4 + (0xD6 << 2)
    ctx->pc = 0x14C3E8u;
    {
        const bool branch_taken_0x14c3e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14c3e8) {
            ctx->pc = 0x14C744u;
            goto label_14c744;
        }
    }
    ctx->pc = 0x14C3F0u;
label_14c3f0:
    // 0x14c3f0: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x14c3f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c3f4: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x14c3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x14c3f8: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x14C3F8u;
    {
        const bool branch_taken_0x14c3f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14c3f8) {
            ctx->pc = 0x14C420u;
            goto label_14c420;
        }
    }
    ctx->pc = 0x14C400u;
    // 0x14c400: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x14c400u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c404: 0x24020043  addiu       $v0, $zero, 0x43
    ctx->pc = 0x14c404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x14c408: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x14C408u;
    {
        const bool branch_taken_0x14c408 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14c408) {
            ctx->pc = 0x14C420u;
            goto label_14c420;
        }
    }
    ctx->pc = 0x14C410u;
    // 0x14c410: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x14c410u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c414: 0x24020045  addiu       $v0, $zero, 0x45
    ctx->pc = 0x14c414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x14c418: 0x146200ca  bne         $v1, $v0, . + 4 + (0xCA << 2)
    ctx->pc = 0x14C418u;
    {
        const bool branch_taken_0x14c418 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x14c418) {
            ctx->pc = 0x14C744u;
            goto label_14c744;
        }
    }
    ctx->pc = 0x14C420u;
label_14c420:
    // 0x14c420: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x14c420u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14c424: 0x100000c7  b           . + 4 + (0xC7 << 2)
    ctx->pc = 0x14C424u;
    {
        const bool branch_taken_0x14c424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14c424) {
            ctx->pc = 0x14C744u;
            goto label_14c744;
        }
    }
    ctx->pc = 0x14C42Cu;
label_14c42c:
    // 0x14c42c: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x14c42cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c430: 0x2842000a  slti        $v0, $v0, 0xA
    ctx->pc = 0x14c430u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x14c434: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x14C434u;
    {
        const bool branch_taken_0x14c434 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14c434) {
            ctx->pc = 0x14C44Cu;
            goto label_14c44c;
        }
    }
    ctx->pc = 0x14C43Cu;
    // 0x14c43c: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x14c43cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c440: 0x2841000d  slti        $at, $v0, 0xD
    ctx->pc = 0x14c440u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x14c444: 0x14200011  bnez        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x14C444u;
    {
        const bool branch_taken_0x14c444 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x14c444) {
            ctx->pc = 0x14C48Cu;
            goto label_14c48c;
        }
    }
    ctx->pc = 0x14C44Cu;
label_14c44c:
    // 0x14c44c: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x14c44cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c450: 0x28420018  slti        $v0, $v0, 0x18
    ctx->pc = 0x14c450u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x14c454: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x14C454u;
    {
        const bool branch_taken_0x14c454 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14c454) {
            ctx->pc = 0x14C46Cu;
            goto label_14c46c;
        }
    }
    ctx->pc = 0x14C45Cu;
    // 0x14c45c: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x14c45cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c460: 0x2841001e  slti        $at, $v0, 0x1E
    ctx->pc = 0x14c460u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)30) ? 1 : 0);
    // 0x14c464: 0x14200009  bnez        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x14C464u;
    {
        const bool branch_taken_0x14c464 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x14c464) {
            ctx->pc = 0x14C48Cu;
            goto label_14c48c;
        }
    }
    ctx->pc = 0x14C46Cu;
label_14c46c:
    // 0x14c46c: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x14c46cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c470: 0x24020043  addiu       $v0, $zero, 0x43
    ctx->pc = 0x14c470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x14c474: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x14C474u;
    {
        const bool branch_taken_0x14c474 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14c474) {
            ctx->pc = 0x14C48Cu;
            goto label_14c48c;
        }
    }
    ctx->pc = 0x14C47Cu;
    // 0x14c47c: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x14c47cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c480: 0x24020045  addiu       $v0, $zero, 0x45
    ctx->pc = 0x14c480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x14c484: 0x146200af  bne         $v1, $v0, . + 4 + (0xAF << 2)
    ctx->pc = 0x14C484u;
    {
        const bool branch_taken_0x14c484 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x14c484) {
            ctx->pc = 0x14C744u;
            goto label_14c744;
        }
    }
    ctx->pc = 0x14C48Cu;
label_14c48c:
    // 0x14c48c: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x14c48cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14c490: 0x100000ac  b           . + 4 + (0xAC << 2)
    ctx->pc = 0x14C490u;
    {
        const bool branch_taken_0x14c490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14c490) {
            ctx->pc = 0x14C744u;
            goto label_14c744;
        }
    }
    ctx->pc = 0x14C498u;
label_14c498:
    // 0x14c498: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x14c498u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c49c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x14c49cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x14c4a0: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x14C4A0u;
    {
        const bool branch_taken_0x14c4a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14c4a0) {
            ctx->pc = 0x14C4E8u;
            goto label_14c4e8;
        }
    }
    ctx->pc = 0x14C4A8u;
    // 0x14c4a8: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x14c4a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c4ac: 0x28420018  slti        $v0, $v0, 0x18
    ctx->pc = 0x14c4acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x14c4b0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x14C4B0u;
    {
        const bool branch_taken_0x14c4b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14c4b0) {
            ctx->pc = 0x14C4C8u;
            goto label_14c4c8;
        }
    }
    ctx->pc = 0x14C4B8u;
    // 0x14c4b8: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x14c4b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c4bc: 0x2841001e  slti        $at, $v0, 0x1E
    ctx->pc = 0x14c4bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)30) ? 1 : 0);
    // 0x14c4c0: 0x14200009  bnez        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x14C4C0u;
    {
        const bool branch_taken_0x14c4c0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x14c4c0) {
            ctx->pc = 0x14C4E8u;
            goto label_14c4e8;
        }
    }
    ctx->pc = 0x14C4C8u;
label_14c4c8:
    // 0x14c4c8: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x14c4c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c4cc: 0x28420043  slti        $v0, $v0, 0x43
    ctx->pc = 0x14c4ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)67) ? 1 : 0);
    // 0x14c4d0: 0x1440009c  bnez        $v0, . + 4 + (0x9C << 2)
    ctx->pc = 0x14C4D0u;
    {
        const bool branch_taken_0x14c4d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14c4d0) {
            ctx->pc = 0x14C744u;
            goto label_14c744;
        }
    }
    ctx->pc = 0x14C4D8u;
    // 0x14c4d8: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x14c4d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c4dc: 0x28410046  slti        $at, $v0, 0x46
    ctx->pc = 0x14c4dcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)70) ? 1 : 0);
    // 0x14c4e0: 0x10200098  beqz        $at, . + 4 + (0x98 << 2)
    ctx->pc = 0x14C4E0u;
    {
        const bool branch_taken_0x14c4e0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14c4e0) {
            ctx->pc = 0x14C744u;
            goto label_14c744;
        }
    }
    ctx->pc = 0x14C4E8u;
label_14c4e8:
    // 0x14c4e8: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x14c4e8u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14c4ec: 0x10000095  b           . + 4 + (0x95 << 2)
    ctx->pc = 0x14C4ECu;
    {
        const bool branch_taken_0x14c4ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14c4ec) {
            ctx->pc = 0x14C744u;
            goto label_14c744;
        }
    }
    ctx->pc = 0x14C4F4u;
label_14c4f4:
    // 0x14c4f4: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x14c4f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c4f8: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x14c4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x14c4fc: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x14C4FCu;
    {
        const bool branch_taken_0x14c4fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14c4fc) {
            ctx->pc = 0x14C534u;
            goto label_14c534;
        }
    }
    ctx->pc = 0x14C504u;
    // 0x14c504: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x14c504u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c508: 0x28420018  slti        $v0, $v0, 0x18
    ctx->pc = 0x14c508u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x14c50c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x14C50Cu;
    {
        const bool branch_taken_0x14c50c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14c50c) {
            ctx->pc = 0x14C524u;
            goto label_14c524;
        }
    }
    ctx->pc = 0x14C514u;
    // 0x14c514: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x14c514u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c518: 0x2841001e  slti        $at, $v0, 0x1E
    ctx->pc = 0x14c518u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)30) ? 1 : 0);
    // 0x14c51c: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x14C51Cu;
    {
        const bool branch_taken_0x14c51c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x14c51c) {
            ctx->pc = 0x14C534u;
            goto label_14c534;
        }
    }
    ctx->pc = 0x14C524u;
label_14c524:
    // 0x14c524: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x14c524u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c528: 0x24020043  addiu       $v0, $zero, 0x43
    ctx->pc = 0x14c528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x14c52c: 0x14620085  bne         $v1, $v0, . + 4 + (0x85 << 2)
    ctx->pc = 0x14C52Cu;
    {
        const bool branch_taken_0x14c52c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x14c52c) {
            ctx->pc = 0x14C744u;
            goto label_14c744;
        }
    }
    ctx->pc = 0x14C534u;
label_14c534:
    // 0x14c534: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x14c534u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14c538: 0x10000082  b           . + 4 + (0x82 << 2)
    ctx->pc = 0x14C538u;
    {
        const bool branch_taken_0x14c538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14c538) {
            ctx->pc = 0x14C744u;
            goto label_14c744;
        }
    }
    ctx->pc = 0x14C540u;
label_14c540:
    // 0x14c540: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x14c540u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c544: 0x2842000a  slti        $v0, $v0, 0xA
    ctx->pc = 0x14c544u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x14c548: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x14C548u;
    {
        const bool branch_taken_0x14c548 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14c548) {
            ctx->pc = 0x14C560u;
            goto label_14c560;
        }
    }
    ctx->pc = 0x14C550u;
    // 0x14c550: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x14c550u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c554: 0x2841000d  slti        $at, $v0, 0xD
    ctx->pc = 0x14c554u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x14c558: 0x14200011  bnez        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x14C558u;
    {
        const bool branch_taken_0x14c558 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x14c558) {
            ctx->pc = 0x14C5A0u;
            goto label_14c5a0;
        }
    }
    ctx->pc = 0x14C560u;
label_14c560:
    // 0x14c560: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x14c560u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c564: 0x28420027  slti        $v0, $v0, 0x27
    ctx->pc = 0x14c564u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)39) ? 1 : 0);
    // 0x14c568: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x14C568u;
    {
        const bool branch_taken_0x14c568 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14c568) {
            ctx->pc = 0x14C580u;
            goto label_14c580;
        }
    }
    ctx->pc = 0x14C570u;
    // 0x14c570: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x14c570u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c574: 0x28410037  slti        $at, $v0, 0x37
    ctx->pc = 0x14c574u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)55) ? 1 : 0);
    // 0x14c578: 0x14200009  bnez        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x14C578u;
    {
        const bool branch_taken_0x14c578 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x14c578) {
            ctx->pc = 0x14C5A0u;
            goto label_14c5a0;
        }
    }
    ctx->pc = 0x14C580u;
label_14c580:
    // 0x14c580: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x14c580u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c584: 0x24020043  addiu       $v0, $zero, 0x43
    ctx->pc = 0x14c584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x14c588: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x14C588u;
    {
        const bool branch_taken_0x14c588 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14c588) {
            ctx->pc = 0x14C5A0u;
            goto label_14c5a0;
        }
    }
    ctx->pc = 0x14C590u;
    // 0x14c590: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x14c590u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c594: 0x24020045  addiu       $v0, $zero, 0x45
    ctx->pc = 0x14c594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x14c598: 0x1462006a  bne         $v1, $v0, . + 4 + (0x6A << 2)
    ctx->pc = 0x14C598u;
    {
        const bool branch_taken_0x14c598 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x14c598) {
            ctx->pc = 0x14C744u;
            goto label_14c744;
        }
    }
    ctx->pc = 0x14C5A0u;
label_14c5a0:
    // 0x14c5a0: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x14c5a0u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14c5a4: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x14C5A4u;
    {
        const bool branch_taken_0x14c5a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14c5a4) {
            ctx->pc = 0x14C744u;
            goto label_14c744;
        }
    }
    ctx->pc = 0x14C5ACu;
label_14c5ac:
    // 0x14c5ac: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x14c5acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c5b0: 0x2842000a  slti        $v0, $v0, 0xA
    ctx->pc = 0x14c5b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x14c5b4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x14C5B4u;
    {
        const bool branch_taken_0x14c5b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14c5b4) {
            ctx->pc = 0x14C5CCu;
            goto label_14c5cc;
        }
    }
    ctx->pc = 0x14C5BCu;
    // 0x14c5bc: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x14c5bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c5c0: 0x2841000d  slti        $at, $v0, 0xD
    ctx->pc = 0x14c5c0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x14c5c4: 0x1420000d  bnez        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x14C5C4u;
    {
        const bool branch_taken_0x14c5c4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x14c5c4) {
            ctx->pc = 0x14C5FCu;
            goto label_14c5fc;
        }
    }
    ctx->pc = 0x14C5CCu;
label_14c5cc:
    // 0x14c5cc: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x14c5ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c5d0: 0x28420018  slti        $v0, $v0, 0x18
    ctx->pc = 0x14c5d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x14c5d4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x14C5D4u;
    {
        const bool branch_taken_0x14c5d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14c5d4) {
            ctx->pc = 0x14C5ECu;
            goto label_14c5ec;
        }
    }
    ctx->pc = 0x14C5DCu;
    // 0x14c5dc: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x14c5dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c5e0: 0x2841001e  slti        $at, $v0, 0x1E
    ctx->pc = 0x14c5e0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)30) ? 1 : 0);
    // 0x14c5e4: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x14C5E4u;
    {
        const bool branch_taken_0x14c5e4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x14c5e4) {
            ctx->pc = 0x14C5FCu;
            goto label_14c5fc;
        }
    }
    ctx->pc = 0x14C5ECu;
label_14c5ec:
    // 0x14c5ec: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x14c5ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c5f0: 0x24020043  addiu       $v0, $zero, 0x43
    ctx->pc = 0x14c5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x14c5f4: 0x14620053  bne         $v1, $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x14C5F4u;
    {
        const bool branch_taken_0x14c5f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x14c5f4) {
            ctx->pc = 0x14C744u;
            goto label_14c744;
        }
    }
    ctx->pc = 0x14C5FCu;
label_14c5fc:
    // 0x14c5fc: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x14c5fcu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14c600: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x14C600u;
    {
        const bool branch_taken_0x14c600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14c600) {
            ctx->pc = 0x14C744u;
            goto label_14c744;
        }
    }
    ctx->pc = 0x14C608u;
label_14c608:
    // 0x14c608: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x14c608u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c60c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x14c60cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x14c610: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x14C610u;
    {
        const bool branch_taken_0x14c610 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14c610) {
            ctx->pc = 0x14C668u;
            goto label_14c668;
        }
    }
    ctx->pc = 0x14C618u;
    // 0x14c618: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x14c618u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c61c: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x14c61cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x14c620: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x14C620u;
    {
        const bool branch_taken_0x14c620 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14c620) {
            ctx->pc = 0x14C668u;
            goto label_14c668;
        }
    }
    ctx->pc = 0x14C628u;
    // 0x14c628: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x14c628u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c62c: 0x28420018  slti        $v0, $v0, 0x18
    ctx->pc = 0x14c62cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x14c630: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x14C630u;
    {
        const bool branch_taken_0x14c630 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14c630) {
            ctx->pc = 0x14C648u;
            goto label_14c648;
        }
    }
    ctx->pc = 0x14C638u;
    // 0x14c638: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x14c638u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c63c: 0x2841001e  slti        $at, $v0, 0x1E
    ctx->pc = 0x14c63cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)30) ? 1 : 0);
    // 0x14c640: 0x14200009  bnez        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x14C640u;
    {
        const bool branch_taken_0x14c640 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x14c640) {
            ctx->pc = 0x14C668u;
            goto label_14c668;
        }
    }
    ctx->pc = 0x14C648u;
label_14c648:
    // 0x14c648: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x14c648u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c64c: 0x24020043  addiu       $v0, $zero, 0x43
    ctx->pc = 0x14c64cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x14c650: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x14C650u;
    {
        const bool branch_taken_0x14c650 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14c650) {
            ctx->pc = 0x14C668u;
            goto label_14c668;
        }
    }
    ctx->pc = 0x14C658u;
    // 0x14c658: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x14c658u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c65c: 0x24020045  addiu       $v0, $zero, 0x45
    ctx->pc = 0x14c65cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x14c660: 0x14620038  bne         $v1, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x14C660u;
    {
        const bool branch_taken_0x14c660 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x14c660) {
            ctx->pc = 0x14C744u;
            goto label_14c744;
        }
    }
    ctx->pc = 0x14C668u;
label_14c668:
    // 0x14c668: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x14c668u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14c66c: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x14C66Cu;
    {
        const bool branch_taken_0x14c66c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14c66c) {
            ctx->pc = 0x14C744u;
            goto label_14c744;
        }
    }
    ctx->pc = 0x14C674u;
label_14c674:
    // 0x14c674: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x14c674u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c678: 0x28420018  slti        $v0, $v0, 0x18
    ctx->pc = 0x14c678u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x14c67c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x14C67Cu;
    {
        const bool branch_taken_0x14c67c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14c67c) {
            ctx->pc = 0x14C694u;
            goto label_14c694;
        }
    }
    ctx->pc = 0x14C684u;
    // 0x14c684: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x14c684u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c688: 0x2841001e  slti        $at, $v0, 0x1E
    ctx->pc = 0x14c688u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)30) ? 1 : 0);
    // 0x14c68c: 0x14200011  bnez        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x14C68Cu;
    {
        const bool branch_taken_0x14c68c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x14c68c) {
            ctx->pc = 0x14C6D4u;
            goto label_14c6d4;
        }
    }
    ctx->pc = 0x14C694u;
label_14c694:
    // 0x14c694: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x14c694u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c698: 0x28420027  slti        $v0, $v0, 0x27
    ctx->pc = 0x14c698u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)39) ? 1 : 0);
    // 0x14c69c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x14C69Cu;
    {
        const bool branch_taken_0x14c69c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14c69c) {
            ctx->pc = 0x14C6B4u;
            goto label_14c6b4;
        }
    }
    ctx->pc = 0x14C6A4u;
    // 0x14c6a4: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x14c6a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c6a8: 0x28410037  slti        $at, $v0, 0x37
    ctx->pc = 0x14c6a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)55) ? 1 : 0);
    // 0x14c6ac: 0x14200009  bnez        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x14C6ACu;
    {
        const bool branch_taken_0x14c6ac = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x14c6ac) {
            ctx->pc = 0x14C6D4u;
            goto label_14c6d4;
        }
    }
    ctx->pc = 0x14C6B4u;
label_14c6b4:
    // 0x14c6b4: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x14c6b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c6b8: 0x24020043  addiu       $v0, $zero, 0x43
    ctx->pc = 0x14c6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x14c6bc: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x14C6BCu;
    {
        const bool branch_taken_0x14c6bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14c6bc) {
            ctx->pc = 0x14C6D4u;
            goto label_14c6d4;
        }
    }
    ctx->pc = 0x14C6C4u;
    // 0x14c6c4: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x14c6c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c6c8: 0x24020045  addiu       $v0, $zero, 0x45
    ctx->pc = 0x14c6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x14c6cc: 0x1462001d  bne         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x14C6CCu;
    {
        const bool branch_taken_0x14c6cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x14c6cc) {
            ctx->pc = 0x14C744u;
            goto label_14c744;
        }
    }
    ctx->pc = 0x14C6D4u;
label_14c6d4:
    // 0x14c6d4: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x14c6d4u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14c6d8: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x14C6D8u;
    {
        const bool branch_taken_0x14c6d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14c6d8) {
            ctx->pc = 0x14C744u;
            goto label_14c744;
        }
    }
    ctx->pc = 0x14C6E0u;
label_14c6e0:
    // 0x14c6e0: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x14c6e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c6e4: 0x2842000a  slti        $v0, $v0, 0xA
    ctx->pc = 0x14c6e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x14c6e8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x14C6E8u;
    {
        const bool branch_taken_0x14c6e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14c6e8) {
            ctx->pc = 0x14C700u;
            goto label_14c700;
        }
    }
    ctx->pc = 0x14C6F0u;
    // 0x14c6f0: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x14c6f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c6f4: 0x2841000d  slti        $at, $v0, 0xD
    ctx->pc = 0x14c6f4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x14c6f8: 0x14200011  bnez        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x14C6F8u;
    {
        const bool branch_taken_0x14c6f8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x14c6f8) {
            ctx->pc = 0x14C740u;
            goto label_14c740;
        }
    }
    ctx->pc = 0x14C700u;
label_14c700:
    // 0x14c700: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x14c700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c704: 0x28420018  slti        $v0, $v0, 0x18
    ctx->pc = 0x14c704u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x14c708: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x14C708u;
    {
        const bool branch_taken_0x14c708 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14c708) {
            ctx->pc = 0x14C720u;
            goto label_14c720;
        }
    }
    ctx->pc = 0x14C710u;
    // 0x14c710: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x14c710u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c714: 0x2841001e  slti        $at, $v0, 0x1E
    ctx->pc = 0x14c714u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)30) ? 1 : 0);
    // 0x14c718: 0x14200009  bnez        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x14C718u;
    {
        const bool branch_taken_0x14c718 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x14c718) {
            ctx->pc = 0x14C740u;
            goto label_14c740;
        }
    }
    ctx->pc = 0x14C720u;
label_14c720:
    // 0x14c720: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x14c720u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c724: 0x24020043  addiu       $v0, $zero, 0x43
    ctx->pc = 0x14c724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x14c728: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x14C728u;
    {
        const bool branch_taken_0x14c728 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14c728) {
            ctx->pc = 0x14C740u;
            goto label_14c740;
        }
    }
    ctx->pc = 0x14C730u;
    // 0x14c730: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x14c730u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14c734: 0x24020045  addiu       $v0, $zero, 0x45
    ctx->pc = 0x14c734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x14c738: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x14C738u;
    {
        const bool branch_taken_0x14c738 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x14c738) {
            ctx->pc = 0x14C744u;
            goto label_14c744;
        }
    }
    ctx->pc = 0x14C740u;
label_14c740:
    // 0x14c740: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x14c740u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_14c744:
    // 0x14c744: 0x72201628  paddub      $v0, $s1, $zero
    ctx->pc = 0x14c744u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x14c748: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x14c748u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14c74c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14c74cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14c750: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14c750u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14c754: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x14c754u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x14c758: 0x3e00008  jr          $ra
    ctx->pc = 0x14C758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14C758u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14C760u;
}
