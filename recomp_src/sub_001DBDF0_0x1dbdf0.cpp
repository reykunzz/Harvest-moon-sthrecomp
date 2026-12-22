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

// Function: sub_001DBDF0
// Address: 0x1dbdf0 - 0x1dbed0
void sub_001DBDF0_0x1dbdf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DBDF0_0x1dbdf0");
#endif

    switch (ctx->pc) {
        case 0x1dbe88u: goto label_1dbe88;
        case 0x1dbe9cu: goto label_1dbe9c;
        case 0x1dbeb8u: goto label_1dbeb8;
        default: break;
    }

    ctx->pc = 0x1dbdf0u;

    // 0x1dbdf0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1dbdf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1dbdf4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1dbdf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1dbdf8: 0xa3a40010  sb          $a0, 0x10($sp)
    ctx->pc = 0x1dbdf8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 4));
    // 0x1dbdfc: 0xa3a50018  sb          $a1, 0x18($sp)
    ctx->pc = 0x1dbdfcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 5));
    // 0x1dbe00: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x1dbe00u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1dbe04: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1dbe04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1dbe08: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1dbe08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1dbe0c: 0x1083002a  beq         $a0, $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x1DBE0Cu;
    {
        const bool branch_taken_0x1dbe0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1dbe0c) {
            ctx->pc = 0x1DBEB8u;
            goto label_1dbeb8;
        }
    }
    ctx->pc = 0x1DBE14u;
    // 0x1dbe14: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x1dbe14u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dbe18: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dbe18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dbe1c: 0x2443000d  addiu       $v1, $v0, 0xD
    ctx->pc = 0x1dbe1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 13));
    // 0x1dbe20: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1dbe20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1dbe24: 0x9442000a  lhu         $v0, 0xA($v0)
    ctx->pc = 0x1dbe24u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1dbe28: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1dbe28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1dbe2c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1dbe2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1dbe30: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1dbe30u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1dbe34: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1dbe34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1dbe38: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x1dbe38u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1dbe3c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1dbe3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1dbe40: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x1dbe40u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dbe44: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dbe44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dbe48: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1dbe48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1dbe4c: 0x2442000d  addiu       $v0, $v0, 0xD
    ctx->pc = 0x1dbe4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13));
    // 0x1dbe50: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1dbe50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1dbe54: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x1dbe54u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1dbe58: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1dbe58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1dbe5c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x1dbe5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1dbe60: 0x24440054  addiu       $a0, $v0, 0x54
    ctx->pc = 0x1dbe60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 84));
    // 0x1dbe64: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x1dbe64u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dbe68: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1dbe68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dbe6c: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x1dbe6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1dbe70: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dbe70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dbe74: 0x21300  sll         $v0, $v0, 12
    ctx->pc = 0x1dbe74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 12));
    // 0x1dbe78: 0x823821  addu        $a3, $a0, $v0
    ctx->pc = 0x1dbe78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1dbe7c: 0x93a40010  lbu         $a0, 0x10($sp)
    ctx->pc = 0x1dbe7cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dbe80: 0xc056738  jal         func_159CE0
    ctx->pc = 0x1DBE80u;
    SET_GPR_U32(ctx, 31, 0x1DBE88u);
    ctx->pc = 0x159CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159CE0u, 0x1DBE80u, 0x1DBE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBE88u;
label_1dbe88:
    // 0x1dbe88: 0x3c024280  lui         $v0, 0x4280
    ctx->pc = 0x1dbe88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17024 << 16));
    // 0x1dbe8c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1dbe8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1dbe90: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x1dbe90u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1dbe94: 0xc077f38  jal         func_1DFCE0
    ctx->pc = 0x1DBE94u;
    SET_GPR_U32(ctx, 31, 0x1DBE9Cu);
    ctx->pc = 0x1DFCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFCE0u, 0x1DBE94u, 0x1DBE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBE9Cu;
label_1dbe9c:
    // 0x1dbe9c: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1dbe9cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1dbea0: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1dbea0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dbea4: 0x93a40010  lbu         $a0, 0x10($sp)
    ctx->pc = 0x1dbea4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dbea8: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x1dbea8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x1dbeac: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1dbeacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dbeb0: 0xc0568a4  jal         func_15A290
    ctx->pc = 0x1DBEB0u;
    SET_GPR_U32(ctx, 31, 0x1DBEB8u);
    ctx->pc = 0x15A290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A290u, 0x1DBEB0u, 0x1DBEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBEB8u;
label_1dbeb8:
    // 0x1dbeb8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1dbeb8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dbebc: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1dbebcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1dbec0: 0x3e00008  jr          $ra
    ctx->pc = 0x1DBEC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DBEC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DBEC8u;
    // 0x1dbec8: 0x0  nop
    ctx->pc = 0x1dbec8u;
    // NOP
    // 0x1dbecc: 0x0  nop
    ctx->pc = 0x1dbeccu;
    // NOP
    ctx->pc = 0x1dbed0u;
}
