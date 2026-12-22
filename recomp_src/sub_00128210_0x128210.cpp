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

// Function: sub_00128210
// Address: 0x128210 - 0x1282f0
void sub_00128210_0x128210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00128210_0x128210");
#endif

    ctx->pc = 0x128210u;

    // 0x128210: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x128210u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128214: 0xc4a40004  lwc1        $f4, 0x4($a1)
    ctx->pc = 0x128214u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x128218: 0xc4a50008  lwc1        $f5, 0x8($a1)
    ctx->pc = 0x128218u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x12821c: 0xc4ac000c  lwc1        $f12, 0xC($a1)
    ctx->pc = 0x12821cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x128220: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x128220u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x128224: 0x44833000  mtc1        $v1, $f6
    ctx->pc = 0x128224u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x128228: 0x46000082  mul.s       $f2, $f0, $f0
    ctx->pc = 0x128228u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x12822c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x12822cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x128230: 0x460420c2  mul.s       $f3, $f4, $f4
    ctx->pc = 0x128230u;
    ctx->f[3] = FPU_MUL_S(ctx->f[4], ctx->f[4]);
    // 0x128234: 0x46052842  mul.s       $f1, $f5, $f5
    ctx->pc = 0x128234u;
    ctx->f[1] = FPU_MUL_S(ctx->f[5], ctx->f[5]);
    // 0x128238: 0x460401c2  mul.s       $f7, $f0, $f4
    ctx->pc = 0x128238u;
    ctx->f[7] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x12823c: 0x46050202  mul.s       $f8, $f0, $f5
    ctx->pc = 0x12823cu;
    ctx->f[8] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x128240: 0x46006282  mul.s       $f10, $f12, $f0
    ctx->pc = 0x128240u;
    ctx->f[10] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x128244: 0x460462c2  mul.s       $f11, $f12, $f4
    ctx->pc = 0x128244u;
    ctx->f[11] = FPU_MUL_S(ctx->f[12], ctx->f[4]);
    // 0x128248: 0x46011800  add.s       $f0, $f3, $f1
    ctx->pc = 0x128248u;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[1]);
    // 0x12824c: 0x46052242  mul.s       $f9, $f4, $f5
    ctx->pc = 0x12824cu;
    ctx->f[9] = FPU_MUL_S(ctx->f[4], ctx->f[5]);
    // 0x128250: 0x46003102  mul.s       $f4, $f6, $f0
    ctx->pc = 0x128250u;
    ctx->f[4] = FPU_MUL_S(ctx->f[6], ctx->f[0]);
    // 0x128254: 0x46056302  mul.s       $f12, $f12, $f5
    ctx->pc = 0x128254u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[5]);
    // 0x128258: 0x46031000  add.s       $f0, $f2, $f3
    ctx->pc = 0x128258u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x12825c: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x12825cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x128260: 0x460c38c1  sub.s       $f3, $f7, $f12
    ctx->pc = 0x128260u;
    ctx->f[3] = FPU_SUB_S(ctx->f[7], ctx->f[12]);
    // 0x128264: 0x44832800  mtc1        $v1, $f5
    ctx->pc = 0x128264u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x128268: 0x46003002  mul.s       $f0, $f6, $f0
    ctx->pc = 0x128268u;
    ctx->f[0] = FPU_MUL_S(ctx->f[6], ctx->f[0]);
    // 0x12826c: 0x46042901  sub.s       $f4, $f5, $f4
    ctx->pc = 0x12826cu;
    ctx->f[4] = FPU_SUB_S(ctx->f[5], ctx->f[4]);
    // 0x128270: 0xe4840000  swc1        $f4, 0x0($a0)
    ctx->pc = 0x128270u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x128274: 0x460330c2  mul.s       $f3, $f6, $f3
    ctx->pc = 0x128274u;
    ctx->f[3] = FPU_MUL_S(ctx->f[6], ctx->f[3]);
    // 0x128278: 0x460b4100  add.s       $f4, $f8, $f11
    ctx->pc = 0x128278u;
    ctx->f[4] = FPU_ADD_S(ctx->f[8], ctx->f[11]);
    // 0x12827c: 0xe4830010  swc1        $f3, 0x10($a0)
    ctx->pc = 0x12827cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 16), bits); }
    // 0x128280: 0x460c3880  add.s       $f2, $f7, $f12
    ctx->pc = 0x128280u;
    ctx->f[2] = FPU_ADD_S(ctx->f[7], ctx->f[12]);
    // 0x128284: 0x46043102  mul.s       $f4, $f6, $f4
    ctx->pc = 0x128284u;
    ctx->f[4] = FPU_MUL_S(ctx->f[6], ctx->f[4]);
    // 0x128288: 0x46013042  mul.s       $f1, $f6, $f1
    ctx->pc = 0x128288u;
    ctx->f[1] = FPU_MUL_S(ctx->f[6], ctx->f[1]);
    // 0x12828c: 0xe4840020  swc1        $f4, 0x20($a0)
    ctx->pc = 0x12828cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 32), bits); }
    // 0x128290: 0x460230c2  mul.s       $f3, $f6, $f2
    ctx->pc = 0x128290u;
    ctx->f[3] = FPU_MUL_S(ctx->f[6], ctx->f[2]);
    // 0x128294: 0x46012881  sub.s       $f2, $f5, $f1
    ctx->pc = 0x128294u;
    ctx->f[2] = FPU_SUB_S(ctx->f[5], ctx->f[1]);
    // 0x128298: 0xe4830004  swc1        $f3, 0x4($a0)
    ctx->pc = 0x128298u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x12829c: 0x460a48c1  sub.s       $f3, $f9, $f10
    ctx->pc = 0x12829cu;
    ctx->f[3] = FPU_SUB_S(ctx->f[9], ctx->f[10]);
    // 0x1282a0: 0xe4820014  swc1        $f2, 0x14($a0)
    ctx->pc = 0x1282a0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 20), bits); }
    // 0x1282a4: 0x460b4041  sub.s       $f1, $f8, $f11
    ctx->pc = 0x1282a4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[8], ctx->f[11]);
    // 0x1282a8: 0x46013082  mul.s       $f2, $f6, $f1
    ctx->pc = 0x1282a8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[6], ctx->f[1]);
    // 0x1282ac: 0x460a4840  add.s       $f1, $f9, $f10
    ctx->pc = 0x1282acu;
    ctx->f[1] = FPU_ADD_S(ctx->f[9], ctx->f[10]);
    // 0x1282b0: 0x460330c2  mul.s       $f3, $f6, $f3
    ctx->pc = 0x1282b0u;
    ctx->f[3] = FPU_MUL_S(ctx->f[6], ctx->f[3]);
    // 0x1282b4: 0xe4830024  swc1        $f3, 0x24($a0)
    ctx->pc = 0x1282b4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 36), bits); }
    // 0x1282b8: 0x46013042  mul.s       $f1, $f6, $f1
    ctx->pc = 0x1282b8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[6], ctx->f[1]);
    // 0x1282bc: 0xe4820008  swc1        $f2, 0x8($a0)
    ctx->pc = 0x1282bcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x1282c0: 0x46002801  sub.s       $f0, $f5, $f0
    ctx->pc = 0x1282c0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[5], ctx->f[0]);
    // 0x1282c4: 0xe4810018  swc1        $f1, 0x18($a0)
    ctx->pc = 0x1282c4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 24), bits); }
    // 0x1282c8: 0xe4800028  swc1        $f0, 0x28($a0)
    ctx->pc = 0x1282c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
    // 0x1282cc: 0xac80002c  sw          $zero, 0x2C($a0)
    ctx->pc = 0x1282ccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 0));
    // 0x1282d0: 0xac80001c  sw          $zero, 0x1C($a0)
    ctx->pc = 0x1282d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
    // 0x1282d4: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x1282d4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x1282d8: 0xac800038  sw          $zero, 0x38($a0)
    ctx->pc = 0x1282d8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 0));
    // 0x1282dc: 0xac800034  sw          $zero, 0x34($a0)
    ctx->pc = 0x1282dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 0));
    // 0x1282e0: 0xac800030  sw          $zero, 0x30($a0)
    ctx->pc = 0x1282e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 0));
    // 0x1282e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1282E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1282E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1282E4u;
        // 0x1282e8: 0xac83003c  sw          $v1, 0x3C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1282E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1282ECu;
    // 0x1282ec: 0x0  nop
    ctx->pc = 0x1282ecu;
    // NOP
    ctx->pc = 0x1282f0u;
}
