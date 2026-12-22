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

// Function: sub_0011FF00
// Address: 0x11ff00 - 0x120060
void sub_0011FF00_0x11ff00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011FF00_0x11ff00");
#endif

    switch (ctx->pc) {
        case 0x11ffacu: goto label_11ffac;
        case 0x11ffb4u: goto label_11ffb4;
        case 0x11ffdcu: goto label_11ffdc;
        case 0x120020u: goto label_120020;
        default: break;
    }

    ctx->pc = 0x11ff00u;

    // 0x11ff00: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x11ff00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x11ff04: 0x7fbf0070  sq          $ra, 0x70($sp)
    ctx->pc = 0x11ff04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 31));
    // 0x11ff08: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x11ff08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x11ff0c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x11ff0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x11ff10: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x11ff10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x11ff14: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x11ff14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x11ff18: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x11ff18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x11ff1c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x11ff1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x11ff20: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x11ff20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x11ff24: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x11ff24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x11ff28: 0x24428830  addiu       $v0, $v0, -0x77D0
    ctx->pc = 0x11ff28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936624));
    // 0x11ff2c: 0x70c0a628  paddub      $s4, $a2, $zero
    ctx->pc = 0x11ff2cu;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x11ff30: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x11ff30u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x11ff34: 0x78460000  lq          $a2, 0x0($v0)
    ctx->pc = 0x11ff34u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x11ff38: 0x78440010  lq          $a0, 0x10($v0)
    ctx->pc = 0x11ff38u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x11ff3c: 0x78430020  lq          $v1, 0x20($v0)
    ctx->pc = 0x11ff3cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x11ff40: 0x70e09e28  paddub      $s3, $a3, $zero
    ctx->pc = 0x11ff40u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x11ff44: 0x27a70080  addiu       $a3, $sp, 0x80
    ctx->pc = 0x11ff44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x11ff48: 0x7100b628  paddub      $s6, $t0, $zero
    ctx->pc = 0x11ff48u;
    SET_GPR_VEC(ctx, 22, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
    // 0x11ff4c: 0x70a0ae28  paddub      $s5, $a1, $zero
    ctx->pc = 0x11ff4cu;
    SET_GPR_VEC(ctx, 21, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x11ff50: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x11ff50u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x11ff54: 0x7ce60000  sq          $a2, 0x0($a3)
    ctx->pc = 0x11ff54u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 6));
    // 0x11ff58: 0x7ce40010  sq          $a0, 0x10($a3)
    ctx->pc = 0x11ff58u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 16), GPR_VEC(ctx, 4));
    // 0x11ff5c: 0x7ce30020  sq          $v1, 0x20($a3)
    ctx->pc = 0x11ff5cu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 32), GPR_VEC(ctx, 3));
    // 0x11ff60: 0x7ce20030  sq          $v0, 0x30($a3)
    ctx->pc = 0x11ff60u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 48), GPR_VEC(ctx, 2));
    // 0x11ff64: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x11ff64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11ff68: 0xe7a00080  swc1        $f0, 0x80($sp)
    ctx->pc = 0x11ff68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x11ff6c: 0xc4a00010  lwc1        $f0, 0x10($a1)
    ctx->pc = 0x11ff6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11ff70: 0xe7a00084  swc1        $f0, 0x84($sp)
    ctx->pc = 0x11ff70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x11ff74: 0xc4a00020  lwc1        $f0, 0x20($a1)
    ctx->pc = 0x11ff74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11ff78: 0xe7a00088  swc1        $f0, 0x88($sp)
    ctx->pc = 0x11ff78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x11ff7c: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x11ff7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11ff80: 0xe7a00090  swc1        $f0, 0x90($sp)
    ctx->pc = 0x11ff80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x11ff84: 0xc4a00014  lwc1        $f0, 0x14($a1)
    ctx->pc = 0x11ff84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11ff88: 0xe7a00094  swc1        $f0, 0x94($sp)
    ctx->pc = 0x11ff88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 148), bits); }
    // 0x11ff8c: 0xc4a00024  lwc1        $f0, 0x24($a1)
    ctx->pc = 0x11ff8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11ff90: 0xe7a00098  swc1        $f0, 0x98($sp)
    ctx->pc = 0x11ff90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x11ff94: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x11ff94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11ff98: 0xe7a000a0  swc1        $f0, 0xA0($sp)
    ctx->pc = 0x11ff98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x11ff9c: 0xc4a00018  lwc1        $f0, 0x18($a1)
    ctx->pc = 0x11ff9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11ffa0: 0xe7a000a4  swc1        $f0, 0xA4($sp)
    ctx->pc = 0x11ffa0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 164), bits); }
    // 0x11ffa4: 0xc4a00028  lwc1        $f0, 0x28($a1)
    ctx->pc = 0x11ffa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11ffa8: 0xe7a000a8  swc1        $f0, 0xA8($sp)
    ctx->pc = 0x11ffa8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
label_11ffac:
    // 0x11ffac: 0xc047f80  jal         func_11FE00
    ctx->pc = 0x11FFACu;
    SET_GPR_U32(ctx, 31, 0x11FFB4u);
    ctx->pc = 0x11FFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FFACu;
    // 0x11ffb0: 0x72002628  paddub      $a0, $s0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FE00u, 0x11FFACu, 0x11FFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FFB4u;
label_11ffb4:
    // 0x11ffb4: 0x3211ffff  andi        $s1, $s0, 0xFFFF
    ctx->pc = 0x11ffb4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x11ffb8: 0x1110c0  sll         $v0, $s1, 3
    ctx->pc = 0x11ffb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x11ffbc: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x11ffbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x11ffc0: 0x29180  sll         $s2, $v0, 6
    ctx->pc = 0x11ffc0u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x11ffc4: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x11ffc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11ffc8: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x11ffc8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x11ffcc: 0x72602e28  paddub      $a1, $s3, $zero
    ctx->pc = 0x11ffccu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x11ffd0: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x11ffd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x11ffd4: 0xc048388  jal         func_120E20
    ctx->pc = 0x11FFD4u;
    SET_GPR_U32(ctx, 31, 0x11FFDCu);
    ctx->pc = 0x11FFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FFD4u;
    // 0x11ffd8: 0xac5500fc  sw          $s5, 0xFC($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 252), GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x120E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120E20u, 0x11FFD4u, 0x11FFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FFDCu;
label_11ffdc:
    // 0x11ffdc: 0x8f838758  lw          $v1, -0x78A8($gp)
    ctx->pc = 0x11ffdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936408)));
    // 0x11ffe0: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x11ffe0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x11ffe4: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x11ffe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x11ffe8: 0x22840  sll         $a1, $v0, 1
    ctx->pc = 0x11ffe8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x11ffec: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x11ffecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11fff0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x11fff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x11fff4: 0x94680000  lhu         $t0, 0x0($v1)
    ctx->pc = 0x11fff4u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x11fff8: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x11fff8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x11fffc: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x11fffcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x120000: 0x72603e28  paddub      $a3, $s3, $zero
    ctx->pc = 0x120000u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x120004: 0x72c04e28  paddub      $t1, $s6, $zero
    ctx->pc = 0x120004u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 22), GPR_VEC(ctx, 0)));
    // 0x120008: 0x818c0  sll         $v1, $t0, 3
    ctx->pc = 0x120008u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x12000c: 0x681823  subu        $v1, $v1, $t0
    ctx->pc = 0x12000cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x120010: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x120010u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x120014: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x120014u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x120018: 0xc0481b4  jal         func_1206D0
    ctx->pc = 0x120018u;
    SET_GPR_U32(ctx, 31, 0x120020u);
    ctx->pc = 0x12001Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120018u;
    // 0x12001c: 0x72805628  paddub      $t2, $s4, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 10, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1206D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1206D0u, 0x120018u, 0x120020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120020u;
label_120020:
    // 0x120020: 0x8f848754  lw          $a0, -0x78AC($gp)
    ctx->pc = 0x120020u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x120024: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x120024u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x120028: 0x922021  addu        $a0, $a0, $s2
    ctx->pc = 0x120028u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x12002c: 0x949001ba  lhu         $s0, 0x1BA($a0)
    ctx->pc = 0x12002cu;
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 442)));
    // 0x120030: 0x1603ffde  bne         $s0, $v1, . + 4 + (-0x22 << 2)
    ctx->pc = 0x120030u;
    {
        const bool branch_taken_0x120030 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x120030) {
            ctx->pc = 0x11FFACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11ffac;
        }
    }
    ctx->pc = 0x120038u;
    // 0x120038: 0x7bbf0070  lq          $ra, 0x70($sp)
    ctx->pc = 0x120038u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x12003c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x12003cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x120040: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x120040u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x120044: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x120044u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x120048: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x120048u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12004c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x12004cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x120050: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x120050u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x120054: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x120054u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x120058: 0x3e00008  jr          $ra
    ctx->pc = 0x120058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12005Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120058u;
        // 0x12005c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x120058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x120060u;
}
