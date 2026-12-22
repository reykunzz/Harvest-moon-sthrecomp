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

// Function: sub_001C1220
// Address: 0x1c1220 - 0x1c1320
void sub_001C1220_0x1c1220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C1220_0x1c1220");
#endif

    switch (ctx->pc) {
        case 0x1c1294u: goto label_1c1294;
        case 0x1c12a0u: goto label_1c12a0;
        case 0x1c12acu: goto label_1c12ac;
        case 0x1c12b8u: goto label_1c12b8;
        case 0x1c12c8u: goto label_1c12c8;
        case 0x1c12f8u: goto label_1c12f8;
        default: break;
    }

    ctx->pc = 0x1c1220u;

    // 0x1c1220: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c1220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c1224: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1c1224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1c1228: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c1228u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c122c: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1c122cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c1230: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x1c1230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x1c1234: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c1234u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c1238: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c1238u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c123c: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1c123cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1c1240: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c1240u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c1244: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1c1244u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c1248: 0x3c02fbff  lui         $v0, 0xFBFF
    ctx->pc = 0x1c1248u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64511 << 16));
    // 0x1c124c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c124cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c1250: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c1250u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c1254: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c1254u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c1258: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1c1258u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1c125c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c125cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c1260: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1c1260u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c1264: 0x3c02f7ff  lui         $v0, 0xF7FF
    ctx->pc = 0x1c1264u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)63487 << 16));
    // 0x1c1268: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c1268u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c126c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c126cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c1270: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c1270u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c1274: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1c1274u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1c1278: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c1278u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c127c: 0xa0209fe6  sb          $zero, -0x601A($at)
    ctx->pc = 0x1c127cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x859FE6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FE6u, _value); } while (0);
    // 0x1c1280: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c1280u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c1284: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1c1284u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c1288: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1c1288u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c128c: 0xc06dfd0  jal         func_1B7F40
    ctx->pc = 0x1C128Cu;
    SET_GPR_U32(ctx, 31, 0x1C1294u);
    ctx->pc = 0x1B7F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7F40u, 0x1C128Cu, 0x1C1294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1294u;
label_1c1294:
    // 0x1c1294: 0x24040096  addiu       $a0, $zero, 0x96
    ctx->pc = 0x1c1294u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x1c1298: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x1C1298u;
    SET_GPR_U32(ctx, 31, 0x1C12A0u);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x1C1298u, 0x1C12A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C12A0u;
label_1c12a0:
    // 0x1c12a0: 0x24040097  addiu       $a0, $zero, 0x97
    ctx->pc = 0x1c12a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 151));
    // 0x1c12a4: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x1C12A4u;
    SET_GPR_U32(ctx, 31, 0x1C12ACu);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x1C12A4u, 0x1C12ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C12ACu;
label_1c12ac:
    // 0x1c12ac: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1c12acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c12b0: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1C12B0u;
    SET_GPR_U32(ctx, 31, 0x1C12B8u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1C12B0u, 0x1C12B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C12B8u;
label_1c12b8:
    // 0x1c12b8: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1c12b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c12bc: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x1c12bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x1c12c0: 0xc04e648  jal         func_139920
    ctx->pc = 0x1C12C0u;
    SET_GPR_U32(ctx, 31, 0x1C12C8u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1C12C0u, 0x1C12C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C12C8u;
label_1c12c8:
    // 0x1c12c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c12c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c12cc: 0xa3828aa4  sb          $v0, -0x755C($gp)
    ctx->pc = 0x1c12ccu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937252), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c12d0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1c12d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c12d4: 0x3c024348  lui         $v0, 0x4348
    ctx->pc = 0x1c12d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17224 << 16));
    // 0x1c12d8: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1c12d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1c12dc: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1c12dcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1c12e0: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x1c12e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1c12e4: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1c12e4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c12e8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c12e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c12ec: 0x94265058  lhu         $a2, 0x5058($at)
    ctx->pc = 0x1c12ecu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)FAST_READ16(0x835058u));
    // 0x1c12f0: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x1C12F0u;
    SET_GPR_U32(ctx, 31, 0x1C12F8u);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x1C12F0u, 0x1C12F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C12F8u;
label_1c12f8:
    // 0x1c12f8: 0x24030096  addiu       $v1, $zero, 0x96
    ctx->pc = 0x1c12f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x1c12fc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c12fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c1300: 0xa42350a2  sh          $v1, 0x50A2($at)
    ctx->pc = 0x1c1300u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x8350A2u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8350A2u, _value); } while (0);
    // 0x1c1304: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1c1304u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c1308: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1c1308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c130c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C130Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C130Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C1314u;
    // 0x1c1314: 0x0  nop
    ctx->pc = 0x1c1314u;
    // NOP
    // 0x1c1318: 0x0  nop
    ctx->pc = 0x1c1318u;
    // NOP
    // 0x1c131c: 0x0  nop
    ctx->pc = 0x1c131cu;
    // NOP
    ctx->pc = 0x1c1320u;
}
