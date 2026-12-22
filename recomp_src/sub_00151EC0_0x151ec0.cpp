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

// Function: sub_00151EC0
// Address: 0x151ec0 - 0x151f40
void sub_00151EC0_0x151ec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00151EC0_0x151ec0");
#endif

    ctx->pc = 0x151ec0u;

    // 0x151ec0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x151ec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x151ec4: 0xa3a40000  sb          $a0, 0x0($sp)
    ctx->pc = 0x151ec4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x151ec8: 0xe7ac0008  swc1        $f12, 0x8($sp)
    ctx->pc = 0x151ec8u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x151ecc: 0xe7ad0010  swc1        $f13, 0x10($sp)
    ctx->pc = 0x151eccu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x151ed0: 0xe7ae0018  swc1        $f14, 0x18($sp)
    ctx->pc = 0x151ed0u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x151ed4: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x151ed4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x151ed8: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x151ed8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x151edc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x151edcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x151ee0: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x151ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x151ee4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x151ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x151ee8: 0x24633f70  addiu       $v1, $v1, 0x3F70
    ctx->pc = 0x151ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16240));
    // 0x151eec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x151eecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x151ef0: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x151ef0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x151ef4: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x151ef4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x151ef8: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x151ef8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x151efc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x151efcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x151f00: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x151f00u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x151f04: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x151f04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x151f08: 0x24633f70  addiu       $v1, $v1, 0x3F70
    ctx->pc = 0x151f08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16240));
    // 0x151f0c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x151f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x151f10: 0xe4600008  swc1        $f0, 0x8($v1)
    ctx->pc = 0x151f10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x151f14: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x151f14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x151f18: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x151f18u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x151f1c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x151f1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x151f20: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x151f20u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x151f24: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x151f24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x151f28: 0x24633f70  addiu       $v1, $v1, 0x3F70
    ctx->pc = 0x151f28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16240));
    // 0x151f2c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x151f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x151f30: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x151f30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x151f34: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x151f34u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x151f38: 0x3e00008  jr          $ra
    ctx->pc = 0x151F38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151F38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x151F40u;
}
