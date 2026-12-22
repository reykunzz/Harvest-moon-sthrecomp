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

// Function: sub_00122B60
// Address: 0x122b60 - 0x1230c0
void sub_00122B60_0x122b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00122B60_0x122b60");
#endif

    switch (ctx->pc) {
        case 0x122b9cu: goto label_122b9c;
        case 0x122ba0u: goto label_122ba0;
        case 0x122bccu: goto label_122bcc;
        case 0x122c00u: goto label_122c00;
        case 0x122c6cu: goto label_122c6c;
        case 0x122c9cu: goto label_122c9c;
        case 0x122ca4u: goto label_122ca4;
        case 0x122cacu: goto label_122cac;
        case 0x122d10u: goto label_122d10;
        case 0x122d7cu: goto label_122d7c;
        case 0x122d90u: goto label_122d90;
        case 0x122e00u: goto label_122e00;
        case 0x122e38u: goto label_122e38;
        case 0x122e54u: goto label_122e54;
        case 0x122e6cu: goto label_122e6c;
        case 0x122e80u: goto label_122e80;
        case 0x122e94u: goto label_122e94;
        case 0x122ea8u: goto label_122ea8;
        case 0x122eccu: goto label_122ecc;
        case 0x122efcu: goto label_122efc;
        case 0x122f38u: goto label_122f38;
        case 0x122f6cu: goto label_122f6c;
        case 0x122f80u: goto label_122f80;
        case 0x123010u: goto label_123010;
        case 0x12301cu: goto label_12301c;
        case 0x123034u: goto label_123034;
        case 0x123064u: goto label_123064;
        case 0x123074u: goto label_123074;
        default: break;
    }

    ctx->pc = 0x122b60u;

    // 0x122b60: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x122b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x122b64: 0x7fbf00b0  sq          $ra, 0xB0($sp)
    ctx->pc = 0x122b64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 31));
    // 0x122b68: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x122b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x122b6c: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x122b6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x122b70: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x122b70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x122b74: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x122b74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x122b78: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x122b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x122b7c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x122b7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x122b80: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x122b80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x122b84: 0x97908774  lhu         $s0, -0x788C($gp)
    ctx->pc = 0x122b84u;
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936436)));
    // 0x122b88: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x122b88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x122b8c: 0x3072ffff  andi        $s2, $v1, 0xFFFF
    ctx->pc = 0x122b8cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x122b90: 0x7240b628  paddub      $s6, $s2, $zero
    ctx->pc = 0x122b90u;
    SET_GPR_VEC(ctx, 22, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x122b94: 0x1000013c  b           . + 4 + (0x13C << 2)
    ctx->pc = 0x122B94u;
    {
        const bool branch_taken_0x122b94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122B94u;
        // 0x122b98: 0x64130002  daddiu      $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S64(ctx, 19, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x122b94) {
            ctx->pc = 0x123088u;
            goto label_123088;
        }
    }
    ctx->pc = 0x122B9Cu;
label_122b9c:
    // 0x122b9c: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x122b9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
label_122ba0:
    // 0x122ba0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x122ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x122ba4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x122ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x122ba8: 0x3a980  sll         $s5, $v1, 6
    ctx->pc = 0x122ba8u;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x122bac: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x122bacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x122bb0: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x122bb0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x122bb4: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x122bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x122bb8: 0x946301ac  lhu         $v1, 0x1AC($v1)
    ctx->pc = 0x122bb8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 428)));
    // 0x122bbc: 0x10650008  beq         $v1, $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x122BBCu;
    {
        const bool branch_taken_0x122bbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x122BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122BBCu;
        // 0x122bc0: 0x30b1ffff  andi        $s1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x122bbc) {
            ctx->pc = 0x122BE0u;
            goto label_122be0;
        }
    }
    ctx->pc = 0x122BC4u;
    // 0x122bc4: 0xc049648  jal         func_125920
    ctx->pc = 0x122BC4u;
    SET_GPR_U32(ctx, 31, 0x122BCCu);
    ctx->pc = 0x122BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122BC4u;
    // 0x122bc8: 0x72002628  paddub      $a0, $s0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125920u, 0x122BC4u, 0x122BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122BCCu;
label_122bcc:
    // 0x122bcc: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x122bccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x122bd0: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x122bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x122bd4: 0x947101ac  lhu         $s1, 0x1AC($v1)
    ctx->pc = 0x122bd4u;
    SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 428)));
    // 0x122bd8: 0x0  nop
    ctx->pc = 0x122bd8u;
    // NOP
    // 0x122bdc: 0x0  nop
    ctx->pc = 0x122bdcu;
    // NOP
label_122be0:
    // 0x122be0: 0x8f848760  lw          $a0, -0x78A0($gp)
    ctx->pc = 0x122be0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x122be4: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x122be4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x122be8: 0x952021  addu        $a0, $a0, $s5
    ctx->pc = 0x122be8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 21)));
    // 0x122bec: 0x948401a6  lhu         $a0, 0x1A6($a0)
    ctx->pc = 0x122becu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 422)));
    // 0x122bf0: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x122BF0u;
    {
        const bool branch_taken_0x122bf0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x122bf0) {
            ctx->pc = 0x122C10u;
            goto label_122c10;
        }
    }
    ctx->pc = 0x122BF8u;
    // 0x122bf8: 0xc049488  jal         func_125220
    ctx->pc = 0x122BF8u;
    SET_GPR_U32(ctx, 31, 0x122C00u);
    ctx->pc = 0x122BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122BF8u;
    // 0x122bfc: 0x72002628  paddub      $a0, $s0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125220u, 0x122BF8u, 0x122C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122C00u;
label_122c00:
    // 0x122c00: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x122c00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x122c04: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x122c04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x122c08: 0x947101a6  lhu         $s1, 0x1A6($v1)
    ctx->pc = 0x122c08u;
    SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 422)));
    // 0x122c0c: 0x0  nop
    ctx->pc = 0x122c0cu;
    // NOP
label_122c10:
    // 0x122c10: 0x8f848760  lw          $a0, -0x78A0($gp)
    ctx->pc = 0x122c10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x122c14: 0x3c03bf80  lui         $v1, 0xBF80
    ctx->pc = 0x122c14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49024 << 16));
    // 0x122c18: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x122c18u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x122c1c: 0x953021  addu        $a2, $a0, $s5
    ctx->pc = 0x122c1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 21)));
    // 0x122c20: 0xc4c1019c  lwc1        $f1, 0x19C($a2)
    ctx->pc = 0x122c20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 412)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x122c24: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x122c24u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x122c28: 0x0  nop
    ctx->pc = 0x122c28u;
    // NOP
    // 0x122c2c: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x122C2Cu;
    {
        const bool branch_taken_0x122c2c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x122c2c) {
            ctx->pc = 0x122C58u;
            goto label_122c58;
        }
    }
    ctx->pc = 0x122C34u;
    // 0x122c34: 0x94c501b8  lhu         $a1, 0x1B8($a2)
    ctx->pc = 0x122c34u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 440)));
    // 0x122c38: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x122c38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x122c3c: 0x30a40010  andi        $a0, $a1, 0x10
    ctx->pc = 0x122c3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)16);
    // 0x122c40: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x122C40u;
    {
        const bool branch_taken_0x122c40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x122c40) {
            ctx->pc = 0x122C58u;
            goto label_122c58;
        }
    }
    ctx->pc = 0x122C48u;
    // 0x122c48: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x122c48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x122c4c: 0x30a40004  andi        $a0, $a1, 0x4
    ctx->pc = 0x122c4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)4);
    // 0x122c50: 0x14830016  bne         $a0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x122C50u;
    {
        const bool branch_taken_0x122c50 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x122c50) {
            ctx->pc = 0x122CACu;
            goto label_122cac;
        }
    }
    ctx->pc = 0x122C58u;
label_122c58:
    // 0x122c58: 0x90c401ba  lbu         $a0, 0x1BA($a2)
    ctx->pc = 0x122c58u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 442)));
    // 0x122c5c: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x122c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x122c60: 0x34450800  ori         $a1, $v0, 0x800
    ctx->pc = 0x122c60u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2048);
    // 0x122c64: 0xc0498e8  jal         func_1263A0
    ctx->pc = 0x122C64u;
    SET_GPR_U32(ctx, 31, 0x122C6Cu);
    ctx->pc = 0x122C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122C64u;
    // 0x122c68: 0x34460840  ori         $a2, $v0, 0x840 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2112);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1263A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1263A0u, 0x122C64u, 0x122C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122C6Cu;
label_122c6c:
    // 0x122c6c: 0x8f848760  lw          $a0, -0x78A0($gp)
    ctx->pc = 0x122c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x122c70: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x122c70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x122c74: 0x952021  addu        $a0, $a0, $s5
    ctx->pc = 0x122c74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 21)));
    // 0x122c78: 0x948401b8  lhu         $a0, 0x1B8($a0)
    ctx->pc = 0x122c78u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 440)));
    // 0x122c7c: 0x30840004  andi        $a0, $a0, 0x4
    ctx->pc = 0x122c7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x122c80: 0x14830008  bne         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x122C80u;
    {
        const bool branch_taken_0x122c80 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x122c80) {
            ctx->pc = 0x122CA4u;
            goto label_122ca4;
        }
    }
    ctx->pc = 0x122C88u;
    // 0x122c88: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x122c88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x122c8c: 0x27a400ce  addiu       $a0, $sp, 0xCE
    ctx->pc = 0x122c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 206));
    // 0x122c90: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x122c90u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x122c94: 0xc048a5c  jal         func_122970
    ctx->pc = 0x122C94u;
    SET_GPR_U32(ctx, 31, 0x122C9Cu);
    ctx->pc = 0x122C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122C94u;
    // 0x122c98: 0x34460800  ori         $a2, $v0, 0x800 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2048);
    ctx->in_delay_slot = false;
    ctx->pc = 0x122970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122970u, 0x122C94u, 0x122C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122C9Cu;
label_122c9c:
    // 0x122c9c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x122C9Cu;
    {
        const bool branch_taken_0x122c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122C9Cu;
        // 0x122ca0: 0x8f868760  lw          $a2, -0x78A0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122c9c) {
            ctx->pc = 0x122CB4u;
            goto label_122cb4;
        }
    }
    ctx->pc = 0x122CA4u;
label_122ca4:
    // 0x122ca4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x122CA4u;
    {
        const bool branch_taken_0x122ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122CA4u;
        // 0x122ca8: 0xa3a000ce  sb          $zero, 0xCE($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 206), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122ca4) {
            ctx->pc = 0x122CB0u;
            goto label_122cb0;
        }
    }
    ctx->pc = 0x122CACu;
label_122cac:
    // 0x122cac: 0xa3a000ce  sb          $zero, 0xCE($sp)
    ctx->pc = 0x122cacu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 206), (uint8_t)GPR_U32(ctx, 0));
label_122cb0:
    // 0x122cb0: 0x8f868760  lw          $a2, -0x78A0($gp)
    ctx->pc = 0x122cb0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
label_122cb4:
    // 0x122cb4: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x122cb4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x122cb8: 0xd51821  addu        $v1, $a2, $s5
    ctx->pc = 0x122cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 21)));
    // 0x122cbc: 0x946501aa  lhu         $a1, 0x1AA($v1)
    ctx->pc = 0x122cbcu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 426)));
    // 0x122cc0: 0x50a40004  beql        $a1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x122CC0u;
    {
        const bool branch_taken_0x122cc0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x122cc0) {
            ctx->pc = 0x122CC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x122CC0u;
            // 0x122cc4: 0x3225ffff  andi        $a1, $s1, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x122CD4u;
            goto label_122cd4;
        }
    }
    ctx->pc = 0x122CC8u;
    // 0x122cc8: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x122cc8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x122ccc: 0x0  nop
    ctx->pc = 0x122cccu;
    // NOP
    // 0x122cd0: 0x3225ffff  andi        $a1, $s1, 0xFFFF
    ctx->pc = 0x122cd0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
label_122cd4:
    // 0x122cd4: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x122cd4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x122cd8: 0x10a4000f  beq         $a1, $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x122CD8u;
    {
        const bool branch_taken_0x122cd8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x122cd8) {
            ctx->pc = 0x122D18u;
            goto label_122d18;
        }
    }
    ctx->pc = 0x122CE0u;
    // 0x122ce0: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x122ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x122ce4: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x122ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x122ce8: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x122ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x122cec: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x122cecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x122cf0: 0x948501b8  lhu         $a1, 0x1B8($a0)
    ctx->pc = 0x122cf0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 440)));
    // 0x122cf4: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x122cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x122cf8: 0x30a50080  andi        $a1, $a1, 0x80
    ctx->pc = 0x122cf8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)128);
    // 0x122cfc: 0x14a40004  bne         $a1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x122CFCu;
    {
        const bool branch_taken_0x122cfc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        if (branch_taken_0x122cfc) {
            ctx->pc = 0x122D10u;
            goto label_122d10;
        }
    }
    ctx->pc = 0x122D04u;
    // 0x122d04: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x122d04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x122d08: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x122D08u;
    {
        const bool branch_taken_0x122d08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122D08u;
        // 0x122d0c: 0xa3a400ce  sb          $a0, 0xCE($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 206), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122d08) {
            ctx->pc = 0x122D18u;
            goto label_122d18;
        }
    }
    ctx->pc = 0x122D10u;
label_122d10:
    // 0x122d10: 0xa3a000ce  sb          $zero, 0xCE($sp)
    ctx->pc = 0x122d10u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 206), (uint8_t)GPR_U32(ctx, 0));
    // 0x122d14: 0x0  nop
    ctx->pc = 0x122d14u;
    // NOP
label_122d18:
    // 0x122d18: 0x93a400ce  lbu         $a0, 0xCE($sp)
    ctx->pc = 0x122d18u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 206)));
    // 0x122d1c: 0x148000c5  bnez        $a0, . + 4 + (0xC5 << 2)
    ctx->pc = 0x122D1Cu;
    {
        const bool branch_taken_0x122d1c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x122d1c) {
            ctx->pc = 0x123034u;
            goto label_123034;
        }
    }
    ctx->pc = 0x122D24u;
    // 0x122d24: 0x946401b8  lhu         $a0, 0x1B8($v1)
    ctx->pc = 0x122d24u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 440)));
    // 0x122d28: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x122d28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x122d2c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x122d2cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x122d30: 0x3082ff7f  andi        $v0, $a0, 0xFF7F
    ctx->pc = 0x122d30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65407);
    // 0x122d34: 0xa46201b8  sh          $v0, 0x1B8($v1)
    ctx->pc = 0x122d34u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 440), (uint16_t)GPR_U32(ctx, 2));
    // 0x122d38: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x122d38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x122d3c: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x122d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x122d40: 0xc441019c  lwc1        $f1, 0x19C($v0)
    ctx->pc = 0x122d40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 412)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x122d44: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x122d44u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x122d48: 0x0  nop
    ctx->pc = 0x122d48u;
    // NOP
    // 0x122d4c: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x122D4Cu;
    {
        const bool branch_taken_0x122d4c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x122d4c) {
            ctx->pc = 0x122D50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x122D4Cu;
            // 0x122d50: 0x3c027000  lui         $v0, 0x7000 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x122D6Cu;
            goto label_122d6c;
        }
    }
    ctx->pc = 0x122D54u;
    // 0x122d54: 0x944301b8  lhu         $v1, 0x1B8($v0)
    ctx->pc = 0x122d54u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 440)));
    // 0x122d58: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x122d58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x122d5c: 0x30630010  andi        $v1, $v1, 0x10
    ctx->pc = 0x122d5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x122d60: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x122D60u;
    {
        const bool branch_taken_0x122d60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x122d60) {
            ctx->pc = 0x122D80u;
            goto label_122d80;
        }
    }
    ctx->pc = 0x122D68u;
    // 0x122d68: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x122d68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
label_122d6c:
    // 0x122d6c: 0x27a400c8  addiu       $a0, $sp, 0xC8
    ctx->pc = 0x122d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x122d70: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x122d70u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x122d74: 0xc048a98  jal         func_122A60
    ctx->pc = 0x122D74u;
    SET_GPR_U32(ctx, 31, 0x122D7Cu);
    ctx->pc = 0x122D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122D74u;
    // 0x122d78: 0x34460840  ori         $a2, $v0, 0x840 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2112);
    ctx->in_delay_slot = false;
    ctx->pc = 0x122A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122A60u, 0x122D74u, 0x122D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122D7Cu;
label_122d7c:
    // 0x122d7c: 0x0  nop
    ctx->pc = 0x122d7cu;
    // NOP
label_122d80:
    // 0x122d80: 0xc7ac00c8  lwc1        $f12, 0xC8($sp)
    ctx->pc = 0x122d80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x122d84: 0x27a400cf  addiu       $a0, $sp, 0xCF
    ctx->pc = 0x122d84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 207));
    // 0x122d88: 0xc048aa0  jal         func_122A80
    ctx->pc = 0x122D88u;
    SET_GPR_U32(ctx, 31, 0x122D90u);
    ctx->pc = 0x122D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122D88u;
    // 0x122d8c: 0x72002e28  paddub      $a1, $s0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x122A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122A80u, 0x122D88u, 0x122D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122D90u;
label_122d90:
    // 0x122d90: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x122d90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x122d94: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x122d94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x122d98: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x122d98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x122d9c: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x122d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x122da0: 0xc461019c  lwc1        $f1, 0x19C($v1)
    ctx->pc = 0x122da0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 412)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x122da4: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x122da4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x122da8: 0x0  nop
    ctx->pc = 0x122da8u;
    // NOP
    // 0x122dac: 0x45010022  bc1t        . + 4 + (0x22 << 2)
    ctx->pc = 0x122DACu;
    {
        const bool branch_taken_0x122dac = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x122dac) {
            ctx->pc = 0x122E38u;
            goto label_122e38;
        }
    }
    ctx->pc = 0x122DB4u;
    // 0x122db4: 0x3c02c000  lui         $v0, 0xC000
    ctx->pc = 0x122db4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49152 << 16));
    // 0x122db8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x122db8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x122dbc: 0x0  nop
    ctx->pc = 0x122dbcu;
    // NOP
    // 0x122dc0: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x122dc0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x122dc4: 0x0  nop
    ctx->pc = 0x122dc4u;
    // NOP
    // 0x122dc8: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x122DC8u;
    {
        const bool branch_taken_0x122dc8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x122dc8) {
            ctx->pc = 0x122E00u;
            goto label_122e00;
        }
    }
    ctx->pc = 0x122DD0u;
    // 0x122dd0: 0xc7a100c8  lwc1        $f1, 0xC8($sp)
    ctx->pc = 0x122dd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x122dd4: 0x3c02447a  lui         $v0, 0x447A
    ctx->pc = 0x122dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17530 << 16));
    // 0x122dd8: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x122dd8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x122ddc: 0x3c023ecc  lui         $v0, 0x3ECC
    ctx->pc = 0x122ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16076 << 16));
    // 0x122de0: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x122de0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x122de4: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x122de4u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[2]); ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x122de8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x122de8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x122dec: 0x0  nop
    ctx->pc = 0x122decu;
    // NOP
    // 0x122df0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x122df0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x122df4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x122df4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x122df8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x122DF8u;
    {
        const bool branch_taken_0x122df8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122DF8u;
        // 0x122dfc: 0xe4600130  swc1        $f0, 0x130($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 304), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x122df8) {
            ctx->pc = 0x122E08u;
            goto label_122e08;
        }
    }
    ctx->pc = 0x122E00u;
label_122e00:
    // 0x122e00: 0xe4610130  swc1        $f1, 0x130($v1)
    ctx->pc = 0x122e00u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 304), bits); }
    // 0x122e04: 0x0  nop
    ctx->pc = 0x122e04u;
    // NOP
label_122e08:
    // 0x122e08: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x122e08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x122e0c: 0x3c023f33  lui         $v0, 0x3F33
    ctx->pc = 0x122e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16179 << 16));
    // 0x122e10: 0x34423333  ori         $v0, $v0, 0x3333
    ctx->pc = 0x122e10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13107);
    // 0x122e14: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x122e14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x122e18: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x122e18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x122e1c: 0xc4610130  lwc1        $f1, 0x130($v1)
    ctx->pc = 0x122e1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x122e20: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x122e20u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x122e24: 0x0  nop
    ctx->pc = 0x122e24u;
    // NOP
    // 0x122e28: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x122E28u;
    {
        const bool branch_taken_0x122e28 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x122E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122E28u;
        // 0x122e2c: 0x24640130  addiu       $a0, $v1, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122e28) {
            ctx->pc = 0x122E40u;
            goto label_122e40;
        }
    }
    ctx->pc = 0x122E30u;
    // 0x122e30: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x122E30u;
    {
        const bool branch_taken_0x122e30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122E30u;
        // 0x122e34: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122e30) {
            ctx->pc = 0x122E40u;
            goto label_122e40;
        }
    }
    ctx->pc = 0x122E38u;
label_122e38:
    // 0x122e38: 0xe4610130  swc1        $f1, 0x130($v1)
    ctx->pc = 0x122e38u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 304), bits); }
    // 0x122e3c: 0x0  nop
    ctx->pc = 0x122e3cu;
    // NOP
label_122e40:
    // 0x122e40: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x122e40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x122e44: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x122e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x122e48: 0x904401ba  lbu         $a0, 0x1BA($v0)
    ctx->pc = 0x122e48u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 442)));
    // 0x122e4c: 0xc049778  jal         func_125DE0
    ctx->pc = 0x122E4Cu;
    SET_GPR_U32(ctx, 31, 0x122E54u);
    ctx->pc = 0x122E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122E4Cu;
    // 0x122e50: 0x24450100  addiu       $a1, $v0, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125DE0u, 0x122E4Cu, 0x122E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122E54u;
label_122e54:
    // 0x122e54: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x122e54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x122e58: 0x27a600cd  addiu       $a2, $sp, 0xCD
    ctx->pc = 0x122e58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 205));
    // 0x122e5c: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x122e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x122e60: 0x904401ba  lbu         $a0, 0x1BA($v0)
    ctx->pc = 0x122e60u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 442)));
    // 0x122e64: 0xc049818  jal         func_126060
    ctx->pc = 0x122E64u;
    SET_GPR_U32(ctx, 31, 0x122E6Cu);
    ctx->pc = 0x122E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122E64u;
    // 0x122e68: 0x244500d0  addiu       $a1, $v0, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126060u, 0x122E64u, 0x122E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122E6Cu;
label_122e6c:
    // 0x122e6c: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x122e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x122e70: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x122e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x122e74: 0x904401ba  lbu         $a0, 0x1BA($v0)
    ctx->pc = 0x122e74u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 442)));
    // 0x122e78: 0xc04987c  jal         func_1261F0
    ctx->pc = 0x122E78u;
    SET_GPR_U32(ctx, 31, 0x122E80u);
    ctx->pc = 0x122E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122E78u;
    // 0x122e7c: 0x244500dc  addiu       $a1, $v0, 0xDC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 220));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1261F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1261F0u, 0x122E78u, 0x122E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122E80u;
label_122e80:
    // 0x122e80: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x122e80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x122e84: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x122e84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x122e88: 0x904401ba  lbu         $a0, 0x1BA($v0)
    ctx->pc = 0x122e88u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 442)));
    // 0x122e8c: 0xc0498a8  jal         func_1262A0
    ctx->pc = 0x122E8Cu;
    SET_GPR_U32(ctx, 31, 0x122E94u);
    ctx->pc = 0x122E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122E8Cu;
    // 0x122e90: 0x244500e8  addiu       $a1, $v0, 0xE8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1262A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1262A0u, 0x122E8Cu, 0x122E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122E94u;
label_122e94:
    // 0x122e94: 0x93a200cd  lbu         $v0, 0xCD($sp)
    ctx->pc = 0x122e94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 205)));
    // 0x122e98: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x122E98u;
    {
        const bool branch_taken_0x122e98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x122e98) {
            ctx->pc = 0x122EA8u;
            goto label_122ea8;
        }
    }
    ctx->pc = 0x122EA0u;
    // 0x122ea0: 0xc0496d4  jal         func_125B50
    ctx->pc = 0x122EA0u;
    SET_GPR_U32(ctx, 31, 0x122EA8u);
    ctx->pc = 0x122EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122EA0u;
    // 0x122ea4: 0x72002628  paddub      $a0, $s0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125B50u, 0x122EA0u, 0x122EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122EA8u;
label_122ea8:
    // 0x122ea8: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x122ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x122eac: 0x24020200  addiu       $v0, $zero, 0x200
    ctx->pc = 0x122eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x122eb0: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x122eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x122eb4: 0x946301b8  lhu         $v1, 0x1B8($v1)
    ctx->pc = 0x122eb4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 440)));
    // 0x122eb8: 0x30630200  andi        $v1, $v1, 0x200
    ctx->pc = 0x122eb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
    // 0x122ebc: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x122EBCu;
    {
        const bool branch_taken_0x122ebc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x122ebc) {
            ctx->pc = 0x122ED0u;
            goto label_122ed0;
        }
    }
    ctx->pc = 0x122EC4u;
    // 0x122ec4: 0xc0496b0  jal         func_125AC0
    ctx->pc = 0x122EC4u;
    SET_GPR_U32(ctx, 31, 0x122ECCu);
    ctx->pc = 0x122EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122EC4u;
    // 0x122ec8: 0x72002628  paddub      $a0, $s0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125AC0u, 0x122EC4u, 0x122ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122ECCu;
label_122ecc:
    // 0x122ecc: 0x0  nop
    ctx->pc = 0x122eccu;
    // NOP
label_122ed0:
    // 0x122ed0: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x122ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x122ed4: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x122ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x122ed8: 0xac4200d8  sw          $v0, 0xD8($v0)
    ctx->pc = 0x122ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 216), GPR_U32(ctx, 2));
    // 0x122edc: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x122edcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x122ee0: 0x552821  addu        $a1, $v0, $s5
    ctx->pc = 0x122ee0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x122ee4: 0x90a20135  lbu         $v0, 0x135($a1)
    ctx->pc = 0x122ee4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 309)));
    // 0x122ee8: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x122EE8u;
    {
        const bool branch_taken_0x122ee8 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x122EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122EE8u;
        // 0x122eec: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122ee8) {
            ctx->pc = 0x122F00u;
            goto label_122f00;
        }
    }
    ctx->pc = 0x122EF0u;
    // 0x122ef0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x122ef0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x122ef4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x122EF4u;
    {
        const bool branch_taken_0x122ef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122EF4u;
        // 0x122ef8: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x122ef4) {
            ctx->pc = 0x122F18u;
            goto label_122f18;
        }
    }
    ctx->pc = 0x122EFCu;
label_122efc:
    // 0x122efc: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x122efcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
label_122f00:
    // 0x122f00: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x122f00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x122f04: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x122f04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x122f08: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x122f08u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x122f0c: 0x0  nop
    ctx->pc = 0x122f0cu;
    // NOP
    // 0x122f10: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x122f10u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x122f14: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x122f14u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_122f18:
    // 0x122f18: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x122f18u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x122f1c: 0x0  nop
    ctx->pc = 0x122f1cu;
    // NOP
    // 0x122f20: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x122f20u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x122f24: 0x0  nop
    ctx->pc = 0x122f24u;
    // NOP
    // 0x122f28: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x122F28u;
    {
        const bool branch_taken_0x122f28 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x122F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122F28u;
        // 0x122f2c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122f28) {
            ctx->pc = 0x122F3Cu;
            goto label_122f3c;
        }
    }
    ctx->pc = 0x122F30u;
    // 0x122f30: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x122F30u;
    {
        const bool branch_taken_0x122f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122F30u;
        // 0x122f34: 0x70001628  paddub      $v0, $zero, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122f30) {
            ctx->pc = 0x122F3Cu;
            goto label_122f3c;
        }
    }
    ctx->pc = 0x122F38u;
label_122f38:
    // 0x122f38: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x122f38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_122f3c:
    // 0x122f3c: 0x90a601ba  lbu         $a2, 0x1BA($a1)
    ctx->pc = 0x122f3cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 442)));
    // 0x122f40: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x122f40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x122f44: 0x3242ffff  andi        $v0, $s2, 0xFFFF
    ctx->pc = 0x122f44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x122f48: 0x14460006  bne         $v0, $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x122F48u;
    {
        const bool branch_taken_0x122f48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x122F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122F48u;
        // 0x122f4c: 0x64020001  daddiu      $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x122f48) {
            ctx->pc = 0x122F64u;
            goto label_122f64;
        }
    }
    ctx->pc = 0x122F50u;
    // 0x122f50: 0x32c3ffff  andi        $v1, $s6, 0xFFFF
    ctx->pc = 0x122f50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)65535);
    // 0x122f54: 0x3082ffff  andi        $v0, $a0, 0xFFFF
    ctx->pc = 0x122f54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x122f58: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x122F58u;
    {
        const bool branch_taken_0x122f58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x122F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122F58u;
        // 0x122f5c: 0x70001628  paddub      $v0, $zero, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122f58) {
            ctx->pc = 0x122F70u;
            goto label_122f70;
        }
    }
    ctx->pc = 0x122F60u;
    // 0x122f60: 0x64020001  daddiu      $v0, $zero, 0x1
    ctx->pc = 0x122f60u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_122f64:
    // 0x122f64: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x122F64u;
    {
        const bool branch_taken_0x122f64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122F64u;
        // 0x122f68: 0x94b101a4  lhu         $s1, 0x1A4($a1) (Delay Slot)
        SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 420)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122f64) {
            ctx->pc = 0x122F74u;
            goto label_122f74;
        }
    }
    ctx->pc = 0x122F6Cu;
label_122f6c:
    // 0x122f6c: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x122f6cu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_122f70:
    // 0x122f70: 0x94b101a4  lhu         $s1, 0x1A4($a1)
    ctx->pc = 0x122f70u;
    SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 420)));
label_122f74:
    // 0x122f74: 0x30d200ff  andi        $s2, $a2, 0xFF
    ctx->pc = 0x122f74u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x122f78: 0x3096ffff  andi        $s6, $a0, 0xFFFF
    ctx->pc = 0x122f78u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x122f7c: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x122f7cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_122f80:
    // 0x122f80: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x122f80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x122f84: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x122f84u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x122f88: 0x2a21821  addu        $v1, $s5, $v0
    ctx->pc = 0x122f88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x122f8c: 0x946201b8  lhu         $v0, 0x1B8($v1)
    ctx->pc = 0x122f8cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 440)));
    // 0x122f90: 0x906801bc  lbu         $t0, 0x1BC($v1)
    ctx->pc = 0x122f90u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 444)));
    // 0x122f94: 0x246500d0  addiu       $a1, $v1, 0xD0
    ctx->pc = 0x122f94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 208));
    // 0x122f98: 0x24660070  addiu       $a2, $v1, 0x70
    ctx->pc = 0x122f98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 112));
    // 0x122f9c: 0x30470200  andi        $a3, $v0, 0x200
    ctx->pc = 0x122f9cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x122fa0: 0x38e70200  xori        $a3, $a3, 0x200
    ctx->pc = 0x122fa0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) ^ (uint64_t)(uint16_t)512);
    // 0x122fa4: 0xffa80000  sd          $t0, 0x0($sp)
    ctx->pc = 0x122fa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 8));
    // 0x122fa8: 0x2ce70001  sltiu       $a3, $a3, 0x1
    ctx->pc = 0x122fa8u;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x122fac: 0xffa70008  sd          $a3, 0x8($sp)
    ctx->pc = 0x122facu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 7));
    // 0x122fb0: 0x30474000  andi        $a3, $v0, 0x4000
    ctx->pc = 0x122fb0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x122fb4: 0x38e74000  xori        $a3, $a3, 0x4000
    ctx->pc = 0x122fb4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) ^ (uint64_t)(uint16_t)16384);
    // 0x122fb8: 0x2ce70001  sltiu       $a3, $a3, 0x1
    ctx->pc = 0x122fb8u;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x122fbc: 0xffa70010  sd          $a3, 0x10($sp)
    ctx->pc = 0x122fbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
    // 0x122fc0: 0x30478000  andi        $a3, $v0, 0x8000
    ctx->pc = 0x122fc0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x122fc4: 0x38e78000  xori        $a3, $a3, 0x8000
    ctx->pc = 0x122fc4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) ^ (uint64_t)(uint16_t)32768);
    // 0x122fc8: 0x2ce70001  sltiu       $a3, $a3, 0x1
    ctx->pc = 0x122fc8u;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x122fcc: 0xffa70018  sd          $a3, 0x18($sp)
    ctx->pc = 0x122fccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 7));
    // 0x122fd0: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x122fd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x122fd4: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x122fd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x122fd8: 0x93a900cd  lbu         $t1, 0xCD($sp)
    ctx->pc = 0x122fd8u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 205)));
    // 0x122fdc: 0x30480040  andi        $t0, $v0, 0x40
    ctx->pc = 0x122fdcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x122fe0: 0x30472000  andi        $a3, $v0, 0x2000
    ctx->pc = 0x122fe0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
    // 0x122fe4: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x122fe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x122fe8: 0x38e72000  xori        $a3, $a3, 0x2000
    ctx->pc = 0x122fe8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) ^ (uint64_t)(uint16_t)8192);
    // 0x122fec: 0x39080040  xori        $t0, $t0, 0x40
    ctx->pc = 0x122fecu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) ^ (uint64_t)(uint16_t)64);
    // 0x122ff0: 0xffa90030  sd          $t1, 0x30($sp)
    ctx->pc = 0x122ff0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 9));
    // 0x122ff4: 0x2d090001  sltiu       $t1, $t0, 0x1
    ctx->pc = 0x122ff4u;
    SET_GPR_U64(ctx, 9, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x122ff8: 0x946801ae  lhu         $t0, 0x1AE($v1)
    ctx->pc = 0x122ff8u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 430)));
    // 0x122ffc: 0x93ab00cf  lbu         $t3, 0xCF($sp)
    ctx->pc = 0x122ffcu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 207)));
    // 0x123000: 0x38420100  xori        $v0, $v0, 0x100
    ctx->pc = 0x123000u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)256);
    // 0x123004: 0x2ce70001  sltiu       $a3, $a3, 0x1
    ctx->pc = 0x123004u;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x123008: 0xc04808c  jal         func_120230
    ctx->pc = 0x123008u;
    SET_GPR_U32(ctx, 31, 0x123010u);
    ctx->pc = 0x12300Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123008u;
    // 0x12300c: 0x2c4a0001  sltiu       $t2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 10, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x120230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120230u, 0x123008u, 0x123010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123010u;
label_123010:
    // 0x123010: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x123010u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x123014: 0xc047f54  jal         func_11FD50
    ctx->pc = 0x123014u;
    SET_GPR_U32(ctx, 31, 0x12301Cu);
    ctx->pc = 0x123018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123014u;
    // 0x123018: 0x305300ff  andi        $s3, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD50u, 0x123014u, 0x12301Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12301Cu;
label_12301c:
    // 0x12301c: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x12301cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x123020: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x123020u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x123024: 0x1623ffd6  bne         $s1, $v1, . + 4 + (-0x2A << 2)
    ctx->pc = 0x123024u;
    {
        const bool branch_taken_0x123024 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        if (branch_taken_0x123024) {
            ctx->pc = 0x122F80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_122f80;
        }
    }
    ctx->pc = 0x12302Cu;
    // 0x12302c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x12302Cu;
    {
        const bool branch_taken_0x12302c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12302Cu;
        // 0x123030: 0x8f848760  lw          $a0, -0x78A0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12302c) {
            ctx->pc = 0x123044u;
            goto label_123044;
        }
    }
    ctx->pc = 0x123034u;
label_123034:
    // 0x123034: 0x946401b8  lhu         $a0, 0x1B8($v1)
    ctx->pc = 0x123034u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 440)));
    // 0x123038: 0x34840080  ori         $a0, $a0, 0x80
    ctx->pc = 0x123038u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)128);
    // 0x12303c: 0xa46401b8  sh          $a0, 0x1B8($v1)
    ctx->pc = 0x12303cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 440), (uint16_t)GPR_U32(ctx, 4));
    // 0x123040: 0x8f848760  lw          $a0, -0x78A0($gp)
    ctx->pc = 0x123040u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
label_123044:
    // 0x123044: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x123044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x123048: 0x952021  addu        $a0, $a0, $s5
    ctx->pc = 0x123048u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 21)));
    // 0x12304c: 0x948401b8  lhu         $a0, 0x1B8($a0)
    ctx->pc = 0x12304cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 440)));
    // 0x123050: 0x30840002  andi        $a0, $a0, 0x2
    ctx->pc = 0x123050u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
    // 0x123054: 0x14830008  bne         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x123054u;
    {
        const bool branch_taken_0x123054 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x123054) {
            ctx->pc = 0x123078u;
            goto label_123078;
        }
    }
    ctx->pc = 0x12305Cu;
    // 0x12305c: 0xc048f58  jal         func_123D60
    ctx->pc = 0x12305Cu;
    SET_GPR_U32(ctx, 31, 0x123064u);
    ctx->pc = 0x123060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12305Cu;
    // 0x123060: 0x72002628  paddub      $a0, $s0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x123D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123D60u, 0x12305Cu, 0x123064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123064u;
label_123064:
    // 0x123064: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x123064u;
    {
        const bool branch_taken_0x123064 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x123064) {
            ctx->pc = 0x123078u;
            goto label_123078;
        }
    }
    ctx->pc = 0x12306Cu;
    // 0x12306c: 0xc0488a8  jal         func_1222A0
    ctx->pc = 0x12306Cu;
    SET_GPR_U32(ctx, 31, 0x123074u);
    ctx->pc = 0x123070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12306Cu;
    // 0x123070: 0x72002628  paddub      $a0, $s0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1222A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1222A0u, 0x12306Cu, 0x123074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123074u;
label_123074:
    // 0x123074: 0x0  nop
    ctx->pc = 0x123074u;
    // NOP
label_123078:
    // 0x123078: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x123078u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x12307c: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x12307cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x123080: 0x947001b6  lhu         $s0, 0x1B6($v1)
    ctx->pc = 0x123080u;
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 438)));
    // 0x123084: 0x0  nop
    ctx->pc = 0x123084u;
    // NOP
label_123088:
    // 0x123088: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x123088u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x12308c: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x12308cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x123090: 0x1483fec3  bne         $a0, $v1, . + 4 + (-0x13D << 2)
    ctx->pc = 0x123090u;
    {
        const bool branch_taken_0x123090 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x123094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123090u;
        // 0x123094: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x123090) {
            ctx->pc = 0x122BA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_122ba0;
        }
    }
    ctx->pc = 0x123098u;
    // 0x123098: 0x7bbf00b0  lq          $ra, 0xB0($sp)
    ctx->pc = 0x123098u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x12309c: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x12309cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1230a0: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x1230a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1230a4: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x1230a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1230a8: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x1230a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1230ac: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x1230acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1230b0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x1230b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1230b4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1230b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1230b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1230B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1230BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1230B8u;
        // 0x1230bc: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1230B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1230C0u;
}
