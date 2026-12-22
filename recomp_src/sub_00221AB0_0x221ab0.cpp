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

// Function: sub_00221AB0
// Address: 0x221ab0 - 0x221b30
void sub_00221AB0_0x221ab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00221AB0_0x221ab0");
#endif

    switch (ctx->pc) {
        case 0x221b1cu: goto label_221b1c;
        default: break;
    }

    ctx->pc = 0x221ab0u;

    // 0x221ab0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x221ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x221ab4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x221ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x221ab8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x221ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x221abc: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x221abcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x221ac0: 0x245000c0  addiu       $s0, $v0, 0xC0
    ctx->pc = 0x221ac0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 192));
    // 0x221ac4: 0x3c023c58  lui         $v0, 0x3C58
    ctx->pc = 0x221ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15448 << 16));
    // 0x221ac8: 0x344244d1  ori         $v0, $v0, 0x44D1
    ctx->pc = 0x221ac8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17617);
    // 0x221acc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x221accu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x221ad0: 0x0  nop
    ctx->pc = 0x221ad0u;
    // NOP
    // 0x221ad4: 0xe6000088  swc1        $f0, 0x88($s0)
    ctx->pc = 0x221ad4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 136), bits); }
    // 0x221ad8: 0xa600008c  sh          $zero, 0x8C($s0)
    ctx->pc = 0x221ad8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 140), (uint16_t)GPR_U32(ctx, 0));
    // 0x221adc: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x221adcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x221ae0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x221ae0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x221ae4: 0x0  nop
    ctx->pc = 0x221ae4u;
    // NOP
    // 0x221ae8: 0xe600001c  swc1        $f0, 0x1C($s0)
    ctx->pc = 0x221ae8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
    // 0x221aec: 0x24020078  addiu       $v0, $zero, 0x78
    ctx->pc = 0x221aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x221af0: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x221af0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x221af4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x221af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x221af8: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x221af8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x221afc: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x221afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x221b00: 0xa6020008  sh          $v0, 0x8($s0)
    ctx->pc = 0x221b00u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x221b04: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x221b04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x221b08: 0xa602000a  sh          $v0, 0xA($s0)
    ctx->pc = 0x221b08u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x221b0c: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x221b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x221b10: 0xa602000c  sh          $v0, 0xC($s0)
    ctx->pc = 0x221b10u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x221b14: 0xc08870c  jal         func_221C30
    ctx->pc = 0x221B14u;
    SET_GPR_U32(ctx, 31, 0x221B1Cu);
    ctx->pc = 0x221C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221C30u, 0x221B14u, 0x221B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221B1Cu;
label_221b1c:
    // 0x221b1c: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x221b1cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x221b20: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x221b20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x221b24: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x221b24u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x221b28: 0x3e00008  jr          $ra
    ctx->pc = 0x221B28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x221B28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x221B30u;
}
