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

// Function: sub_00221960
// Address: 0x221960 - 0x221ab0
void sub_00221960_0x221960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00221960_0x221960");
#endif

    switch (ctx->pc) {
        case 0x2219dcu: goto label_2219dc;
        case 0x221a1cu: goto label_221a1c;
        case 0x221a94u: goto label_221a94;
        default: break;
    }

    ctx->pc = 0x221960u;

    // 0x221960: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x221960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x221964: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x221964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x221968: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x221968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22196c: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x22196cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x221970: 0x24500020  addiu       $s0, $v0, 0x20
    ctx->pc = 0x221970u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x221974: 0xa6000000  sh          $zero, 0x0($s0)
    ctx->pc = 0x221974u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x221978: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x221978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x22197c: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x22197cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x221980: 0x24020034  addiu       $v0, $zero, 0x34
    ctx->pc = 0x221980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x221984: 0xa6020008  sh          $v0, 0x8($s0)
    ctx->pc = 0x221984u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x221988: 0xa600000e  sh          $zero, 0xE($s0)
    ctx->pc = 0x221988u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 0));
    // 0x22198c: 0x24020039  addiu       $v0, $zero, 0x39
    ctx->pc = 0x22198cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x221990: 0xa602000a  sh          $v0, 0xA($s0)
    ctx->pc = 0x221990u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x221994: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x221994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x221998: 0xa6020010  sh          $v0, 0x10($s0)
    ctx->pc = 0x221998u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 16), (uint16_t)GPR_U32(ctx, 2));
    // 0x22199c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x22199cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x2219a0: 0x90229fc8  lbu         $v0, -0x6038($at)
    ctx->pc = 0x2219a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859FC8u));
    // 0x2219a4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2219a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2219a8: 0x284200c8  slti        $v0, $v0, 0xC8
    ctx->pc = 0x2219a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)200) ? 1 : 0);
    // 0x2219ac: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2219ACu;
    {
        const bool branch_taken_0x2219ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2219ac) {
            ctx->pc = 0x2219DCu;
            goto label_2219dc;
        }
    }
    ctx->pc = 0x2219B4u;
    // 0x2219b4: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x2219b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x2219b8: 0xa602000c  sh          $v0, 0xC($s0)
    ctx->pc = 0x2219b8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x2219bc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2219bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2219c0: 0xa6020012  sh          $v0, 0x12($s0)
    ctx->pc = 0x2219c0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 18), (uint16_t)GPR_U32(ctx, 2));
    // 0x2219c4: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x2219c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x2219c8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2219c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2219cc: 0x0  nop
    ctx->pc = 0x2219ccu;
    // NOP
    // 0x2219d0: 0xe600001c  swc1        $f0, 0x1C($s0)
    ctx->pc = 0x2219d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
    // 0x2219d4: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2219D4u;
    {
        const bool branch_taken_0x2219d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2219d4) {
            ctx->pc = 0x221A3Cu;
            goto label_221a3c;
        }
    }
    ctx->pc = 0x2219DCu;
label_2219dc:
    // 0x2219dc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x2219dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x2219e0: 0x90229fc8  lbu         $v0, -0x6038($at)
    ctx->pc = 0x2219e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859FC8u));
    // 0x2219e4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2219e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2219e8: 0x28420064  slti        $v0, $v0, 0x64
    ctx->pc = 0x2219e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x2219ec: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2219ECu;
    {
        const bool branch_taken_0x2219ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2219ec) {
            ctx->pc = 0x221A1Cu;
            goto label_221a1c;
        }
    }
    ctx->pc = 0x2219F4u;
    // 0x2219f4: 0x2402003b  addiu       $v0, $zero, 0x3B
    ctx->pc = 0x2219f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x2219f8: 0xa602000c  sh          $v0, 0xC($s0)
    ctx->pc = 0x2219f8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x2219fc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2219fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x221a00: 0xa6020012  sh          $v0, 0x12($s0)
    ctx->pc = 0x221a00u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 18), (uint16_t)GPR_U32(ctx, 2));
    // 0x221a04: 0x3c024160  lui         $v0, 0x4160
    ctx->pc = 0x221a04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16736 << 16));
    // 0x221a08: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x221a08u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x221a0c: 0x0  nop
    ctx->pc = 0x221a0cu;
    // NOP
    // 0x221a10: 0xe600001c  swc1        $f0, 0x1C($s0)
    ctx->pc = 0x221a10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
    // 0x221a14: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x221A14u;
    {
        const bool branch_taken_0x221a14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x221a14) {
            ctx->pc = 0x221A3Cu;
            goto label_221a3c;
        }
    }
    ctx->pc = 0x221A1Cu;
label_221a1c:
    // 0x221a1c: 0x2402003a  addiu       $v0, $zero, 0x3A
    ctx->pc = 0x221a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x221a20: 0xa602000c  sh          $v0, 0xC($s0)
    ctx->pc = 0x221a20u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x221a24: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x221a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x221a28: 0xa6020012  sh          $v0, 0x12($s0)
    ctx->pc = 0x221a28u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 18), (uint16_t)GPR_U32(ctx, 2));
    // 0x221a2c: 0x3c024140  lui         $v0, 0x4140
    ctx->pc = 0x221a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16704 << 16));
    // 0x221a30: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x221a30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x221a34: 0x0  nop
    ctx->pc = 0x221a34u;
    // NOP
    // 0x221a38: 0xe600001c  swc1        $f0, 0x1C($s0)
    ctx->pc = 0x221a38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
label_221a3c:
    // 0x221a3c: 0x3c023c03  lui         $v0, 0x3C03
    ctx->pc = 0x221a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15363 << 16));
    // 0x221a40: 0x3442126f  ori         $v0, $v0, 0x126F
    ctx->pc = 0x221a40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4719);
    // 0x221a44: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x221a44u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x221a48: 0x0  nop
    ctx->pc = 0x221a48u;
    // NOP
    // 0x221a4c: 0xe6000088  swc1        $f0, 0x88($s0)
    ctx->pc = 0x221a4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 136), bits); }
    // 0x221a50: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x221a50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x221a54: 0xa602008c  sh          $v0, 0x8C($s0)
    ctx->pc = 0x221a54u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 140), (uint16_t)GPR_U32(ctx, 2));
    // 0x221a58: 0x3c02c2b8  lui         $v0, 0xC2B8
    ctx->pc = 0x221a58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49848 << 16));
    // 0x221a5c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x221a5cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x221a60: 0x0  nop
    ctx->pc = 0x221a60u;
    // NOP
    // 0x221a64: 0xe6000020  swc1        $f0, 0x20($s0)
    ctx->pc = 0x221a64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x221a68: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x221a68u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x221a6c: 0x0  nop
    ctx->pc = 0x221a6cu;
    // NOP
    // 0x221a70: 0xe6000024  swc1        $f0, 0x24($s0)
    ctx->pc = 0x221a70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x221a74: 0x3c0243e5  lui         $v0, 0x43E5
    ctx->pc = 0x221a74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17381 << 16));
    // 0x221a78: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x221a78u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x221a7c: 0x0  nop
    ctx->pc = 0x221a7cu;
    // NOP
    // 0x221a80: 0xe6000028  swc1        $f0, 0x28($s0)
    ctx->pc = 0x221a80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x221a84: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x221a84u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x221a88: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x221a88u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x221a8c: 0xc0885fc  jal         func_2217F0
    ctx->pc = 0x221A8Cu;
    SET_GPR_U32(ctx, 31, 0x221A94u);
    ctx->pc = 0x2217F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2217F0u, 0x221A8Cu, 0x221A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221A94u;
label_221a94:
    // 0x221a94: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x221a94u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x221a98: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x221a98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x221a9c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x221a9cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x221aa0: 0x3e00008  jr          $ra
    ctx->pc = 0x221AA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x221AA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x221AA8u;
    // 0x221aa8: 0x0  nop
    ctx->pc = 0x221aa8u;
    // NOP
    // 0x221aac: 0x0  nop
    ctx->pc = 0x221aacu;
    // NOP
    ctx->pc = 0x221ab0u;
}
