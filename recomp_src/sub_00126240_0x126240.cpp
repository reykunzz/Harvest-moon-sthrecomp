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

// Function: sub_00126240
// Address: 0x126240 - 0x1262a0
void sub_00126240_0x126240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126240_0x126240");
#endif

    ctx->pc = 0x126240u;

    // 0x126240: 0x8f868778  lw          $a2, -0x7888($gp)
    ctx->pc = 0x126240u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936440)));
    // 0x126244: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x126244u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x126248: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x126248u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x12624c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12624cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x126250: 0xc4a30000  lwc1        $f3, 0x0($a1)
    ctx->pc = 0x126250u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x126254: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x126254u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x126258: 0xc4a20004  lwc1        $f2, 0x4($a1)
    ctx->pc = 0x126258u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12625c: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x12625cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x126260: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    ctx->pc = 0x126260u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126264: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x126264u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x126268: 0xe46301f0  swc1        $f3, 0x1F0($v1)
    ctx->pc = 0x126268u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 496), bits); }
    // 0x12626c: 0xe46201f4  swc1        $f2, 0x1F4($v1)
    ctx->pc = 0x12626cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 500), bits); }
    // 0x126270: 0xe46101f8  swc1        $f1, 0x1F8($v1)
    ctx->pc = 0x126270u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 504), bits); }
    // 0x126274: 0xe46001fc  swc1        $f0, 0x1FC($v1)
    ctx->pc = 0x126274u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 508), bits); }
    // 0x126278: 0x8f838778  lw          $v1, -0x7888($gp)
    ctx->pc = 0x126278u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936440)));
    // 0x12627c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x12627cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x126280: 0xe46c0200  swc1        $f12, 0x200($v1)
    ctx->pc = 0x126280u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 512), bits); }
    // 0x126284: 0x8f838778  lw          $v1, -0x7888($gp)
    ctx->pc = 0x126284u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936440)));
    // 0x126288: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x126288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x12628c: 0x3e00008  jr          $ra
    ctx->pc = 0x12628Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x126290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12628Cu;
        // 0x126290: 0xe46d0204  swc1        $f13, 0x204($v1) (Delay Slot)
        { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 516), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12628Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x126294u;
    // 0x126294: 0x0  nop
    ctx->pc = 0x126294u;
    // NOP
    // 0x126298: 0x0  nop
    ctx->pc = 0x126298u;
    // NOP
    // 0x12629c: 0x0  nop
    ctx->pc = 0x12629cu;
    // NOP
    ctx->pc = 0x1262a0u;
}
