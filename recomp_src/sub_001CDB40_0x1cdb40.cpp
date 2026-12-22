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

// Function: sub_001CDB40
// Address: 0x1cdb40 - 0x1cdc10
void sub_001CDB40_0x1cdb40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CDB40_0x1cdb40");
#endif

    switch (ctx->pc) {
        case 0x1cdb84u: goto label_1cdb84;
        case 0x1cdb94u: goto label_1cdb94;
        case 0x1cdba4u: goto label_1cdba4;
        case 0x1cdbc0u: goto label_1cdbc0;
        case 0x1cdbccu: goto label_1cdbcc;
        case 0x1cdbd8u: goto label_1cdbd8;
        case 0x1cdbf8u: goto label_1cdbf8;
        default: break;
    }

    ctx->pc = 0x1cdb40u;

    // 0x1cdb40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cdb40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1cdb44: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1cdb44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1cdb48: 0xa3a40028  sb          $a0, 0x28($sp)
    ctx->pc = 0x1cdb48u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 4));
    // 0x1cdb4c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1cdb4cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cdb50: 0x0  nop
    ctx->pc = 0x1cdb50u;
    // NOP
    // 0x1cdb54: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x1cdb54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1cdb58: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1cdb58u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cdb5c: 0x0  nop
    ctx->pc = 0x1cdb5cu;
    // NOP
    // 0x1cdb60: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x1cdb60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x1cdb64: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x1cdb64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x1cdb68: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cdb68u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cdb6c: 0x0  nop
    ctx->pc = 0x1cdb6cu;
    // NOP
    // 0x1cdb70: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1cdb70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1cdb74: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1cdb74u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1cdb78: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1cdb78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cdb7c: 0xc052f4c  jal         func_14BD30
    ctx->pc = 0x1CDB7Cu;
    SET_GPR_U32(ctx, 31, 0x1CDB84u);
    ctx->pc = 0x14BD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BD30u, 0x1CDB7Cu, 0x1CDB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDB84u;
label_1cdb84:
    // 0x1cdb84: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x1cdb84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x1cdb88: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1cdb88u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cdb8c: 0xc04e648  jal         func_139920
    ctx->pc = 0x1CDB8Cu;
    SET_GPR_U32(ctx, 31, 0x1CDB94u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1CDB8Cu, 0x1CDB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDB94u;
label_1cdb94:
    // 0x1cdb94: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x1cdb94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x1cdb98: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1cdb98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1cdb9c: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1CDB9Cu;
    SET_GPR_U32(ctx, 31, 0x1CDBA4u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1CDB9Cu, 0x1CDBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDBA4u;
label_1cdba4:
    // 0x1cdba4: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1cdba4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1cdba8: 0xa3828950  sb          $v0, -0x76B0($gp)
    ctx->pc = 0x1cdba8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936912), (uint8_t)GPR_U32(ctx, 2));
    // 0x1cdbac: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cdbacu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cdbb0: 0x24050027  addiu       $a1, $zero, 0x27
    ctx->pc = 0x1cdbb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x1cdbb4: 0x93a60028  lbu         $a2, 0x28($sp)
    ctx->pc = 0x1cdbb4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1cdbb8: 0xc04ed38  jal         func_13B4E0
    ctx->pc = 0x1CDBB8u;
    SET_GPR_U32(ctx, 31, 0x1CDBC0u);
    ctx->pc = 0x13B4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B4E0u, 0x1CDBB8u, 0x1CDBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDBC0u;
label_1cdbc0:
    // 0x1cdbc0: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x1cdbc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x1cdbc4: 0xc04de28  jal         func_1378A0
    ctx->pc = 0x1CDBC4u;
    SET_GPR_U32(ctx, 31, 0x1CDBCCu);
    ctx->pc = 0x1378A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1378A0u, 0x1CDBC4u, 0x1CDBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDBCCu;
label_1cdbcc:
    // 0x1cdbcc: 0x2404010f  addiu       $a0, $zero, 0x10F
    ctx->pc = 0x1cdbccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 271));
    // 0x1cdbd0: 0xc056fec  jal         func_15BFB0
    ctx->pc = 0x1CDBD0u;
    SET_GPR_U32(ctx, 31, 0x1CDBD8u);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x1CDBD0u, 0x1CDBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDBD8u;
label_1cdbd8:
    // 0x1cdbd8: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1cdbd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cdbdc: 0x90420006  lbu         $v0, 0x6($v0)
    ctx->pc = 0x1cdbdcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1cdbe0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1cdbe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cdbe4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1cdbe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1cdbe8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1cdbe8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1cdbec: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1cdbecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cdbf0: 0xc056acc  jal         func_15AB30
    ctx->pc = 0x1CDBF0u;
    SET_GPR_U32(ctx, 31, 0x1CDBF8u);
    ctx->pc = 0x15AB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AB30u, 0x1CDBF0u, 0x1CDBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDBF8u;
label_1cdbf8:
    // 0x1cdbf8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1cdbf8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cdbfc: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cdbfcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1cdc00: 0x3e00008  jr          $ra
    ctx->pc = 0x1CDC00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CDC00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CDC08u;
    // 0x1cdc08: 0x0  nop
    ctx->pc = 0x1cdc08u;
    // NOP
    // 0x1cdc0c: 0x0  nop
    ctx->pc = 0x1cdc0cu;
    // NOP
    ctx->pc = 0x1cdc10u;
}
