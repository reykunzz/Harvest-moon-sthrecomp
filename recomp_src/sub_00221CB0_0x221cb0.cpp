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

// Function: sub_00221CB0
// Address: 0x221cb0 - 0x221da0
void sub_00221CB0_0x221cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00221CB0_0x221cb0");
#endif

    switch (ctx->pc) {
        case 0x221d58u: goto label_221d58;
        default: break;
    }

    ctx->pc = 0x221cb0u;

    // 0x221cb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x221cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x221cb4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x221cb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x221cb8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x221cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x221cbc: 0xa7a40028  sh          $a0, 0x28($sp)
    ctx->pc = 0x221cbcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 4));
    // 0x221cc0: 0x87a30028  lh          $v1, 0x28($sp)
    ctx->pc = 0x221cc0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x221cc4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x221cc4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x221cc8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x221cc8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x221ccc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x221cccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x221cd0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x221cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x221cd4: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x221cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x221cd8: 0x8f8386e0  lw          $v1, -0x7920($gp)
    ctx->pc = 0x221cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x221cdc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x221cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x221ce0: 0x24700020  addiu       $s0, $v1, 0x20
    ctx->pc = 0x221ce0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x221ce4: 0x3c034180  lui         $v1, 0x4180
    ctx->pc = 0x221ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16768 << 16));
    // 0x221ce8: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x221ce8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x221cec: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x221cecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x221cf0: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x221cf0u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[1]); ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x221cf4: 0xe6000018  swc1        $f0, 0x18($s0)
    ctx->pc = 0x221cf4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x221cf8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x221cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x221cfc: 0x3463a3d7  ori         $v1, $v1, 0xA3D7
    ctx->pc = 0x221cfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)41943);
    // 0x221d00: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x221d00u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x221d04: 0x0  nop
    ctx->pc = 0x221d04u;
    // NOP
    // 0x221d08: 0xe6000014  swc1        $f0, 0x14($s0)
    ctx->pc = 0x221d08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x221d0c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x221d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x221d10: 0xa2030074  sb          $v1, 0x74($s0)
    ctx->pc = 0x221d10u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 116), (uint8_t)GPR_U32(ctx, 3));
    // 0x221d14: 0xa2000075  sb          $zero, 0x75($s0)
    ctx->pc = 0x221d14u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 117), (uint8_t)GPR_U32(ctx, 0));
    // 0x221d18: 0xa2000076  sb          $zero, 0x76($s0)
    ctx->pc = 0x221d18u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 118), (uint8_t)GPR_U32(ctx, 0));
    // 0x221d1c: 0xa600008e  sh          $zero, 0x8E($s0)
    ctx->pc = 0x221d1cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 142), (uint16_t)GPR_U32(ctx, 0));
    // 0x221d20: 0x8603008c  lh          $v1, 0x8C($s0)
    ctx->pc = 0x221d20u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 140)));
    // 0x221d24: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x221d24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x221d28: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x221d28u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x221d2c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x221d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x221d30: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x221d30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x221d34: 0x24633470  addiu       $v1, $v1, 0x3470
    ctx->pc = 0x221d34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 13424));
    // 0x221d38: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x221d38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x221d3c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x221d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x221d40: 0xae030090  sw          $v1, 0x90($s0)
    ctx->pc = 0x221d40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 3));
    // 0x221d44: 0xa2000077  sb          $zero, 0x77($s0)
    ctx->pc = 0x221d44u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 119), (uint8_t)GPR_U32(ctx, 0));
    // 0x221d48: 0xae000084  sw          $zero, 0x84($s0)
    ctx->pc = 0x221d48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 132), GPR_U32(ctx, 0));
    // 0x221d4c: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x221d4cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x221d50: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x221D50u;
    {
        const bool branch_taken_0x221d50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x221d50) {
            ctx->pc = 0x221D78u;
            goto label_221d78;
        }
    }
    ctx->pc = 0x221D58u;
label_221d58:
    // 0x221d58: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x221d58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x221d5c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x221d5cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x221d60: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x221d60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x221d64: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x221d64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x221d68: 0xac600078  sw          $zero, 0x78($v1)
    ctx->pc = 0x221d68u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 120), GPR_U32(ctx, 0));
    // 0x221d6c: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x221d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x221d70: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x221d70u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x221d74: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x221d74u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_221d78:
    // 0x221d78: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x221d78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x221d7c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x221d7cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x221d80: 0x28630003  slti        $v1, $v1, 0x3
    ctx->pc = 0x221d80u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x221d84: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x221D84u;
    {
        const bool branch_taken_0x221d84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x221d84) {
            ctx->pc = 0x221D58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_221d58;
        }
    }
    ctx->pc = 0x221D8Cu;
    // 0x221d8c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x221d8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x221d90: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x221d90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x221d94: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x221d94u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x221d98: 0x3e00008  jr          $ra
    ctx->pc = 0x221D98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x221D98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x221DA0u;
}
