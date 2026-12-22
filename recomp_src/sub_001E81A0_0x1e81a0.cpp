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

// Function: sub_001E81A0
// Address: 0x1e81a0 - 0x1e8290
void sub_001E81A0_0x1e81a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E81A0_0x1e81a0");
#endif

    switch (ctx->pc) {
        case 0x1e81b4u: goto label_1e81b4;
        case 0x1e81f4u: goto label_1e81f4;
        default: break;
    }

    ctx->pc = 0x1e81a0u;

    // 0x1e81a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e81a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e81a4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e81a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e81a8: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1e81a8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e81ac: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1E81ACu;
    {
        const bool branch_taken_0x1e81ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e81ac) {
            ctx->pc = 0x1E81F8u;
            goto label_1e81f8;
        }
    }
    ctx->pc = 0x1E81B4u;
label_1e81b4:
    // 0x1e81b4: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e81b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e81b8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1e81b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1e81bc: 0x804200c8  lb          $v0, 0xC8($v0)
    ctx->pc = 0x1e81bcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 200)));
    // 0x1e81c0: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1e81c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e81c4: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1e81c4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1e81c8: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1e81c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1e81cc: 0x24424ae0  addiu       $v0, $v0, 0x4AE0
    ctx->pc = 0x1e81ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19168));
    // 0x1e81d0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1e81d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1e81d4: 0x80420000  lb          $v0, 0x0($v0)
    ctx->pc = 0x1e81d4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e81d8: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e81d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e81dc: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e81dcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e81e0: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E81E0u;
    {
        const bool branch_taken_0x1e81e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e81e0) {
            ctx->pc = 0x1E81F4u;
            goto label_1e81f4;
        }
    }
    ctx->pc = 0x1E81E8u;
    // 0x1e81e8: 0x2402003a  addiu       $v0, $zero, 0x3A
    ctx->pc = 0x1e81e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x1e81ec: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1E81ECu;
    {
        const bool branch_taken_0x1e81ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e81ec) {
            ctx->pc = 0x1E8274u;
            goto label_1e8274;
        }
    }
    ctx->pc = 0x1E81F4u;
label_1e81f4:
    // 0x1e81f4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1e81f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1e81f8:
    // 0x1e81f8: 0x2a02000f  slti        $v0, $s0, 0xF
    ctx->pc = 0x1e81f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x1e81fc: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1E81FCu;
    {
        const bool branch_taken_0x1e81fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e81fc) {
            ctx->pc = 0x1E81B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e81b4;
        }
    }
    ctx->pc = 0x1E8204u;
    // 0x1e8204: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e8204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e8208: 0x9042002f  lbu         $v0, 0x2F($v0)
    ctx->pc = 0x1e8208u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 47)));
    // 0x1e820c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e820cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e8210: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e8210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e8214: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1E8214u;
    {
        const bool branch_taken_0x1e8214 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e8214) {
            ctx->pc = 0x1E8270u;
            goto label_1e8270;
        }
    }
    ctx->pc = 0x1E821Cu;
    // 0x1e821c: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e821cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e8220: 0xa040002f  sb          $zero, 0x2F($v0)
    ctx->pc = 0x1e8220u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 47), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e8224: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e8224u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e8228: 0x804200d7  lb          $v0, 0xD7($v0)
    ctx->pc = 0x1e8228u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 215)));
    // 0x1e822c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e822cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e8230: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e8230u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e8234: 0x28410004  slti        $at, $v0, 0x4
    ctx->pc = 0x1e8234u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1e8238: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x1E8238u;
    {
        const bool branch_taken_0x1e8238 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8238) {
            ctx->pc = 0x1E8270u;
            goto label_1e8270;
        }
    }
    ctx->pc = 0x1E8240u;
    // 0x1e8240: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e8240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e8244: 0x804200d7  lb          $v0, 0xD7($v0)
    ctx->pc = 0x1e8244u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 215)));
    // 0x1e8248: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e8248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e824c: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e824cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e8250: 0x28410000  slti        $at, $v0, 0x0
    ctx->pc = 0x1e8250u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x1e8254: 0x14200006  bnez        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E8254u;
    {
        const bool branch_taken_0x1e8254 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e8254) {
            ctx->pc = 0x1E8270u;
            goto label_1e8270;
        }
    }
    ctx->pc = 0x1E825Cu;
    // 0x1e825c: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e825cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e8260: 0x804200d7  lb          $v0, 0xD7($v0)
    ctx->pc = 0x1e8260u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 215)));
    // 0x1e8264: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e8264u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e8268: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e8268u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e826c: 0xa0430004  sb          $v1, 0x4($v0)
    ctx->pc = 0x1e826cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 3));
label_1e8270:
    // 0x1e8270: 0x24020031  addiu       $v0, $zero, 0x31
    ctx->pc = 0x1e8270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
label_1e8274:
    // 0x1e8274: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e8274u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e8278: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e8278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e827c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E827Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E827Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E8284u;
    // 0x1e8284: 0x0  nop
    ctx->pc = 0x1e8284u;
    // NOP
    // 0x1e8288: 0x0  nop
    ctx->pc = 0x1e8288u;
    // NOP
    // 0x1e828c: 0x0  nop
    ctx->pc = 0x1e828cu;
    // NOP
    ctx->pc = 0x1e8290u;
}
