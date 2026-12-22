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

// Function: sub_001B9230
// Address: 0x1b9230 - 0x1b9470
void sub_001B9230_0x1b9230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9230_0x1b9230");
#endif

    switch (ctx->pc) {
        case 0x1b92f4u: goto label_1b92f4;
        case 0x1b932cu: goto label_1b932c;
        case 0x1b9394u: goto label_1b9394;
        case 0x1b93c8u: goto label_1b93c8;
        case 0x1b93e0u: goto label_1b93e0;
        default: break;
    }

    ctx->pc = 0x1b9230u;

    // 0x1b9230: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1b9230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1b9234: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1b9234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1b9238: 0xe7ac0048  swc1        $f12, 0x48($sp)
    ctx->pc = 0x1b9238u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x1b923c: 0xe7ae0058  swc1        $f14, 0x58($sp)
    ctx->pc = 0x1b923cu;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x1b9240: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x1b9240u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b9244: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x1b9244u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x1b9248: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1b9248u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b924c: 0x0  nop
    ctx->pc = 0x1b924cu;
    // NOP
    // 0x1b9250: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x1b9250u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x1b9254: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x1b9254u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b9258: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x1b9258u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x1b925c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b925cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b9260: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b9260u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b9264: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1b9264u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1b9268: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b9268u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b926c: 0x14830079  bne         $a0, $v1, . + 4 + (0x79 << 2)
    ctx->pc = 0x1B926Cu;
    {
        const bool branch_taken_0x1b926c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b926c) {
            ctx->pc = 0x1B9454u;
            goto label_1b9454;
        }
    }
    ctx->pc = 0x1B9274u;
    // 0x1b9274: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b9274u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b9278: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b9278u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b927c: 0x30640100  andi        $a0, $v1, 0x100
    ctx->pc = 0x1b927cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x1b9280: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x1b9280u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1b9284: 0x10830073  beq         $a0, $v1, . + 4 + (0x73 << 2)
    ctx->pc = 0x1B9284u;
    {
        const bool branch_taken_0x1b9284 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b9284) {
            ctx->pc = 0x1B9454u;
            goto label_1b9454;
        }
    }
    ctx->pc = 0x1B928Cu;
    // 0x1b928c: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x1b928cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1b9290: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1b9290u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b9294: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b9294u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b9298: 0x9023a004  lbu         $v1, -0x5FFC($at)
    ctx->pc = 0x1b9298u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A004u));
    // 0x1b929c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b929cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b92a0: 0x1483006c  bne         $a0, $v1, . + 4 + (0x6C << 2)
    ctx->pc = 0x1B92A0u;
    {
        const bool branch_taken_0x1b92a0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b92a0) {
            ctx->pc = 0x1B9454u;
            goto label_1b9454;
        }
    }
    ctx->pc = 0x1B92A8u;
    // 0x1b92a8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b92a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b92ac: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b92acu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b92b0: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x1b92b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
    // 0x1b92b4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1b92b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1b92b8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1b92b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1b92bc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b92bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b92c0: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1b92c0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1b92c4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1b92c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1b92c8: 0x8c235050  lw          $v1, 0x5050($at)
    ctx->pc = 0x1b92c8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x835050u));
    // 0x1b92cc: 0x3c02ffbf  lui         $v0, 0xFFBF
    ctx->pc = 0x1b92ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65471 << 16));
    // 0x1b92d0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1b92d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1b92d4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1b92d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1b92d8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1b92d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1b92dc: 0xac225050  sw          $v0, 0x5050($at)
    ctx->pc = 0x1b92dcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x835050u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x835050u, _value); } while (0);
    // 0x1b92e0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1b92e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1b92e4: 0x94245058  lhu         $a0, 0x5058($at)
    ctx->pc = 0x1b92e4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x835058u));
    // 0x1b92e8: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1b92e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1b92ec: 0xc049060  jal         func_124180
    ctx->pc = 0x1B92ECu;
    SET_GPR_U32(ctx, 31, 0x1B92F4u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x1B92ECu, 0x1B92F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B92F4u;
label_1b92f4:
    // 0x1b92f4: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x1b92f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b92f8: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x1b92f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b92fc: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1b92fcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1b9300: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x1b9300u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1b9304: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1b9304u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b9308: 0x0  nop
    ctx->pc = 0x1b9308u;
    // NOP
    // 0x1b930c: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x1b930cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x1b9310: 0xc7a10028  lwc1        $f1, 0x28($sp)
    ctx->pc = 0x1b9310u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b9314: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x1b9314u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b9318: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1b9318u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1b931c: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1b931cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1b9320: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1b9320u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1b9324: 0xc04a240  jal         func_128900
    ctx->pc = 0x1B9324u;
    SET_GPR_U32(ctx, 31, 0x1B932Cu);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x1B9324u, 0x1B932Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B932Cu;
label_1b932c:
    // 0x1b932c: 0x3c024280  lui         $v0, 0x4280
    ctx->pc = 0x1b932cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17024 << 16));
    // 0x1b9330: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1b9330u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b9334: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x1b9334u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b9338: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1b9338u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1b933c: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x1b933cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1b9340: 0x3c024280  lui         $v0, 0x4280
    ctx->pc = 0x1b9340u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17024 << 16));
    // 0x1b9344: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1b9344u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b9348: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x1b9348u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b934c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1b934cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1b9350: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1b9350u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1b9354: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x1b9354u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b9358: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x1b9358u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b935c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1b935cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1b9360: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x1b9360u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x1b9364: 0xc7a10038  lwc1        $f1, 0x38($sp)
    ctx->pc = 0x1b9364u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b9368: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x1b9368u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b936c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1b936cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b9370: 0x0  nop
    ctx->pc = 0x1b9370u;
    // NOP
    // 0x1b9374: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x1B9374u;
    {
        const bool branch_taken_0x1b9374 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b9374) {
            ctx->pc = 0x1B9394u;
            goto label_1b9394;
        }
    }
    ctx->pc = 0x1B937Cu;
    // 0x1b937c: 0xc7a10028  lwc1        $f1, 0x28($sp)
    ctx->pc = 0x1b937cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b9380: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x1b9380u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b9384: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1b9384u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1b9388: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x1b9388u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x1b938c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1B938Cu;
    {
        const bool branch_taken_0x1b938c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b938c) {
            ctx->pc = 0x1B93A4u;
            goto label_1b93a4;
        }
    }
    ctx->pc = 0x1B9394u;
label_1b9394:
    // 0x1b9394: 0xc7a10028  lwc1        $f1, 0x28($sp)
    ctx->pc = 0x1b9394u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b9398: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x1b9398u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b939c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1b939cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1b93a0: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x1b93a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
label_1b93a4:
    // 0x1b93a4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1b93a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1b93a8: 0x8c235050  lw          $v1, 0x5050($at)
    ctx->pc = 0x1b93a8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x835050u));
    // 0x1b93ac: 0x2402feff  addiu       $v0, $zero, -0x101
    ctx->pc = 0x1b93acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
    // 0x1b93b0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1b93b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1b93b4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1b93b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1b93b8: 0xac225050  sw          $v0, 0x5050($at)
    ctx->pc = 0x1b93b8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x835050u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x835050u, _value); } while (0);
    // 0x1b93bc: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1b93bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1b93c0: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1B93C0u;
    SET_GPR_U32(ctx, 31, 0x1B93C8u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1B93C0u, 0x1B93C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B93C8u;
label_1b93c8:
    // 0x1b93c8: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1b93c8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1b93cc: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1b93ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1b93d0: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x1b93d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1b93d4: 0xc7ae0028  lwc1        $f14, 0x28($sp)
    ctx->pc = 0x1b93d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1b93d8: 0xc04e278  jal         func_1389E0
    ctx->pc = 0x1B93D8u;
    SET_GPR_U32(ctx, 31, 0x1B93E0u);
    ctx->pc = 0x1389E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1389E0u, 0x1B93D8u, 0x1B93E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B93E0u;
label_1b93e0:
    // 0x1b93e0: 0xa3808aa4  sb          $zero, -0x755C($gp)
    ctx->pc = 0x1b93e0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937252), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b93e4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b93e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b93e8: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1b93e8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b93ec: 0x3c03fffe  lui         $v1, 0xFFFE
    ctx->pc = 0x1b93ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65534 << 16));
    // 0x1b93f0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1b93f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1b93f4: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1b93f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1b93f8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b93f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b93fc: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1b93fcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1b9400: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b9400u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b9404: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1b9404u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b9408: 0x3c03fffd  lui         $v1, 0xFFFD
    ctx->pc = 0x1b9408u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65533 << 16));
    // 0x1b940c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1b940cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1b9410: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1b9410u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1b9414: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b9414u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b9418: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1b9418u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1b941c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b941cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b9420: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1b9420u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b9424: 0x3c03efff  lui         $v1, 0xEFFF
    ctx->pc = 0x1b9424u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61439 << 16));
    // 0x1b9428: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1b9428u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1b942c: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1b942cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1b9430: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b9430u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b9434: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1b9434u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1b9438: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b9438u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b943c: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1b943cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b9440: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1b9440u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1b9444: 0x34637fff  ori         $v1, $v1, 0x7FFF
    ctx->pc = 0x1b9444u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32767);
    // 0x1b9448: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1b9448u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1b944c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b944cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b9450: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1b9450u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
label_1b9454:
    // 0x1b9454: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1b9454u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b9458: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x1b9458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1b945c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B945Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B945Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9464u;
    // 0x1b9464: 0x0  nop
    ctx->pc = 0x1b9464u;
    // NOP
    // 0x1b9468: 0x0  nop
    ctx->pc = 0x1b9468u;
    // NOP
    // 0x1b946c: 0x0  nop
    ctx->pc = 0x1b946cu;
    // NOP
    ctx->pc = 0x1b9470u;
}
