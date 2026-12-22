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

// Function: sub_001D02D0
// Address: 0x1d02d0 - 0x1d03a0
void sub_001D02D0_0x1d02d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D02D0_0x1d02d0");
#endif

    switch (ctx->pc) {
        case 0x1d02e0u: goto label_1d02e0;
        case 0x1d02f0u: goto label_1d02f0;
        case 0x1d0330u: goto label_1d0330;
        case 0x1d0338u: goto label_1d0338;
        case 0x1d037cu: goto label_1d037c;
        case 0x1d0384u: goto label_1d0384;
        case 0x1d038cu: goto label_1d038c;
        default: break;
    }

    ctx->pc = 0x1d02d0u;

    // 0x1d02d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d02d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d02d4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1d02d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1d02d8: 0xc074db4  jal         func_1D36D0
    ctx->pc = 0x1D02D8u;
    SET_GPR_U32(ctx, 31, 0x1D02E0u);
    ctx->pc = 0x1D36D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D36D0u, 0x1D02D8u, 0x1D02E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D02E0u;
label_1d02e0:
    // 0x1d02e0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d02e0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d02e4: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1d02e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1d02e8: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1D02E8u;
    SET_GPR_U32(ctx, 31, 0x1D02F0u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1D02E8u, 0x1D02F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D02F0u;
label_1d02f0:
    // 0x1d02f0: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1D02F0u;
    {
        const bool branch_taken_0x1d02f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d02f0) {
            ctx->pc = 0x1D0328u;
            goto label_1d0328;
        }
    }
    ctx->pc = 0x1D02F8u;
    // 0x1d02f8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d02f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d02fc: 0xc44101a0  lwc1        $f1, 0x1A0($v0)
    ctx->pc = 0x1d02fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 416)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d0300: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d0300u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0304: 0xc44001a4  lwc1        $f0, 0x1A4($v0)
    ctx->pc = 0x1d0304u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 420)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d0308: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x1d0308u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d030c: 0x3c0243a0  lui         $v0, 0x43A0
    ctx->pc = 0x1d030cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17312 << 16));
    // 0x1d0310: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d0310u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d0314: 0x0  nop
    ctx->pc = 0x1d0314u;
    // NOP
    // 0x1d0318: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1d0318u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d031c: 0x0  nop
    ctx->pc = 0x1d031cu;
    // NOP
    // 0x1d0320: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x1D0320u;
    {
        const bool branch_taken_0x1d0320 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d0320) {
            ctx->pc = 0x1D0338u;
            goto label_1d0338;
        }
    }
    ctx->pc = 0x1D0328u;
label_1d0328:
    // 0x1d0328: 0xc075c1c  jal         func_1D7070
    ctx->pc = 0x1D0328u;
    SET_GPR_U32(ctx, 31, 0x1D0330u);
    ctx->pc = 0x1D7070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7070u, 0x1D0328u, 0x1D0330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0330u;
label_1d0330:
    // 0x1d0330: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1D0330u;
    {
        const bool branch_taken_0x1d0330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0330) {
            ctx->pc = 0x1D038Cu;
            goto label_1d038c;
        }
    }
    ctx->pc = 0x1D0338u;
label_1d0338:
    // 0x1d0338: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d0338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d033c: 0x844201ac  lh          $v0, 0x1AC($v0)
    ctx->pc = 0x1d033cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 428)));
    // 0x1d0340: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x1d0340u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1d0344: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1d0344u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1d0348: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d0348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d034c: 0x9042010c  lbu         $v0, 0x10C($v0)
    ctx->pc = 0x1d034cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 268)));
    // 0x1d0350: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1d0350u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d0354: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x1d0354u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1d0358: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x1d0358u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d035c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1d035cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1d0360: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1d0360u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d0364: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1d0364u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d0368: 0x44082a  slt         $at, $v0, $a0
    ctx->pc = 0x1d0368u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1d036c: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D036Cu;
    {
        const bool branch_taken_0x1d036c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d036c) {
            ctx->pc = 0x1D0384u;
            goto label_1d0384;
        }
    }
    ctx->pc = 0x1D0374u;
    // 0x1d0374: 0xc076220  jal         func_1D8880
    ctx->pc = 0x1D0374u;
    SET_GPR_U32(ctx, 31, 0x1D037Cu);
    ctx->pc = 0x1D8880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8880u, 0x1D0374u, 0x1D037Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D037Cu;
label_1d037c:
    // 0x1d037c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1D037Cu;
    {
        const bool branch_taken_0x1d037c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d037c) {
            ctx->pc = 0x1D038Cu;
            goto label_1d038c;
        }
    }
    ctx->pc = 0x1D0384u;
label_1d0384:
    // 0x1d0384: 0xc074f08  jal         func_1D3C20
    ctx->pc = 0x1D0384u;
    SET_GPR_U32(ctx, 31, 0x1D038Cu);
    ctx->pc = 0x1D3C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3C20u, 0x1D0384u, 0x1D038Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D038Cu;
label_1d038c:
    // 0x1d038c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1d038cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d0390: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1d0390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d0394: 0x3e00008  jr          $ra
    ctx->pc = 0x1D0394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D0394u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D039Cu;
    // 0x1d039c: 0x0  nop
    ctx->pc = 0x1d039cu;
    // NOP
    ctx->pc = 0x1d03a0u;
}
