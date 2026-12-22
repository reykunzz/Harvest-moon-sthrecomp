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

// Function: sub_0012E520
// Address: 0x12e520 - 0x12e630
void sub_0012E520_0x12e520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012E520_0x12e520");
#endif

    switch (ctx->pc) {
        case 0x12e554u: goto label_12e554;
        case 0x12e594u: goto label_12e594;
        case 0x12e5a8u: goto label_12e5a8;
        case 0x12e5ecu: goto label_12e5ec;
        case 0x12e60cu: goto label_12e60c;
        case 0x12e620u: goto label_12e620;
        default: break;
    }

    ctx->pc = 0x12e520u;

    // 0x12e520: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x12e520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x12e524: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x12e524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x12e528: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x12e528u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x12e52c: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x12e52cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x12e530: 0xafa60020  sw          $a2, 0x20($sp)
    ctx->pc = 0x12e530u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
    // 0x12e534: 0xafa70028  sw          $a3, 0x28($sp)
    ctx->pc = 0x12e534u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 7));
    // 0x12e538: 0xafa80030  sw          $t0, 0x30($sp)
    ctx->pc = 0x12e538u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 8));
    // 0x12e53c: 0xafa90038  sw          $t1, 0x38($sp)
    ctx->pc = 0x12e53cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 9));
    // 0x12e540: 0xafaa0040  sw          $t2, 0x40($sp)
    ctx->pc = 0x12e540u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 10));
    // 0x12e544: 0xafab0048  sw          $t3, 0x48($sp)
    ctx->pc = 0x12e544u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 11));
    // 0x12e548: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x12e548u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12e54c: 0xc0423a4  jal         func_108E90
    ctx->pc = 0x12E54Cu;
    SET_GPR_U32(ctx, 31, 0x12E554u);
    ctx->pc = 0x108E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108E90u, 0x12E54Cu, 0x12E554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E554u;
label_12e554:
    // 0x12e554: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x12e554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12e558: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x12e558u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x12e55c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12e55cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12e560: 0x2463f5d0  addiu       $v1, $v1, -0xA30
    ctx->pc = 0x12e560u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964688));
    // 0x12e564: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12e564u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12e568: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x12e568u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x12e56c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x12e56cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12e570: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x12e570u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x12e574: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12e574u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12e578: 0x2442f5d0  addiu       $v0, $v0, -0xA30
    ctx->pc = 0x12e578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964688));
    // 0x12e57c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12e57cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12e580: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x12e580u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x12e584: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x12e584u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x12e588: 0x8fa60030  lw          $a2, 0x30($sp)
    ctx->pc = 0x12e588u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12e58c: 0xc04b1a8  jal         func_12C6A0
    ctx->pc = 0x12E58Cu;
    SET_GPR_U32(ctx, 31, 0x12E594u);
    ctx->pc = 0x12C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12C6A0u, 0x12E58Cu, 0x12E594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E594u;
label_12e594:
    // 0x12e594: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x12e594u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x12e598: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x12e598u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x12e59c: 0x8fa60048  lw          $a2, 0x48($sp)
    ctx->pc = 0x12e59cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x12e5a0: 0xc04bdd0  jal         func_12F740
    ctx->pc = 0x12E5A0u;
    SET_GPR_U32(ctx, 31, 0x12E5A8u);
    ctx->pc = 0x12F740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F740u, 0x12E5A0u, 0x12E5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E5A8u;
label_12e5a8:
    // 0x12e5a8: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x12e5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12e5ac: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x12e5acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x12e5b0: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12e5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12e5b4: 0x2442f5d0  addiu       $v0, $v0, -0xA30
    ctx->pc = 0x12e5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964688));
    // 0x12e5b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12e5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12e5bc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x12e5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x12e5c0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x12e5c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x12e5c4: 0xac22ffc0  sw          $v0, -0x40($at)
    ctx->pc = 0x12e5c4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x26FFC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26FFC0u, _value); } while (0);
    // 0x12e5c8: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x12e5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x12e5cc: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x12e5ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x12e5d0: 0xac22ffcc  sw          $v0, -0x34($at)
    ctx->pc = 0x12e5d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x26FFCCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26FFCCu, _value); } while (0);
    // 0x12e5d4: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12e5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12e5d8: 0x2446ffc0  addiu       $a2, $v0, -0x40
    ctx->pc = 0x12e5d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967232));
    // 0x12e5dc: 0x34049030  ori         $a0, $zero, 0x9030
    ctx->pc = 0x12e5dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)36912);
    // 0x12e5e0: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x12e5e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12e5e4: 0xc04bee4  jal         func_12FB90
    ctx->pc = 0x12E5E4u;
    SET_GPR_U32(ctx, 31, 0x12E5ECu);
    ctx->pc = 0x12FB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12FB90u, 0x12E5E4u, 0x12E5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E5ECu;
label_12e5ec:
    // 0x12e5ec: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x12e5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12e5f0: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x12e5f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x12e5f4: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x12e5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12e5f8: 0x623025  or          $a2, $v1, $v0
    ctx->pc = 0x12e5f8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x12e5fc: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x12e5fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x12e600: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x12e600u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12e604: 0xc04bee4  jal         func_12FB90
    ctx->pc = 0x12E604u;
    SET_GPR_U32(ctx, 31, 0x12E60Cu);
    ctx->pc = 0x12FB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12FB90u, 0x12E604u, 0x12E60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E60Cu;
label_12e60c:
    // 0x12e60c: 0x24040050  addiu       $a0, $zero, 0x50
    ctx->pc = 0x12e60cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x12e610: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x12e610u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12e614: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x12e614u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12e618: 0xc04bee4  jal         func_12FB90
    ctx->pc = 0x12E618u;
    SET_GPR_U32(ctx, 31, 0x12E620u);
    ctx->pc = 0x12FB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12FB90u, 0x12E618u, 0x12E620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E620u;
label_12e620:
    // 0x12e620: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x12e620u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12e624: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x12e624u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x12e628: 0x3e00008  jr          $ra
    ctx->pc = 0x12E628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12E628u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12E630u;
}
