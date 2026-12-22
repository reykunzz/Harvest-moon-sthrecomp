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

// Function: sub_00217E50
// Address: 0x217e50 - 0x217fe0
void sub_00217E50_0x217e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00217E50_0x217e50");
#endif

    switch (ctx->pc) {
        case 0x217e58u: goto label_217e58;
        case 0x217e6cu: goto label_217e6c;
        case 0x217e88u: goto label_217e88;
        case 0x217eb0u: goto label_217eb0;
        case 0x217eccu: goto label_217ecc;
        case 0x217ef4u: goto label_217ef4;
        case 0x217f10u: goto label_217f10;
        case 0x217f2cu: goto label_217f2c;
        case 0x217f48u: goto label_217f48;
        case 0x217f64u: goto label_217f64;
        case 0x217f80u: goto label_217f80;
        case 0x217fd0u: goto label_217fd0;
        default: break;
    }

    ctx->pc = 0x217e50u;

    // 0x217e50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x217e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x217e54: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x217e54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
label_217e58:
    // 0x217e58: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x217e58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x217e5c: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x217e5cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x217e60: 0x24040021  addiu       $a0, $zero, 0x21
    ctx->pc = 0x217e60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x217e64: 0xc04db6c  jal         func_136DB0
    ctx->pc = 0x217E64u;
    SET_GPR_U32(ctx, 31, 0x217E6Cu);
    ctx->pc = 0x136DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136DB0u, 0x217E64u, 0x217E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217E6Cu;
label_217e6c:
    // 0x217e6c: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x217e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x217e70: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x217e70u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x217e74: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x217e74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x217e78: 0x34461000  ori         $a2, $v0, 0x1000
    ctx->pc = 0x217e78u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x217e7c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x217e7cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x217e80: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x217E80u;
    SET_GPR_U32(ctx, 31, 0x217E88u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x217E80u, 0x217E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217E88u;
label_217e88:
    // 0x217e88: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x217e88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x217e8c: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x217e8cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x217e90: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x217e90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x217e94: 0x240600d8  addiu       $a2, $zero, 0xD8
    ctx->pc = 0x217e94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
    // 0x217e98: 0x3c02000c  lui         $v0, 0xC
    ctx->pc = 0x217e98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12 << 16));
    // 0x217e9c: 0x3447b400  ori         $a3, $v0, 0xB400
    ctx->pc = 0x217e9cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)46080);
    // 0x217ea0: 0x3c02000c  lui         $v0, 0xC
    ctx->pc = 0x217ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12 << 16));
    // 0x217ea4: 0x3448d400  ori         $t0, $v0, 0xD400
    ctx->pc = 0x217ea4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)54272);
    // 0x217ea8: 0xc052388  jal         func_148E20
    ctx->pc = 0x217EA8u;
    SET_GPR_U32(ctx, 31, 0x217EB0u);
    ctx->pc = 0x148E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148E20u, 0x217EA8u, 0x217EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217EB0u;
label_217eb0:
    // 0x217eb0: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x217eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x217eb4: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x217eb4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x217eb8: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x217eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x217ebc: 0x34461000  ori         $a2, $v0, 0x1000
    ctx->pc = 0x217ebcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x217ec0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x217ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x217ec4: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x217EC4u;
    SET_GPR_U32(ctx, 31, 0x217ECCu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x217EC4u, 0x217ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217ECCu;
label_217ecc:
    // 0x217ecc: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x217eccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x217ed0: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x217ed0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x217ed4: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x217ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x217ed8: 0x240600dc  addiu       $a2, $zero, 0xDC
    ctx->pc = 0x217ed8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 220));
    // 0x217edc: 0x3c02000c  lui         $v0, 0xC
    ctx->pc = 0x217edcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12 << 16));
    // 0x217ee0: 0x3447d800  ori         $a3, $v0, 0xD800
    ctx->pc = 0x217ee0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55296);
    // 0x217ee4: 0x3c02000c  lui         $v0, 0xC
    ctx->pc = 0x217ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12 << 16));
    // 0x217ee8: 0x3448f800  ori         $t0, $v0, 0xF800
    ctx->pc = 0x217ee8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63488);
    // 0x217eec: 0xc052388  jal         func_148E20
    ctx->pc = 0x217EECu;
    SET_GPR_U32(ctx, 31, 0x217EF4u);
    ctx->pc = 0x148E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148E20u, 0x217EECu, 0x217EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217EF4u;
label_217ef4:
    // 0x217ef4: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x217ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x217ef8: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x217ef8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x217efc: 0x3c020112  lui         $v0, 0x112
    ctx->pc = 0x217efcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)274 << 16));
    // 0x217f00: 0x34466000  ori         $a2, $v0, 0x6000
    ctx->pc = 0x217f00u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x217f04: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x217f04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x217f08: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x217F08u;
    SET_GPR_U32(ctx, 31, 0x217F10u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x217F08u, 0x217F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217F10u;
label_217f10:
    // 0x217f10: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x217f10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x217f14: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x217f14u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x217f18: 0x3c02011a  lui         $v0, 0x11A
    ctx->pc = 0x217f18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)282 << 16));
    // 0x217f1c: 0x34466000  ori         $a2, $v0, 0x6000
    ctx->pc = 0x217f1cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x217f20: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x217f20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x217f24: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x217F24u;
    SET_GPR_U32(ctx, 31, 0x217F2Cu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x217F24u, 0x217F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217F2Cu;
label_217f2c:
    // 0x217f2c: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x217f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x217f30: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x217f30u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x217f34: 0x3c020122  lui         $v0, 0x122
    ctx->pc = 0x217f34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)290 << 16));
    // 0x217f38: 0x34468000  ori         $a2, $v0, 0x8000
    ctx->pc = 0x217f38u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x217f3c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x217f3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x217f40: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x217F40u;
    SET_GPR_U32(ctx, 31, 0x217F48u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x217F40u, 0x217F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217F48u;
label_217f48:
    // 0x217f48: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x217f48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x217f4c: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x217f4cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x217f50: 0x3c020123  lui         $v0, 0x123
    ctx->pc = 0x217f50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)291 << 16));
    // 0x217f54: 0x3446b000  ori         $a2, $v0, 0xB000
    ctx->pc = 0x217f54u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45056);
    // 0x217f58: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x217f58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x217f5c: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x217F5Cu;
    SET_GPR_U32(ctx, 31, 0x217F64u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x217F5Cu, 0x217F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217F64u;
label_217f64:
    // 0x217f64: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x217f64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x217f68: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x217f68u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x217f6c: 0x3c020124  lui         $v0, 0x124
    ctx->pc = 0x217f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)292 << 16));
    // 0x217f70: 0x3446e000  ori         $a2, $v0, 0xE000
    ctx->pc = 0x217f70u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57344);
    // 0x217f74: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x217f74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x217f78: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x217F78u;
    SET_GPR_U32(ctx, 31, 0x217F80u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x217F78u, 0x217F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217F80u;
label_217f80:
    // 0x217f80: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x217f80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x217f84: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x217f84u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x217f88: 0x3c020122  lui         $v0, 0x122
    ctx->pc = 0x217f88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)290 << 16));
    // 0x217f8c: 0x3442800c  ori         $v0, $v0, 0x800C
    ctx->pc = 0x217f8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32780);
    // 0x217f90: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x217f90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x122800Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x122800Cu, _value); } while (0); }
    // 0x217f94: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x217f94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x217f98: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x217f98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x217f9c: 0x3c020123  lui         $v0, 0x123
    ctx->pc = 0x217f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)291 << 16));
    // 0x217fa0: 0x3442b00c  ori         $v0, $v0, 0xB00C
    ctx->pc = 0x217fa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45068);
    // 0x217fa4: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x217fa4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x123B00Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x123B00Cu, _value); } while (0); }
    // 0x217fa8: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x217fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x217fac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x217facu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x217fb0: 0x3c020124  lui         $v0, 0x124
    ctx->pc = 0x217fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)292 << 16));
    // 0x217fb4: 0x3442e00c  ori         $v0, $v0, 0xE00C
    ctx->pc = 0x217fb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57356);
    // 0x217fb8: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x217fb8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x124E00Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x124E00Cu, _value); } while (0); }
    // 0x217fbc: 0x3c020110  lui         $v0, 0x110
    ctx->pc = 0x217fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)272 << 16));
    // 0x217fc0: 0x34458800  ori         $a1, $v0, 0x8800
    ctx->pc = 0x217fc0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34816);
    // 0x217fc4: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x217fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x217fc8: 0xc04db6c  jal         func_136DB0
    ctx->pc = 0x217FC8u;
    SET_GPR_U32(ctx, 31, 0x217FD0u);
    ctx->pc = 0x136DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136DB0u, 0x217FC8u, 0x217FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217FD0u;
label_217fd0:
    // 0x217fd0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x217fd0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x217fd4: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x217fd4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x217fd8: 0x3e00008  jr          $ra
    ctx->pc = 0x217FD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x217FD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x217FE0u;
}
