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

// Function: sub_001E9130
// Address: 0x1e9130 - 0x1e9230
void sub_001E9130_0x1e9130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E9130_0x1e9130");
#endif

    switch (ctx->pc) {
        case 0x1e914cu: goto label_1e914c;
        case 0x1e9168u: goto label_1e9168;
        case 0x1e9184u: goto label_1e9184;
        case 0x1e91a0u: goto label_1e91a0;
        case 0x1e91bcu: goto label_1e91bc;
        case 0x1e91d8u: goto label_1e91d8;
        case 0x1e91f4u: goto label_1e91f4;
        case 0x1e9214u: goto label_1e9214;
        default: break;
    }

    ctx->pc = 0x1e9130u;

    // 0x1e9130: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e9130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e9134: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e9134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e9138: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x1e9138u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x1e913c: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x1e913cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1e9140: 0x2404001d  addiu       $a0, $zero, 0x1D
    ctx->pc = 0x1e9140u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x1e9144: 0xc04db6c  jal         func_136DB0
    ctx->pc = 0x1E9144u;
    SET_GPR_U32(ctx, 31, 0x1E914Cu);
    ctx->pc = 0x136DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136DB0u, 0x1E9144u, 0x1E914Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E914Cu;
label_1e914c:
    // 0x1e914c: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x1e914cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x1e9150: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x1e9150u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1e9154: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1e9154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e9158: 0x8c460010  lw          $a2, 0x10($v0)
    ctx->pc = 0x1e9158u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1e915c: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x1e915cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1e9160: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1E9160u;
    SET_GPR_U32(ctx, 31, 0x1E9168u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1E9160u, 0x1E9168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9168u;
label_1e9168:
    // 0x1e9168: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x1e9168u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x1e916c: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x1e916cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1e9170: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x1e9170u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x1e9174: 0x34467000  ori         $a2, $v0, 0x7000
    ctx->pc = 0x1e9174u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28672);
    // 0x1e9178: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1e9178u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1e917c: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1E917Cu;
    SET_GPR_U32(ctx, 31, 0x1E9184u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1E917Cu, 0x1E9184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9184u;
label_1e9184:
    // 0x1e9184: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x1e9184u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x1e9188: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x1e9188u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1e918c: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x1e918cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x1e9190: 0x34468000  ori         $a2, $v0, 0x8000
    ctx->pc = 0x1e9190u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x1e9194: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1e9194u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1e9198: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1E9198u;
    SET_GPR_U32(ctx, 31, 0x1E91A0u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1E9198u, 0x1E91A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E91A0u;
label_1e91a0:
    // 0x1e91a0: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x1e91a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x1e91a4: 0x34458000  ori         $a1, $v0, 0x8000
    ctx->pc = 0x1e91a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x1e91a8: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x1e91a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x1e91ac: 0x34467000  ori         $a2, $v0, 0x7000
    ctx->pc = 0x1e91acu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28672);
    // 0x1e91b0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e91b0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e91b4: 0xc054bb4  jal         func_152ED0
    ctx->pc = 0x1E91B4u;
    SET_GPR_U32(ctx, 31, 0x1E91BCu);
    ctx->pc = 0x152ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152ED0u, 0x1E91B4u, 0x1E91BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E91BCu;
label_1e91bc:
    // 0x1e91bc: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x1e91bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x1e91c0: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x1e91c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1e91c4: 0x3c0200a2  lui         $v0, 0xA2
    ctx->pc = 0x1e91c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)162 << 16));
    // 0x1e91c8: 0x34468000  ori         $a2, $v0, 0x8000
    ctx->pc = 0x1e91c8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x1e91cc: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x1e91ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1e91d0: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1E91D0u;
    SET_GPR_U32(ctx, 31, 0x1E91D8u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1E91D0u, 0x1E91D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E91D8u;
label_1e91d8:
    // 0x1e91d8: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x1e91d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x1e91dc: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x1e91dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1e91e0: 0x3c0200a2  lui         $v0, 0xA2
    ctx->pc = 0x1e91e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)162 << 16));
    // 0x1e91e4: 0x34469000  ori         $a2, $v0, 0x9000
    ctx->pc = 0x1e91e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36864);
    // 0x1e91e8: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x1e91e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1e91ec: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1E91ECu;
    SET_GPR_U32(ctx, 31, 0x1E91F4u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1E91ECu, 0x1E91F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E91F4u;
label_1e91f4:
    // 0x1e91f4: 0x3c0200a2  lui         $v0, 0xA2
    ctx->pc = 0x1e91f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)162 << 16));
    // 0x1e91f8: 0x34469000  ori         $a2, $v0, 0x9000
    ctx->pc = 0x1e91f8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36864);
    // 0x1e91fc: 0x3c0200a2  lui         $v0, 0xA2
    ctx->pc = 0x1e91fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)162 << 16));
    // 0x1e9200: 0x34478000  ori         $a3, $v0, 0x8000
    ctx->pc = 0x1e9200u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x1e9204: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e9204u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e9208: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1e9208u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e920c: 0xc057a6c  jal         func_15E9B0
    ctx->pc = 0x1E920Cu;
    SET_GPR_U32(ctx, 31, 0x1E9214u);
    ctx->pc = 0x15E9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E9B0u, 0x1E920Cu, 0x1E9214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9214u;
label_1e9214:
    // 0x1e9214: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e9214u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e9218: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e9218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e921c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E921Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E921Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E9224u;
    // 0x1e9224: 0x0  nop
    ctx->pc = 0x1e9224u;
    // NOP
    // 0x1e9228: 0x0  nop
    ctx->pc = 0x1e9228u;
    // NOP
    // 0x1e922c: 0x0  nop
    ctx->pc = 0x1e922cu;
    // NOP
    ctx->pc = 0x1e9230u;
}
