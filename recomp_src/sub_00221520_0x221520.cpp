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

// Function: sub_00221520
// Address: 0x221520 - 0x221710
void sub_00221520_0x221520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00221520_0x221520");
#endif

    switch (ctx->pc) {
        case 0x2215e0u: goto label_2215e0;
        case 0x221600u: goto label_221600;
        case 0x2216ccu: goto label_2216cc;
        default: break;
    }

    ctx->pc = 0x221520u;

    // 0x221520: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x221520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x221524: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x221524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x221528: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x221528u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x22152c: 0xa7a60028  sh          $a2, 0x28($sp)
    ctx->pc = 0x22152cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 6));
    // 0x221530: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x221530u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x221534: 0x90630075  lbu         $v1, 0x75($v1)
    ctx->pc = 0x221534u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 117)));
    // 0x221538: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x221538u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22153c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x22153cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x221540: 0x1483002f  bne         $a0, $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x221540u;
    {
        const bool branch_taken_0x221540 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x221540) {
            ctx->pc = 0x221600u;
            goto label_221600;
        }
    }
    ctx->pc = 0x221548u;
    // 0x221548: 0x8f8386e0  lw          $v1, -0x7920($gp)
    ctx->pc = 0x221548u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x22154c: 0x9063000b  lbu         $v1, 0xB($v1)
    ctx->pc = 0x22154cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 11)));
    // 0x221550: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x221550u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x221554: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x221554u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x221558: 0x10830069  beq         $a0, $v1, . + 4 + (0x69 << 2)
    ctx->pc = 0x221558u;
    {
        const bool branch_taken_0x221558 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x221558) {
            ctx->pc = 0x221700u;
            goto label_221700;
        }
    }
    ctx->pc = 0x221560u;
    // 0x221560: 0x87a20028  lh          $v0, 0x28($sp)
    ctx->pc = 0x221560u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x221564: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x221564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x221568: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x221568u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22156c: 0x24430003  addiu       $v1, $v0, 0x3
    ctx->pc = 0x22156cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x221570: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x221570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x221574: 0x621004  sllv        $v0, $v0, $v1
    ctx->pc = 0x221574u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 3) & 0x1F));
    // 0x221578: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x221578u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x22157c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x22157cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x221580: 0x8f8386e0  lw          $v1, -0x7920($gp)
    ctx->pc = 0x221580u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x221584: 0x9062000e  lbu         $v0, 0xE($v1)
    ctx->pc = 0x221584u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 14)));
    // 0x221588: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x221588u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x22158c: 0xa062000e  sb          $v0, 0xE($v1)
    ctx->pc = 0x22158cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 14), (uint8_t)GPR_U32(ctx, 2));
    // 0x221590: 0x87a20028  lh          $v0, 0x28($sp)
    ctx->pc = 0x221590u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x221594: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x221594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x221598: 0xa7a20028  sh          $v0, 0x28($sp)
    ctx->pc = 0x221598u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 2));
    // 0x22159c: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x22159cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x2215a0: 0x84420004  lh          $v0, 0x4($v0)
    ctx->pc = 0x2215a0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2215a4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x2215a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2215a8: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x2215a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x2215ac: 0x84420008  lh          $v0, 0x8($v0)
    ctx->pc = 0x2215acu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2215b0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2215b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2215b4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2215b4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2215b8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2215b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2215bc: 0x278286d8  addiu       $v0, $gp, -0x7928
    ctx->pc = 0x2215bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936280));
    // 0x2215c0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2215c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2215c4: 0x87a20028  lh          $v0, 0x28($sp)
    ctx->pc = 0x2215c4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2215c8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2215c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2215cc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2215ccu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2215d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2215d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2215d4: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x2215d4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2215d8: 0xc04e648  jal         func_139920
    ctx->pc = 0x2215D8u;
    SET_GPR_U32(ctx, 31, 0x2215E0u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x2215D8u, 0x2215E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2215E0u;
label_2215e0:
    // 0x2215e0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2215e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2215e4: 0x8f8386e0  lw          $v1, -0x7920($gp)
    ctx->pc = 0x2215e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x2215e8: 0xa064000c  sb          $a0, 0xC($v1)
    ctx->pc = 0x2215e8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 12), (uint8_t)GPR_U32(ctx, 4));
    // 0x2215ec: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2215ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2215f0: 0x8f8386e0  lw          $v1, -0x7920($gp)
    ctx->pc = 0x2215f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x2215f4: 0xa064000b  sb          $a0, 0xB($v1)
    ctx->pc = 0x2215f4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 11), (uint8_t)GPR_U32(ctx, 4));
    // 0x2215f8: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x2215F8u;
    {
        const bool branch_taken_0x2215f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2215f8) {
            ctx->pc = 0x221700u;
            goto label_221700;
        }
    }
    ctx->pc = 0x221600u;
label_221600:
    // 0x221600: 0x8f8386e0  lw          $v1, -0x7920($gp)
    ctx->pc = 0x221600u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x221604: 0x9063000b  lbu         $v1, 0xB($v1)
    ctx->pc = 0x221604u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 11)));
    // 0x221608: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x221608u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22160c: 0x1460003c  bnez        $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x22160Cu;
    {
        const bool branch_taken_0x22160c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x22160c) {
            ctx->pc = 0x221700u;
            goto label_221700;
        }
    }
    ctx->pc = 0x221614u;
    // 0x221614: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x221614u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x221618: 0x90630077  lbu         $v1, 0x77($v1)
    ctx->pc = 0x221618u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 119)));
    // 0x22161c: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x22161cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x221620: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x221620u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x221624: 0x90630075  lbu         $v1, 0x75($v1)
    ctx->pc = 0x221624u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 117)));
    // 0x221628: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x221628u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22162c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22162cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x221630: 0x831804  sllv        $v1, $v1, $a0
    ctx->pc = 0x221630u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 4) & 0x1F));
    // 0x221634: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x221634u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x221638: 0x14600031  bnez        $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x221638u;
    {
        const bool branch_taken_0x221638 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x221638) {
            ctx->pc = 0x221700u;
            goto label_221700;
        }
    }
    ctx->pc = 0x221640u;
    // 0x221640: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x221640u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x221644: 0x90630075  lbu         $v1, 0x75($v1)
    ctx->pc = 0x221644u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 117)));
    // 0x221648: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x221648u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22164c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x22164cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x221650: 0x1083002b  beq         $a0, $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x221650u;
    {
        const bool branch_taken_0x221650 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x221650) {
            ctx->pc = 0x221700u;
            goto label_221700;
        }
    }
    ctx->pc = 0x221658u;
    // 0x221658: 0x87a20028  lh          $v0, 0x28($sp)
    ctx->pc = 0x221658u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x22165c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22165cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x221660: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x221660u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x221664: 0x24430003  addiu       $v1, $v0, 0x3
    ctx->pc = 0x221664u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x221668: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x221668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22166c: 0x621004  sllv        $v0, $v0, $v1
    ctx->pc = 0x22166cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 3) & 0x1F));
    // 0x221670: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x221670u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x221674: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x221674u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x221678: 0x8f8386e0  lw          $v1, -0x7920($gp)
    ctx->pc = 0x221678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x22167c: 0x9062000e  lbu         $v0, 0xE($v1)
    ctx->pc = 0x22167cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 14)));
    // 0x221680: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x221680u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x221684: 0xa062000e  sb          $v0, 0xE($v1)
    ctx->pc = 0x221684u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 14), (uint8_t)GPR_U32(ctx, 2));
    // 0x221688: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x221688u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x22168c: 0x84420004  lh          $v0, 0x4($v0)
    ctx->pc = 0x22168cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x221690: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x221690u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x221694: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x221694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x221698: 0x84420008  lh          $v0, 0x8($v0)
    ctx->pc = 0x221698u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x22169c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22169cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2216a0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2216a0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2216a4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2216a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2216a8: 0x278286d8  addiu       $v0, $gp, -0x7928
    ctx->pc = 0x2216a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936280));
    // 0x2216ac: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2216acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2216b0: 0x87a20028  lh          $v0, 0x28($sp)
    ctx->pc = 0x2216b0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2216b4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2216b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2216b8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2216b8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2216bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2216bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2216c0: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x2216c0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2216c4: 0xc04e648  jal         func_139920
    ctx->pc = 0x2216C4u;
    SET_GPR_U32(ctx, 31, 0x2216CCu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x2216C4u, 0x2216CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2216CCu;
label_2216cc:
    // 0x2216cc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2216ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2216d0: 0x8f8386e0  lw          $v1, -0x7920($gp)
    ctx->pc = 0x2216d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x2216d4: 0xa064000b  sb          $a0, 0xB($v1)
    ctx->pc = 0x2216d4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 11), (uint8_t)GPR_U32(ctx, 4));
    // 0x2216d8: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2216d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2216dc: 0x90630075  lbu         $v1, 0x75($v1)
    ctx->pc = 0x2216dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 117)));
    // 0x2216e0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x2216e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2216e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2216e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2216e8: 0x831804  sllv        $v1, $v1, $a0
    ctx->pc = 0x2216e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 4) & 0x1F));
    // 0x2216ec: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x2216ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2216f0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2216f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2216f4: 0x90830077  lbu         $v1, 0x77($a0)
    ctx->pc = 0x2216f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 119)));
    // 0x2216f8: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x2216f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x2216fc: 0xa0830077  sb          $v1, 0x77($a0)
    ctx->pc = 0x2216fcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 119), (uint8_t)GPR_U32(ctx, 3));
label_221700:
    // 0x221700: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x221700u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x221704: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x221704u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x221708: 0x3e00008  jr          $ra
    ctx->pc = 0x221708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x221708u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x221710u;
}
