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

// Function: sub_0016E490
// Address: 0x16e490 - 0x16e580
void sub_0016E490_0x16e490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016E490_0x16e490");
#endif

    switch (ctx->pc) {
        case 0x16e4e8u: goto label_16e4e8;
        case 0x16e4f0u: goto label_16e4f0;
        case 0x16e528u: goto label_16e528;
        case 0x16e530u: goto label_16e530;
        case 0x16e568u: goto label_16e568;
        default: break;
    }

    ctx->pc = 0x16e490u;

    // 0x16e490: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16e490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16e494: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x16e494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x16e498: 0x938389dc  lbu         $v1, -0x7624($gp)
    ctx->pc = 0x16e498u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937052)));
    // 0x16e49c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x16e49cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16e4a0: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x16e4a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x16e4a4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x16e4a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16e4a8: 0x1483002f  bne         $a0, $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x16E4A8u;
    {
        const bool branch_taken_0x16e4a8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x16e4a8) {
            ctx->pc = 0x16E568u;
            goto label_16e568;
        }
    }
    ctx->pc = 0x16E4B0u;
    // 0x16e4b0: 0x93838944  lbu         $v1, -0x76BC($gp)
    ctx->pc = 0x16e4b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x16e4b4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x16e4b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16e4b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16e4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16e4bc: 0x1483000c  bne         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x16E4BCu;
    {
        const bool branch_taken_0x16e4bc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x16e4bc) {
            ctx->pc = 0x16E4F0u;
            goto label_16e4f0;
        }
    }
    ctx->pc = 0x16E4C4u;
    // 0x16e4c4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x16e4c4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x16e4c8: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x16e4c8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x16e4cc: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x16e4ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x16e4d0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x16e4d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16e4d4: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x16e4d4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16e4d8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x16e4d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x16e4dc: 0x94264058  lhu         $a2, 0x4058($at)
    ctx->pc = 0x16e4dcu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)FAST_READ16(0x834058u));
    // 0x16e4e0: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x16E4E0u;
    SET_GPR_U32(ctx, 31, 0x16E4E8u);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x16E4E0u, 0x16E4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E4E8u;
label_16e4e8:
    // 0x16e4e8: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x16E4E8u;
    {
        const bool branch_taken_0x16e4e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16e4e8) {
            ctx->pc = 0x16E568u;
            goto label_16e568;
        }
    }
    ctx->pc = 0x16E4F0u;
label_16e4f0:
    // 0x16e4f0: 0x93838944  lbu         $v1, -0x76BC($gp)
    ctx->pc = 0x16e4f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x16e4f4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x16e4f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16e4f8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x16e4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16e4fc: 0x1483000c  bne         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x16E4FCu;
    {
        const bool branch_taken_0x16e4fc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x16e4fc) {
            ctx->pc = 0x16E530u;
            goto label_16e530;
        }
    }
    ctx->pc = 0x16E504u;
    // 0x16e504: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x16e504u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x16e508: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x16e508u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x16e50c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x16e50cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x16e510: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x16e510u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16e514: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x16e514u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16e518: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x16e518u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x16e51c: 0x94264058  lhu         $a2, 0x4058($at)
    ctx->pc = 0x16e51cu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)FAST_READ16(0x834058u));
    // 0x16e520: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x16E520u;
    SET_GPR_U32(ctx, 31, 0x16E528u);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x16E520u, 0x16E528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E528u;
label_16e528:
    // 0x16e528: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x16E528u;
    {
        const bool branch_taken_0x16e528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16e528) {
            ctx->pc = 0x16E568u;
            goto label_16e568;
        }
    }
    ctx->pc = 0x16E530u;
label_16e530:
    // 0x16e530: 0x93838944  lbu         $v1, -0x76BC($gp)
    ctx->pc = 0x16e530u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x16e534: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x16e534u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16e538: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x16e538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x16e53c: 0x1483000a  bne         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x16E53Cu;
    {
        const bool branch_taken_0x16e53c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x16e53c) {
            ctx->pc = 0x16E568u;
            goto label_16e568;
        }
    }
    ctx->pc = 0x16E544u;
    // 0x16e544: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x16e544u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x16e548: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x16e548u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x16e54c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x16e54cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x16e550: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x16e550u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16e554: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x16e554u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16e558: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x16e558u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x16e55c: 0x94264058  lhu         $a2, 0x4058($at)
    ctx->pc = 0x16e55cu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)FAST_READ16(0x834058u));
    // 0x16e560: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x16E560u;
    SET_GPR_U32(ctx, 31, 0x16E568u);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x16E560u, 0x16E568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E568u;
label_16e568:
    // 0x16e568: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x16e568u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16e56c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x16e56cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x16e570: 0x3e00008  jr          $ra
    ctx->pc = 0x16E570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16E570u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16E578u;
    // 0x16e578: 0x0  nop
    ctx->pc = 0x16e578u;
    // NOP
    // 0x16e57c: 0x0  nop
    ctx->pc = 0x16e57cu;
    // NOP
    ctx->pc = 0x16e580u;
}
