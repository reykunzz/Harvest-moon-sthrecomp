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

// Function: sub_0014FC30
// Address: 0x14fc30 - 0x14fe50
void sub_0014FC30_0x14fc30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014FC30_0x14fc30");
#endif

    switch (ctx->pc) {
        case 0x14fc90u: goto label_14fc90;
        case 0x14fc9cu: goto label_14fc9c;
        case 0x14fcc8u: goto label_14fcc8;
        case 0x14fd0cu: goto label_14fd0c;
        case 0x14fd30u: goto label_14fd30;
        case 0x14fd84u: goto label_14fd84;
        case 0x14fdb0u: goto label_14fdb0;
        case 0x14fdd4u: goto label_14fdd4;
        default: break;
    }

    ctx->pc = 0x14fc30u;

    // 0x14fc30: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x14fc30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x14fc34: 0x7fbf0080  sq          $ra, 0x80($sp)
    ctx->pc = 0x14fc34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 31));
    // 0x14fc38: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x14fc38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x14fc3c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x14fc3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x14fc40: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x14fc40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x14fc44: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x14fc44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x14fc48: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x14fc48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x14fc4c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x14fc4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x14fc50: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x14fc50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x14fc54: 0xa7a400c0  sh          $a0, 0xC0($sp)
    ctx->pc = 0x14fc54u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 192), (uint16_t)GPR_U32(ctx, 4));
    // 0x14fc58: 0xa7a500c8  sh          $a1, 0xC8($sp)
    ctx->pc = 0x14fc58u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 200), (uint16_t)GPR_U32(ctx, 5));
    // 0x14fc5c: 0xafa600d0  sw          $a2, 0xD0($sp)
    ctx->pc = 0x14fc5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 6));
    // 0x14fc60: 0xa7a700d8  sh          $a3, 0xD8($sp)
    ctx->pc = 0x14fc60u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 216), (uint16_t)GPR_U32(ctx, 7));
    // 0x14fc64: 0xa7a800e0  sh          $t0, 0xE0($sp)
    ctx->pc = 0x14fc64u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 224), (uint16_t)GPR_U32(ctx, 8));
    // 0x14fc68: 0xa3a900e8  sb          $t1, 0xE8($sp)
    ctx->pc = 0x14fc68u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 232), (uint8_t)GPR_U32(ctx, 9));
    // 0x14fc6c: 0xa3aa00f0  sb          $t2, 0xF0($sp)
    ctx->pc = 0x14fc6cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 240), (uint8_t)GPR_U32(ctx, 10));
    // 0x14fc70: 0xa3ab00f8  sb          $t3, 0xF8($sp)
    ctx->pc = 0x14fc70u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 248), (uint8_t)GPR_U32(ctx, 11));
    // 0x14fc74: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x14fc74u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14fc78: 0x97a200d8  lhu         $v0, 0xD8($sp)
    ctx->pc = 0x14fc78u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x14fc7c: 0x3054ffff  andi        $s4, $v0, 0xFFFF
    ctx->pc = 0x14fc7cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x14fc80: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x14fc80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x14fc84: 0x8fa500d0  lw          $a1, 0xD0($sp)
    ctx->pc = 0x14fc84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x14fc88: 0xc053e84  jal         func_14FA10
    ctx->pc = 0x14FC88u;
    SET_GPR_U32(ctx, 31, 0x14FC90u);
    ctx->pc = 0x14FA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FA10u, 0x14FC88u, 0x14FC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14FC90u;
label_14fc90:
    // 0x14fc90: 0x7000b628  paddub      $s6, $zero, $zero
    ctx->pc = 0x14fc90u;
    SET_GPR_VEC(ctx, 22, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14fc94: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x14FC94u;
    {
        const bool branch_taken_0x14fc94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14fc94) {
            ctx->pc = 0x14FE08u;
            goto label_14fe08;
        }
    }
    ctx->pc = 0x14FC9Cu;
label_14fc9c:
    // 0x14fc9c: 0x8fa30094  lw          $v1, 0x94($sp)
    ctx->pc = 0x14fc9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x14fca0: 0x32c2ffff  andi        $v0, $s6, 0xFFFF
    ctx->pc = 0x14fca0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)65535);
    // 0x14fca4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x14fca4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x14fca8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x14fca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x14fcac: 0x8fa30094  lw          $v1, 0x94($sp)
    ctx->pc = 0x14fcacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x14fcb0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x14fcb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14fcb4: 0x629021  addu        $s2, $v1, $v0
    ctx->pc = 0x14fcb4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x14fcb8: 0x27a400bc  addiu       $a0, $sp, 0xBC
    ctx->pc = 0x14fcb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x14fcbc: 0x72402e28  paddub      $a1, $s2, $zero
    ctx->pc = 0x14fcbcu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x14fcc0: 0xc053eac  jal         func_14FAB0
    ctx->pc = 0x14FCC0u;
    SET_GPR_U32(ctx, 31, 0x14FCC8u);
    ctx->pc = 0x14FAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FAB0u, 0x14FCC0u, 0x14FCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14FCC8u;
label_14fcc8:
    // 0x14fcc8: 0x8fa30098  lw          $v1, 0x98($sp)
    ctx->pc = 0x14fcc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x14fccc: 0x32c2ffff  andi        $v0, $s6, 0xFFFF
    ctx->pc = 0x14fcccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)65535);
    // 0x14fcd0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x14fcd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x14fcd4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x14fcd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x14fcd8: 0x8fa30098  lw          $v1, 0x98($sp)
    ctx->pc = 0x14fcd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x14fcdc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x14fcdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14fce0: 0x629821  addu        $s3, $v1, $v0
    ctx->pc = 0x14fce0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x14fce4: 0x8fa3009c  lw          $v1, 0x9C($sp)
    ctx->pc = 0x14fce4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x14fce8: 0x32c2ffff  andi        $v0, $s6, 0xFFFF
    ctx->pc = 0x14fce8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)65535);
    // 0x14fcec: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x14fcecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x14fcf0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x14fcf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x14fcf4: 0x8fa3009c  lw          $v1, 0x9C($sp)
    ctx->pc = 0x14fcf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x14fcf8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x14fcf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14fcfc: 0x62a821  addu        $s5, $v1, $v0
    ctx->pc = 0x14fcfcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x14fd00: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x14fd00u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14fd04: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x14FD04u;
    {
        const bool branch_taken_0x14fd04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14fd04) {
            ctx->pc = 0x14FDE8u;
            goto label_14fde8;
        }
    }
    ctx->pc = 0x14FD0Cu;
label_14fd0c:
    // 0x14fd0c: 0x3222ffff  andi        $v0, $s1, 0xFFFF
    ctx->pc = 0x14fd0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x14fd10: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x14fd10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x14fd14: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x14fd14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x14fd18: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x14fd18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14fd1c: 0x2629021  addu        $s2, $s3, $v0
    ctx->pc = 0x14fd1cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x14fd20: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x14fd20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x14fd24: 0x72402e28  paddub      $a1, $s2, $zero
    ctx->pc = 0x14fd24u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x14fd28: 0xc053ebc  jal         func_14FAF0
    ctx->pc = 0x14FD28u;
    SET_GPR_U32(ctx, 31, 0x14FD30u);
    ctx->pc = 0x14FAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FAF0u, 0x14FD28u, 0x14FD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14FD30u;
label_14fd30:
    // 0x14fd30: 0x3c02442f  lui         $v0, 0x442F
    ctx->pc = 0x14fd30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17455 << 16));
    // 0x14fd34: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x14fd34u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14fd38: 0x3c0244fa  lui         $v0, 0x44FA
    ctx->pc = 0x14fd38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17658 << 16));
    // 0x14fd3c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x14fd3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14fd40: 0x93a200f8  lbu         $v0, 0xF8($sp)
    ctx->pc = 0x14fd40u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x14fd44: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x14fd44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x14fd48: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x14fd48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x14fd4c: 0x97a200c0  lhu         $v0, 0xC0($sp)
    ctx->pc = 0x14fd4cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x14fd50: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x14fd50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x14fd54: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x14fd54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14fd58: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x14fd58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x14fd5c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x14fd5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x14fd60: 0x97a500c8  lhu         $a1, 0xC8($sp)
    ctx->pc = 0x14fd60u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x14fd64: 0x72a03628  paddub      $a2, $s5, $zero
    ctx->pc = 0x14fd64u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 21), GPR_VEC(ctx, 0)));
    // 0x14fd68: 0x72803e28  paddub      $a3, $s4, $zero
    ctx->pc = 0x14fd68u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
    // 0x14fd6c: 0x97a800e0  lhu         $t0, 0xE0($sp)
    ctx->pc = 0x14fd6cu;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x14fd70: 0x93a900e8  lbu         $t1, 0xE8($sp)
    ctx->pc = 0x14fd70u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x14fd74: 0x93aa00f0  lbu         $t2, 0xF0($sp)
    ctx->pc = 0x14fd74u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x14fd78: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x14fd78u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14fd7c: 0xc0562d4  jal         func_158B50
    ctx->pc = 0x14FD7Cu;
    SET_GPR_U32(ctx, 31, 0x14FD84u);
    ctx->pc = 0x158B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158B50u, 0x14FD7Cu, 0x14FD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14FD84u;
label_14fd84:
    // 0x14fd84: 0x3054ffff  andi        $s4, $v0, 0xFFFF
    ctx->pc = 0x14fd84u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x14fd88: 0x97a200c0  lhu         $v0, 0xC0($sp)
    ctx->pc = 0x14fd88u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x14fd8c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x14fd8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x14fd90: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x14fd90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14fd94: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x14fd94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x14fd98: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x14fd98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x14fd9c: 0xc7ac00a0  lwc1        $f12, 0xA0($sp)
    ctx->pc = 0x14fd9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x14fda0: 0xc7ad00a4  lwc1        $f13, 0xA4($sp)
    ctx->pc = 0x14fda0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x14fda4: 0xc7ae00a8  lwc1        $f14, 0xA8($sp)
    ctx->pc = 0x14fda4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x14fda8: 0xc048fa0  jal         func_123E80
    ctx->pc = 0x14FDA8u;
    SET_GPR_U32(ctx, 31, 0x14FDB0u);
    ctx->pc = 0x123E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123E80u, 0x14FDA8u, 0x14FDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14FDB0u;
label_14fdb0:
    // 0x14fdb0: 0x97a200c0  lhu         $v0, 0xC0($sp)
    ctx->pc = 0x14fdb0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x14fdb4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x14fdb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x14fdb8: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x14fdb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14fdbc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x14fdbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x14fdc0: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x14fdc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x14fdc4: 0x93a200ac  lbu         $v0, 0xAC($sp)
    ctx->pc = 0x14fdc4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x14fdc8: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x14fdc8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14fdcc: 0xc048e54  jal         func_123950
    ctx->pc = 0x14FDCCu;
    SET_GPR_U32(ctx, 31, 0x14FDD4u);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x14FDCCu, 0x14FDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14FDD4u;
label_14fdd4:
    // 0x14fdd4: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x14fdd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x14fdd8: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x14fdd8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x14fddc: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x14fddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x14fde0: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x14fde0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x14fde4: 0x0  nop
    ctx->pc = 0x14fde4u;
    // NOP
label_14fde8:
    // 0x14fde8: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x14fde8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x14fdec: 0x97a200bc  lhu         $v0, 0xBC($sp)
    ctx->pc = 0x14fdecu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x14fdf0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x14fdf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x14fdf4: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x14fdf4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x14fdf8: 0x1440ffc4  bnez        $v0, . + 4 + (-0x3C << 2)
    ctx->pc = 0x14FDF8u;
    {
        const bool branch_taken_0x14fdf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14fdf8) {
            ctx->pc = 0x14FD0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14fd0c;
        }
    }
    ctx->pc = 0x14FE00u;
    // 0x14fe00: 0x26c20001  addiu       $v0, $s6, 0x1
    ctx->pc = 0x14fe00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x14fe04: 0x3056ffff  andi        $s6, $v0, 0xFFFF
    ctx->pc = 0x14fe04u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_14fe08:
    // 0x14fe08: 0x32c3ffff  andi        $v1, $s6, 0xFFFF
    ctx->pc = 0x14fe08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)65535);
    // 0x14fe0c: 0x97a20090  lhu         $v0, 0x90($sp)
    ctx->pc = 0x14fe0cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x14fe10: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x14fe10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x14fe14: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x14fe14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x14fe18: 0x1440ffa0  bnez        $v0, . + 4 + (-0x60 << 2)
    ctx->pc = 0x14FE18u;
    {
        const bool branch_taken_0x14fe18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14fe18) {
            ctx->pc = 0x14FC9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14fc9c;
        }
    }
    ctx->pc = 0x14FE20u;
    // 0x14fe20: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x14fe20u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x14fe24: 0x7bbf0080  lq          $ra, 0x80($sp)
    ctx->pc = 0x14fe24u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x14fe28: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x14fe28u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x14fe2c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x14fe2cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x14fe30: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x14fe30u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x14fe34: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x14fe34u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14fe38: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x14fe38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14fe3c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x14fe3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14fe40: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x14fe40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14fe44: 0x27bd0100  addiu       $sp, $sp, 0x100
    ctx->pc = 0x14fe44u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x14fe48: 0x3e00008  jr          $ra
    ctx->pc = 0x14FE48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14FE48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14FE50u;
}
