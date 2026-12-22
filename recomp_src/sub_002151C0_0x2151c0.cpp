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

// Function: sub_002151C0
// Address: 0x2151c0 - 0x2152c0
void sub_002151C0_0x2151c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002151C0_0x2151c0");
#endif

    switch (ctx->pc) {
        case 0x2151f8u: goto label_2151f8;
        case 0x215224u: goto label_215224;
        case 0x215254u: goto label_215254;
        case 0x21525cu: goto label_21525c;
        case 0x21526cu: goto label_21526c;
        case 0x2152a4u: goto label_2152a4;
        default: break;
    }

    ctx->pc = 0x2151c0u;

    // 0x2151c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2151c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2151c4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x2151c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x2151c8: 0xa7a40010  sh          $a0, 0x10($sp)
    ctx->pc = 0x2151c8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x2151cc: 0xa7a50018  sh          $a1, 0x18($sp)
    ctx->pc = 0x2151ccu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 5));
    // 0x2151d0: 0x87a20010  lh          $v0, 0x10($sp)
    ctx->pc = 0x2151d0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2151d4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2151d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2151d8: 0x0  nop
    ctx->pc = 0x2151d8u;
    // NOP
    // 0x2151dc: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x2151dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2151e0: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x2151e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x2151e4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2151e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2151e8: 0x0  nop
    ctx->pc = 0x2151e8u;
    // NOP
    // 0x2151ec: 0x46000b01  sub.s       $f12, $f1, $f0
    ctx->pc = 0x2151ecu;
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2151f0: 0xc0473e2  jal         func_11CF88
    ctx->pc = 0x2151F0u;
    SET_GPR_U32(ctx, 31, 0x2151F8u);
    ctx->pc = 0x11CF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF88u, 0x2151F0u, 0x2151F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2151F8u;
label_2151f8:
    // 0x2151f8: 0xa7a20010  sh          $v0, 0x10($sp)
    ctx->pc = 0x2151f8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 2));
    // 0x2151fc: 0x87a20018  lh          $v0, 0x18($sp)
    ctx->pc = 0x2151fcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x215200: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x215200u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x215204: 0x0  nop
    ctx->pc = 0x215204u;
    // NOP
    // 0x215208: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x215208u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x21520c: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x21520cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x215210: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x215210u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x215214: 0x0  nop
    ctx->pc = 0x215214u;
    // NOP
    // 0x215218: 0x46000b01  sub.s       $f12, $f1, $f0
    ctx->pc = 0x215218u;
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x21521c: 0xc0473e2  jal         func_11CF88
    ctx->pc = 0x21521Cu;
    SET_GPR_U32(ctx, 31, 0x215224u);
    ctx->pc = 0x11CF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF88u, 0x21521Cu, 0x215224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215224u;
label_215224:
    // 0x215224: 0xa7a20018  sh          $v0, 0x18($sp)
    ctx->pc = 0x215224u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 2));
    // 0x215228: 0x8f828b7c  lw          $v0, -0x7484($gp)
    ctx->pc = 0x215228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937468)));
    // 0x21522c: 0x80420005  lb          $v0, 0x5($v0)
    ctx->pc = 0x21522cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x215230: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x215230u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x215234: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x215234u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x215238: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x215238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21523c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21523Cu;
    {
        const bool branch_taken_0x21523c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21523c) {
            ctx->pc = 0x21525Cu;
            goto label_21525c;
        }
    }
    ctx->pc = 0x215244u;
    // 0x215244: 0x240401e6  addiu       $a0, $zero, 0x1E6
    ctx->pc = 0x215244u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 486));
    // 0x215248: 0x240500cf  addiu       $a1, $zero, 0xCF
    ctx->pc = 0x215248u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 207));
    // 0x21524c: 0xc048e0c  jal         func_123830
    ctx->pc = 0x21524Cu;
    SET_GPR_U32(ctx, 31, 0x215254u);
    ctx->pc = 0x123830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123830u, 0x21524Cu, 0x215254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215254u;
label_215254:
    // 0x215254: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x215254u;
    {
        const bool branch_taken_0x215254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x215254) {
            ctx->pc = 0x21526Cu;
            goto label_21526c;
        }
    }
    ctx->pc = 0x21525Cu;
label_21525c:
    // 0x21525c: 0x240401e6  addiu       $a0, $zero, 0x1E6
    ctx->pc = 0x21525cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 486));
    // 0x215260: 0x240500d0  addiu       $a1, $zero, 0xD0
    ctx->pc = 0x215260u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
    // 0x215264: 0xc048e0c  jal         func_123830
    ctx->pc = 0x215264u;
    SET_GPR_U32(ctx, 31, 0x21526Cu);
    ctx->pc = 0x123830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123830u, 0x215264u, 0x21526Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21526Cu;
label_21526c:
    // 0x21526c: 0x87a20010  lh          $v0, 0x10($sp)
    ctx->pc = 0x21526cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x215270: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x215270u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x215274: 0x0  nop
    ctx->pc = 0x215274u;
    // NOP
    // 0x215278: 0x46800320  cvt.s.w     $f12, $f0
    ctx->pc = 0x215278u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x21527c: 0x87a20018  lh          $v0, 0x18($sp)
    ctx->pc = 0x21527cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x215280: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x215280u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x215284: 0x0  nop
    ctx->pc = 0x215284u;
    // NOP
    // 0x215288: 0x46800360  cvt.s.w     $f13, $f0
    ctx->pc = 0x215288u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
    // 0x21528c: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x21528cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x215290: 0x34425080  ori         $v0, $v0, 0x5080
    ctx->pc = 0x215290u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20608);
    // 0x215294: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x215294u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x215298: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x215298u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x21529c: 0xc057340  jal         func_15CD00
    ctx->pc = 0x21529Cu;
    SET_GPR_U32(ctx, 31, 0x2152A4u);
    ctx->pc = 0x15CD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CD00u, 0x21529Cu, 0x2152A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2152A4u;
label_2152a4:
    // 0x2152a4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x2152a4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2152a8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x2152a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2152ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2152ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2152ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2152B4u;
    // 0x2152b4: 0x0  nop
    ctx->pc = 0x2152b4u;
    // NOP
    // 0x2152b8: 0x0  nop
    ctx->pc = 0x2152b8u;
    // NOP
    // 0x2152bc: 0x0  nop
    ctx->pc = 0x2152bcu;
    // NOP
    ctx->pc = 0x2152c0u;
}
