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

// Function: sub_001ED140
// Address: 0x1ed140 - 0x1ed280
void sub_001ED140_0x1ed140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ED140_0x1ed140");
#endif

    switch (ctx->pc) {
        case 0x1ed1a4u: goto label_1ed1a4;
        case 0x1ed228u: goto label_1ed228;
        case 0x1ed230u: goto label_1ed230;
        case 0x1ed264u: goto label_1ed264;
        default: break;
    }

    ctx->pc = 0x1ed140u;

    // 0x1ed140: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ed140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ed144: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1ed144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1ed148: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1ed148u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ed14c: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1ed14cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ed150: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1ed150u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1ed154: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1ed154u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ed158: 0x80630003  lb          $v1, 0x3($v1)
    ctx->pc = 0x1ed158u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x1ed15c: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x1ed15cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1ed160: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1ed160u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1ed164: 0x28610003  slti        $at, $v1, 0x3
    ctx->pc = 0x1ed164u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1ed168: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x1ED168u;
    {
        const bool branch_taken_0x1ed168 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ed168) {
            ctx->pc = 0x1ED19Cu;
            goto label_1ed19c;
        }
    }
    ctx->pc = 0x1ED170u;
    // 0x1ed170: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1ed170u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ed174: 0x80630003  lb          $v1, 0x3($v1)
    ctx->pc = 0x1ed174u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x1ed178: 0x3263c  dsll32      $a0, $v1, 24
    ctx->pc = 0x1ed178u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1ed17c: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1ed17cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1ed180: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1ed180u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ed184: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ed184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ed188: 0x90630009  lbu         $v1, 0x9($v1)
    ctx->pc = 0x1ed188u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
    // 0x1ed18c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1ed18cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ed190: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1ed190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ed194: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ED194u;
    {
        const bool branch_taken_0x1ed194 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1ed194) {
            ctx->pc = 0x1ED1A4u;
            goto label_1ed1a4;
        }
    }
    ctx->pc = 0x1ED19Cu;
label_1ed19c:
    // 0x1ed19c: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x1ED19Cu;
    {
        const bool branch_taken_0x1ed19c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ed19c) {
            ctx->pc = 0x1ED264u;
            goto label_1ed264;
        }
    }
    ctx->pc = 0x1ED1A4u;
label_1ed1a4:
    // 0x1ed1a4: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1ed1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ed1a8: 0x80420003  lb          $v0, 0x3($v0)
    ctx->pc = 0x1ed1a8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1ed1ac: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1ed1acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1ed1b0: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1ed1b0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1ed1b4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ed1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ed1b8: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x1ed1b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1ed1bc: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x1ED1BCu;
    {
        const bool branch_taken_0x1ed1bc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ed1bc) {
            ctx->pc = 0x1ED1F4u;
            goto label_1ed1f4;
        }
    }
    ctx->pc = 0x1ED1C4u;
    // 0x1ed1c4: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1ed1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ed1c8: 0x80420003  lb          $v0, 0x3($v0)
    ctx->pc = 0x1ed1c8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1ed1cc: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1ed1ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1ed1d0: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1ed1d0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1ed1d4: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x1ed1d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ed1d8: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1ed1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ed1dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ed1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ed1e0: 0x90420009  lbu         $v0, 0x9($v0)
    ctx->pc = 0x1ed1e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 9)));
    // 0x1ed1e4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ed1e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ed1e8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1ed1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ed1ec: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1ED1ECu;
    {
        const bool branch_taken_0x1ed1ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ed1ec) {
            ctx->pc = 0x1ED230u;
            goto label_1ed230;
        }
    }
    ctx->pc = 0x1ED1F4u;
label_1ed1f4:
    // 0x1ed1f4: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1ed1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ed1f8: 0x80420003  lb          $v0, 0x3($v0)
    ctx->pc = 0x1ed1f8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1ed1fc: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1ed1fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1ed200: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1ed200u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1ed204: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1ed204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ed208: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ed208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ed20c: 0x90420009  lbu         $v0, 0x9($v0)
    ctx->pc = 0x1ed20cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 9)));
    // 0x1ed210: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1ed210u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ed214: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1ed214u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ed218: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1ed218u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ed21c: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x1ed21cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1ed220: 0xc054bd0  jal         func_152F40
    ctx->pc = 0x1ED220u;
    SET_GPR_U32(ctx, 31, 0x1ED228u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1ED220u, 0x1ED228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED228u;
label_1ed228:
    // 0x1ed228: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1ED228u;
    {
        const bool branch_taken_0x1ed228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ed228) {
            ctx->pc = 0x1ED264u;
            goto label_1ed264;
        }
    }
    ctx->pc = 0x1ED230u;
label_1ed230:
    // 0x1ed230: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1ed230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ed234: 0x80420003  lb          $v0, 0x3($v0)
    ctx->pc = 0x1ed234u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1ed238: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1ed238u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1ed23c: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1ed23cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1ed240: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1ed240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ed244: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ed244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ed248: 0x90420009  lbu         $v0, 0x9($v0)
    ctx->pc = 0x1ed248u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 9)));
    // 0x1ed24c: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1ed24cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ed250: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1ed250u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ed254: 0x24060200  addiu       $a2, $zero, 0x200
    ctx->pc = 0x1ed254u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1ed258: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x1ed258u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1ed25c: 0xc054bd0  jal         func_152F40
    ctx->pc = 0x1ED25Cu;
    SET_GPR_U32(ctx, 31, 0x1ED264u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1ED25Cu, 0x1ED264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED264u;
label_1ed264:
    // 0x1ed264: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1ed264u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ed268: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1ed268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ed26c: 0x3e00008  jr          $ra
    ctx->pc = 0x1ED26Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ED26Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ED274u;
    // 0x1ed274: 0x0  nop
    ctx->pc = 0x1ed274u;
    // NOP
    // 0x1ed278: 0x0  nop
    ctx->pc = 0x1ed278u;
    // NOP
    // 0x1ed27c: 0x0  nop
    ctx->pc = 0x1ed27cu;
    // NOP
    ctx->pc = 0x1ed280u;
}
