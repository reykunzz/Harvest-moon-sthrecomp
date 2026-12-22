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

// Function: sub_00189BC0
// Address: 0x189bc0 - 0x189e90
void sub_00189BC0_0x189bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00189BC0_0x189bc0");
#endif

    switch (ctx->pc) {
        case 0x189c0cu: goto label_189c0c;
        case 0x189c54u: goto label_189c54;
        case 0x189c7cu: goto label_189c7c;
        case 0x189c88u: goto label_189c88;
        case 0x189cacu: goto label_189cac;
        case 0x189cc0u: goto label_189cc0;
        case 0x189cccu: goto label_189ccc;
        case 0x189d20u: goto label_189d20;
        case 0x189d58u: goto label_189d58;
        case 0x189d8cu: goto label_189d8c;
        case 0x189dc8u: goto label_189dc8;
        case 0x189e00u: goto label_189e00;
        case 0x189e4cu: goto label_189e4c;
        case 0x189e54u: goto label_189e54;
        case 0x189e6cu: goto label_189e6c;
        case 0x189e78u: goto label_189e78;
        default: break;
    }

    ctx->pc = 0x189bc0u;

    // 0x189bc0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x189bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x189bc4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x189bc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x189bc8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x189bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x189bcc: 0xa3a40048  sb          $a0, 0x48($sp)
    ctx->pc = 0x189bccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 72), (uint8_t)GPR_U32(ctx, 4));
    // 0x189bd0: 0x3410ffff  ori         $s0, $zero, 0xFFFF
    ctx->pc = 0x189bd0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x189bd4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x189bd4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x189bd8: 0x0  nop
    ctx->pc = 0x189bd8u;
    // NOP
    // 0x189bdc: 0xe7a0003c  swc1        $f0, 0x3C($sp)
    ctx->pc = 0x189bdcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x189be0: 0x93a20048  lbu         $v0, 0x48($sp)
    ctx->pc = 0x189be0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x189be4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x189BE4u;
    {
        const bool branch_taken_0x189be4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x189be4) {
            ctx->pc = 0x189C0Cu;
            goto label_189c0c;
        }
    }
    ctx->pc = 0x189BECu;
    // 0x189bec: 0x241000f4  addiu       $s0, $zero, 0xF4
    ctx->pc = 0x189becu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 244));
    // 0x189bf0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x189bf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x189bf4: 0x8c229fe0  lw          $v0, -0x6020($at)
    ctx->pc = 0x189bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FE0u));
    // 0x189bf8: 0x34420800  ori         $v0, $v0, 0x800
    ctx->pc = 0x189bf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2048);
    // 0x189bfc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x189bfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x189c00: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x189c00u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x189c04: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x189C04u;
    {
        const bool branch_taken_0x189c04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x189c04) {
            ctx->pc = 0x189C28u;
            goto label_189c28;
        }
    }
    ctx->pc = 0x189C0Cu;
label_189c0c:
    // 0x189c0c: 0x241000f3  addiu       $s0, $zero, 0xF3
    ctx->pc = 0x189c0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 243));
    // 0x189c10: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x189c10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x189c14: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x189c14u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x189c18: 0x2402f7ff  addiu       $v0, $zero, -0x801
    ctx->pc = 0x189c18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965247));
    // 0x189c1c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x189c1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x189c20: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x189c20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x189c24: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x189c24u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
label_189c28:
    // 0x189c28: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x189c28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x189c2c: 0x240500ac  addiu       $a1, $zero, 0xAC
    ctx->pc = 0x189c2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 172));
    // 0x189c30: 0x3c0200c4  lui         $v0, 0xC4
    ctx->pc = 0x189c30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)196 << 16));
    // 0x189c34: 0x3446d800  ori         $a2, $v0, 0xD800
    ctx->pc = 0x189c34u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55296);
    // 0x189c38: 0x3c020007  lui         $v0, 0x7
    ctx->pc = 0x189c38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)7 << 16));
    // 0x189c3c: 0x34478800  ori         $a3, $v0, 0x8800
    ctx->pc = 0x189c3cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34816);
    // 0x189c40: 0x3c02000b  lui         $v0, 0xB
    ctx->pc = 0x189c40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11 << 16));
    // 0x189c44: 0x3448bc00  ori         $t0, $v0, 0xBC00
    ctx->pc = 0x189c44u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)48128);
    // 0x189c48: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x189c48u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x189c4c: 0xc0521ec  jal         func_1487B0
    ctx->pc = 0x189C4Cu;
    SET_GPR_U32(ctx, 31, 0x189C54u);
    ctx->pc = 0x1487B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1487B0u, 0x189C4Cu, 0x189C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189C54u;
label_189c54:
    // 0x189c54: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x189c54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x189c58: 0x24050086  addiu       $a1, $zero, 0x86
    ctx->pc = 0x189c58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 134));
    // 0x189c5c: 0x24060509  addiu       $a2, $zero, 0x509
    ctx->pc = 0x189c5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1289));
    // 0x189c60: 0x240700ac  addiu       $a3, $zero, 0xAC
    ctx->pc = 0x189c60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 172));
    // 0x189c64: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x189c64u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x189c68: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x189c68u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x189c6c: 0x3c0200c4  lui         $v0, 0xC4
    ctx->pc = 0x189c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)196 << 16));
    // 0x189c70: 0x344ad800  ori         $t2, $v0, 0xD800
    ctx->pc = 0x189c70u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55296);
    // 0x189c74: 0xc04dc80  jal         func_137200
    ctx->pc = 0x189C74u;
    SET_GPR_U32(ctx, 31, 0x189C7Cu);
    ctx->pc = 0x137200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137200u, 0x189C74u, 0x189C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189C7Cu;
label_189c7c:
    // 0x189c7c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x189c7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x189c80: 0xc050620  jal         func_141880
    ctx->pc = 0x189C80u;
    SET_GPR_U32(ctx, 31, 0x189C88u);
    ctx->pc = 0x141880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141880u, 0x189C80u, 0x189C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189C88u;
label_189c88:
    // 0x189c88: 0xe7a0003c  swc1        $f0, 0x3C($sp)
    ctx->pc = 0x189c88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x189c8c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x189c8cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x189c90: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x189c90u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x189c94: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x189c94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x189c98: 0xc7ad003c  lwc1        $f13, 0x3C($sp)
    ctx->pc = 0x189c98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x189c9c: 0xc7af003c  lwc1        $f15, 0x3C($sp)
    ctx->pc = 0x189c9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x189ca0: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x189ca0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x189ca4: 0xc04e8f8  jal         func_13A3E0
    ctx->pc = 0x189CA4u;
    SET_GPR_U32(ctx, 31, 0x189CACu);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x189CA4u, 0x189CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189CACu;
label_189cac:
    // 0x189cac: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x189cacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x189cb0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x189cb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x189cb4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x189cb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x189cb8: 0xc04e988  jal         func_13A620
    ctx->pc = 0x189CB8u;
    SET_GPR_U32(ctx, 31, 0x189CC0u);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x189CB8u, 0x189CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189CC0u;
label_189cc0:
    // 0x189cc0: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x189cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x189cc4: 0xc04de28  jal         func_1378A0
    ctx->pc = 0x189CC4u;
    SET_GPR_U32(ctx, 31, 0x189CCCu);
    ctx->pc = 0x1378A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1378A0u, 0x189CC4u, 0x189CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189CCCu;
label_189ccc:
    // 0x189ccc: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x189cccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x189cd0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x189cd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x189cd4: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x189cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x189cd8: 0x10620049  beq         $v1, $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x189CD8u;
    {
        const bool branch_taken_0x189cd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x189cd8) {
            ctx->pc = 0x189E00u;
            goto label_189e00;
        }
    }
    ctx->pc = 0x189CE0u;
    // 0x189ce0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x189ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x189ce4: 0x10620038  beq         $v1, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x189CE4u;
    {
        const bool branch_taken_0x189ce4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x189ce4) {
            ctx->pc = 0x189DC8u;
            goto label_189dc8;
        }
    }
    ctx->pc = 0x189CECu;
    // 0x189cec: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x189cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x189cf0: 0x10620026  beq         $v1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x189CF0u;
    {
        const bool branch_taken_0x189cf0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x189cf0) {
            ctx->pc = 0x189D8Cu;
            goto label_189d8c;
        }
    }
    ctx->pc = 0x189CF8u;
    // 0x189cf8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x189cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x189cfc: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x189CFCu;
    {
        const bool branch_taken_0x189cfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x189cfc) {
            ctx->pc = 0x189D58u;
            goto label_189d58;
        }
    }
    ctx->pc = 0x189D04u;
    // 0x189d04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x189d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x189d08: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x189D08u;
    {
        const bool branch_taken_0x189d08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x189d08) {
            ctx->pc = 0x189D20u;
            goto label_189d20;
        }
    }
    ctx->pc = 0x189D10u;
    // 0x189d10: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x189D10u;
    {
        const bool branch_taken_0x189d10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x189d10) {
            ctx->pc = 0x189D20u;
            goto label_189d20;
        }
    }
    ctx->pc = 0x189D18u;
    // 0x189d18: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x189D18u;
    {
        const bool branch_taken_0x189d18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x189d18) {
            ctx->pc = 0x189E34u;
            goto label_189e34;
        }
    }
    ctx->pc = 0x189D20u;
label_189d20:
    // 0x189d20: 0x3c02c380  lui         $v0, 0xC380
    ctx->pc = 0x189d20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50048 << 16));
    // 0x189d24: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x189d24u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x189d28: 0x0  nop
    ctx->pc = 0x189d28u;
    // NOP
    // 0x189d2c: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x189d2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x189d30: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x189d30u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x189d34: 0x0  nop
    ctx->pc = 0x189d34u;
    // NOP
    // 0x189d38: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x189d38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x189d3c: 0x3c02450d  lui         $v0, 0x450D
    ctx->pc = 0x189d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17677 << 16));
    // 0x189d40: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x189d40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x189d44: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x189d44u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x189d48: 0x0  nop
    ctx->pc = 0x189d48u;
    // NOP
    // 0x189d4c: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x189d4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x189d50: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x189D50u;
    {
        const bool branch_taken_0x189d50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x189d50) {
            ctx->pc = 0x189E34u;
            goto label_189e34;
        }
    }
    ctx->pc = 0x189D58u;
label_189d58:
    // 0x189d58: 0x3c02c4a0  lui         $v0, 0xC4A0
    ctx->pc = 0x189d58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50336 << 16));
    // 0x189d5c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x189d5cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x189d60: 0x0  nop
    ctx->pc = 0x189d60u;
    // NOP
    // 0x189d64: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x189d64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x189d68: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x189d68u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x189d6c: 0x0  nop
    ctx->pc = 0x189d6cu;
    // NOP
    // 0x189d70: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x189d70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x189d74: 0x3c024320  lui         $v0, 0x4320
    ctx->pc = 0x189d74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17184 << 16));
    // 0x189d78: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x189d78u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x189d7c: 0x0  nop
    ctx->pc = 0x189d7cu;
    // NOP
    // 0x189d80: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x189d80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x189d84: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x189D84u;
    {
        const bool branch_taken_0x189d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x189d84) {
            ctx->pc = 0x189E34u;
            goto label_189e34;
        }
    }
    ctx->pc = 0x189D8Cu;
label_189d8c:
    // 0x189d8c: 0x3c02c4cd  lui         $v0, 0xC4CD
    ctx->pc = 0x189d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50381 << 16));
    // 0x189d90: 0x34426000  ori         $v0, $v0, 0x6000
    ctx->pc = 0x189d90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x189d94: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x189d94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x189d98: 0x0  nop
    ctx->pc = 0x189d98u;
    // NOP
    // 0x189d9c: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x189d9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x189da0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x189da0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x189da4: 0x0  nop
    ctx->pc = 0x189da4u;
    // NOP
    // 0x189da8: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x189da8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x189dac: 0x3c02448b  lui         $v0, 0x448B
    ctx->pc = 0x189dacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17547 << 16));
    // 0x189db0: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x189db0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x189db4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x189db4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x189db8: 0x0  nop
    ctx->pc = 0x189db8u;
    // NOP
    // 0x189dbc: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x189dbcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x189dc0: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x189DC0u;
    {
        const bool branch_taken_0x189dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x189dc0) {
            ctx->pc = 0x189E34u;
            goto label_189e34;
        }
    }
    ctx->pc = 0x189DC8u;
label_189dc8:
    // 0x189dc8: 0x3c02c3d5  lui         $v0, 0xC3D5
    ctx->pc = 0x189dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50133 << 16));
    // 0x189dcc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x189dccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x189dd0: 0x0  nop
    ctx->pc = 0x189dd0u;
    // NOP
    // 0x189dd4: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x189dd4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x189dd8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x189dd8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x189ddc: 0x0  nop
    ctx->pc = 0x189ddcu;
    // NOP
    // 0x189de0: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x189de0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x189de4: 0x3c024472  lui         $v0, 0x4472
    ctx->pc = 0x189de4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17522 << 16));
    // 0x189de8: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x189de8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x189dec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x189decu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x189df0: 0x0  nop
    ctx->pc = 0x189df0u;
    // NOP
    // 0x189df4: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x189df4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x189df8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x189DF8u;
    {
        const bool branch_taken_0x189df8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x189df8) {
            ctx->pc = 0x189E34u;
            goto label_189e34;
        }
    }
    ctx->pc = 0x189E00u;
label_189e00:
    // 0x189e00: 0x3c0244a5  lui         $v0, 0x44A5
    ctx->pc = 0x189e00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17573 << 16));
    // 0x189e04: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x189e04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x189e08: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x189e08u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x189e0c: 0x0  nop
    ctx->pc = 0x189e0cu;
    // NOP
    // 0x189e10: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x189e10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x189e14: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x189e14u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x189e18: 0x0  nop
    ctx->pc = 0x189e18u;
    // NOP
    // 0x189e1c: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x189e1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x189e20: 0x3c02c4c6  lui         $v0, 0xC4C6
    ctx->pc = 0x189e20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50374 << 16));
    // 0x189e24: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x189e24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x189e28: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x189e28u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x189e2c: 0x0  nop
    ctx->pc = 0x189e2cu;
    // NOP
    // 0x189e30: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x189e30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
label_189e34:
    // 0x189e34: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x189e34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x189e38: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x189e38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x189e3c: 0xc7ad0024  lwc1        $f13, 0x24($sp)
    ctx->pc = 0x189e3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x189e40: 0xc7ae0028  lwc1        $f14, 0x28($sp)
    ctx->pc = 0x189e40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x189e44: 0xc04deb8  jal         func_137AE0
    ctx->pc = 0x189E44u;
    SET_GPR_U32(ctx, 31, 0x189E4Cu);
    ctx->pc = 0x137AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137AE0u, 0x189E44u, 0x189E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189E4Cu;
label_189e4c:
    // 0x189e4c: 0xc048d30  jal         func_1234C0
    ctx->pc = 0x189E4Cu;
    SET_GPR_U32(ctx, 31, 0x189E54u);
    ctx->pc = 0x1234C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1234C0u, 0x189E4Cu, 0x189E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189E54u;
label_189e54:
    // 0x189e54: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x189e54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x189e58: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x189e58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x189e5c: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x189e5cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x189e60: 0x24070100  addiu       $a3, $zero, 0x100
    ctx->pc = 0x189e60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x189e64: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x189E64u;
    SET_GPR_U32(ctx, 31, 0x189E6Cu);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x189E64u, 0x189E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189E6Cu;
label_189e6c:
    // 0x189e6c: 0x93a40048  lbu         $a0, 0x48($sp)
    ctx->pc = 0x189e6cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x189e70: 0xc06fd88  jal         func_1BF620
    ctx->pc = 0x189E70u;
    SET_GPR_U32(ctx, 31, 0x189E78u);
    ctx->pc = 0x1BF620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF620u, 0x189E70u, 0x189E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189E78u;
label_189e78:
    // 0x189e78: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x189e78u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x189e7c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x189e7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x189e80: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x189e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x189e84: 0x3e00008  jr          $ra
    ctx->pc = 0x189E84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x189E84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x189E8Cu;
    // 0x189e8c: 0x0  nop
    ctx->pc = 0x189e8cu;
    // NOP
    ctx->pc = 0x189e90u;
}
