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

// Function: sub_00219830
// Address: 0x219830 - 0x219900
void sub_00219830_0x219830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00219830_0x219830");
#endif

    switch (ctx->pc) {
        case 0x219874u: goto label_219874;
        case 0x219880u: goto label_219880;
        case 0x219890u: goto label_219890;
        default: break;
    }

    ctx->pc = 0x219830u;

    // 0x219830: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x219830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x219834: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x219834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x219838: 0xa7a40018  sh          $a0, 0x18($sp)
    ctx->pc = 0x219838u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 4));
    // 0x21983c: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x21983cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x219840: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x219840u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x219844: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x219844u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x219848: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x219848u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x21984c: 0x2463f370  addiu       $v1, $v1, -0xC90
    ctx->pc = 0x21984cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964080));
    // 0x219850: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x219850u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x219854: 0x8c640010  lw          $a0, 0x10($v1)
    ctx->pc = 0x219854u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x219858: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x219858u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x21985c: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x21985Cu;
    {
        const bool branch_taken_0x21985c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21985c) {
            ctx->pc = 0x219890u;
            goto label_219890;
        }
    }
    ctx->pc = 0x219864u;
    // 0x219864: 0x97a20018  lhu         $v0, 0x18($sp)
    ctx->pc = 0x219864u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x219868: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x219868u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21986c: 0xc04ba74  jal         func_12E9D0
    ctx->pc = 0x21986Cu;
    SET_GPR_U32(ctx, 31, 0x219874u);
    ctx->pc = 0x12E9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E9D0u, 0x21986Cu, 0x219874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219874u;
label_219874:
    // 0x219874: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x219874u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x219878: 0xc04b130  jal         func_12C4C0
    ctx->pc = 0x219878u;
    SET_GPR_U32(ctx, 31, 0x219880u);
    ctx->pc = 0x12C4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12C4C0u, 0x219878u, 0x219880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219880u;
label_219880:
    // 0x219880: 0x97a20018  lhu         $v0, 0x18($sp)
    ctx->pc = 0x219880u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x219884: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x219884u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x219888: 0xc04bd74  jal         func_12F5D0
    ctx->pc = 0x219888u;
    SET_GPR_U32(ctx, 31, 0x219890u);
    ctx->pc = 0x12F5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F5D0u, 0x219888u, 0x219890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219890u;
label_219890:
    // 0x219890: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x219890u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x219894: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x219894u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x219898: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x219898u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x21989c: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x21989cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2198a0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x2198a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x2198a4: 0x2463f370  addiu       $v1, $v1, -0xC90
    ctx->pc = 0x2198a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964080));
    // 0x2198a8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2198a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2198ac: 0xac650010  sw          $a1, 0x10($v1)
    ctx->pc = 0x2198acu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 5));
    // 0x2198b0: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x2198b0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2198b4: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x2198b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2198b8: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x2198b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2198bc: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x2198bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x2198c0: 0x2463f370  addiu       $v1, $v1, -0xC90
    ctx->pc = 0x2198c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964080));
    // 0x2198c4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2198c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2198c8: 0xac600018  sw          $zero, 0x18($v1)
    ctx->pc = 0x2198c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 0));
    // 0x2198cc: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x2198ccu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2198d0: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x2198d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2198d4: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x2198d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2198d8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x2198d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x2198dc: 0x2463f370  addiu       $v1, $v1, -0xC90
    ctx->pc = 0x2198dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964080));
    // 0x2198e0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2198e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2198e4: 0xac60001c  sw          $zero, 0x1C($v1)
    ctx->pc = 0x2198e4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 0));
    // 0x2198e8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x2198e8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2198ec: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x2198ecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2198f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2198F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2198F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2198F8u;
    // 0x2198f8: 0x0  nop
    ctx->pc = 0x2198f8u;
    // NOP
    // 0x2198fc: 0x0  nop
    ctx->pc = 0x2198fcu;
    // NOP
    ctx->pc = 0x219900u;
}
