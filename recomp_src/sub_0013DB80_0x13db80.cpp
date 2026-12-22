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

// Function: sub_0013DB80
// Address: 0x13db80 - 0x13dc60
void sub_0013DB80_0x13db80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013DB80_0x13db80");
#endif

    switch (ctx->pc) {
        case 0x13dbc4u: goto label_13dbc4;
        case 0x13dbe4u: goto label_13dbe4;
        default: break;
    }

    ctx->pc = 0x13db80u;

    // 0x13db80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x13db80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x13db84: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x13db84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x13db88: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13db88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13db8c: 0xa3a40038  sb          $a0, 0x38($sp)
    ctx->pc = 0x13db8cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 4));
    // 0x13db90: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x13db90u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x13db94: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13db94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13db98: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13db98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13db9c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13db9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13dba0: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13dba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13dba4: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x13dba4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13dba8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x13dba8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x13dbac: 0x3c020400  lui         $v0, 0x400
    ctx->pc = 0x13dbacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1024 << 16));
    // 0x13dbb0: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x13dbb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x13dbb4: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x13dbb4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x13dbb8: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x13dbb8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x13dbbc: 0xc050610  jal         func_141840
    ctx->pc = 0x13DBBCu;
    SET_GPR_U32(ctx, 31, 0x13DBC4u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x13DBBCu, 0x13DBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DBC4u;
label_13dbc4:
    // 0x13dbc4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13dbc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13dbc8: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x13dbc8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x13dbcc: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x13dbccu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x13dbd0: 0x27a50024  addiu       $a1, $sp, 0x24
    ctx->pc = 0x13dbd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x13dbd4: 0x27a60028  addiu       $a2, $sp, 0x28
    ctx->pc = 0x13dbd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x13dbd8: 0x27a7002c  addiu       $a3, $sp, 0x2C
    ctx->pc = 0x13dbd8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x13dbdc: 0xc0519d4  jal         func_146750
    ctx->pc = 0x13DBDCu;
    SET_GPR_U32(ctx, 31, 0x13DBE4u);
    ctx->pc = 0x146750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146750u, 0x13DBDCu, 0x13DBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DBE4u;
label_13dbe4:
    // 0x13dbe4: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x13dbe4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13dbe8: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x13dbe8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x13dbec: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13dbecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13dbf0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13dbf0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13dbf4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13dbf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13dbf8: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13dbf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13dbfc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13dbfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13dc00: 0xe46000c0  swc1        $f0, 0xC0($v1)
    ctx->pc = 0x13dc00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 192), bits); }
    // 0x13dc04: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x13dc04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13dc08: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x13dc08u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x13dc0c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13dc0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13dc10: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13dc10u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13dc14: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13dc14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13dc18: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13dc18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13dc1c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13dc1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13dc20: 0xe46000c4  swc1        $f0, 0xC4($v1)
    ctx->pc = 0x13dc20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 196), bits); }
    // 0x13dc24: 0xc7a0002c  lwc1        $f0, 0x2C($sp)
    ctx->pc = 0x13dc24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13dc28: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x13dc28u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x13dc2c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13dc2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13dc30: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13dc30u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13dc34: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13dc34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13dc38: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13dc38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13dc3c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13dc3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13dc40: 0xe46000c8  swc1        $f0, 0xC8($v1)
    ctx->pc = 0x13dc40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 200), bits); }
    // 0x13dc44: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x13dc44u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13dc48: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13dc48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13dc4c: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x13dc4cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x13dc50: 0x3e00008  jr          $ra
    ctx->pc = 0x13DC50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13DC50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13DC58u;
    // 0x13dc58: 0x0  nop
    ctx->pc = 0x13dc58u;
    // NOP
    // 0x13dc5c: 0x0  nop
    ctx->pc = 0x13dc5cu;
    // NOP
    ctx->pc = 0x13dc60u;
}
