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

// Function: sub_00221220
// Address: 0x221220 - 0x2212b0
void sub_00221220_0x221220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00221220_0x221220");
#endif

    switch (ctx->pc) {
        case 0x22126cu: goto label_22126c;
        case 0x221298u: goto label_221298;
        default: break;
    }

    ctx->pc = 0x221220u;

    // 0x221220: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x221220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x221224: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x221224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x221228: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x221228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x22122c: 0x90420096  lbu         $v0, 0x96($v0)
    ctx->pc = 0x22122cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 150)));
    // 0x221230: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x221230u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x221234: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x221234u;
    {
        const bool branch_taken_0x221234 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x221234) {
            ctx->pc = 0x221248u;
            goto label_221248;
        }
    }
    ctx->pc = 0x22123Cu;
    // 0x22123c: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x22123cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x221240: 0x90420136  lbu         $v0, 0x136($v0)
    ctx->pc = 0x221240u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 310)));
    // 0x221244: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x221244u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_221248:
    // 0x221248: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x221248u;
    {
        const bool branch_taken_0x221248 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x221248) {
            ctx->pc = 0x22126Cu;
            goto label_22126c;
        }
    }
    ctx->pc = 0x221250u;
    // 0x221250: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x221250u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x221254: 0x90420136  lbu         $v0, 0x136($v0)
    ctx->pc = 0x221254u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 310)));
    // 0x221258: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x221258u;
    {
        const bool branch_taken_0x221258 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x221258) {
            ctx->pc = 0x221298u;
            goto label_221298;
        }
    }
    ctx->pc = 0x221260u;
    // 0x221260: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x221260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x221264: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x221264u;
    {
        const bool branch_taken_0x221264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x221264) {
            ctx->pc = 0x22129Cu;
            goto label_22129c;
        }
    }
    ctx->pc = 0x22126Cu;
label_22126c:
    // 0x22126c: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x22126cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x221270: 0xc4410130  lwc1        $f1, 0x130($v0)
    ctx->pc = 0x221270u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x221274: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x221274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x221278: 0xc4400090  lwc1        $f0, 0x90($v0)
    ctx->pc = 0x221278u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x22127c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x22127cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x221280: 0x0  nop
    ctx->pc = 0x221280u;
    // NOP
    // 0x221284: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x221284u;
    {
        const bool branch_taken_0x221284 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x221284) {
            ctx->pc = 0x221298u;
            goto label_221298;
        }
    }
    ctx->pc = 0x22128Cu;
    // 0x22128c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22128cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x221290: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x221290u;
    {
        const bool branch_taken_0x221290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x221290) {
            ctx->pc = 0x22129Cu;
            goto label_22129c;
        }
    }
    ctx->pc = 0x221298u;
label_221298:
    // 0x221298: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x221298u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_22129c:
    // 0x22129c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22129cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2212a0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x2212a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2212a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2212A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2212A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2212ACu;
    // 0x2212ac: 0x0  nop
    ctx->pc = 0x2212acu;
    // NOP
    ctx->pc = 0x2212b0u;
}
