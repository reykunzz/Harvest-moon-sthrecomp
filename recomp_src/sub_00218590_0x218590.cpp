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

// Function: sub_00218590
// Address: 0x218590 - 0x2186b0
void sub_00218590_0x218590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00218590_0x218590");
#endif

    switch (ctx->pc) {
        case 0x2185a8u: goto label_2185a8;
        case 0x2185c0u: goto label_2185c0;
        case 0x2185d4u: goto label_2185d4;
        case 0x2185e8u: goto label_2185e8;
        case 0x21860cu: goto label_21860c;
        case 0x21864cu: goto label_21864c;
        case 0x21869cu: goto label_21869c;
        default: break;
    }

    ctx->pc = 0x218590u;

    // 0x218590: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x218590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x218594: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x218594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x218598: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x218598u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21859c: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x21859cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x2185a0: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x2185A0u;
    SET_GPR_U32(ctx, 31, 0x2185A8u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x2185A0u, 0x2185A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2185A8u;
label_2185a8:
    // 0x2185a8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2185A8u;
    {
        const bool branch_taken_0x2185a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2185a8) {
            ctx->pc = 0x2185C8u;
            goto label_2185c8;
        }
    }
    ctx->pc = 0x2185B0u;
    // 0x2185b0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x2185b0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x2185b4: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x2185b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2185b8: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x2185B8u;
    SET_GPR_U32(ctx, 31, 0x2185C0u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x2185B8u, 0x2185C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2185C0u;
label_2185c0:
    // 0x2185c0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2185C0u;
    {
        const bool branch_taken_0x2185c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2185c0) {
            ctx->pc = 0x2185E8u;
            goto label_2185e8;
        }
    }
    ctx->pc = 0x2185C8u;
label_2185c8:
    // 0x2185c8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x2185c8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x2185cc: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x2185CCu;
    SET_GPR_U32(ctx, 31, 0x2185D4u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x2185CCu, 0x2185D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2185D4u;
label_2185d4:
    // 0x2185d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2185d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2185d8: 0x8f828b8c  lw          $v0, -0x7474($gp)
    ctx->pc = 0x2185d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x2185dc: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x2185dcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x2185e0: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x2185E0u;
    {
        const bool branch_taken_0x2185e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2185e0) {
            ctx->pc = 0x21866Cu;
            goto label_21866c;
        }
    }
    ctx->pc = 0x2185E8u;
label_2185e8:
    // 0x2185e8: 0x8f828b8c  lw          $v0, -0x7474($gp)
    ctx->pc = 0x2185e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x2185ec: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x2185ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2185f0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2185f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2185f4: 0x30420033  andi        $v0, $v0, 0x33
    ctx->pc = 0x2185f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)51);
    // 0x2185f8: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x2185F8u;
    {
        const bool branch_taken_0x2185f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2185f8) {
            ctx->pc = 0x21866Cu;
            goto label_21866c;
        }
    }
    ctx->pc = 0x218600u;
    // 0x218600: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x218600u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x218604: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x218604u;
    SET_GPR_U32(ctx, 31, 0x21860Cu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x218604u, 0x21860Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21860Cu;
label_21860c:
    // 0x21860c: 0x8f828b8c  lw          $v0, -0x7474($gp)
    ctx->pc = 0x21860cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x218610: 0x80420002  lb          $v0, 0x2($v0)
    ctx->pc = 0x218610u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x218614: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x218614u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x218618: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x218618u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x21861c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x21861Cu;
    {
        const bool branch_taken_0x21861c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21861c) {
            ctx->pc = 0x21864Cu;
            goto label_21864c;
        }
    }
    ctx->pc = 0x218624u;
    // 0x218624: 0x8f828b8c  lw          $v0, -0x7474($gp)
    ctx->pc = 0x218624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x218628: 0x90420007  lbu         $v0, 0x7($v0)
    ctx->pc = 0x218628u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x21862c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x21862cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x218630: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x218630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x218634: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x218634u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x218638: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x218638u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21863c: 0x8f828b8c  lw          $v0, -0x7474($gp)
    ctx->pc = 0x21863cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x218640: 0xa0430007  sb          $v1, 0x7($v0)
    ctx->pc = 0x218640u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7), (uint8_t)GPR_U32(ctx, 3));
    // 0x218644: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x218644u;
    {
        const bool branch_taken_0x218644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x218644) {
            ctx->pc = 0x21866Cu;
            goto label_21866c;
        }
    }
    ctx->pc = 0x21864Cu;
label_21864c:
    // 0x21864c: 0x8f828b8c  lw          $v0, -0x7474($gp)
    ctx->pc = 0x21864cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x218650: 0x90420006  lbu         $v0, 0x6($v0)
    ctx->pc = 0x218650u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x218654: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x218654u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x218658: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x218658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x21865c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x21865cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x218660: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x218660u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x218664: 0x8f828b8c  lw          $v0, -0x7474($gp)
    ctx->pc = 0x218664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x218668: 0xa0430006  sb          $v1, 0x6($v0)
    ctx->pc = 0x218668u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6), (uint8_t)GPR_U32(ctx, 3));
label_21866c:
    // 0x21866c: 0x8f838b8c  lw          $v1, -0x7474($gp)
    ctx->pc = 0x21866cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x218670: 0x8f828b8c  lw          $v0, -0x7474($gp)
    ctx->pc = 0x218670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x218674: 0x90420007  lbu         $v0, 0x7($v0)
    ctx->pc = 0x218674u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x218678: 0x22e3c  dsll32      $a1, $v0, 24
    ctx->pc = 0x218678u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 24));
    // 0x21867c: 0x52e3f  dsra32      $a1, $a1, 24
    ctx->pc = 0x21867cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 24));
    // 0x218680: 0x8f828b8c  lw          $v0, -0x7474($gp)
    ctx->pc = 0x218680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x218684: 0x90420006  lbu         $v0, 0x6($v0)
    ctx->pc = 0x218684u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x218688: 0x2363c  dsll32      $a2, $v0, 24
    ctx->pc = 0x218688u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 24));
    // 0x21868c: 0x6363f  dsra32      $a2, $a2, 24
    ctx->pc = 0x21868cu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 24));
    // 0x218690: 0x80640002  lb          $a0, 0x2($v1)
    ctx->pc = 0x218690u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x218694: 0xc086278  jal         func_2189E0
    ctx->pc = 0x218694u;
    SET_GPR_U32(ctx, 31, 0x21869Cu);
    ctx->pc = 0x2189E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2189E0u, 0x218694u, 0x21869Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21869Cu;
label_21869c:
    // 0x21869c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21869cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2186a0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x2186a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2186a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2186A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2186A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2186ACu;
    // 0x2186ac: 0x0  nop
    ctx->pc = 0x2186acu;
    // NOP
    ctx->pc = 0x2186b0u;
}
