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

// Function: sub_0012E400
// Address: 0x12e400 - 0x12e520
void sub_0012E400_0x12e400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012E400_0x12e400");
#endif

    switch (ctx->pc) {
        case 0x12e41cu: goto label_12e41c;
        case 0x12e4f0u: goto label_12e4f0;
        case 0x12e50cu: goto label_12e50c;
        default: break;
    }

    ctx->pc = 0x12e400u;

    // 0x12e400: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x12e400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x12e404: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x12e404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x12e408: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12e408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12e40c: 0xafa40028  sw          $a0, 0x28($sp)
    ctx->pc = 0x12e40cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 4));
    // 0x12e410: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x12e410u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12e414: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x12E414u;
    {
        const bool branch_taken_0x12e414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12e414) {
            ctx->pc = 0x12E440u;
            goto label_12e440;
        }
    }
    ctx->pc = 0x12E41Cu;
label_12e41c:
    // 0x12e41c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x12e41cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12e420: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x12e420u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x12e424: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x12e424u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x12e428: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12e428u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12e42c: 0x2442f5d0  addiu       $v0, $v0, -0xA30
    ctx->pc = 0x12e42cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964688));
    // 0x12e430: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12e430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12e434: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x12e434u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x12e438: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x12e438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x12e43c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x12e43cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_12e440:
    // 0x12e440: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x12e440u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x12e444: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x12e444u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x12e448: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x12E448u;
    {
        const bool branch_taken_0x12e448 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12e448) {
            ctx->pc = 0x12E41Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12e41c;
        }
    }
    ctx->pc = 0x12E450u;
    // 0x12e450: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x12e450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x12e454: 0xaf8287c0  sw          $v0, -0x7840($gp)
    ctx->pc = 0x12e454u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936512), GPR_U32(ctx, 2));
    // 0x12e458: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x12e458u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x12e45c: 0xac20f600  sw          $zero, -0xA00($at)
    ctx->pc = 0x12e45cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x26F600u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26F600u, _value); } while (0);
    // 0x12e460: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x12e460u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x12e464: 0xac20f5fc  sw          $zero, -0xA04($at)
    ctx->pc = 0x12e464u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x26F5FCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26F5FCu, _value); } while (0);
    // 0x12e468: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x12e468u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x12e46c: 0xac20f5f8  sw          $zero, -0xA08($at)
    ctx->pc = 0x12e46cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x26F5F8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26F5F8u, _value); } while (0);
    // 0x12e470: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x12e470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x12e474: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x12e474u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x12e478: 0xac22f5f0  sw          $v0, -0xA10($at)
    ctx->pc = 0x12e478u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x26F5F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26F5F0u, _value); } while (0);
    // 0x12e47c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12e47cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12e480: 0x2442f610  addiu       $v0, $v0, -0x9F0
    ctx->pc = 0x12e480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964752));
    // 0x12e484: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x12e484u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x12e488: 0xac22f5f4  sw          $v0, -0xA0C($at)
    ctx->pc = 0x12e488u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x26F5F4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26F5F4u, _value); } while (0);
    // 0x12e48c: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x12e48cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x12e490: 0xac20f610  sw          $zero, -0x9F0($at)
    ctx->pc = 0x12e490u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x26F610u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26F610u, _value); } while (0);
    // 0x12e494: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x12e494u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x12e498: 0xac20f614  sw          $zero, -0x9EC($at)
    ctx->pc = 0x12e498u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x26F614u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26F614u, _value); } while (0);
    // 0x12e49c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12e49cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12e4a0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x12e4a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x12e4a4: 0xac22f618  sw          $v0, -0x9E8($at)
    ctx->pc = 0x12e4a4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x26F618u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26F618u, _value); } while (0);
    // 0x12e4a8: 0x278287b8  addiu       $v0, $gp, -0x7848
    ctx->pc = 0x12e4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936504));
    // 0x12e4ac: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x12e4acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x12e4b0: 0xac22f61c  sw          $v0, -0x9E4($at)
    ctx->pc = 0x12e4b0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x26F61Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26F61Cu, _value); } while (0);
    // 0x12e4b4: 0xaf8087b8  sw          $zero, -0x7848($gp)
    ctx->pc = 0x12e4b4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936504), GPR_U32(ctx, 0));
    // 0x12e4b8: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12e4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12e4bc: 0x2442f640  addiu       $v0, $v0, -0x9C0
    ctx->pc = 0x12e4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964800));
    // 0x12e4c0: 0xaf8287bc  sw          $v0, -0x7844($gp)
    ctx->pc = 0x12e4c0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936508), GPR_U32(ctx, 2));
    // 0x12e4c4: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x12e4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x12e4c8: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12e4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12e4cc: 0x2442f640  addiu       $v0, $v0, -0x9C0
    ctx->pc = 0x12e4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964800));
    // 0x12e4d0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x12e4d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x26F640u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26F640u, _value); } while (0);
    // 0x12e4d4: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12e4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12e4d8: 0x2442f640  addiu       $v0, $v0, -0x9C0
    ctx->pc = 0x12e4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964800));
    // 0x12e4dc: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x12e4dcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x26F644u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26F644u, _value); } while (0);
    // 0x12e4e0: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12e4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12e4e4: 0x2444f5f0  addiu       $a0, $v0, -0xA10
    ctx->pc = 0x12e4e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964720));
    // 0x12e4e8: 0xc043e5e  jal         func_10F978
    ctx->pc = 0x12E4E8u;
    SET_GPR_U32(ctx, 31, 0x12E4F0u);
    ctx->pc = 0x10F978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F978u, 0x12E4E8u, 0x12E4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E4F0u;
label_12e4f0:
    // 0x12e4f0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x12e4f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x12e4f4: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12e4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12e4f8: 0x2444f5f0  addiu       $a0, $v0, -0xA10
    ctx->pc = 0x12e4f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964720));
    // 0x12e4fc: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x12e4fcu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12e500: 0x240600c0  addiu       $a2, $zero, 0xC0
    ctx->pc = 0x12e500u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x12e504: 0xc043ea8  jal         func_10FAA0
    ctx->pc = 0x12E504u;
    SET_GPR_U32(ctx, 31, 0x12E50Cu);
    ctx->pc = 0x10FAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10FAA0u, 0x12E504u, 0x12E50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E50Cu;
label_12e50c:
    // 0x12e50c: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x12e50cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12e510: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12e510u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12e514: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x12e514u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x12e518: 0x3e00008  jr          $ra
    ctx->pc = 0x12E518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12E518u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12E520u;
}
