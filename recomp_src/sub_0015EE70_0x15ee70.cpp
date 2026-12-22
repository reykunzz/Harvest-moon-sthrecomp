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

// Function: sub_0015EE70
// Address: 0x15ee70 - 0x15ef10
void sub_0015EE70_0x15ee70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015EE70_0x15ee70");
#endif

    ctx->pc = 0x15ee70u;

    // 0x15ee70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15ee70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15ee74: 0xa3a40000  sb          $a0, 0x0($sp)
    ctx->pc = 0x15ee74u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x15ee78: 0xe7ac0008  swc1        $f12, 0x8($sp)
    ctx->pc = 0x15ee78u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x15ee7c: 0xe7ad0010  swc1        $f13, 0x10($sp)
    ctx->pc = 0x15ee7cu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x15ee80: 0xe7ae0018  swc1        $f14, 0x18($sp)
    ctx->pc = 0x15ee80u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x15ee84: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x15ee84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15ee88: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x15ee88u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15ee8c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15ee8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15ee90: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15ee90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15ee94: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15ee94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15ee98: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15ee98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15ee9c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15ee9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15eea0: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x15eea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x15eea4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15eea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15eea8: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x15eea8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x15eeac: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x15eeacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15eeb0: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x15eeb0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15eeb4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15eeb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15eeb8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15eeb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15eebc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15eebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15eec0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15eec0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15eec4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15eec4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15eec8: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x15eec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x15eecc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15eeccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15eed0: 0xe4400010  swc1        $f0, 0x10($v0)
    ctx->pc = 0x15eed0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
    // 0x15eed4: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x15eed4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15eed8: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x15eed8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15eedc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15eedcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15eee0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15eee0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15eee4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15eee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15eee8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15eee8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15eeec: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15eeecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15eef0: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x15eef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x15eef4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15eef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15eef8: 0xe4400014  swc1        $f0, 0x14($v0)
    ctx->pc = 0x15eef8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20), bits); }
    // 0x15eefc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15eefcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15ef00: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x15ef00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x15ef04: 0x3e00008  jr          $ra
    ctx->pc = 0x15EF04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15EF04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15EF0Cu;
    // 0x15ef0c: 0x0  nop
    ctx->pc = 0x15ef0cu;
    // NOP
    ctx->pc = 0x15ef10u;
}
