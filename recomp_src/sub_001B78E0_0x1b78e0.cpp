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

// Function: sub_001B78E0
// Address: 0x1b78e0 - 0x1b79e0
void sub_001B78E0_0x1b78e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B78E0_0x1b78e0");
#endif

    switch (ctx->pc) {
        case 0x1b7934u: goto label_1b7934;
        case 0x1b7940u: goto label_1b7940;
        case 0x1b794cu: goto label_1b794c;
        case 0x1b7960u: goto label_1b7960;
        case 0x1b7970u: goto label_1b7970;
        case 0x1b7980u: goto label_1b7980;
        case 0x1b79a0u: goto label_1b79a0;
        default: break;
    }

    ctx->pc = 0x1b78e0u;

    // 0x1b78e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b78e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1b78e4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1b78e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1b78e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b78e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b78ec: 0xa3a40038  sb          $a0, 0x38($sp)
    ctx->pc = 0x1b78ecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 4));
    // 0x1b78f0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1b78f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1b78f4: 0x8c245250  lw          $a0, 0x5250($at)
    ctx->pc = 0x1b78f4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x835250u));
    // 0x1b78f8: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x1b78f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x1b78fc: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1b78fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1b7900: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x1b7900u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x1b7904: 0x1083002e  beq         $a0, $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x1B7904u;
    {
        const bool branch_taken_0x1b7904 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b7904) {
            ctx->pc = 0x1B79C0u;
            goto label_1b79c0;
        }
    }
    ctx->pc = 0x1B790Cu;
    // 0x1b790c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1b790cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1b7910: 0x3c024320  lui         $v0, 0x4320
    ctx->pc = 0x1b7910u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17184 << 16));
    // 0x1b7914: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1b7914u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1b7918: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1b7918u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1b791c: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x1b791cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1b7920: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1b7920u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b7924: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1b7924u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1b7928: 0x94265258  lhu         $a2, 0x5258($at)
    ctx->pc = 0x1b7928u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)FAST_READ16(0x835258u));
    // 0x1b792c: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x1B792Cu;
    SET_GPR_U32(ctx, 31, 0x1B7934u);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x1B792Cu, 0x1B7934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7934u;
label_1b7934:
    // 0x1b7934: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x1b7934u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1b7938: 0xc05e300  jal         func_178C00
    ctx->pc = 0x1B7938u;
    SET_GPR_U32(ctx, 31, 0x1B7940u);
    ctx->pc = 0x178C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178C00u, 0x1B7938u, 0x1B7940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7940u;
label_1b7940:
    // 0x1b7940: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x1b7940u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1b7944: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1B7944u;
    SET_GPR_U32(ctx, 31, 0x1B794Cu);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1B7944u, 0x1B794Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B794Cu;
label_1b794c:
    // 0x1b794c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1b794cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1b7950: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x1b7950u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x1b7954: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1b7954u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1b7958: 0xc04912c  jal         func_1244B0
    ctx->pc = 0x1B7958u;
    SET_GPR_U32(ctx, 31, 0x1B7960u);
    ctx->pc = 0x1244B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1244B0u, 0x1B7958u, 0x1B7960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7960u;
label_1b7960:
    // 0x1b7960: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x1b7960u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1b7964: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1b7964u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1b7968: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1B7968u;
    SET_GPR_U32(ctx, 31, 0x1B7970u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1B7968u, 0x1B7970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7970u;
label_1b7970:
    // 0x1b7970: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x1b7970u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1b7974: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x1b7974u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1b7978: 0xc04e0d8  jal         func_138360
    ctx->pc = 0x1B7978u;
    SET_GPR_U32(ctx, 31, 0x1B7980u);
    ctx->pc = 0x138360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138360u, 0x1B7978u, 0x1B7980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7980u;
label_1b7980:
    // 0x1b7980: 0x93838928  lbu         $v1, -0x76D8($gp)
    ctx->pc = 0x1b7980u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936872)));
    // 0x1b7984: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b7984u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b7988: 0x2470ffec  addiu       $s0, $v1, -0x14
    ctx->pc = 0x1b7988u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967276));
    // 0x1b798c: 0x6010004  bgez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B798Cu;
    {
        const bool branch_taken_0x1b798c = (GPR_S64(ctx, 16) >= 0);
        if (branch_taken_0x1b798c) {
            ctx->pc = 0x1B79A0u;
            goto label_1b79a0;
        }
    }
    ctx->pc = 0x1B7994u;
    // 0x1b7994: 0xa3808928  sb          $zero, -0x76D8($gp)
    ctx->pc = 0x1b7994u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936872), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b7998: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1B7998u;
    {
        const bool branch_taken_0x1b7998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b7998) {
            ctx->pc = 0x1B79A8u;
            goto label_1b79a8;
        }
    }
    ctx->pc = 0x1B79A0u;
label_1b79a0:
    // 0x1b79a0: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b79a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b79a4: 0xa3838928  sb          $v1, -0x76D8($gp)
    ctx->pc = 0x1b79a4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936872), (uint8_t)GPR_U32(ctx, 3));
label_1b79a8:
    // 0x1b79a8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1b79a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1b79ac: 0x8c245250  lw          $a0, 0x5250($at)
    ctx->pc = 0x1b79acu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x835250u));
    // 0x1b79b0: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x1b79b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x1b79b4: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x1b79b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1b79b8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1b79b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1b79bc: 0xac235250  sw          $v1, 0x5250($at)
    ctx->pc = 0x1b79bcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x835250u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x835250u, _value); } while (0);
label_1b79c0:
    // 0x1b79c0: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1b79c0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b79c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b79c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b79c8: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1b79c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1b79cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1B79CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B79CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B79D4u;
    // 0x1b79d4: 0x0  nop
    ctx->pc = 0x1b79d4u;
    // NOP
    // 0x1b79d8: 0x0  nop
    ctx->pc = 0x1b79d8u;
    // NOP
    // 0x1b79dc: 0x0  nop
    ctx->pc = 0x1b79dcu;
    // NOP
    ctx->pc = 0x1b79e0u;
}
