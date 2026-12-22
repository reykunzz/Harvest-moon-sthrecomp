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

// Function: sub_00159D80
// Address: 0x159d80 - 0x159fe0
void sub_00159D80_0x159d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00159D80_0x159d80");
#endif

    switch (ctx->pc) {
        case 0x159eb8u: goto label_159eb8;
        case 0x159ed0u: goto label_159ed0;
        case 0x159f00u: goto label_159f00;
        case 0x159f30u: goto label_159f30;
        case 0x159f60u: goto label_159f60;
        case 0x159fc8u: goto label_159fc8;
        default: break;
    }

    ctx->pc = 0x159d80u;

    // 0x159d80: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x159d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x159d84: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x159d84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x159d88: 0xa3a40038  sb          $a0, 0x38($sp)
    ctx->pc = 0x159d88u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 4));
    // 0x159d8c: 0xa7a50040  sh          $a1, 0x40($sp)
    ctx->pc = 0x159d8cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 5));
    // 0x159d90: 0xa7a60048  sh          $a2, 0x48($sp)
    ctx->pc = 0x159d90u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 72), (uint16_t)GPR_U32(ctx, 6));
    // 0x159d94: 0xa7a70050  sh          $a3, 0x50($sp)
    ctx->pc = 0x159d94u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 80), (uint16_t)GPR_U32(ctx, 7));
    // 0x159d98: 0xafa80058  sw          $t0, 0x58($sp)
    ctx->pc = 0x159d98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 8));
    // 0x159d9c: 0x97a40040  lhu         $a0, 0x40($sp)
    ctx->pc = 0x159d9cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x159da0: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x159da0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x159da4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x159da4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x159da8: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x159da8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x159dac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x159dacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x159db0: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x159db0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x159db4: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x159db4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x159db8: 0x2442c550  addiu       $v0, $v0, -0x3AB0
    ctx->pc = 0x159db8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952272));
    // 0x159dbc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x159dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x159dc0: 0xa4440000  sh          $a0, 0x0($v0)
    ctx->pc = 0x159dc0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x159dc4: 0x97a40048  lhu         $a0, 0x48($sp)
    ctx->pc = 0x159dc4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x159dc8: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x159dc8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x159dcc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x159dccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x159dd0: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x159dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x159dd4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x159dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x159dd8: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x159dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x159ddc: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x159ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x159de0: 0x2442c550  addiu       $v0, $v0, -0x3AB0
    ctx->pc = 0x159de0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952272));
    // 0x159de4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x159de4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x159de8: 0xa4440002  sh          $a0, 0x2($v0)
    ctx->pc = 0x159de8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 4));
    // 0x159dec: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x159decu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x159df0: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x159df0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x159df4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x159df4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x159df8: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x159df8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x159dfc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x159dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x159e00: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x159e00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x159e04: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x159e04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x159e08: 0x2442c550  addiu       $v0, $v0, -0x3AB0
    ctx->pc = 0x159e08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952272));
    // 0x159e0c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x159e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x159e10: 0xac440020  sw          $a0, 0x20($v0)
    ctx->pc = 0x159e10u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 4));
    // 0x159e14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x159e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x159e18: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x159e18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x159e1c: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x159e1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x159e20: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x159e20u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x159e24: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x159e24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x159e28: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x159e28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x159e2c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x159e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x159e30: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x159e30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x159e34: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x159e34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x159e38: 0x2442c550  addiu       $v0, $v0, -0x3AB0
    ctx->pc = 0x159e38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952272));
    // 0x159e3c: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x159e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x159e40: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x159e40u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x159e44: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x159e44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x159e48: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x159e48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x159e4c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x159e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x159e50: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x159e50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x159e54: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x159e54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x159e58: 0x2442c550  addiu       $v0, $v0, -0x3AB0
    ctx->pc = 0x159e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952272));
    // 0x159e5c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x159e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x159e60: 0x8c460020  lw          $a2, 0x20($v0)
    ctx->pc = 0x159e60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x159e64: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x159e64u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x159e68: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x159e68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x159e6c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x159e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x159e70: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x159e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x159e74: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x159e74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x159e78: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x159e78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x159e7c: 0x2442c550  addiu       $v0, $v0, -0x3AB0
    ctx->pc = 0x159e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952272));
    // 0x159e80: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x159e80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x159e84: 0x3c02442f  lui         $v0, 0x442F
    ctx->pc = 0x159e84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17455 << 16));
    // 0x159e88: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x159e88u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x159e8c: 0x3c0244fa  lui         $v0, 0x44FA
    ctx->pc = 0x159e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17658 << 16));
    // 0x159e90: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x159e90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x159e94: 0x94840000  lhu         $a0, 0x0($a0)
    ctx->pc = 0x159e94u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x159e98: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x159e98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x159e9c: 0x94670002  lhu         $a3, 0x2($v1)
    ctx->pc = 0x159e9cu;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x159ea0: 0x97a80050  lhu         $t0, 0x50($sp)
    ctx->pc = 0x159ea0u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x159ea4: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x159ea4u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x159ea8: 0x70005628  paddub      $t2, $zero, $zero
    ctx->pc = 0x159ea8u;
    SET_GPR_VEC(ctx, 10, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x159eac: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x159eacu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x159eb0: 0xc0562d4  jal         func_158B50
    ctx->pc = 0x159EB0u;
    SET_GPR_U32(ctx, 31, 0x159EB8u);
    ctx->pc = 0x158B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158B50u, 0x159EB0u, 0x159EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159EB8u;
label_159eb8:
    // 0x159eb8: 0x3c023f99  lui         $v0, 0x3F99
    ctx->pc = 0x159eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16281 << 16));
    // 0x159ebc: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x159ebcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x159ec0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x159ec0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x159ec4: 0x97a40040  lhu         $a0, 0x40($sp)
    ctx->pc = 0x159ec4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x159ec8: 0xc048e4c  jal         func_123930
    ctx->pc = 0x159EC8u;
    SET_GPR_U32(ctx, 31, 0x159ED0u);
    ctx->pc = 0x123930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123930u, 0x159EC8u, 0x159ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159ED0u;
label_159ed0:
    // 0x159ed0: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x159ed0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x159ed4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x159ed4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x159ed8: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x159ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x159edc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x159edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x159ee0: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x159ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x159ee4: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x159ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x159ee8: 0x2442c550  addiu       $v0, $v0, -0x3AB0
    ctx->pc = 0x159ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952272));
    // 0x159eec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x159eecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x159ef0: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x159ef0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x159ef4: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x159ef4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x159ef8: 0xc048e54  jal         func_123950
    ctx->pc = 0x159EF8u;
    SET_GPR_U32(ctx, 31, 0x159F00u);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x159EF8u, 0x159F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159F00u;
label_159f00:
    // 0x159f00: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x159f00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x159f04: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x159f04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x159f08: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x159f08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x159f0c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x159f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x159f10: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x159f10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x159f14: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x159f14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x159f18: 0x2442c550  addiu       $v0, $v0, -0x3AB0
    ctx->pc = 0x159f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952272));
    // 0x159f1c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x159f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x159f20: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x159f20u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x159f24: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x159f24u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x159f28: 0xc04894c  jal         func_122530
    ctx->pc = 0x159F28u;
    SET_GPR_U32(ctx, 31, 0x159F30u);
    ctx->pc = 0x122530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122530u, 0x159F28u, 0x159F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159F30u;
label_159f30:
    // 0x159f30: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x159f30u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x159f34: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x159f34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x159f38: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x159f38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x159f3c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x159f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x159f40: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x159f40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x159f44: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x159f44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x159f48: 0x2442c550  addiu       $v0, $v0, -0x3AB0
    ctx->pc = 0x159f48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952272));
    // 0x159f4c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x159f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x159f50: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x159f50u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x159f54: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x159f54u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x159f58: 0xc048930  jal         func_1224C0
    ctx->pc = 0x159F58u;
    SET_GPR_U32(ctx, 31, 0x159F60u);
    ctx->pc = 0x1224C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1224C0u, 0x159F58u, 0x159F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159F60u;
label_159f60:
    // 0x159f60: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x159f60u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x159f64: 0x0  nop
    ctx->pc = 0x159f64u;
    // NOP
    // 0x159f68: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x159f68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x159f6c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x159f6cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x159f70: 0x0  nop
    ctx->pc = 0x159f70u;
    // NOP
    // 0x159f74: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x159f74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x159f78: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x159f78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x159f7c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x159f7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x159f80: 0x0  nop
    ctx->pc = 0x159f80u;
    // NOP
    // 0x159f84: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x159f84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x159f88: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x159f88u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x159f8c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x159f8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x159f90: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x159f90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x159f94: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x159f94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x159f98: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x159f98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x159f9c: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x159f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x159fa0: 0x2442c550  addiu       $v0, $v0, -0x3AB0
    ctx->pc = 0x159fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952272));
    // 0x159fa4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x159fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x159fa8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x159fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x159fac: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x159facu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x159fb0: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x159fb0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x159fb4: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x159fb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x159fb8: 0xc7ad0024  lwc1        $f13, 0x24($sp)
    ctx->pc = 0x159fb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x159fbc: 0xc7ae0028  lwc1        $f14, 0x28($sp)
    ctx->pc = 0x159fbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x159fc0: 0xc049144  jal         func_124510
    ctx->pc = 0x159FC0u;
    SET_GPR_U32(ctx, 31, 0x159FC8u);
    ctx->pc = 0x124510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124510u, 0x159FC0u, 0x159FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159FC8u;
label_159fc8:
    // 0x159fc8: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x159fc8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x159fcc: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x159fccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x159fd0: 0x3e00008  jr          $ra
    ctx->pc = 0x159FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x159FD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x159FD8u;
    // 0x159fd8: 0x0  nop
    ctx->pc = 0x159fd8u;
    // NOP
    // 0x159fdc: 0x0  nop
    ctx->pc = 0x159fdcu;
    // NOP
    ctx->pc = 0x159fe0u;
}
