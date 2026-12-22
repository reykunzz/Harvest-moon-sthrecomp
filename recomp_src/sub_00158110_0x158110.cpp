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

// Function: sub_00158110
// Address: 0x158110 - 0x158270
void sub_00158110_0x158110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00158110_0x158110");
#endif

    switch (ctx->pc) {
        case 0x1581c0u: goto label_1581c0;
        case 0x1581c8u: goto label_1581c8;
        default: break;
    }

    ctx->pc = 0x158110u;

    // 0x158110: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x158110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x158114: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x158114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x158118: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x158118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15811c: 0xa3a40028  sb          $a0, 0x28($sp)
    ctx->pc = 0x15811cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 4));
    // 0x158120: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x158120u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x158124: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x158124u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x158128: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x158128u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15812c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15812cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x158130: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x158130u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x158134: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x158134u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x158138: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x158138u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15813c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15813cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x158140: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x158140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x158144: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x158144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x158148: 0x9063000b  lbu         $v1, 0xB($v1)
    ctx->pc = 0x158148u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 11)));
    // 0x15814c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x15814cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x158150: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x158150u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x158154: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x158154u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x158158: 0x24633e50  addiu       $v1, $v1, 0x3E50
    ctx->pc = 0x158158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15952));
    // 0x15815c: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x15815cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x158160: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x158160u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x158164: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x158164u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x158168: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x158168u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15816c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x15816cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x158170: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x158170u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x158174: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x158174u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x158178: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x158178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x15817c: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x15817cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x158180: 0x90a4000c  lbu         $a0, 0xC($a1)
    ctx->pc = 0x158180u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x158184: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x158184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x158188: 0xa0a3000c  sb          $v1, 0xC($a1)
    ctx->pc = 0x158188u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x15818c: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x15818cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x158190: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x158190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x158194: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x158194u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x158198: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x158198u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15819c: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x15819cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1581a0: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x1581a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1581a4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1581a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1581a8: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1581A8u;
    {
        const bool branch_taken_0x1581a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1581a8) {
            ctx->pc = 0x1581C8u;
            goto label_1581c8;
        }
    }
    ctx->pc = 0x1581B0u;
    // 0x1581b0: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x1581b0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1581b4: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x1581b4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1581b8: 0xc055260  jal         func_154980
    ctx->pc = 0x1581B8u;
    SET_GPR_U32(ctx, 31, 0x1581C0u);
    ctx->pc = 0x154980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x154980u, 0x1581B8u, 0x1581C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1581C0u;
label_1581c0:
    // 0x1581c0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1581C0u;
    {
        const bool branch_taken_0x1581c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1581c0) {
            ctx->pc = 0x1581ECu;
            goto label_1581ec;
        }
    }
    ctx->pc = 0x1581C8u;
label_1581c8:
    // 0x1581c8: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1581c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1581cc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1581ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1581d0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1581d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1581d4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1581d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1581d8: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1581d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1581dc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1581dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1581e0: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x1581e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x1581e4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1581e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1581e8: 0xa060000a  sb          $zero, 0xA($v1)
    ctx->pc = 0x1581e8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 10), (uint8_t)GPR_U32(ctx, 0));
label_1581ec:
    // 0x1581ec: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1581ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1581f0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1581f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1581f4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1581f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1581f8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1581f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1581fc: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1581fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x158200: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x158200u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x158204: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x158204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x158208: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x158208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15820c: 0x9063000c  lbu         $v1, 0xC($v1)
    ctx->pc = 0x15820cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x158210: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x158210u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x158214: 0x28610008  slti        $at, $v1, 0x8
    ctx->pc = 0x158214u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x158218: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x158218u;
    {
        const bool branch_taken_0x158218 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x158218) {
            ctx->pc = 0x158230u;
            goto label_158230;
        }
    }
    ctx->pc = 0x158220u;
    // 0x158220: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x158220u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x158224: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x158224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x158228: 0x1483000c  bne         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x158228u;
    {
        const bool branch_taken_0x158228 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x158228) {
            ctx->pc = 0x15825Cu;
            goto label_15825c;
        }
    }
    ctx->pc = 0x158230u;
label_158230:
    // 0x158230: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x158230u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x158234: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x158234u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x158238: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x158238u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15823c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x15823cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x158240: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x158240u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x158244: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x158244u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x158248: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x158248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x15824c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x15824cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x158250: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x158250u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x158254: 0x3063ffbf  andi        $v1, $v1, 0xFFBF
    ctx->pc = 0x158254u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65471);
    // 0x158258: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x158258u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
label_15825c:
    // 0x15825c: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x15825cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x158260: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x158260u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x158264: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x158264u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x158268: 0x3e00008  jr          $ra
    ctx->pc = 0x158268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x158268u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x158270u;
}
