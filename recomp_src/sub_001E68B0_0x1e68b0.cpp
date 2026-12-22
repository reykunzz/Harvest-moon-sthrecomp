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

// Function: sub_001E68B0
// Address: 0x1e68b0 - 0x1e6990
void sub_001E68B0_0x1e68b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E68B0_0x1e68b0");
#endif

    switch (ctx->pc) {
        case 0x1e68c0u: goto label_1e68c0;
        case 0x1e6908u: goto label_1e6908;
        case 0x1e6924u: goto label_1e6924;
        case 0x1e694cu: goto label_1e694c;
        case 0x1e6968u: goto label_1e6968;
        default: break;
    }

    ctx->pc = 0x1e68b0u;

    // 0x1e68b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e68b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e68b4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e68b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e68b8: 0xc077d0c  jal         func_1DF430
    ctx->pc = 0x1E68B8u;
    SET_GPR_U32(ctx, 31, 0x1E68C0u);
    ctx->pc = 0x1DF430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF430u, 0x1E68B8u, 0x1E68C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E68C0u;
label_1e68c0:
    // 0x1e68c0: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x1E68C0u;
    {
        const bool branch_taken_0x1e68c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e68c0) {
            ctx->pc = 0x1E6974u;
            goto label_1e6974;
        }
    }
    ctx->pc = 0x1E68C8u;
    // 0x1e68c8: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e68c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e68cc: 0x9063002c  lbu         $v1, 0x2C($v1)
    ctx->pc = 0x1e68ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x1e68d0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1e68d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e68d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e68d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e68d8: 0x14830023  bne         $a0, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x1E68D8u;
    {
        const bool branch_taken_0x1e68d8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e68d8) {
            ctx->pc = 0x1E6968u;
            goto label_1e6968;
        }
    }
    ctx->pc = 0x1E68E0u;
    // 0x1e68e0: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e68e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e68e4: 0x80630007  lb          $v1, 0x7($v1)
    ctx->pc = 0x1e68e4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 7)));
    // 0x1e68e8: 0x3263c  dsll32      $a0, $v1, 24
    ctx->pc = 0x1e68e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1e68ec: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1e68ecu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1e68f0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1e68f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e68f4: 0x1483000b  bne         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1E68F4u;
    {
        const bool branch_taken_0x1e68f4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e68f4) {
            ctx->pc = 0x1E6924u;
            goto label_1e6924;
        }
    }
    ctx->pc = 0x1E68FCu;
    // 0x1e68fc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1e68fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e6900: 0xc0865d4  jal         func_219750
    ctx->pc = 0x1E6900u;
    SET_GPR_U32(ctx, 31, 0x1E6908u);
    ctx->pc = 0x219750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219750u, 0x1E6900u, 0x1E6908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6908u;
label_1e6908:
    // 0x1e6908: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E6908u;
    {
        const bool branch_taken_0x1e6908 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e6908) {
            ctx->pc = 0x1E6924u;
            goto label_1e6924;
        }
    }
    ctx->pc = 0x1E6910u;
    // 0x1e6910: 0x2404002b  addiu       $a0, $zero, 0x2B
    ctx->pc = 0x1e6910u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x1e6914: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e6914u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e6918: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1e6918u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e691c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1E691Cu;
    {
        const bool branch_taken_0x1e691c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e691c) {
            ctx->pc = 0x1E6974u;
            goto label_1e6974;
        }
    }
    ctx->pc = 0x1E6924u;
label_1e6924:
    // 0x1e6924: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e6924u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e6928: 0x80630007  lb          $v1, 0x7($v1)
    ctx->pc = 0x1e6928u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 7)));
    // 0x1e692c: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x1e692cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1e6930: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1e6930u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1e6934: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1E6934u;
    {
        const bool branch_taken_0x1e6934 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e6934) {
            ctx->pc = 0x1E6974u;
            goto label_1e6974;
        }
    }
    ctx->pc = 0x1E693Cu;
    // 0x1e693c: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x1e693cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1e6940: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e6940u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e6944: 0xc086a00  jal         func_21A800
    ctx->pc = 0x1E6944u;
    SET_GPR_U32(ctx, 31, 0x1E694Cu);
    ctx->pc = 0x21A800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A800u, 0x1E6944u, 0x1E694Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E694Cu;
label_1e694c:
    // 0x1e694c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E694Cu;
    {
        const bool branch_taken_0x1e694c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e694c) {
            ctx->pc = 0x1E6974u;
            goto label_1e6974;
        }
    }
    ctx->pc = 0x1E6954u;
    // 0x1e6954: 0x2404002b  addiu       $a0, $zero, 0x2B
    ctx->pc = 0x1e6954u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x1e6958: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e6958u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e695c: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1e695cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e6960: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E6960u;
    {
        const bool branch_taken_0x1e6960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6960) {
            ctx->pc = 0x1E6974u;
            goto label_1e6974;
        }
    }
    ctx->pc = 0x1E6968u;
label_1e6968:
    // 0x1e6968: 0x2404002b  addiu       $a0, $zero, 0x2B
    ctx->pc = 0x1e6968u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x1e696c: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e696cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e6970: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1e6970u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_1e6974:
    // 0x1e6974: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e6974u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e6978: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e6978u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e697c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E697Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E697Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E6984u;
    // 0x1e6984: 0x0  nop
    ctx->pc = 0x1e6984u;
    // NOP
    // 0x1e6988: 0x0  nop
    ctx->pc = 0x1e6988u;
    // NOP
    // 0x1e698c: 0x0  nop
    ctx->pc = 0x1e698cu;
    // NOP
    ctx->pc = 0x1e6990u;
}
