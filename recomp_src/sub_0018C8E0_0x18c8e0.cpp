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

// Function: sub_0018C8E0
// Address: 0x18c8e0 - 0x18cb50
void sub_0018C8E0_0x18c8e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018C8E0_0x18c8e0");
#endif

    switch (ctx->pc) {
        case 0x18c910u: goto label_18c910;
        case 0x18c960u: goto label_18c960;
        case 0x18c988u: goto label_18c988;
        case 0x18c998u: goto label_18c998;
        case 0x18c9b4u: goto label_18c9b4;
        case 0x18c9ccu: goto label_18c9cc;
        case 0x18ca0cu: goto label_18ca0c;
        case 0x18ca30u: goto label_18ca30;
        case 0x18ca38u: goto label_18ca38;
        case 0x18ca50u: goto label_18ca50;
        case 0x18ca78u: goto label_18ca78;
        case 0x18ca9cu: goto label_18ca9c;
        case 0x18caa4u: goto label_18caa4;
        case 0x18cb0cu: goto label_18cb0c;
        case 0x18cb1cu: goto label_18cb1c;
        case 0x18cb34u: goto label_18cb34;
        default: break;
    }

    ctx->pc = 0x18c8e0u;

    // 0x18c8e0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x18c8e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x18c8e4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x18c8e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x18c8e8: 0xafa40060  sw          $a0, 0x60($sp)
    ctx->pc = 0x18c8e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 4));
    // 0x18c8ec: 0xafa50068  sw          $a1, 0x68($sp)
    ctx->pc = 0x18c8ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 5));
    // 0x18c8f0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x18c8f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18c8f4: 0x0  nop
    ctx->pc = 0x18c8f4u;
    // NOP
    // 0x18c8f8: 0xe7a0005c  swc1        $f0, 0x5C($sp)
    ctx->pc = 0x18c8f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x18c8fc: 0x3c023a83  lui         $v0, 0x3A83
    ctx->pc = 0x18c8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14979 << 16));
    // 0x18c900: 0x3442126f  ori         $v0, $v0, 0x126F
    ctx->pc = 0x18c900u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4719);
    // 0x18c904: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x18c904u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18c908: 0xc0499bc  jal         func_1266F0
    ctx->pc = 0x18C908u;
    SET_GPR_U32(ctx, 31, 0x18C910u);
    ctx->pc = 0x1266F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1266F0u, 0x18C908u, 0x18C910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C910u;
label_18c910:
    // 0x18c910: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18c910u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x18c914: 0x8c224050  lw          $v0, 0x4050($at)
    ctx->pc = 0x18c914u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x834050u));
    // 0x18c918: 0x30430080  andi        $v1, $v0, 0x80
    ctx->pc = 0x18c918u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x18c91c: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x18c91cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x18c920: 0x1462002a  bne         $v1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x18C920u;
    {
        const bool branch_taken_0x18c920 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x18c920) {
            ctx->pc = 0x18C9CCu;
            goto label_18c9cc;
        }
    }
    ctx->pc = 0x18C928u;
    // 0x18c928: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x18c928u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x18c92c: 0x8fa60060  lw          $a2, 0x60($sp)
    ctx->pc = 0x18c92cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x18c930: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x18c930u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x18c934: 0x3c023ca3  lui         $v0, 0x3CA3
    ctx->pc = 0x18c934u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15523 << 16));
    // 0x18c938: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x18c938u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x18c93c: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x18c93cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x18c940: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x18c940u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x18c944: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18c944u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x18c948: 0x94255158  lhu         $a1, 0x5158($at)
    ctx->pc = 0x18c948u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x835158u));
    // 0x18c94c: 0xc4cc0000  lwc1        $f12, 0x0($a2)
    ctx->pc = 0x18c94cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x18c950: 0xc46e0008  lwc1        $f14, 0x8($v1)
    ctx->pc = 0x18c950u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x18c954: 0x8fa60068  lw          $a2, 0x68($sp)
    ctx->pc = 0x18c954u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x18c958: 0xc049204  jal         func_124810
    ctx->pc = 0x18C958u;
    SET_GPR_U32(ctx, 31, 0x18C960u);
    ctx->pc = 0x124810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124810u, 0x18C958u, 0x18C960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C960u;
label_18c960:
    // 0x18c960: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18c960u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x18c964: 0x90225156  lbu         $v0, 0x5156($at)
    ctx->pc = 0x18c964u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x835156u));
    // 0x18c968: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18c968u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18c96c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18c96cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18c970: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x18C970u;
    {
        const bool branch_taken_0x18c970 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x18c970) {
            ctx->pc = 0x18C9B4u;
            goto label_18c9b4;
        }
    }
    ctx->pc = 0x18C978u;
    // 0x18c978: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18c978u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18c97c: 0x24050039  addiu       $a1, $zero, 0x39
    ctx->pc = 0x18c97cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x18c980: 0xc04e648  jal         func_139920
    ctx->pc = 0x18C980u;
    SET_GPR_U32(ctx, 31, 0x18C988u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x18C980u, 0x18C988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C988u;
label_18c988:
    // 0x18c988: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x18c988u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x18c98c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x18c98cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18c990: 0xc04e648  jal         func_139920
    ctx->pc = 0x18C990u;
    SET_GPR_U32(ctx, 31, 0x18C998u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x18C990u, 0x18C998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C998u;
label_18c998:
    // 0x18c998: 0x3c023d4c  lui         $v0, 0x3D4C
    ctx->pc = 0x18c998u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15692 << 16));
    // 0x18c99c: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x18c99cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x18c9a0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18c9a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18c9a4: 0x0  nop
    ctx->pc = 0x18c9a4u;
    // NOP
    // 0x18c9a8: 0xe7a0005c  swc1        $f0, 0x5C($sp)
    ctx->pc = 0x18c9a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x18c9ac: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x18C9ACu;
    {
        const bool branch_taken_0x18c9ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18c9ac) {
            ctx->pc = 0x18CB34u;
            goto label_18cb34;
        }
    }
    ctx->pc = 0x18C9B4u;
label_18c9b4:
    // 0x18c9b4: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x18c9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x18c9b8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18c9b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18c9bc: 0x0  nop
    ctx->pc = 0x18c9bcu;
    // NOP
    // 0x18c9c0: 0xe7a0005c  swc1        $f0, 0x5C($sp)
    ctx->pc = 0x18c9c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x18c9c4: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x18C9C4u;
    {
        const bool branch_taken_0x18c9c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18c9c4) {
            ctx->pc = 0x18CB34u;
            goto label_18cb34;
        }
    }
    ctx->pc = 0x18C9CCu;
label_18c9cc:
    // 0x18c9cc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18c9ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x18c9d0: 0x8c224050  lw          $v0, 0x4050($at)
    ctx->pc = 0x18c9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x834050u));
    // 0x18c9d4: 0x30430400  andi        $v1, $v0, 0x400
    ctx->pc = 0x18c9d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x18c9d8: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x18c9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x18c9dc: 0x1462001c  bne         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x18C9DCu;
    {
        const bool branch_taken_0x18c9dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x18c9dc) {
            ctx->pc = 0x18CA50u;
            goto label_18ca50;
        }
    }
    ctx->pc = 0x18C9E4u;
    // 0x18c9e4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18c9e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x18c9e8: 0x90224056  lbu         $v0, 0x4056($at)
    ctx->pc = 0x18c9e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x834056u));
    // 0x18c9ec: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18c9ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18c9f0: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x18c9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x18c9f4: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x18C9F4u;
    {
        const bool branch_taken_0x18c9f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x18c9f4) {
            ctx->pc = 0x18CA38u;
            goto label_18ca38;
        }
    }
    ctx->pc = 0x18C9FCu;
    // 0x18c9fc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18c9fcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18ca00: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x18ca00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x18ca04: 0xc04e648  jal         func_139920
    ctx->pc = 0x18CA04u;
    SET_GPR_U32(ctx, 31, 0x18CA0Cu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x18CA04u, 0x18CA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CA0Cu;
label_18ca0c:
    // 0x18ca0c: 0x3c023d4c  lui         $v0, 0x3D4C
    ctx->pc = 0x18ca0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15692 << 16));
    // 0x18ca10: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x18ca10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x18ca14: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18ca14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18ca18: 0x0  nop
    ctx->pc = 0x18ca18u;
    // NOP
    // 0x18ca1c: 0xe7a0005c  swc1        $f0, 0x5C($sp)
    ctx->pc = 0x18ca1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x18ca20: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18ca20u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18ca24: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x18ca24u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18ca28: 0xc04f9c4  jal         func_13E710
    ctx->pc = 0x18CA28u;
    SET_GPR_U32(ctx, 31, 0x18CA30u);
    ctx->pc = 0x13E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E710u, 0x18CA28u, 0x18CA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CA30u;
label_18ca30:
    // 0x18ca30: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x18CA30u;
    {
        const bool branch_taken_0x18ca30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18ca30) {
            ctx->pc = 0x18CB34u;
            goto label_18cb34;
        }
    }
    ctx->pc = 0x18CA38u;
label_18ca38:
    // 0x18ca38: 0x3c024040  lui         $v0, 0x4040
    ctx->pc = 0x18ca38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
    // 0x18ca3c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18ca3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18ca40: 0x0  nop
    ctx->pc = 0x18ca40u;
    // NOP
    // 0x18ca44: 0xe7a0005c  swc1        $f0, 0x5C($sp)
    ctx->pc = 0x18ca44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x18ca48: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x18CA48u;
    {
        const bool branch_taken_0x18ca48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18ca48) {
            ctx->pc = 0x18CB34u;
            goto label_18cb34;
        }
    }
    ctx->pc = 0x18CA50u;
label_18ca50:
    // 0x18ca50: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18ca50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x18ca54: 0x90224056  lbu         $v0, 0x4056($at)
    ctx->pc = 0x18ca54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x834056u));
    // 0x18ca58: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18ca58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18ca5c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18ca5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18ca60: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x18CA60u;
    {
        const bool branch_taken_0x18ca60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x18ca60) {
            ctx->pc = 0x18CAA4u;
            goto label_18caa4;
        }
    }
    ctx->pc = 0x18CA68u;
    // 0x18ca68: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18ca68u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18ca6c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x18ca6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18ca70: 0xc04e648  jal         func_139920
    ctx->pc = 0x18CA70u;
    SET_GPR_U32(ctx, 31, 0x18CA78u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x18CA70u, 0x18CA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CA78u;
label_18ca78:
    // 0x18ca78: 0x3c023d4c  lui         $v0, 0x3D4C
    ctx->pc = 0x18ca78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15692 << 16));
    // 0x18ca7c: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x18ca7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x18ca80: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18ca80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18ca84: 0x0  nop
    ctx->pc = 0x18ca84u;
    // NOP
    // 0x18ca88: 0xe7a0005c  swc1        $f0, 0x5C($sp)
    ctx->pc = 0x18ca88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x18ca8c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18ca8cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18ca90: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x18ca90u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18ca94: 0xc04f9c4  jal         func_13E710
    ctx->pc = 0x18CA94u;
    SET_GPR_U32(ctx, 31, 0x18CA9Cu);
    ctx->pc = 0x13E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E710u, 0x18CA94u, 0x18CA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CA9Cu;
label_18ca9c:
    // 0x18ca9c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x18CA9Cu;
    {
        const bool branch_taken_0x18ca9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18ca9c) {
            ctx->pc = 0x18CAB4u;
            goto label_18cab4;
        }
    }
    ctx->pc = 0x18CAA4u;
label_18caa4:
    // 0x18caa4: 0x3c024040  lui         $v0, 0x4040
    ctx->pc = 0x18caa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
    // 0x18caa8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18caa8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18caac: 0x0  nop
    ctx->pc = 0x18caacu;
    // NOP
    // 0x18cab0: 0xe7a0005c  swc1        $f0, 0x5C($sp)
    ctx->pc = 0x18cab0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
label_18cab4:
    // 0x18cab4: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x18cab4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x18cab8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18cab8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18cabc: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x18CABCu;
    {
        const bool branch_taken_0x18cabc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18cabc) {
            ctx->pc = 0x18CB00u;
            goto label_18cb00;
        }
    }
    ctx->pc = 0x18CAC4u;
    // 0x18cac4: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x18cac4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x18cac8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18cac8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18cacc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18caccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18cad0: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x18CAD0u;
    {
        const bool branch_taken_0x18cad0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x18cad0) {
            ctx->pc = 0x18CB00u;
            goto label_18cb00;
        }
    }
    ctx->pc = 0x18CAD8u;
    // 0x18cad8: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x18cad8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x18cadc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18cadcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18cae0: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x18cae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x18cae4: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x18CAE4u;
    {
        const bool branch_taken_0x18cae4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x18cae4) {
            ctx->pc = 0x18CB00u;
            goto label_18cb00;
        }
    }
    ctx->pc = 0x18CAECu;
    // 0x18caec: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x18caecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x18caf0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18caf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18caf4: 0x2402001d  addiu       $v0, $zero, 0x1D
    ctx->pc = 0x18caf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x18caf8: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x18CAF8u;
    {
        const bool branch_taken_0x18caf8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x18caf8) {
            ctx->pc = 0x18CB34u;
            goto label_18cb34;
        }
    }
    ctx->pc = 0x18CB00u;
label_18cb00:
    // 0x18cb00: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18cb00u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18cb04: 0xc07092c  jal         func_1C24B0
    ctx->pc = 0x18CB04u;
    SET_GPR_U32(ctx, 31, 0x18CB0Cu);
    ctx->pc = 0x1C24B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C24B0u, 0x18CB04u, 0x18CB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CB0Cu;
label_18cb0c:
    // 0x18cb0c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x18CB0Cu;
    {
        const bool branch_taken_0x18cb0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18cb0c) {
            ctx->pc = 0x18CB24u;
            goto label_18cb24;
        }
    }
    ctx->pc = 0x18CB14u;
    // 0x18cb14: 0xc07087c  jal         func_1C21F0
    ctx->pc = 0x18CB14u;
    SET_GPR_U32(ctx, 31, 0x18CB1Cu);
    ctx->pc = 0x1C21F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C21F0u, 0x18CB14u, 0x18CB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CB1Cu;
label_18cb1c:
    // 0x18cb1c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x18CB1Cu;
    {
        const bool branch_taken_0x18cb1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18cb1c) {
            ctx->pc = 0x18CB34u;
            goto label_18cb34;
        }
    }
    ctx->pc = 0x18CB24u;
label_18cb24:
    // 0x18cb24: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18cb24u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18cb28: 0x24050045  addiu       $a1, $zero, 0x45
    ctx->pc = 0x18cb28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x18cb2c: 0xc04e648  jal         func_139920
    ctx->pc = 0x18CB2Cu;
    SET_GPR_U32(ctx, 31, 0x18CB34u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x18CB2Cu, 0x18CB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CB34u;
label_18cb34:
    // 0x18cb34: 0xc7a0005c  lwc1        $f0, 0x5C($sp)
    ctx->pc = 0x18cb34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18cb38: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x18cb38u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18cb3c: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x18cb3cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x18cb40: 0x3e00008  jr          $ra
    ctx->pc = 0x18CB40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18CB40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18CB48u;
    // 0x18cb48: 0x0  nop
    ctx->pc = 0x18cb48u;
    // NOP
    // 0x18cb4c: 0x0  nop
    ctx->pc = 0x18cb4cu;
    // NOP
    ctx->pc = 0x18cb50u;
}
