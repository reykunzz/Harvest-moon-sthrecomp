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

// Function: sub_00137E70
// Address: 0x137e70 - 0x137fa0
void sub_00137E70_0x137e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00137E70_0x137e70");
#endif

    switch (ctx->pc) {
        case 0x137ed4u: goto label_137ed4;
        case 0x137efcu: goto label_137efc;
        case 0x137f24u: goto label_137f24;
        case 0x137f30u: goto label_137f30;
        case 0x137f68u: goto label_137f68;
        case 0x137f90u: goto label_137f90;
        default: break;
    }

    ctx->pc = 0x137e70u;

    // 0x137e70: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x137e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x137e74: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x137e74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x137e78: 0xa3a40050  sb          $a0, 0x50($sp)
    ctx->pc = 0x137e78u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 4));
    // 0x137e7c: 0xa3a50058  sb          $a1, 0x58($sp)
    ctx->pc = 0x137e7cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 88), (uint8_t)GPR_U32(ctx, 5));
    // 0x137e80: 0x93a30050  lbu         $v1, 0x50($sp)
    ctx->pc = 0x137e80u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x137e84: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x137e84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x137e88: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x137e88u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x137e8c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x137e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x137e90: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x137e90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x137e94: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x137e94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x137e98: 0x94630008  lhu         $v1, 0x8($v1)
    ctx->pc = 0x137e98u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x137e9c: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x137e9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x137ea0: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x137ea0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x137ea4: 0x1083003a  beq         $a0, $v1, . + 4 + (0x3A << 2)
    ctx->pc = 0x137EA4u;
    {
        const bool branch_taken_0x137ea4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x137ea4) {
            ctx->pc = 0x137F90u;
            goto label_137f90;
        }
    }
    ctx->pc = 0x137EACu;
    // 0x137eac: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x137eacu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x137eb0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x137eb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x137eb4: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x137eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x137eb8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x137eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x137ebc: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x137ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x137ec0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x137ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x137ec4: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x137ec4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x137ec8: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x137ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x137ecc: 0xc049060  jal         func_124180
    ctx->pc = 0x137ECCu;
    SET_GPR_U32(ctx, 31, 0x137ED4u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x137ECCu, 0x137ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137ED4u;
label_137ed4:
    // 0x137ed4: 0x93a20050  lbu         $v0, 0x50($sp)
    ctx->pc = 0x137ed4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x137ed8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x137ed8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x137edc: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x137edcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x137ee0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x137ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x137ee4: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x137ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x137ee8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x137ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x137eec: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x137eecu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x137ef0: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x137ef0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x137ef4: 0xc049060  jal         func_124180
    ctx->pc = 0x137EF4u;
    SET_GPR_U32(ctx, 31, 0x137EFCu);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x137EF4u, 0x137EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137EFCu;
label_137efc:
    // 0x137efc: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x137efcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x137f00: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x137f00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x137f04: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x137f04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x137f08: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x137f08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x137f0c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x137f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x137f10: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x137f10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x137f14: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x137f14u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x137f18: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x137f18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x137f1c: 0xc04912c  jal         func_1244B0
    ctx->pc = 0x137F1Cu;
    SET_GPR_U32(ctx, 31, 0x137F24u);
    ctx->pc = 0x1244B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1244B0u, 0x137F1Cu, 0x137F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137F24u;
label_137f24:
    // 0x137f24: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x137f24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x137f28: 0xc04a240  jal         func_128900
    ctx->pc = 0x137F28u;
    SET_GPR_U32(ctx, 31, 0x137F30u);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x137F28u, 0x137F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137F30u;
label_137f30:
    // 0x137f30: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x137f30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x137f34: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x137f34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x137f38: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x137f38u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x137f3c: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x137f3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x137f40: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x137f40u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x137f44: 0x0  nop
    ctx->pc = 0x137f44u;
    // NOP
    // 0x137f48: 0xe7a00044  swc1        $f0, 0x44($sp)
    ctx->pc = 0x137f48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x137f4c: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x137f4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x137f50: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x137f50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x137f54: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x137f54u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x137f58: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x137f58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x137f5c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x137f5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x137f60: 0xc04a240  jal         func_128900
    ctx->pc = 0x137F60u;
    SET_GPR_U32(ctx, 31, 0x137F68u);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x137F60u, 0x137F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137F68u;
label_137f68:
    // 0x137f68: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x137f68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x137f6c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x137f6cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x137f70: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x137f70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x137f74: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x137f74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x137f78: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x137f78u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x137f7c: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x137f7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x137f80: 0x93a40050  lbu         $a0, 0x50($sp)
    ctx->pc = 0x137f80u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x137f84: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x137f84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x137f88: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x137F88u;
    SET_GPR_U32(ctx, 31, 0x137F90u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x137F88u, 0x137F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137F90u;
label_137f90:
    // 0x137f90: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x137f90u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x137f94: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x137f94u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x137f98: 0x3e00008  jr          $ra
    ctx->pc = 0x137F98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137F98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x137FA0u;
}
