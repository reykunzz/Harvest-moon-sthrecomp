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

// Function: sub_001BE090
// Address: 0x1be090 - 0x1be400
void sub_001BE090_0x1be090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BE090_0x1be090");
#endif

    switch (ctx->pc) {
        case 0x1be0a8u: goto label_1be0a8;
        case 0x1be0f4u: goto label_1be0f4;
        case 0x1be108u: goto label_1be108;
        case 0x1be140u: goto label_1be140;
        case 0x1be150u: goto label_1be150;
        case 0x1be15cu: goto label_1be15c;
        case 0x1be16cu: goto label_1be16c;
        case 0x1be1bcu: goto label_1be1bc;
        case 0x1be1c8u: goto label_1be1c8;
        case 0x1be254u: goto label_1be254;
        case 0x1be274u: goto label_1be274;
        case 0x1be294u: goto label_1be294;
        case 0x1be2acu: goto label_1be2ac;
        case 0x1be2d0u: goto label_1be2d0;
        case 0x1be2e0u: goto label_1be2e0;
        case 0x1be370u: goto label_1be370;
        case 0x1be38cu: goto label_1be38c;
        case 0x1be3acu: goto label_1be3ac;
        case 0x1be3c4u: goto label_1be3c4;
        case 0x1be3e8u: goto label_1be3e8;
        default: break;
    }

    ctx->pc = 0x1be090u;

    // 0x1be090: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1be090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1be094: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1be094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1be098: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1be098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1be09c: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1be09cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1be0a0: 0xc054544  jal         func_151510
    ctx->pc = 0x1BE0A0u;
    SET_GPR_U32(ctx, 31, 0x1BE0A8u);
    ctx->pc = 0x151510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x151510u, 0x1BE0A0u, 0x1BE0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE0A8u;
label_1be0a8:
    // 0x1be0a8: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x1BE0A8u;
    {
        const bool branch_taken_0x1be0a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1be0a8) {
            ctx->pc = 0x1BE174u;
            goto label_1be174;
        }
    }
    ctx->pc = 0x1BE0B0u;
    // 0x1be0b0: 0x9783885c  lhu         $v1, -0x77A4($gp)
    ctx->pc = 0x1be0b0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936668)));
    // 0x1be0b4: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1be0b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1be0b8: 0x30640400  andi        $a0, $v1, 0x400
    ctx->pc = 0x1be0b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1024);
    // 0x1be0bc: 0x24030400  addiu       $v1, $zero, 0x400
    ctx->pc = 0x1be0bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1be0c0: 0x1083002c  beq         $a0, $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x1BE0C0u;
    {
        const bool branch_taken_0x1be0c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1be0c0) {
            ctx->pc = 0x1BE174u;
            goto label_1be174;
        }
    }
    ctx->pc = 0x1BE0C8u;
    // 0x1be0c8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1be0c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1be0cc: 0x94234058  lhu         $v1, 0x4058($at)
    ctx->pc = 0x1be0ccu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x834058u));
    // 0x1be0d0: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1be0d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1be0d4: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x1be0d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1be0d8: 0x10830026  beq         $a0, $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x1BE0D8u;
    {
        const bool branch_taken_0x1be0d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1be0d8) {
            ctx->pc = 0x1BE174u;
            goto label_1be174;
        }
    }
    ctx->pc = 0x1BE0E0u;
    // 0x1be0e0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1be0e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1be0e4: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x1be0e4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x1be0e8: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1be0e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1be0ec: 0xc049060  jal         func_124180
    ctx->pc = 0x1BE0ECu;
    SET_GPR_U32(ctx, 31, 0x1BE0F4u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x1BE0ECu, 0x1BE0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE0F4u;
label_1be0f4:
    // 0x1be0f4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1be0f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1be0f8: 0x94245158  lhu         $a0, 0x5158($at)
    ctx->pc = 0x1be0f8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x835158u));
    // 0x1be0fc: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1be0fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1be100: 0xc049060  jal         func_124180
    ctx->pc = 0x1BE100u;
    SET_GPR_U32(ctx, 31, 0x1BE108u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x1BE100u, 0x1BE108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE108u;
label_1be108:
    // 0x1be108: 0xc7a10030  lwc1        $f1, 0x30($sp)
    ctx->pc = 0x1be108u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1be10c: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x1be10cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1be110: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1be110u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1be114: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x1be114u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x1be118: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1be118u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1be11c: 0x0  nop
    ctx->pc = 0x1be11cu;
    // NOP
    // 0x1be120: 0xe7a00044  swc1        $f0, 0x44($sp)
    ctx->pc = 0x1be120u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x1be124: 0xc7a10038  lwc1        $f1, 0x38($sp)
    ctx->pc = 0x1be124u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1be128: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x1be128u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1be12c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1be12cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1be130: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x1be130u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x1be134: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1be134u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1be138: 0xc04a240  jal         func_128900
    ctx->pc = 0x1BE138u;
    SET_GPR_U32(ctx, 31, 0x1BE140u);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x1BE138u, 0x1BE140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE140u;
label_1be140:
    // 0x1be140: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1be140u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1be144: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x1be144u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1be148: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1BE148u;
    SET_GPR_U32(ctx, 31, 0x1BE150u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1BE148u, 0x1BE150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE150u;
label_1be150:
    // 0x1be150: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1be150u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1be154: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1BE154u;
    SET_GPR_U32(ctx, 31, 0x1BE15Cu);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1BE154u, 0x1BE15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE15Cu;
label_1be15c:
    // 0x1be15c: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1be15cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1be160: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x1be160u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1be164: 0xc04e0d8  jal         func_138360
    ctx->pc = 0x1BE164u;
    SET_GPR_U32(ctx, 31, 0x1BE16Cu);
    ctx->pc = 0x138360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138360u, 0x1BE164u, 0x1BE16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE16Cu;
label_1be16c:
    // 0x1be16c: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x1be16cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1be170: 0xa3838aa8  sb          $v1, -0x7558($gp)
    ctx->pc = 0x1be170u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937256), (uint8_t)GPR_U32(ctx, 3));
label_1be174:
    // 0x1be174: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1be174u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1be178: 0x8c235150  lw          $v1, 0x5150($at)
    ctx->pc = 0x1be178u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x835150u));
    // 0x1be17c: 0x30640004  andi        $a0, $v1, 0x4
    ctx->pc = 0x1be17cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x1be180: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1be180u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1be184: 0x14830098  bne         $a0, $v1, . + 4 + (0x98 << 2)
    ctx->pc = 0x1BE184u;
    {
        const bool branch_taken_0x1be184 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1be184) {
            ctx->pc = 0x1BE3E8u;
            goto label_1be3e8;
        }
    }
    ctx->pc = 0x1BE18Cu;
    // 0x1be18c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1be18cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1be190: 0x8c249fc0  lw          $a0, -0x6040($at)
    ctx->pc = 0x1be190u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1be194: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x1be194u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
    // 0x1be198: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1be198u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1be19c: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x1be19cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
    // 0x1be1a0: 0x14830091  bne         $a0, $v1, . + 4 + (0x91 << 2)
    ctx->pc = 0x1BE1A0u;
    {
        const bool branch_taken_0x1be1a0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1be1a0) {
            ctx->pc = 0x1BE3E8u;
            goto label_1be3e8;
        }
    }
    ctx->pc = 0x1BE1A8u;
    // 0x1be1a8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1be1a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1be1ac: 0x94245158  lhu         $a0, 0x5158($at)
    ctx->pc = 0x1be1acu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x835158u));
    // 0x1be1b0: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1be1b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1be1b4: 0xc049060  jal         func_124180
    ctx->pc = 0x1BE1B4u;
    SET_GPR_U32(ctx, 31, 0x1BE1BCu);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x1BE1B4u, 0x1BE1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE1BCu;
label_1be1bc:
    // 0x1be1bc: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1be1bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1be1c0: 0xc053d80  jal         func_14F600
    ctx->pc = 0x1BE1C0u;
    SET_GPR_U32(ctx, 31, 0x1BE1C8u);
    ctx->pc = 0x14F600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F600u, 0x1BE1C0u, 0x1BE1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE1C8u;
label_1be1c8:
    // 0x1be1c8: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1be1c8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1be1cc: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1be1ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1be1d0: 0x240300e7  addiu       $v1, $zero, 0xE7
    ctx->pc = 0x1be1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 231));
    // 0x1be1d4: 0x14830042  bne         $a0, $v1, . + 4 + (0x42 << 2)
    ctx->pc = 0x1BE1D4u;
    {
        const bool branch_taken_0x1be1d4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1be1d4) {
            ctx->pc = 0x1BE2E0u;
            goto label_1be2e0;
        }
    }
    ctx->pc = 0x1BE1DCu;
    // 0x1be1dc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1be1dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1be1e0: 0x8c249fc0  lw          $a0, -0x6040($at)
    ctx->pc = 0x1be1e0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1be1e4: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x1be1e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
    // 0x1be1e8: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1be1e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1be1ec: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x1be1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
    // 0x1be1f0: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BE1F0u;
    {
        const bool branch_taken_0x1be1f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1be1f0) {
            ctx->pc = 0x1BE214u;
            goto label_1be214;
        }
    }
    ctx->pc = 0x1BE1F8u;
    // 0x1be1f8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1be1f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1be1fc: 0x8c249fc0  lw          $a0, -0x6040($at)
    ctx->pc = 0x1be1fcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1be200: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x1be200u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x1be204: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1be204u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1be208: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x1be208u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x1be20c: 0x14830076  bne         $a0, $v1, . + 4 + (0x76 << 2)
    ctx->pc = 0x1BE20Cu;
    {
        const bool branch_taken_0x1be20c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1be20c) {
            ctx->pc = 0x1BE3E8u;
            goto label_1be3e8;
        }
    }
    ctx->pc = 0x1BE214u;
label_1be214:
    // 0x1be214: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1be214u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1be218: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1be218u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1be21c: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x1be21cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x1be220: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x1be220u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1be224: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1be224u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1be228: 0xac229fc0  sw          $v0, -0x6040($at)
    ctx->pc = 0x1be228u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x1be22c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1be22cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1be230: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1be230u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1be234: 0x3c02fffb  lui         $v0, 0xFFFB
    ctx->pc = 0x1be234u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65531 << 16));
    // 0x1be238: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1be238u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1be23c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1be23cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1be240: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1be240u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1be244: 0xac229fc0  sw          $v0, -0x6040($at)
    ctx->pc = 0x1be244u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x1be248: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1be248u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1be24c: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1BE24Cu;
    SET_GPR_U32(ctx, 31, 0x1BE254u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1BE24Cu, 0x1BE254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE254u;
label_1be254:
    // 0x1be254: 0x3c024490  lui         $v0, 0x4490
    ctx->pc = 0x1be254u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17552 << 16));
    // 0x1be258: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1be258u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1be25c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1be25cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1be260: 0x3c024540  lui         $v0, 0x4540
    ctx->pc = 0x1be260u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17728 << 16));
    // 0x1be264: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1be264u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1be268: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1be268u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1be26c: 0xc04e1d8  jal         func_138760
    ctx->pc = 0x1BE26Cu;
    SET_GPR_U32(ctx, 31, 0x1BE274u);
    ctx->pc = 0x138760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138760u, 0x1BE26Cu, 0x1BE274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE274u;
label_1be274:
    // 0x1be274: 0x93828acc  lbu         $v0, -0x7534($gp)
    ctx->pc = 0x1be274u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937292)));
    // 0x1be278: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1be278u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1be27c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BE27Cu;
    {
        const bool branch_taken_0x1be27c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1be27c) {
            ctx->pc = 0x1BE294u;
            goto label_1be294;
        }
    }
    ctx->pc = 0x1BE284u;
    // 0x1be284: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1be284u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1be288: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1be288u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1be28c: 0xc054080  jal         func_150200
    ctx->pc = 0x1BE28Cu;
    SET_GPR_U32(ctx, 31, 0x1BE294u);
    ctx->pc = 0x150200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150200u, 0x1BE28Cu, 0x1BE294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE294u;
label_1be294:
    // 0x1be294: 0x93828acc  lbu         $v0, -0x7534($gp)
    ctx->pc = 0x1be294u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937292)));
    // 0x1be298: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1be298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1be29c: 0xa3828acc  sb          $v0, -0x7534($gp)
    ctx->pc = 0x1be29cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937292), (uint8_t)GPR_U32(ctx, 2));
    // 0x1be2a0: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1be2a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1be2a4: 0xc050620  jal         func_141880
    ctx->pc = 0x1BE2A4u;
    SET_GPR_U32(ctx, 31, 0x1BE2ACu);
    ctx->pc = 0x141880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141880u, 0x1BE2A4u, 0x1BE2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE2ACu;
label_1be2ac:
    // 0x1be2ac: 0xe7a0005c  swc1        $f0, 0x5C($sp)
    ctx->pc = 0x1be2acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x1be2b0: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1be2b0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1be2b4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1be2b4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1be2b8: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1be2b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1be2bc: 0xc7ad005c  lwc1        $f13, 0x5C($sp)
    ctx->pc = 0x1be2bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1be2c0: 0xc7af005c  lwc1        $f15, 0x5C($sp)
    ctx->pc = 0x1be2c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x1be2c4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1be2c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1be2c8: 0xc04e8f8  jal         func_13A3E0
    ctx->pc = 0x1BE2C8u;
    SET_GPR_U32(ctx, 31, 0x1BE2D0u);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x1BE2C8u, 0x1BE2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE2D0u;
label_1be2d0:
    // 0x1be2d0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1be2d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1be2d4: 0xa3838aa8  sb          $v1, -0x7558($gp)
    ctx->pc = 0x1be2d4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937256), (uint8_t)GPR_U32(ctx, 3));
    // 0x1be2d8: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x1BE2D8u;
    {
        const bool branch_taken_0x1be2d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1be2d8) {
            ctx->pc = 0x1BE3E8u;
            goto label_1be3e8;
        }
    }
    ctx->pc = 0x1BE2E0u;
label_1be2e0:
    // 0x1be2e0: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1be2e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1be2e4: 0x240300e8  addiu       $v1, $zero, 0xE8
    ctx->pc = 0x1be2e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 232));
    // 0x1be2e8: 0x1483003f  bne         $a0, $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x1BE2E8u;
    {
        const bool branch_taken_0x1be2e8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1be2e8) {
            ctx->pc = 0x1BE3E8u;
            goto label_1be3e8;
        }
    }
    ctx->pc = 0x1BE2F0u;
    // 0x1be2f0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1be2f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1be2f4: 0x8c249fc0  lw          $a0, -0x6040($at)
    ctx->pc = 0x1be2f4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1be2f8: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x1be2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
    // 0x1be2fc: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1be2fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1be300: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x1be300u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
    // 0x1be304: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BE304u;
    {
        const bool branch_taken_0x1be304 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1be304) {
            ctx->pc = 0x1BE328u;
            goto label_1be328;
        }
    }
    ctx->pc = 0x1BE30Cu;
    // 0x1be30c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1be30cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1be310: 0x8c249fc0  lw          $a0, -0x6040($at)
    ctx->pc = 0x1be310u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1be314: 0x3c030008  lui         $v1, 0x8
    ctx->pc = 0x1be314u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
    // 0x1be318: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1be318u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1be31c: 0x3c030008  lui         $v1, 0x8
    ctx->pc = 0x1be31cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
    // 0x1be320: 0x14830031  bne         $a0, $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x1BE320u;
    {
        const bool branch_taken_0x1be320 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1be320) {
            ctx->pc = 0x1BE3E8u;
            goto label_1be3e8;
        }
    }
    ctx->pc = 0x1BE328u;
label_1be328:
    // 0x1be328: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1be328u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1be32c: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1be32cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1be330: 0x3c020008  lui         $v0, 0x8
    ctx->pc = 0x1be330u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
    // 0x1be334: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x1be334u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1be338: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1be338u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1be33c: 0xac229fc0  sw          $v0, -0x6040($at)
    ctx->pc = 0x1be33cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x1be340: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1be340u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1be344: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1be344u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1be348: 0x3c02fffb  lui         $v0, 0xFFFB
    ctx->pc = 0x1be348u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65531 << 16));
    // 0x1be34c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1be34cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1be350: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1be350u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1be354: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1be354u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1be358: 0xac229fc0  sw          $v0, -0x6040($at)
    ctx->pc = 0x1be358u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x1be35c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1be35cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1be360: 0xa3828aa8  sb          $v0, -0x7558($gp)
    ctx->pc = 0x1be360u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937256), (uint8_t)GPR_U32(ctx, 2));
    // 0x1be364: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1be364u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1be368: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1BE368u;
    SET_GPR_U32(ctx, 31, 0x1BE370u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1BE368u, 0x1BE370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE370u;
label_1be370:
    // 0x1be370: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1be370u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1be374: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1be374u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1be378: 0x3c02c480  lui         $v0, 0xC480
    ctx->pc = 0x1be378u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50304 << 16));
    // 0x1be37c: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1be37cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1be380: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1be380u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1be384: 0xc04e1d8  jal         func_138760
    ctx->pc = 0x1BE384u;
    SET_GPR_U32(ctx, 31, 0x1BE38Cu);
    ctx->pc = 0x138760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138760u, 0x1BE384u, 0x1BE38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE38Cu;
label_1be38c:
    // 0x1be38c: 0x93828acc  lbu         $v0, -0x7534($gp)
    ctx->pc = 0x1be38cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937292)));
    // 0x1be390: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1be390u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1be394: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BE394u;
    {
        const bool branch_taken_0x1be394 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1be394) {
            ctx->pc = 0x1BE3ACu;
            goto label_1be3ac;
        }
    }
    ctx->pc = 0x1BE39Cu;
    // 0x1be39c: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x1be39cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1be3a0: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1be3a0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1be3a4: 0xc054080  jal         func_150200
    ctx->pc = 0x1BE3A4u;
    SET_GPR_U32(ctx, 31, 0x1BE3ACu);
    ctx->pc = 0x150200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150200u, 0x1BE3A4u, 0x1BE3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE3ACu;
label_1be3ac:
    // 0x1be3ac: 0x93828acc  lbu         $v0, -0x7534($gp)
    ctx->pc = 0x1be3acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937292)));
    // 0x1be3b0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1be3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1be3b4: 0xa3828acc  sb          $v0, -0x7534($gp)
    ctx->pc = 0x1be3b4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937292), (uint8_t)GPR_U32(ctx, 2));
    // 0x1be3b8: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1be3b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1be3bc: 0xc050620  jal         func_141880
    ctx->pc = 0x1BE3BCu;
    SET_GPR_U32(ctx, 31, 0x1BE3C4u);
    ctx->pc = 0x141880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141880u, 0x1BE3BCu, 0x1BE3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE3C4u;
label_1be3c4:
    // 0x1be3c4: 0xe7a0005c  swc1        $f0, 0x5C($sp)
    ctx->pc = 0x1be3c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x1be3c8: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1be3c8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1be3cc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1be3ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1be3d0: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1be3d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1be3d4: 0xc7ad005c  lwc1        $f13, 0x5C($sp)
    ctx->pc = 0x1be3d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1be3d8: 0xc7af005c  lwc1        $f15, 0x5C($sp)
    ctx->pc = 0x1be3d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x1be3dc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1be3dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1be3e0: 0xc04e8f8  jal         func_13A3E0
    ctx->pc = 0x1BE3E0u;
    SET_GPR_U32(ctx, 31, 0x1BE3E8u);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x1BE3E0u, 0x1BE3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE3E8u;
label_1be3e8:
    // 0x1be3e8: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1be3e8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1be3ec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1be3ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1be3f0: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x1be3f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1be3f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1BE3F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BE3F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BE3FCu;
    // 0x1be3fc: 0x0  nop
    ctx->pc = 0x1be3fcu;
    // NOP
    ctx->pc = 0x1be400u;
}
