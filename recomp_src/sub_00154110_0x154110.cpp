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

// Function: sub_00154110
// Address: 0x154110 - 0x154290
void sub_00154110_0x154110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00154110_0x154110");
#endif

    switch (ctx->pc) {
        case 0x15416cu: goto label_15416c;
        case 0x154178u: goto label_154178;
        case 0x1541a0u: goto label_1541a0;
        case 0x1541ecu: goto label_1541ec;
        case 0x15422cu: goto label_15422c;
        default: break;
    }

    ctx->pc = 0x154110u;

    // 0x154110: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x154110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x154114: 0x7fbf0040  sq          $ra, 0x40($sp)
    ctx->pc = 0x154114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 31));
    // 0x154118: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x154118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x15411c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x15411cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x154120: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x154120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x154124: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x154124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x154128: 0xa3a40050  sb          $a0, 0x50($sp)
    ctx->pc = 0x154128u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 4));
    // 0x15412c: 0xe7ac0058  swc1        $f12, 0x58($sp)
    ctx->pc = 0x15412cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x154130: 0xe7ad0060  swc1        $f13, 0x60($sp)
    ctx->pc = 0x154130u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x154134: 0xe7ae0068  swc1        $f14, 0x68($sp)
    ctx->pc = 0x154134u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x154138: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x154138u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15413c: 0x24030088  addiu       $v1, $zero, 0x88
    ctx->pc = 0x15413cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
    // 0x154140: 0x3073ffff  andi        $s3, $v1, 0xFFFF
    ctx->pc = 0x154140u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x154144: 0x93a30050  lbu         $v1, 0x50($sp)
    ctx->pc = 0x154144u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x154148: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x154148u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15414c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x15414cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x154150: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x154150u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x154154: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x154154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x154158: 0x3073ffff  andi        $s3, $v1, 0xFFFF
    ctx->pc = 0x154158u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15415c: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x15415cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x154160: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x154160u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x154164: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x154164u;
    {
        const bool branch_taken_0x154164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x154164) {
            ctx->pc = 0x154258u;
            goto label_154258;
        }
    }
    ctx->pc = 0x15416Cu;
label_15416c:
    // 0x15416c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x15416cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x154170: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x154170u;
    {
        const bool branch_taken_0x154170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x154170) {
            ctx->pc = 0x154240u;
            goto label_154240;
        }
    }
    ctx->pc = 0x154178u;
label_154178:
    // 0x154178: 0xc7a20058  lwc1        $f2, 0x58($sp)
    ctx->pc = 0x154178u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x15417c: 0x3c0241b8  lui         $v0, 0x41B8
    ctx->pc = 0x15417cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16824 << 16));
    // 0x154180: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x154180u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x154184: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x154184u;
    {
        const bool branch_taken_0x154184 = (GPR_S64(ctx, 16) < 0);
        if (branch_taken_0x154184) {
            ctx->pc = 0x1541A0u;
            goto label_1541a0;
        }
    }
    ctx->pc = 0x15418Cu;
    // 0x15418c: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x15418cu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x154190: 0x0  nop
    ctx->pc = 0x154190u;
    // NOP
    // 0x154194: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x154194u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x154198: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x154198u;
    {
        const bool branch_taken_0x154198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x154198) {
            ctx->pc = 0x1541BCu;
            goto label_1541bc;
        }
    }
    ctx->pc = 0x1541A0u;
label_1541a0:
    // 0x1541a0: 0x101842  srl         $v1, $s0, 1
    ctx->pc = 0x1541a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x1541a4: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x1541a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x1541a8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1541a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1541ac: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1541acu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1541b0: 0x0  nop
    ctx->pc = 0x1541b0u;
    // NOP
    // 0x1541b4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1541b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1541b8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1541b8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1541bc:
    // 0x1541bc: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1541bcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1541c0: 0x46001300  add.s       $f12, $f2, $f0
    ctx->pc = 0x1541c0u;
    ctx->f[12] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1541c4: 0xc7a20060  lwc1        $f2, 0x60($sp)
    ctx->pc = 0x1541c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1541c8: 0x3c02c1b8  lui         $v0, 0xC1B8
    ctx->pc = 0x1541c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49592 << 16));
    // 0x1541cc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1541ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1541d0: 0x6400006  bltz        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x1541D0u;
    {
        const bool branch_taken_0x1541d0 = (GPR_S64(ctx, 18) < 0);
        if (branch_taken_0x1541d0) {
            ctx->pc = 0x1541ECu;
            goto label_1541ec;
        }
    }
    ctx->pc = 0x1541D8u;
    // 0x1541d8: 0x44920000  mtc1        $s2, $f0
    ctx->pc = 0x1541d8u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1541dc: 0x0  nop
    ctx->pc = 0x1541dcu;
    // NOP
    // 0x1541e0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1541e0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1541e4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1541E4u;
    {
        const bool branch_taken_0x1541e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1541e4) {
            ctx->pc = 0x154208u;
            goto label_154208;
        }
    }
    ctx->pc = 0x1541ECu;
label_1541ec:
    // 0x1541ec: 0x121842  srl         $v1, $s2, 1
    ctx->pc = 0x1541ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 18), 1));
    // 0x1541f0: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x1541f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
    // 0x1541f4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1541f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1541f8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1541f8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1541fc: 0x0  nop
    ctx->pc = 0x1541fcu;
    // NOP
    // 0x154200: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x154200u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x154204: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x154204u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_154208:
    // 0x154208: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x154208u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x15420c: 0x46001340  add.s       $f13, $f2, $f0
    ctx->pc = 0x15420cu;
    ctx->f[13] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x154210: 0x3263ffff  andi        $v1, $s3, 0xFFFF
    ctx->pc = 0x154210u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x154214: 0x3222ffff  andi        $v0, $s1, 0xFFFF
    ctx->pc = 0x154214u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x154218: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x154218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x15421c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x15421cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x154220: 0xc7ae0068  lwc1        $f14, 0x68($sp)
    ctx->pc = 0x154220u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x154224: 0xc057010  jal         func_15C040
    ctx->pc = 0x154224u;
    SET_GPR_U32(ctx, 31, 0x15422Cu);
    ctx->pc = 0x15C040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C040u, 0x154224u, 0x15422Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15422Cu;
label_15422c:
    // 0x15422c: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x15422cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x154230: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x154230u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x154234: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x154234u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x154238: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x154238u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15423c: 0x0  nop
    ctx->pc = 0x15423cu;
    // NOP
label_154240:
    // 0x154240: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x154240u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x154244: 0x28630008  slti        $v1, $v1, 0x8
    ctx->pc = 0x154244u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x154248: 0x1460ffcb  bnez        $v1, . + 4 + (-0x35 << 2)
    ctx->pc = 0x154248u;
    {
        const bool branch_taken_0x154248 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x154248) {
            ctx->pc = 0x154178u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_154178;
        }
    }
    ctx->pc = 0x154250u;
    // 0x154250: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x154250u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x154254: 0x3072ffff  andi        $s2, $v1, 0xFFFF
    ctx->pc = 0x154254u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_154258:
    // 0x154258: 0x3243ffff  andi        $v1, $s2, 0xFFFF
    ctx->pc = 0x154258u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x15425c: 0x1860ffc3  blez        $v1, . + 4 + (-0x3D << 2)
    ctx->pc = 0x15425Cu;
    {
        const bool branch_taken_0x15425c = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x15425c) {
            ctx->pc = 0x15416Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15416c;
        }
    }
    ctx->pc = 0x154264u;
    // 0x154264: 0x7bbf0040  lq          $ra, 0x40($sp)
    ctx->pc = 0x154264u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x154268: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x154268u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15426c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x15426cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x154270: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x154270u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x154274: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x154274u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x154278: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x154278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x15427c: 0x3e00008  jr          $ra
    ctx->pc = 0x15427Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15427Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x154284u;
    // 0x154284: 0x0  nop
    ctx->pc = 0x154284u;
    // NOP
    // 0x154288: 0x0  nop
    ctx->pc = 0x154288u;
    // NOP
    // 0x15428c: 0x0  nop
    ctx->pc = 0x15428cu;
    // NOP
    ctx->pc = 0x154290u;
}
