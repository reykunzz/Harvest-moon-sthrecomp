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

// Function: sub_001DE5D0
// Address: 0x1de5d0 - 0x1de710
void sub_001DE5D0_0x1de5d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DE5D0_0x1de5d0");
#endif

    switch (ctx->pc) {
        case 0x1de62cu: goto label_1de62c;
        case 0x1de648u: goto label_1de648;
        case 0x1de660u: goto label_1de660;
        case 0x1de670u: goto label_1de670;
        case 0x1de6a4u: goto label_1de6a4;
        case 0x1de6bcu: goto label_1de6bc;
        case 0x1de6c4u: goto label_1de6c4;
        case 0x1de6e8u: goto label_1de6e8;
        case 0x1de6f8u: goto label_1de6f8;
        default: break;
    }

    ctx->pc = 0x1de5d0u;

    // 0x1de5d0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1de5d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1de5d4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1de5d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1de5d8: 0xa7a40010  sh          $a0, 0x10($sp)
    ctx->pc = 0x1de5d8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x1de5dc: 0xa7a50018  sh          $a1, 0x18($sp)
    ctx->pc = 0x1de5dcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 5));
    // 0x1de5e0: 0xa7a60020  sh          $a2, 0x20($sp)
    ctx->pc = 0x1de5e0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 6));
    // 0x1de5e4: 0xa7a70028  sh          $a3, 0x28($sp)
    ctx->pc = 0x1de5e4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 7));
    // 0x1de5e8: 0xafa80030  sw          $t0, 0x30($sp)
    ctx->pc = 0x1de5e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 8));
    // 0x1de5ec: 0xafa90038  sw          $t1, 0x38($sp)
    ctx->pc = 0x1de5ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 9));
    // 0x1de5f0: 0xafaa0040  sw          $t2, 0x40($sp)
    ctx->pc = 0x1de5f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 10));
    // 0x1de5f4: 0xafab0048  sw          $t3, 0x48($sp)
    ctx->pc = 0x1de5f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 11));
    // 0x1de5f8: 0xe7ac0050  swc1        $f12, 0x50($sp)
    ctx->pc = 0x1de5f8u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x1de5fc: 0xe7ad0058  swc1        $f13, 0x58($sp)
    ctx->pc = 0x1de5fcu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x1de600: 0xe7ae0060  swc1        $f14, 0x60($sp)
    ctx->pc = 0x1de600u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x1de604: 0xe7af0068  swc1        $f15, 0x68($sp)
    ctx->pc = 0x1de604u;
    { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x1de608: 0x97a40010  lhu         $a0, 0x10($sp)
    ctx->pc = 0x1de608u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1de60c: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x1de60cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1de610: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1de610u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1de614: 0xc7ac0050  lwc1        $f12, 0x50($sp)
    ctx->pc = 0x1de614u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1de618: 0xc7ad0058  lwc1        $f13, 0x58($sp)
    ctx->pc = 0x1de618u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1de61c: 0xc7ae0060  lwc1        $f14, 0x60($sp)
    ctx->pc = 0x1de61cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1de620: 0xc7af0068  lwc1        $f15, 0x68($sp)
    ctx->pc = 0x1de620u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x1de624: 0xc056b8c  jal         func_15AE30
    ctx->pc = 0x1DE624u;
    SET_GPR_U32(ctx, 31, 0x1DE62Cu);
    ctx->pc = 0x15AE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AE30u, 0x1DE624u, 0x1DE62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE62Cu;
label_1de62c:
    // 0x1de62c: 0x97a40010  lhu         $a0, 0x10($sp)
    ctx->pc = 0x1de62cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1de630: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x1de630u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1de634: 0x8fa60038  lw          $a2, 0x38($sp)
    ctx->pc = 0x1de634u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1de638: 0x8fa70040  lw          $a3, 0x40($sp)
    ctx->pc = 0x1de638u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1de63c: 0x8fa80048  lw          $t0, 0x48($sp)
    ctx->pc = 0x1de63cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1de640: 0xc0779c4  jal         func_1DE710
    ctx->pc = 0x1DE640u;
    SET_GPR_U32(ctx, 31, 0x1DE648u);
    ctx->pc = 0x1DE710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE710u, 0x1DE640u, 0x1DE648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE648u;
label_1de648:
    // 0x1de648: 0x97a40010  lhu         $a0, 0x10($sp)
    ctx->pc = 0x1de648u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1de64c: 0x97a50028  lhu         $a1, 0x28($sp)
    ctx->pc = 0x1de64cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1de650: 0x97a60020  lhu         $a2, 0x20($sp)
    ctx->pc = 0x1de650u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1de654: 0x97a70018  lhu         $a3, 0x18($sp)
    ctx->pc = 0x1de654u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1de658: 0xc056f34  jal         func_15BCD0
    ctx->pc = 0x1DE658u;
    SET_GPR_U32(ctx, 31, 0x1DE660u);
    ctx->pc = 0x15BCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BCD0u, 0x1DE658u, 0x1DE660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE660u;
label_1de660:
    // 0x1de660: 0x97a40010  lhu         $a0, 0x10($sp)
    ctx->pc = 0x1de660u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1de664: 0x93a50078  lbu         $a1, 0x78($sp)
    ctx->pc = 0x1de664u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1de668: 0xc057074  jal         func_15C1D0
    ctx->pc = 0x1DE668u;
    SET_GPR_U32(ctx, 31, 0x1DE670u);
    ctx->pc = 0x15C1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C1D0u, 0x1DE668u, 0x1DE670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE670u;
label_1de670:
    // 0x1de670: 0x93a20078  lbu         $v0, 0x78($sp)
    ctx->pc = 0x1de670u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1de674: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1de674u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1de678: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1de678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1de67c: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1DE67Cu;
    {
        const bool branch_taken_0x1de67c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1de67c) {
            ctx->pc = 0x1DE6C4u;
            goto label_1de6c4;
        }
    }
    ctx->pc = 0x1DE684u;
    // 0x1de684: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1de684u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1de688: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x1de688u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1de68c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1de68cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1de690: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1de690u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1de694: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1de694u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1de698: 0x97a40028  lhu         $a0, 0x28($sp)
    ctx->pc = 0x1de698u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1de69c: 0xc049144  jal         func_124510
    ctx->pc = 0x1DE69Cu;
    SET_GPR_U32(ctx, 31, 0x1DE6A4u);
    ctx->pc = 0x124510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124510u, 0x1DE69Cu, 0x1DE6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE6A4u;
label_1de6a4:
    // 0x1de6a4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1de6a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1de6a8: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1de6a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1de6ac: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1de6acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1de6b0: 0x97a40028  lhu         $a0, 0x28($sp)
    ctx->pc = 0x1de6b0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1de6b4: 0xc048fd4  jal         func_123F50
    ctx->pc = 0x1DE6B4u;
    SET_GPR_U32(ctx, 31, 0x1DE6BCu);
    ctx->pc = 0x123F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123F50u, 0x1DE6B4u, 0x1DE6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE6BCu;
label_1de6bc:
    // 0x1de6bc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1DE6BCu;
    {
        const bool branch_taken_0x1de6bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1de6bc) {
            ctx->pc = 0x1DE6E8u;
            goto label_1de6e8;
        }
    }
    ctx->pc = 0x1DE6C4u;
label_1de6c4:
    // 0x1de6c4: 0x8fa50070  lw          $a1, 0x70($sp)
    ctx->pc = 0x1de6c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1de6c8: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x1de6c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1de6cc: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x1de6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1de6d0: 0x97a40028  lhu         $a0, 0x28($sp)
    ctx->pc = 0x1de6d0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1de6d4: 0xc4ac0000  lwc1        $f12, 0x0($a1)
    ctx->pc = 0x1de6d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1de6d8: 0xc46d0004  lwc1        $f13, 0x4($v1)
    ctx->pc = 0x1de6d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1de6dc: 0xc44e0008  lwc1        $f14, 0x8($v0)
    ctx->pc = 0x1de6dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1de6e0: 0xc048fd4  jal         func_123F50
    ctx->pc = 0x1DE6E0u;
    SET_GPR_U32(ctx, 31, 0x1DE6E8u);
    ctx->pc = 0x123F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123F50u, 0x1DE6E0u, 0x1DE6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE6E8u;
label_1de6e8:
    // 0x1de6e8: 0x97a40028  lhu         $a0, 0x28($sp)
    ctx->pc = 0x1de6e8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1de6ec: 0x93a50080  lbu         $a1, 0x80($sp)
    ctx->pc = 0x1de6ecu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1de6f0: 0xc077960  jal         func_1DE580
    ctx->pc = 0x1DE6F0u;
    SET_GPR_U32(ctx, 31, 0x1DE6F8u);
    ctx->pc = 0x1DE580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE580u, 0x1DE6F0u, 0x1DE6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE6F8u;
label_1de6f8:
    // 0x1de6f8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1de6f8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1de6fc: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x1de6fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1de700: 0x3e00008  jr          $ra
    ctx->pc = 0x1DE700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DE700u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DE708u;
    // 0x1de708: 0x0  nop
    ctx->pc = 0x1de708u;
    // NOP
    // 0x1de70c: 0x0  nop
    ctx->pc = 0x1de70cu;
    // NOP
    ctx->pc = 0x1de710u;
}
