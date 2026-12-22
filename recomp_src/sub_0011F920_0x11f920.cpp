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

// Function: sub_0011F920
// Address: 0x11f920 - 0x11f9d0
void sub_0011F920_0x11f920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011F920_0x11f920");
#endif

    switch (ctx->pc) {
        case 0x11f95cu: goto label_11f95c;
        default: break;
    }

    ctx->pc = 0x11f920u;

    // 0x11f920: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x11f920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x11f924: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x11f924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x11f928: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x11f928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x11f92c: 0x8f898754  lw          $t1, -0x78AC($gp)
    ctx->pc = 0x11f92cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11f930: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x11f930u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x11f934: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x11f934u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x11f938: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x11f938u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x11f93c: 0x38180  sll         $s0, $v1, 6
    ctx->pc = 0x11f93cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x11f940: 0x2092021  addu        $a0, $s0, $t1
    ctx->pc = 0x11f940u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 9)));
    // 0x11f944: 0x94830196  lhu         $v1, 0x196($a0)
    ctx->pc = 0x11f944u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 406)));
    // 0x11f948: 0xa3082b  sltu        $at, $a1, $v1
    ctx->pc = 0x11f948u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x11f94c: 0x1020001c  beqz        $at, . + 4 + (0x1C << 2)
    ctx->pc = 0x11F94Cu;
    {
        const bool branch_taken_0x11f94c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x11f94c) {
            ctx->pc = 0x11F9C0u;
            goto label_11f9c0;
        }
    }
    ctx->pc = 0x11F954u;
    // 0x11f954: 0xc04865c  jal         func_121970
    ctx->pc = 0x11F954u;
    SET_GPR_U32(ctx, 31, 0x11F95Cu);
    ctx->pc = 0x11F958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F954u;
    // 0x11f958: 0x24840100  addiu       $a0, $a0, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121970u, 0x11F954u, 0x11F95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F95Cu;
label_11f95c:
    // 0x11f95c: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x11f95cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11f960: 0x2032021  addu        $a0, $s0, $v1
    ctx->pc = 0x11f960u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x11f964: 0x948301be  lhu         $v1, 0x1BE($a0)
    ctx->pc = 0x11f964u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 446)));
    // 0x11f968: 0x34630004  ori         $v1, $v1, 0x4
    ctx->pc = 0x11f968u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
    // 0x11f96c: 0xa48301be  sh          $v1, 0x1BE($a0)
    ctx->pc = 0x11f96cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 446), (uint16_t)GPR_U32(ctx, 3));
    // 0x11f970: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x11f970u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11f974: 0x2032021  addu        $a0, $s0, $v1
    ctx->pc = 0x11f974u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x11f978: 0x948301be  lhu         $v1, 0x1BE($a0)
    ctx->pc = 0x11f978u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 446)));
    // 0x11f97c: 0x34638000  ori         $v1, $v1, 0x8000
    ctx->pc = 0x11f97cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
    // 0x11f980: 0xa48301be  sh          $v1, 0x1BE($a0)
    ctx->pc = 0x11f980u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 446), (uint16_t)GPR_U32(ctx, 3));
    // 0x11f984: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x11f984u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11f988: 0x2032021  addu        $a0, $s0, $v1
    ctx->pc = 0x11f988u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x11f98c: 0x948301be  lhu         $v1, 0x1BE($a0)
    ctx->pc = 0x11f98cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 446)));
    // 0x11f990: 0x3063ff7f  andi        $v1, $v1, 0xFF7F
    ctx->pc = 0x11f990u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65407);
    // 0x11f994: 0xa48301be  sh          $v1, 0x1BE($a0)
    ctx->pc = 0x11f994u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 446), (uint16_t)GPR_U32(ctx, 3));
    // 0x11f998: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x11f998u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11f99c: 0x2032021  addu        $a0, $s0, $v1
    ctx->pc = 0x11f99cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x11f9a0: 0x948301be  lhu         $v1, 0x1BE($a0)
    ctx->pc = 0x11f9a0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 446)));
    // 0x11f9a4: 0x3063feff  andi        $v1, $v1, 0xFEFF
    ctx->pc = 0x11f9a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65279);
    // 0x11f9a8: 0xa48301be  sh          $v1, 0x1BE($a0)
    ctx->pc = 0x11f9a8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 446), (uint16_t)GPR_U32(ctx, 3));
    // 0x11f9ac: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x11f9acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11f9b0: 0x2032021  addu        $a0, $s0, $v1
    ctx->pc = 0x11f9b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x11f9b4: 0x948301be  lhu         $v1, 0x1BE($a0)
    ctx->pc = 0x11f9b4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 446)));
    // 0x11f9b8: 0x3063fff7  andi        $v1, $v1, 0xFFF7
    ctx->pc = 0x11f9b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65527);
    // 0x11f9bc: 0xa48301be  sh          $v1, 0x1BE($a0)
    ctx->pc = 0x11f9bcu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 446), (uint16_t)GPR_U32(ctx, 3));
label_11f9c0:
    // 0x11f9c0: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x11f9c0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11f9c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x11f9c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11f9c8: 0x3e00008  jr          $ra
    ctx->pc = 0x11F9C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11F9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F9C8u;
        // 0x11f9cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F9C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11F9D0u;
}
