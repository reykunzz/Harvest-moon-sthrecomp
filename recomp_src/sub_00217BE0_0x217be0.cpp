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

// Function: sub_00217BE0
// Address: 0x217be0 - 0x217d90
void sub_00217BE0_0x217be0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00217BE0_0x217be0");
#endif

    switch (ctx->pc) {
        case 0x217bf0u: goto label_217bf0;
        case 0x217c30u: goto label_217c30;
        case 0x217c38u: goto label_217c38;
        case 0x217c54u: goto label_217c54;
        case 0x217c70u: goto label_217c70;
        case 0x217c8cu: goto label_217c8c;
        case 0x217ca8u: goto label_217ca8;
        case 0x217cc4u: goto label_217cc4;
        case 0x217ce0u: goto label_217ce0;
        case 0x217cfcu: goto label_217cfc;
        case 0x217d08u: goto label_217d08;
        case 0x217d34u: goto label_217d34;
        case 0x217d3cu: goto label_217d3c;
        case 0x217d5cu: goto label_217d5c;
        case 0x217d68u: goto label_217d68;
        default: break;
    }

    ctx->pc = 0x217be0u;

    // 0x217be0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x217be0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x217be4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x217be4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x217be8: 0xc078004  jal         func_1E0010
    ctx->pc = 0x217BE8u;
    SET_GPR_U32(ctx, 31, 0x217BF0u);
    ctx->pc = 0x1E0010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0010u, 0x217BE8u, 0x217BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217BF0u;
label_217bf0:
    // 0x217bf0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x217bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x217bf4: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x217bf4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x217bf8: 0xa022d070  sb          $v0, -0x2F90($at)
    ctx->pc = 0x217bf8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x83D070u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x83D070u, _value); } while (0);
    // 0x217bfc: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x217bfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x217c00: 0xa020d071  sb          $zero, -0x2F8F($at)
    ctx->pc = 0x217c00u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x83D071u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x83D071u, _value); } while (0);
    // 0x217c04: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x217c04u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x217c08: 0x8f828b80  lw          $v0, -0x7480($gp)
    ctx->pc = 0x217c08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x217c0c: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x217c0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x217c10: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x217c10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x217c14: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x217c14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x217c18: 0x3c024440  lui         $v0, 0x4440
    ctx->pc = 0x217c18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17472 << 16));
    // 0x217c1c: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x217c1cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x217c20: 0x3c02c380  lui         $v0, 0xC380
    ctx->pc = 0x217c20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50048 << 16));
    // 0x217c24: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x217c24u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x217c28: 0xc04da24  jal         func_136890
    ctx->pc = 0x217C28u;
    SET_GPR_U32(ctx, 31, 0x217C30u);
    ctx->pc = 0x136890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136890u, 0x217C28u, 0x217C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217C30u;
label_217c30:
    // 0x217c30: 0xc085f64  jal         func_217D90
    ctx->pc = 0x217C30u;
    SET_GPR_U32(ctx, 31, 0x217C38u);
    ctx->pc = 0x217D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217D90u, 0x217C30u, 0x217C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217C38u;
label_217c38:
    // 0x217c38: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x217c38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x217c3c: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x217c3cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x217c40: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x217c40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x217c44: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x217c44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x217c48: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x217c48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x217c4c: 0xc056fec  jal         func_15BFB0
    ctx->pc = 0x217C4Cu;
    SET_GPR_U32(ctx, 31, 0x217C54u);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x217C4Cu, 0x217C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217C54u;
label_217c54:
    // 0x217c54: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x217c54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x217c58: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x217c58u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x217c5c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x217c5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x217c60: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x217c60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x217c64: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x217c64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x217c68: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x217C68u;
    SET_GPR_U32(ctx, 31, 0x217C70u);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x217C68u, 0x217C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217C70u;
label_217c70:
    // 0x217c70: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x217c70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x217c74: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x217c74u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x217c78: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x217c78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x217c7c: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x217c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x217c80: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x217c80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x217c84: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x217C84u;
    SET_GPR_U32(ctx, 31, 0x217C8Cu);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x217C84u, 0x217C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217C8Cu;
label_217c8c:
    // 0x217c8c: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x217c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x217c90: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x217c90u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x217c94: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x217c94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x217c98: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x217c98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x217c9c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x217c9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x217ca0: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x217CA0u;
    SET_GPR_U32(ctx, 31, 0x217CA8u);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x217CA0u, 0x217CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217CA8u;
label_217ca8:
    // 0x217ca8: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x217ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x217cac: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x217cacu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x217cb0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x217cb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x217cb4: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x217cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x217cb8: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x217cb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x217cbc: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x217CBCu;
    SET_GPR_U32(ctx, 31, 0x217CC4u);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x217CBCu, 0x217CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217CC4u;
label_217cc4:
    // 0x217cc4: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x217cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x217cc8: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x217cc8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x217ccc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x217cccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x217cd0: 0x24420009  addiu       $v0, $v0, 0x9
    ctx->pc = 0x217cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9));
    // 0x217cd4: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x217cd4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x217cd8: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x217CD8u;
    SET_GPR_U32(ctx, 31, 0x217CE0u);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x217CD8u, 0x217CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217CE0u;
label_217ce0:
    // 0x217ce0: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x217ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x217ce4: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x217ce4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x217ce8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x217ce8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x217cec: 0x2442000a  addiu       $v0, $v0, 0xA
    ctx->pc = 0x217cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10));
    // 0x217cf0: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x217cf0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x217cf4: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x217CF4u;
    SET_GPR_U32(ctx, 31, 0x217CFCu);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x217CF4u, 0x217CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217CFCu;
label_217cfc:
    // 0x217cfc: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x217cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x217d00: 0xc057154  jal         func_15C550
    ctx->pc = 0x217D00u;
    SET_GPR_U32(ctx, 31, 0x217D08u);
    ctx->pc = 0x15C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C550u, 0x217D00u, 0x217D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217D08u;
label_217d08:
    // 0x217d08: 0x938288a0  lbu         $v0, -0x7760($gp)
    ctx->pc = 0x217d08u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936736)));
    // 0x217d0c: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x217d0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x217d10: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x217d10u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x217d14: 0x8f828b80  lw          $v0, -0x7480($gp)
    ctx->pc = 0x217d14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x217d18: 0xa0430002  sb          $v1, 0x2($v0)
    ctx->pc = 0x217d18u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x217d1c: 0x8f828b80  lw          $v0, -0x7480($gp)
    ctx->pc = 0x217d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x217d20: 0x80420002  lb          $v0, 0x2($v0)
    ctx->pc = 0x217d20u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x217d24: 0x2263c  dsll32      $a0, $v0, 24
    ctx->pc = 0x217d24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 24));
    // 0x217d28: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x217d28u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x217d2c: 0xc085e10  jal         func_217840
    ctx->pc = 0x217D2Cu;
    SET_GPR_U32(ctx, 31, 0x217D34u);
    ctx->pc = 0x217840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217840u, 0x217D2Cu, 0x217D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217D34u;
label_217d34:
    // 0x217d34: 0xc053914  jal         func_14E450
    ctx->pc = 0x217D34u;
    SET_GPR_U32(ctx, 31, 0x217D3Cu);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x217D34u, 0x217D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217D3Cu;
label_217d3c:
    // 0x217d3c: 0x93828b88  lbu         $v0, -0x7478($gp)
    ctx->pc = 0x217d3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937480)));
    // 0x217d40: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x217D40u;
    {
        const bool branch_taken_0x217d40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x217d40) {
            ctx->pc = 0x217D60u;
            goto label_217d60;
        }
    }
    ctx->pc = 0x217D48u;
    // 0x217d48: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x217d48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x217d4c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x217d4cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x217d50: 0x24060090  addiu       $a2, $zero, 0x90
    ctx->pc = 0x217d50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x217d54: 0xc08657c  jal         func_2195F0
    ctx->pc = 0x217D54u;
    SET_GPR_U32(ctx, 31, 0x217D5Cu);
    ctx->pc = 0x2195F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2195F0u, 0x217D54u, 0x217D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217D5Cu;
label_217d5c:
    // 0x217d5c: 0xa3808b88  sb          $zero, -0x7478($gp)
    ctx->pc = 0x217d5cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937480), (uint8_t)GPR_U32(ctx, 0));
label_217d60:
    // 0x217d60: 0xc077cf4  jal         func_1DF3D0
    ctx->pc = 0x217D60u;
    SET_GPR_U32(ctx, 31, 0x217D68u);
    ctx->pc = 0x1DF3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF3D0u, 0x217D60u, 0x217D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217D68u;
label_217d68:
    // 0x217d68: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x217d68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x217d6c: 0x8f838b80  lw          $v1, -0x7480($gp)
    ctx->pc = 0x217d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x217d70: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x217d70u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x217d74: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x217d74u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x217d78: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x217d78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x217d7c: 0x3e00008  jr          $ra
    ctx->pc = 0x217D7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x217D7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x217D84u;
    // 0x217d84: 0x0  nop
    ctx->pc = 0x217d84u;
    // NOP
    // 0x217d88: 0x0  nop
    ctx->pc = 0x217d88u;
    // NOP
    // 0x217d8c: 0x0  nop
    ctx->pc = 0x217d8cu;
    // NOP
    ctx->pc = 0x217d90u;
}
