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

// Function: sub_001C0FA0
// Address: 0x1c0fa0 - 0x1c1110
void sub_001C0FA0_0x1c0fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C0FA0_0x1c0fa0");
#endif

    switch (ctx->pc) {
        case 0x1c0fe0u: goto label_1c0fe0;
        case 0x1c1010u: goto label_1c1010;
        case 0x1c1038u: goto label_1c1038;
        case 0x1c104cu: goto label_1c104c;
        case 0x1c1060u: goto label_1c1060;
        case 0x1c1098u: goto label_1c1098;
        case 0x1c10a8u: goto label_1c10a8;
        case 0x1c10b0u: goto label_1c10b0;
        case 0x1c10f8u: goto label_1c10f8;
        default: break;
    }

    ctx->pc = 0x1c0fa0u;

    // 0x1c0fa0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1c0fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1c0fa4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1c0fa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1c0fa8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c0fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c0fac: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c0facu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c0fb0: 0x94225058  lhu         $v0, 0x5058($at)
    ctx->pc = 0x1c0fb0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x835058u));
    // 0x1c0fb4: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1c0fb4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1c0fb8: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x1c0fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x1c0fbc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1c0fbcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c0fc0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1c0fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1c0fc4: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1c0fc4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1c0fc8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c0fc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c0fcc: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x1c0fccu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x1c0fd0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c0fd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c0fd4: 0x94255058  lhu         $a1, 0x5058($at)
    ctx->pc = 0x1c0fd4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x835058u));
    // 0x1c0fd8: 0xc0492f8  jal         func_124BE0
    ctx->pc = 0x1C0FD8u;
    SET_GPR_U32(ctx, 31, 0x1C0FE0u);
    ctx->pc = 0x124BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124BE0u, 0x1C0FD8u, 0x1C0FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0FE0u;
label_1c0fe0:
    // 0x1c0fe0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1c0fe0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1c0fe4: 0x16030032  bne         $s0, $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x1C0FE4u;
    {
        const bool branch_taken_0x1c0fe4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c0fe4) {
            ctx->pc = 0x1C10B0u;
            goto label_1c10b0;
        }
    }
    ctx->pc = 0x1C0FECu;
    // 0x1c0fec: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c0fecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c0ff0: 0x8c225050  lw          $v0, 0x5050($at)
    ctx->pc = 0x1c0ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x835050u));
    // 0x1c0ff4: 0x30434000  andi        $v1, $v0, 0x4000
    ctx->pc = 0x1c0ff4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x1c0ff8: 0x24024000  addiu       $v0, $zero, 0x4000
    ctx->pc = 0x1c0ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1c0ffc: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C0FFCu;
    {
        const bool branch_taken_0x1c0ffc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c0ffc) {
            ctx->pc = 0x1C1010u;
            goto label_1c1010;
        }
    }
    ctx->pc = 0x1C1004u;
    // 0x1c1004: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1c1004u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c1008: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1C1008u;
    SET_GPR_U32(ctx, 31, 0x1C1010u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1C1008u, 0x1C1010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1010u;
label_1c1010:
    // 0x1c1010: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c1010u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c1014: 0x8c225050  lw          $v0, 0x5050($at)
    ctx->pc = 0x1c1014u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x835050u));
    // 0x1c1018: 0x30430004  andi        $v1, $v0, 0x4
    ctx->pc = 0x1c1018u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x1c101c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1c101cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c1020: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C1020u;
    {
        const bool branch_taken_0x1c1020 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c1020) {
            ctx->pc = 0x1C1038u;
            goto label_1c1038;
        }
    }
    ctx->pc = 0x1C1028u;
    // 0x1c1028: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1c1028u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c102c: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1c102cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1c1030: 0xc04e150  jal         func_138540
    ctx->pc = 0x1C1030u;
    SET_GPR_U32(ctx, 31, 0x1C1038u);
    ctx->pc = 0x138540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138540u, 0x1C1030u, 0x1C1038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1038u;
label_1c1038:
    // 0x1c1038: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c1038u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c103c: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x1c103cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x1c1040: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1c1040u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1c1044: 0xc049060  jal         func_124180
    ctx->pc = 0x1C1044u;
    SET_GPR_U32(ctx, 31, 0x1C104Cu);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x1C1044u, 0x1C104Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C104Cu;
label_1c104c:
    // 0x1c104c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c104cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c1050: 0x94245058  lhu         $a0, 0x5058($at)
    ctx->pc = 0x1c1050u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x835058u));
    // 0x1c1054: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x1c1054u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1c1058: 0xc049060  jal         func_124180
    ctx->pc = 0x1C1058u;
    SET_GPR_U32(ctx, 31, 0x1C1060u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x1C1058u, 0x1C1060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1060u;
label_1c1060:
    // 0x1c1060: 0xc7a10030  lwc1        $f1, 0x30($sp)
    ctx->pc = 0x1c1060u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c1064: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x1c1064u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c1068: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1c1068u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1c106c: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x1c106cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x1c1070: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1c1070u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c1074: 0x0  nop
    ctx->pc = 0x1c1074u;
    // NOP
    // 0x1c1078: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x1c1078u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x1c107c: 0xc7a10038  lwc1        $f1, 0x38($sp)
    ctx->pc = 0x1c107cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c1080: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x1c1080u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c1084: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1c1084u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1c1088: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x1c1088u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x1c108c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1c108cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c1090: 0xc04a240  jal         func_128900
    ctx->pc = 0x1C1090u;
    SET_GPR_U32(ctx, 31, 0x1C1098u);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x1C1090u, 0x1C1098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1098u;
label_1c1098:
    // 0x1c1098: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1c1098u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c109c: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1c109cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c10a0: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1C10A0u;
    SET_GPR_U32(ctx, 31, 0x1C10A8u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1C10A0u, 0x1C10A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C10A8u;
label_1c10a8:
    // 0x1c10a8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1C10A8u;
    {
        const bool branch_taken_0x1c10a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c10a8) {
            ctx->pc = 0x1C10F8u;
            goto label_1c10f8;
        }
    }
    ctx->pc = 0x1C10B0u;
label_1c10b0:
    // 0x1c10b0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c10b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c10b4: 0x8c235050  lw          $v1, 0x5050($at)
    ctx->pc = 0x1c10b4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x835050u));
    // 0x1c10b8: 0x30644000  andi        $a0, $v1, 0x4000
    ctx->pc = 0x1c10b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
    // 0x1c10bc: 0x24034000  addiu       $v1, $zero, 0x4000
    ctx->pc = 0x1c10bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1c10c0: 0x1083000d  beq         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1C10C0u;
    {
        const bool branch_taken_0x1c10c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c10c0) {
            ctx->pc = 0x1C10F8u;
            goto label_1c10f8;
        }
    }
    ctx->pc = 0x1C10C8u;
    // 0x1c10c8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c10c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c10cc: 0x8c235050  lw          $v1, 0x5050($at)
    ctx->pc = 0x1c10ccu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x835050u));
    // 0x1c10d0: 0x30640004  andi        $a0, $v1, 0x4
    ctx->pc = 0x1c10d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x1c10d4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1c10d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c10d8: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C10D8u;
    {
        const bool branch_taken_0x1c10d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c10d8) {
            ctx->pc = 0x1C10F8u;
            goto label_1c10f8;
        }
    }
    ctx->pc = 0x1C10E0u;
    // 0x1c10e0: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1c10e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c10e4: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x1c10e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1c10e8: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1c10e8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c10ec: 0x24070100  addiu       $a3, $zero, 0x100
    ctx->pc = 0x1c10ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1c10f0: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x1C10F0u;
    SET_GPR_U32(ctx, 31, 0x1C10F8u);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x1C10F0u, 0x1C10F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C10F8u;
label_1c10f8:
    // 0x1c10f8: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1c10f8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c10fc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c10fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c1100: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1c1100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1c1104: 0x3e00008  jr          $ra
    ctx->pc = 0x1C1104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C1104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C110Cu;
    // 0x1c110c: 0x0  nop
    ctx->pc = 0x1c110cu;
    // NOP
    ctx->pc = 0x1c1110u;
}
