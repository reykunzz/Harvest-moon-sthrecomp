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

// Function: sub_00158B50
// Address: 0x158b50 - 0x158dc0
void sub_00158B50_0x158b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00158B50_0x158b50");
#endif

    switch (ctx->pc) {
        case 0x158b90u: goto label_158b90;
        case 0x158c04u: goto label_158c04;
        case 0x158c14u: goto label_158c14;
        case 0x158c24u: goto label_158c24;
        case 0x158c34u: goto label_158c34;
        case 0x158c4cu: goto label_158c4c;
        case 0x158c5cu: goto label_158c5c;
        case 0x158c70u: goto label_158c70;
        case 0x158c7cu: goto label_158c7c;
        case 0x158c8cu: goto label_158c8c;
        case 0x158ca4u: goto label_158ca4;
        case 0x158cc8u: goto label_158cc8;
        case 0x158cd0u: goto label_158cd0;
        case 0x158ce0u: goto label_158ce0;
        case 0x158cf0u: goto label_158cf0;
        case 0x158d00u: goto label_158d00;
        case 0x158d10u: goto label_158d10;
        case 0x158d44u: goto label_158d44;
        case 0x158d4cu: goto label_158d4c;
        case 0x158d5cu: goto label_158d5c;
        case 0x158d64u: goto label_158d64;
        case 0x158d74u: goto label_158d74;
        default: break;
    }

    ctx->pc = 0x158b50u;

    // 0x158b50: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x158b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x158b54: 0x7fbf0050  sq          $ra, 0x50($sp)
    ctx->pc = 0x158b54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 31));
    // 0x158b58: 0xa7a400a0  sh          $a0, 0xA0($sp)
    ctx->pc = 0x158b58u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 160), (uint16_t)GPR_U32(ctx, 4));
    // 0x158b5c: 0xa7a500a8  sh          $a1, 0xA8($sp)
    ctx->pc = 0x158b5cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 168), (uint16_t)GPR_U32(ctx, 5));
    // 0x158b60: 0xafa600b0  sw          $a2, 0xB0($sp)
    ctx->pc = 0x158b60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 6));
    // 0x158b64: 0xa7a700b8  sh          $a3, 0xB8($sp)
    ctx->pc = 0x158b64u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 184), (uint16_t)GPR_U32(ctx, 7));
    // 0x158b68: 0xa7a800c0  sh          $t0, 0xC0($sp)
    ctx->pc = 0x158b68u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 192), (uint16_t)GPR_U32(ctx, 8));
    // 0x158b6c: 0xa3a900c8  sb          $t1, 0xC8($sp)
    ctx->pc = 0x158b6cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 200), (uint8_t)GPR_U32(ctx, 9));
    // 0x158b70: 0xa3aa00d0  sb          $t2, 0xD0($sp)
    ctx->pc = 0x158b70u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 208), (uint8_t)GPR_U32(ctx, 10));
    // 0x158b74: 0xa3ab00d8  sb          $t3, 0xD8($sp)
    ctx->pc = 0x158b74u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 216), (uint8_t)GPR_U32(ctx, 11));
    // 0x158b78: 0xe7ac00e0  swc1        $f12, 0xE0($sp)
    ctx->pc = 0x158b78u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x158b7c: 0xe7ad00e8  swc1        $f13, 0xE8($sp)
    ctx->pc = 0x158b7cu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x158b80: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x158b80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x158b84: 0x8fa500b0  lw          $a1, 0xB0($sp)
    ctx->pc = 0x158b84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x158b88: 0xc056228  jal         func_1588A0
    ctx->pc = 0x158B88u;
    SET_GPR_U32(ctx, 31, 0x158B90u);
    ctx->pc = 0x1588A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1588A0u, 0x158B88u, 0x158B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158B90u;
label_158b90:
    // 0x158b90: 0x8fa2006c  lw          $v0, 0x6C($sp)
    ctx->pc = 0x158b90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x158b94: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x158b94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x158b98: 0x8fa2008c  lw          $v0, 0x8C($sp)
    ctx->pc = 0x158b98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x158b9c: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x158b9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x158ba0: 0x8fa2007c  lw          $v0, 0x7C($sp)
    ctx->pc = 0x158ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x158ba4: 0xffa20010  sd          $v0, 0x10($sp)
    ctx->pc = 0x158ba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
    // 0x158ba8: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x158ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x158bac: 0xffa20018  sd          $v0, 0x18($sp)
    ctx->pc = 0x158bacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 2));
    // 0x158bb0: 0x8fa20084  lw          $v0, 0x84($sp)
    ctx->pc = 0x158bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x158bb4: 0xffa20020  sd          $v0, 0x20($sp)
    ctx->pc = 0x158bb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 2));
    // 0x158bb8: 0x8fa20088  lw          $v0, 0x88($sp)
    ctx->pc = 0x158bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x158bbc: 0xffa20028  sd          $v0, 0x28($sp)
    ctx->pc = 0x158bbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 2));
    // 0x158bc0: 0x8fa20090  lw          $v0, 0x90($sp)
    ctx->pc = 0x158bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x158bc4: 0xffa20030  sd          $v0, 0x30($sp)
    ctx->pc = 0x158bc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 2));
    // 0x158bc8: 0x8fa20094  lw          $v0, 0x94($sp)
    ctx->pc = 0x158bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x158bcc: 0xffa20038  sd          $v0, 0x38($sp)
    ctx->pc = 0x158bccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 2));
    // 0x158bd0: 0x97a2009a  lhu         $v0, 0x9A($sp)
    ctx->pc = 0x158bd0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 154)));
    // 0x158bd4: 0xffa20040  sd          $v0, 0x40($sp)
    ctx->pc = 0x158bd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 2));
    // 0x158bd8: 0x97a2009c  lhu         $v0, 0x9C($sp)
    ctx->pc = 0x158bd8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x158bdc: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x158bdcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x158be0: 0x97a400b8  lhu         $a0, 0xB8($sp)
    ctx->pc = 0x158be0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x158be4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x158be4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x158be8: 0x8fa70070  lw          $a3, 0x70($sp)
    ctx->pc = 0x158be8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x158bec: 0x8fa80064  lw          $t0, 0x64($sp)
    ctx->pc = 0x158becu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x158bf0: 0x8fa90074  lw          $t1, 0x74($sp)
    ctx->pc = 0x158bf0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x158bf4: 0x8faa0068  lw          $t2, 0x68($sp)
    ctx->pc = 0x158bf4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x158bf8: 0x8fab0078  lw          $t3, 0x78($sp)
    ctx->pc = 0x158bf8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x158bfc: 0xc056630  jal         func_1598C0
    ctx->pc = 0x158BFCu;
    SET_GPR_U32(ctx, 31, 0x158C04u);
    ctx->pc = 0x1598C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1598C0u, 0x158BFCu, 0x158C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158C04u;
label_158c04:
    // 0x158c04: 0x97a400a0  lhu         $a0, 0xA0($sp)
    ctx->pc = 0x158c04u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x158c08: 0x93a500d8  lbu         $a1, 0xD8($sp)
    ctx->pc = 0x158c08u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x158c0c: 0xc048890  jal         func_122240
    ctx->pc = 0x158C0Cu;
    SET_GPR_U32(ctx, 31, 0x158C14u);
    ctx->pc = 0x122240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122240u, 0x158C0Cu, 0x158C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158C14u;
label_158c14:
    // 0x158c14: 0x97a400a0  lhu         $a0, 0xA0($sp)
    ctx->pc = 0x158c14u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x158c18: 0x97a500a8  lhu         $a1, 0xA8($sp)
    ctx->pc = 0x158c18u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x158c1c: 0xc0488b8  jal         func_1222E0
    ctx->pc = 0x158C1Cu;
    SET_GPR_U32(ctx, 31, 0x158C24u);
    ctx->pc = 0x1222E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1222E0u, 0x158C1Cu, 0x158C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158C24u;
label_158c24:
    // 0x158c24: 0x97a400a0  lhu         $a0, 0xA0($sp)
    ctx->pc = 0x158c24u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x158c28: 0x97a500c0  lhu         $a1, 0xC0($sp)
    ctx->pc = 0x158c28u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x158c2c: 0xc048e0c  jal         func_123830
    ctx->pc = 0x158C2Cu;
    SET_GPR_U32(ctx, 31, 0x158C34u);
    ctx->pc = 0x123830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123830u, 0x158C2Cu, 0x158C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158C34u;
label_158c34:
    // 0x158c34: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x158c34u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x158c38: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x158c38u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x158c3c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x158c3cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x158c40: 0x97a400a0  lhu         $a0, 0xA0($sp)
    ctx->pc = 0x158c40u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x158c44: 0xc048fa0  jal         func_123E80
    ctx->pc = 0x158C44u;
    SET_GPR_U32(ctx, 31, 0x158C4Cu);
    ctx->pc = 0x123E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123E80u, 0x158C44u, 0x158C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158C4Cu;
label_158c4c:
    // 0x158c4c: 0x97a400a0  lhu         $a0, 0xA0($sp)
    ctx->pc = 0x158c4cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x158c50: 0x97a500b8  lhu         $a1, 0xB8($sp)
    ctx->pc = 0x158c50u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x158c54: 0xc0488dc  jal         func_122370
    ctx->pc = 0x158C54u;
    SET_GPR_U32(ctx, 31, 0x158C5Cu);
    ctx->pc = 0x122370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122370u, 0x158C54u, 0x158C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158C5Cu;
label_158c5c:
    // 0x158c5c: 0x97a400a0  lhu         $a0, 0xA0($sp)
    ctx->pc = 0x158c5cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x158c60: 0x8fa50060  lw          $a1, 0x60($sp)
    ctx->pc = 0x158c60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x158c64: 0x97a6009a  lhu         $a2, 0x9A($sp)
    ctx->pc = 0x158c64u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 154)));
    // 0x158c68: 0xc048994  jal         func_122650
    ctx->pc = 0x158C68u;
    SET_GPR_U32(ctx, 31, 0x158C70u);
    ctx->pc = 0x122650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122650u, 0x158C68u, 0x158C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158C70u;
label_158c70:
    // 0x158c70: 0x97a400a0  lhu         $a0, 0xA0($sp)
    ctx->pc = 0x158c70u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x158c74: 0xc048dd4  jal         func_123750
    ctx->pc = 0x158C74u;
    SET_GPR_U32(ctx, 31, 0x158C7Cu);
    ctx->pc = 0x123750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123750u, 0x158C74u, 0x158C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158C7Cu;
label_158c7c:
    // 0x158c7c: 0x97a400a0  lhu         $a0, 0xA0($sp)
    ctx->pc = 0x158c7cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x158c80: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x158c80u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x158c84: 0xc048de0  jal         func_123780
    ctx->pc = 0x158C84u;
    SET_GPR_U32(ctx, 31, 0x158C8Cu);
    ctx->pc = 0x123780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123780u, 0x158C84u, 0x158C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158C8Cu;
label_158c8c:
    // 0x158c8c: 0x97a400a0  lhu         $a0, 0xA0($sp)
    ctx->pc = 0x158c8cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x158c90: 0x93a5009e  lbu         $a1, 0x9E($sp)
    ctx->pc = 0x158c90u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 158)));
    // 0x158c94: 0xc7ac00e0  lwc1        $f12, 0xE0($sp)
    ctx->pc = 0x158c94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x158c98: 0xc7ad00e8  lwc1        $f13, 0xE8($sp)
    ctx->pc = 0x158c98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x158c9c: 0xc048908  jal         func_122420
    ctx->pc = 0x158C9Cu;
    SET_GPR_U32(ctx, 31, 0x158CA4u);
    ctx->pc = 0x122420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122420u, 0x158C9Cu, 0x158CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158CA4u;
label_158ca4:
    // 0x158ca4: 0x93a2009e  lbu         $v0, 0x9E($sp)
    ctx->pc = 0x158ca4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 158)));
    // 0x158ca8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x158ca8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x158cac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x158cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x158cb0: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x158CB0u;
    {
        const bool branch_taken_0x158cb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x158cb0) {
            ctx->pc = 0x158CD0u;
            goto label_158cd0;
        }
    }
    ctx->pc = 0x158CB8u;
    // 0x158cb8: 0x97a400a0  lhu         $a0, 0xA0($sp)
    ctx->pc = 0x158cb8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x158cbc: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x158cbcu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x158cc0: 0xc048918  jal         func_122460
    ctx->pc = 0x158CC0u;
    SET_GPR_U32(ctx, 31, 0x158CC8u);
    ctx->pc = 0x122460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122460u, 0x158CC0u, 0x158CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158CC8u;
label_158cc8:
    // 0x158cc8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x158CC8u;
    {
        const bool branch_taken_0x158cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x158cc8) {
            ctx->pc = 0x158CE0u;
            goto label_158ce0;
        }
    }
    ctx->pc = 0x158CD0u;
label_158cd0:
    // 0x158cd0: 0x97a400a0  lhu         $a0, 0xA0($sp)
    ctx->pc = 0x158cd0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x158cd4: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x158cd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x158cd8: 0xc048918  jal         func_122460
    ctx->pc = 0x158CD8u;
    SET_GPR_U32(ctx, 31, 0x158CE0u);
    ctx->pc = 0x122460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122460u, 0x158CD8u, 0x158CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158CE0u;
label_158ce0:
    // 0x158ce0: 0x97a400a0  lhu         $a0, 0xA0($sp)
    ctx->pc = 0x158ce0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x158ce4: 0x93a500c8  lbu         $a1, 0xC8($sp)
    ctx->pc = 0x158ce4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x158ce8: 0xc048de8  jal         func_1237A0
    ctx->pc = 0x158CE8u;
    SET_GPR_U32(ctx, 31, 0x158CF0u);
    ctx->pc = 0x1237A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1237A0u, 0x158CE8u, 0x158CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158CF0u;
label_158cf0:
    // 0x158cf0: 0x97a400a0  lhu         $a0, 0xA0($sp)
    ctx->pc = 0x158cf0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x158cf4: 0x93a500d0  lbu         $a1, 0xD0($sp)
    ctx->pc = 0x158cf4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x158cf8: 0xc0489d8  jal         func_122760
    ctx->pc = 0x158CF8u;
    SET_GPR_U32(ctx, 31, 0x158D00u);
    ctx->pc = 0x122760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122760u, 0x158CF8u, 0x158D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158D00u;
label_158d00:
    // 0x158d00: 0x97a400a0  lhu         $a0, 0xA0($sp)
    ctx->pc = 0x158d00u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x158d04: 0x93a500f0  lbu         $a1, 0xF0($sp)
    ctx->pc = 0x158d04u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x158d08: 0xc0488c0  jal         func_122300
    ctx->pc = 0x158D08u;
    SET_GPR_U32(ctx, 31, 0x158D10u);
    ctx->pc = 0x122300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122300u, 0x158D08u, 0x158D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158D10u;
label_158d10:
    // 0x158d10: 0x93a200f8  lbu         $v0, 0xF8($sp)
    ctx->pc = 0x158d10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x158d14: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x158D14u;
    {
        const bool branch_taken_0x158d14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x158d14) {
            ctx->pc = 0x158D64u;
            goto label_158d64;
        }
    }
    ctx->pc = 0x158D1Cu;
    // 0x158d1c: 0x93a2009f  lbu         $v0, 0x9F($sp)
    ctx->pc = 0x158d1cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 159)));
    // 0x158d20: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x158d20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x158d24: 0x30430040  andi        $v1, $v0, 0x40
    ctx->pc = 0x158d24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x158d28: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x158d28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x158d2c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x158D2Cu;
    {
        const bool branch_taken_0x158d2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x158d2c) {
            ctx->pc = 0x158D4Cu;
            goto label_158d4c;
        }
    }
    ctx->pc = 0x158D34u;
    // 0x158d34: 0x97a400a0  lhu         $a0, 0xA0($sp)
    ctx->pc = 0x158d34u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x158d38: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x158d38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x158d3c: 0xc0488ec  jal         func_1223B0
    ctx->pc = 0x158D3Cu;
    SET_GPR_U32(ctx, 31, 0x158D44u);
    ctx->pc = 0x1223B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1223B0u, 0x158D3Cu, 0x158D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158D44u;
label_158d44:
    // 0x158d44: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x158D44u;
    {
        const bool branch_taken_0x158d44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x158d44) {
            ctx->pc = 0x158D74u;
            goto label_158d74;
        }
    }
    ctx->pc = 0x158D4Cu;
label_158d4c:
    // 0x158d4c: 0x97a400a0  lhu         $a0, 0xA0($sp)
    ctx->pc = 0x158d4cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x158d50: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x158d50u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x158d54: 0xc0488ec  jal         func_1223B0
    ctx->pc = 0x158D54u;
    SET_GPR_U32(ctx, 31, 0x158D5Cu);
    ctx->pc = 0x1223B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1223B0u, 0x158D54u, 0x158D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158D5Cu;
label_158d5c:
    // 0x158d5c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x158D5Cu;
    {
        const bool branch_taken_0x158d5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x158d5c) {
            ctx->pc = 0x158D74u;
            goto label_158d74;
        }
    }
    ctx->pc = 0x158D64u;
label_158d64:
    // 0x158d64: 0x97a400a0  lhu         $a0, 0xA0($sp)
    ctx->pc = 0x158d64u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x158d68: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x158d68u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x158d6c: 0xc0488ec  jal         func_1223B0
    ctx->pc = 0x158D6Cu;
    SET_GPR_U32(ctx, 31, 0x158D74u);
    ctx->pc = 0x1223B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1223B0u, 0x158D6Cu, 0x158D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158D74u;
label_158d74:
    // 0x158d74: 0x97a4009a  lhu         $a0, 0x9A($sp)
    ctx->pc = 0x158d74u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 154)));
    // 0x158d78: 0x97a200a0  lhu         $v0, 0xA0($sp)
    ctx->pc = 0x158d78u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x158d7c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x158d7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x158d80: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x158d80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x158d84: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x158d84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x158d88: 0x2442d080  addiu       $v0, $v0, -0x2F80
    ctx->pc = 0x158d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955136));
    // 0x158d8c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x158d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x158d90: 0xa4440000  sh          $a0, 0x0($v0)
    ctx->pc = 0x158d90u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x158d94: 0x97a200b8  lhu         $v0, 0xB8($sp)
    ctx->pc = 0x158d94u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x158d98: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x158d98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x158d9c: 0x93a20098  lbu         $v0, 0x98($sp)
    ctx->pc = 0x158d9cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x158da0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x158da0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x158da4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x158da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x158da8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x158da8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x158dac: 0x7bbf0050  lq          $ra, 0x50($sp)
    ctx->pc = 0x158dacu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x158db0: 0x27bd00f0  addiu       $sp, $sp, 0xF0
    ctx->pc = 0x158db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x158db4: 0x3e00008  jr          $ra
    ctx->pc = 0x158DB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x158DB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x158DBCu;
    // 0x158dbc: 0x0  nop
    ctx->pc = 0x158dbcu;
    // NOP
    ctx->pc = 0x158dc0u;
}
