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

// Function: sub_00158DC0
// Address: 0x158dc0 - 0x158fe0
void sub_00158DC0_0x158dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00158DC0_0x158dc0");
#endif

    switch (ctx->pc) {
        case 0x158e00u: goto label_158e00;
        case 0x158e10u: goto label_158e10;
        case 0x158e20u: goto label_158e20;
        case 0x158e30u: goto label_158e30;
        case 0x158e48u: goto label_158e48;
        case 0x158e58u: goto label_158e58;
        case 0x158e74u: goto label_158e74;
        case 0x158e80u: goto label_158e80;
        case 0x158e90u: goto label_158e90;
        case 0x158eacu: goto label_158eac;
        case 0x158ed4u: goto label_158ed4;
        case 0x158edcu: goto label_158edc;
        case 0x158eecu: goto label_158eec;
        case 0x158efcu: goto label_158efc;
        case 0x158f0cu: goto label_158f0c;
        case 0x158f1cu: goto label_158f1c;
        case 0x158f54u: goto label_158f54;
        case 0x158f5cu: goto label_158f5c;
        case 0x158f6cu: goto label_158f6c;
        case 0x158f74u: goto label_158f74;
        case 0x158f84u: goto label_158f84;
        default: break;
    }

    ctx->pc = 0x158dc0u;

    // 0x158dc0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x158dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x158dc4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x158dc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x158dc8: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x158dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x158dcc: 0xa7a50018  sh          $a1, 0x18($sp)
    ctx->pc = 0x158dccu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 5));
    // 0x158dd0: 0xa7a60020  sh          $a2, 0x20($sp)
    ctx->pc = 0x158dd0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 6));
    // 0x158dd4: 0xafa70028  sw          $a3, 0x28($sp)
    ctx->pc = 0x158dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 7));
    // 0x158dd8: 0xa7a80030  sh          $t0, 0x30($sp)
    ctx->pc = 0x158dd8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 8));
    // 0x158ddc: 0xa7a90038  sh          $t1, 0x38($sp)
    ctx->pc = 0x158ddcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 56), (uint16_t)GPR_U32(ctx, 9));
    // 0x158de0: 0xa3aa0040  sb          $t2, 0x40($sp)
    ctx->pc = 0x158de0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 10));
    // 0x158de4: 0xa3ab0048  sb          $t3, 0x48($sp)
    ctx->pc = 0x158de4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 72), (uint8_t)GPR_U32(ctx, 11));
    // 0x158de8: 0xe7ac0050  swc1        $f12, 0x50($sp)
    ctx->pc = 0x158de8u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x158dec: 0xe7ad0058  swc1        $f13, 0x58($sp)
    ctx->pc = 0x158decu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x158df0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x158df0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x158df4: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x158df4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x158df8: 0xc056228  jal         func_1588A0
    ctx->pc = 0x158DF8u;
    SET_GPR_U32(ctx, 31, 0x158E00u);
    ctx->pc = 0x1588A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1588A0u, 0x158DF8u, 0x158E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158E00u;
label_158e00:
    // 0x158e00: 0x97a40018  lhu         $a0, 0x18($sp)
    ctx->pc = 0x158e00u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x158e04: 0x93a50060  lbu         $a1, 0x60($sp)
    ctx->pc = 0x158e04u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x158e08: 0xc048890  jal         func_122240
    ctx->pc = 0x158E08u;
    SET_GPR_U32(ctx, 31, 0x158E10u);
    ctx->pc = 0x122240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122240u, 0x158E08u, 0x158E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158E10u;
label_158e10:
    // 0x158e10: 0x97a40018  lhu         $a0, 0x18($sp)
    ctx->pc = 0x158e10u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x158e14: 0x97a50020  lhu         $a1, 0x20($sp)
    ctx->pc = 0x158e14u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x158e18: 0xc0488b8  jal         func_1222E0
    ctx->pc = 0x158E18u;
    SET_GPR_U32(ctx, 31, 0x158E20u);
    ctx->pc = 0x1222E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1222E0u, 0x158E18u, 0x158E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158E20u;
label_158e20:
    // 0x158e20: 0x97a40018  lhu         $a0, 0x18($sp)
    ctx->pc = 0x158e20u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x158e24: 0x97a50038  lhu         $a1, 0x38($sp)
    ctx->pc = 0x158e24u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x158e28: 0xc048e0c  jal         func_123830
    ctx->pc = 0x158E28u;
    SET_GPR_U32(ctx, 31, 0x158E30u);
    ctx->pc = 0x123830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123830u, 0x158E28u, 0x158E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158E30u;
label_158e30:
    // 0x158e30: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x158e30u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x158e34: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x158e34u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x158e38: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x158e38u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x158e3c: 0x97a40018  lhu         $a0, 0x18($sp)
    ctx->pc = 0x158e3cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x158e40: 0xc048fa0  jal         func_123E80
    ctx->pc = 0x158E40u;
    SET_GPR_U32(ctx, 31, 0x158E48u);
    ctx->pc = 0x123E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123E80u, 0x158E40u, 0x158E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158E48u;
label_158e48:
    // 0x158e48: 0x97a40018  lhu         $a0, 0x18($sp)
    ctx->pc = 0x158e48u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x158e4c: 0x97a50030  lhu         $a1, 0x30($sp)
    ctx->pc = 0x158e4cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x158e50: 0xc0488dc  jal         func_122370
    ctx->pc = 0x158E50u;
    SET_GPR_U32(ctx, 31, 0x158E58u);
    ctx->pc = 0x122370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122370u, 0x158E50u, 0x158E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158E58u;
label_158e58:
    // 0x158e58: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x158e58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x158e5c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x158e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x158e60: 0x97a40018  lhu         $a0, 0x18($sp)
    ctx->pc = 0x158e60u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x158e64: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x158e64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x158e68: 0x9446003a  lhu         $a2, 0x3A($v0)
    ctx->pc = 0x158e68u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 58)));
    // 0x158e6c: 0xc048994  jal         func_122650
    ctx->pc = 0x158E6Cu;
    SET_GPR_U32(ctx, 31, 0x158E74u);
    ctx->pc = 0x122650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122650u, 0x158E6Cu, 0x158E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158E74u;
label_158e74:
    // 0x158e74: 0x97a40018  lhu         $a0, 0x18($sp)
    ctx->pc = 0x158e74u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x158e78: 0xc048dd4  jal         func_123750
    ctx->pc = 0x158E78u;
    SET_GPR_U32(ctx, 31, 0x158E80u);
    ctx->pc = 0x123750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123750u, 0x158E78u, 0x158E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158E80u;
label_158e80:
    // 0x158e80: 0x97a40018  lhu         $a0, 0x18($sp)
    ctx->pc = 0x158e80u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x158e84: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x158e84u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x158e88: 0xc048de0  jal         func_123780
    ctx->pc = 0x158E88u;
    SET_GPR_U32(ctx, 31, 0x158E90u);
    ctx->pc = 0x123780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123780u, 0x158E88u, 0x158E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158E90u;
label_158e90:
    // 0x158e90: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x158e90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x158e94: 0x97a40018  lhu         $a0, 0x18($sp)
    ctx->pc = 0x158e94u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x158e98: 0x9045003e  lbu         $a1, 0x3E($v0)
    ctx->pc = 0x158e98u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 62)));
    // 0x158e9c: 0xc7ac0050  lwc1        $f12, 0x50($sp)
    ctx->pc = 0x158e9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x158ea0: 0xc7ad0058  lwc1        $f13, 0x58($sp)
    ctx->pc = 0x158ea0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x158ea4: 0xc048908  jal         func_122420
    ctx->pc = 0x158EA4u;
    SET_GPR_U32(ctx, 31, 0x158EACu);
    ctx->pc = 0x122420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122420u, 0x158EA4u, 0x158EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158EACu;
label_158eac:
    // 0x158eac: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x158eacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x158eb0: 0x9042003e  lbu         $v0, 0x3E($v0)
    ctx->pc = 0x158eb0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 62)));
    // 0x158eb4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x158eb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x158eb8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x158eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x158ebc: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x158EBCu;
    {
        const bool branch_taken_0x158ebc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x158ebc) {
            ctx->pc = 0x158EDCu;
            goto label_158edc;
        }
    }
    ctx->pc = 0x158EC4u;
    // 0x158ec4: 0x97a40018  lhu         $a0, 0x18($sp)
    ctx->pc = 0x158ec4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x158ec8: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x158ec8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x158ecc: 0xc048918  jal         func_122460
    ctx->pc = 0x158ECCu;
    SET_GPR_U32(ctx, 31, 0x158ED4u);
    ctx->pc = 0x122460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122460u, 0x158ECCu, 0x158ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158ED4u;
label_158ed4:
    // 0x158ed4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x158ED4u;
    {
        const bool branch_taken_0x158ed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x158ed4) {
            ctx->pc = 0x158EECu;
            goto label_158eec;
        }
    }
    ctx->pc = 0x158EDCu;
label_158edc:
    // 0x158edc: 0x97a40018  lhu         $a0, 0x18($sp)
    ctx->pc = 0x158edcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x158ee0: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x158ee0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x158ee4: 0xc048918  jal         func_122460
    ctx->pc = 0x158EE4u;
    SET_GPR_U32(ctx, 31, 0x158EECu);
    ctx->pc = 0x122460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122460u, 0x158EE4u, 0x158EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158EECu;
label_158eec:
    // 0x158eec: 0x97a40018  lhu         $a0, 0x18($sp)
    ctx->pc = 0x158eecu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x158ef0: 0x93a50040  lbu         $a1, 0x40($sp)
    ctx->pc = 0x158ef0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x158ef4: 0xc048de8  jal         func_1237A0
    ctx->pc = 0x158EF4u;
    SET_GPR_U32(ctx, 31, 0x158EFCu);
    ctx->pc = 0x1237A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1237A0u, 0x158EF4u, 0x158EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158EFCu;
label_158efc:
    // 0x158efc: 0x97a40018  lhu         $a0, 0x18($sp)
    ctx->pc = 0x158efcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x158f00: 0x93a50048  lbu         $a1, 0x48($sp)
    ctx->pc = 0x158f00u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x158f04: 0xc0489d8  jal         func_122760
    ctx->pc = 0x158F04u;
    SET_GPR_U32(ctx, 31, 0x158F0Cu);
    ctx->pc = 0x122760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122760u, 0x158F04u, 0x158F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158F0Cu;
label_158f0c:
    // 0x158f0c: 0x97a40018  lhu         $a0, 0x18($sp)
    ctx->pc = 0x158f0cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x158f10: 0x93a50068  lbu         $a1, 0x68($sp)
    ctx->pc = 0x158f10u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x158f14: 0xc0488c0  jal         func_122300
    ctx->pc = 0x158F14u;
    SET_GPR_U32(ctx, 31, 0x158F1Cu);
    ctx->pc = 0x122300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122300u, 0x158F14u, 0x158F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158F1Cu;
label_158f1c:
    // 0x158f1c: 0x93a20070  lbu         $v0, 0x70($sp)
    ctx->pc = 0x158f1cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x158f20: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x158F20u;
    {
        const bool branch_taken_0x158f20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x158f20) {
            ctx->pc = 0x158F74u;
            goto label_158f74;
        }
    }
    ctx->pc = 0x158F28u;
    // 0x158f28: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x158f28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x158f2c: 0x9042003f  lbu         $v0, 0x3F($v0)
    ctx->pc = 0x158f2cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 63)));
    // 0x158f30: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x158f30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x158f34: 0x30430040  andi        $v1, $v0, 0x40
    ctx->pc = 0x158f34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x158f38: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x158f38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x158f3c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x158F3Cu;
    {
        const bool branch_taken_0x158f3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x158f3c) {
            ctx->pc = 0x158F5Cu;
            goto label_158f5c;
        }
    }
    ctx->pc = 0x158F44u;
    // 0x158f44: 0x97a40018  lhu         $a0, 0x18($sp)
    ctx->pc = 0x158f44u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x158f48: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x158f48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x158f4c: 0xc0488ec  jal         func_1223B0
    ctx->pc = 0x158F4Cu;
    SET_GPR_U32(ctx, 31, 0x158F54u);
    ctx->pc = 0x1223B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1223B0u, 0x158F4Cu, 0x158F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158F54u;
label_158f54:
    // 0x158f54: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x158F54u;
    {
        const bool branch_taken_0x158f54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x158f54) {
            ctx->pc = 0x158F84u;
            goto label_158f84;
        }
    }
    ctx->pc = 0x158F5Cu;
label_158f5c:
    // 0x158f5c: 0x97a40018  lhu         $a0, 0x18($sp)
    ctx->pc = 0x158f5cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x158f60: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x158f60u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x158f64: 0xc0488ec  jal         func_1223B0
    ctx->pc = 0x158F64u;
    SET_GPR_U32(ctx, 31, 0x158F6Cu);
    ctx->pc = 0x1223B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1223B0u, 0x158F64u, 0x158F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158F6Cu;
label_158f6c:
    // 0x158f6c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x158F6Cu;
    {
        const bool branch_taken_0x158f6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x158f6c) {
            ctx->pc = 0x158F84u;
            goto label_158f84;
        }
    }
    ctx->pc = 0x158F74u;
label_158f74:
    // 0x158f74: 0x97a40018  lhu         $a0, 0x18($sp)
    ctx->pc = 0x158f74u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x158f78: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x158f78u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x158f7c: 0xc0488ec  jal         func_1223B0
    ctx->pc = 0x158F7Cu;
    SET_GPR_U32(ctx, 31, 0x158F84u);
    ctx->pc = 0x1223B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1223B0u, 0x158F7Cu, 0x158F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158F84u;
label_158f84:
    // 0x158f84: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x158f84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x158f88: 0x9444003a  lhu         $a0, 0x3A($v0)
    ctx->pc = 0x158f88u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 58)));
    // 0x158f8c: 0x97a20018  lhu         $v0, 0x18($sp)
    ctx->pc = 0x158f8cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x158f90: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x158f90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x158f94: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x158f94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x158f98: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x158f98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x158f9c: 0x2442d080  addiu       $v0, $v0, -0x2F80
    ctx->pc = 0x158f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955136));
    // 0x158fa0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x158fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x158fa4: 0xa4440000  sh          $a0, 0x0($v0)
    ctx->pc = 0x158fa4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x158fa8: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x158fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x158fac: 0x90420038  lbu         $v0, 0x38($v0)
    ctx->pc = 0x158facu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x158fb0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x158fb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x158fb4: 0x97a20030  lhu         $v0, 0x30($sp)
    ctx->pc = 0x158fb4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x158fb8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x158fb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x158fbc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x158fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x158fc0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x158fc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x158fc4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x158fc4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x158fc8: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x158fc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x158fcc: 0x3e00008  jr          $ra
    ctx->pc = 0x158FCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x158FCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x158FD4u;
    // 0x158fd4: 0x0  nop
    ctx->pc = 0x158fd4u;
    // NOP
    // 0x158fd8: 0x0  nop
    ctx->pc = 0x158fd8u;
    // NOP
    // 0x158fdc: 0x0  nop
    ctx->pc = 0x158fdcu;
    // NOP
    ctx->pc = 0x158fe0u;
}
