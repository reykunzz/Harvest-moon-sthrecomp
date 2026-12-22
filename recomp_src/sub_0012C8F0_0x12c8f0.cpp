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

// Function: sub_0012C8F0
// Address: 0x12c8f0 - 0x12cc40
void sub_0012C8F0_0x12c8f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012C8F0_0x12c8f0");
#endif

    switch (ctx->pc) {
        case 0x12c91cu: goto label_12c91c;
        case 0x12c940u: goto label_12c940;
        case 0x12cb7cu: goto label_12cb7c;
        case 0x12cbecu: goto label_12cbec;
        default: break;
    }

    ctx->pc = 0x12c8f0u;

    // 0x12c8f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x12c8f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x12c8f4: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x12c8f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x12c8f8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x12c8f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x12c8fc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12c8fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12c900: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12c900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12c904: 0xa3a40048  sb          $a0, 0x48($sp)
    ctx->pc = 0x12c904u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 72), (uint8_t)GPR_U32(ctx, 4));
    // 0x12c908: 0xa3a50050  sb          $a1, 0x50($sp)
    ctx->pc = 0x12c908u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 5));
    // 0x12c90c: 0xa3a60058  sb          $a2, 0x58($sp)
    ctx->pc = 0x12c90cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 88), (uint8_t)GPR_U32(ctx, 6));
    // 0x12c910: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x12c910u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12c914: 0xc042790  jal         func_109E40
    ctx->pc = 0x12C914u;
    SET_GPR_U32(ctx, 31, 0x12C91Cu);
    ctx->pc = 0x109E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109E40u, 0x12C914u, 0x12C91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C91Cu;
label_12c91c:
    // 0x12c91c: 0x93a30048  lbu         $v1, 0x48($sp)
    ctx->pc = 0x12c91cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x12c920: 0xa38387a8  sb          $v1, -0x7858($gp)
    ctx->pc = 0x12c920u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936488), (uint8_t)GPR_U32(ctx, 3));
    // 0x12c924: 0x93a30050  lbu         $v1, 0x50($sp)
    ctx->pc = 0x12c924u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x12c928: 0xa38387ac  sb          $v1, -0x7854($gp)
    ctx->pc = 0x12c928u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936492), (uint8_t)GPR_U32(ctx, 3));
    // 0x12c92c: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x12c92cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x12c930: 0xa38387b0  sb          $v1, -0x7850($gp)
    ctx->pc = 0x12c930u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936496), (uint8_t)GPR_U32(ctx, 3));
    // 0x12c934: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x12c934u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12c938: 0x100000a5  b           . + 4 + (0xA5 << 2)
    ctx->pc = 0x12C938u;
    {
        const bool branch_taken_0x12c938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c938) {
            ctx->pc = 0x12CBD0u;
            goto label_12cbd0;
        }
    }
    ctx->pc = 0x12C940u;
label_12c940:
    // 0x12c940: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x12c940u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x12c944: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x12c944u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x12c948: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12c948u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12c94c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x12c94cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x12c950: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12c950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12c954: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x12c954u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x12c958: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12c958u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12c95c: 0x2463f520  addiu       $v1, $v1, -0xAE0
    ctx->pc = 0x12c95cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964512));
    // 0x12c960: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12c960u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12c964: 0xa0600056  sb          $zero, 0x56($v1)
    ctx->pc = 0x12c964u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 86), (uint8_t)GPR_U32(ctx, 0));
    // 0x12c968: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x12c968u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x12c96c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x12c96cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x12c970: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12c970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12c974: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x12c974u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x12c978: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12c978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12c97c: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x12c97cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x12c980: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12c980u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12c984: 0x2463f520  addiu       $v1, $v1, -0xAE0
    ctx->pc = 0x12c984u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964512));
    // 0x12c988: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12c988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12c98c: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x12c98cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x12c990: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x12c990u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x12c994: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x12c994u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x12c998: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12c998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12c99c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x12c99cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x12c9a0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12c9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12c9a4: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x12c9a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x12c9a8: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12c9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12c9ac: 0x2463f520  addiu       $v1, $v1, -0xAE0
    ctx->pc = 0x12c9acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964512));
    // 0x12c9b0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12c9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12c9b4: 0xac600018  sw          $zero, 0x18($v1)
    ctx->pc = 0x12c9b4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 0));
    // 0x12c9b8: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x12c9b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x12c9bc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x12c9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x12c9c0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12c9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12c9c4: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x12c9c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x12c9c8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12c9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12c9cc: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x12c9ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x12c9d0: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12c9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12c9d4: 0x2463f520  addiu       $v1, $v1, -0xAE0
    ctx->pc = 0x12c9d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964512));
    // 0x12c9d8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12c9d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12c9dc: 0xac60001c  sw          $zero, 0x1C($v1)
    ctx->pc = 0x12c9dcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 0));
    // 0x12c9e0: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x12c9e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x12c9e4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x12c9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x12c9e8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12c9e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12c9ec: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x12c9ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x12c9f0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12c9f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12c9f4: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x12c9f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x12c9f8: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12c9f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12c9fc: 0x2463f520  addiu       $v1, $v1, -0xAE0
    ctx->pc = 0x12c9fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964512));
    // 0x12ca00: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12ca00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12ca04: 0xac600020  sw          $zero, 0x20($v1)
    ctx->pc = 0x12ca04u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 0));
    // 0x12ca08: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x12ca08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x12ca0c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x12ca0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x12ca10: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12ca10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12ca14: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x12ca14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x12ca18: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12ca18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12ca1c: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x12ca1cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x12ca20: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12ca20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12ca24: 0x2463f520  addiu       $v1, $v1, -0xAE0
    ctx->pc = 0x12ca24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964512));
    // 0x12ca28: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12ca28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12ca2c: 0xac600024  sw          $zero, 0x24($v1)
    ctx->pc = 0x12ca2cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 0));
    // 0x12ca30: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x12ca30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x12ca34: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x12ca34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x12ca38: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12ca38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12ca3c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x12ca3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x12ca40: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12ca40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12ca44: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x12ca44u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x12ca48: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12ca48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12ca4c: 0x2463f520  addiu       $v1, $v1, -0xAE0
    ctx->pc = 0x12ca4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964512));
    // 0x12ca50: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12ca50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12ca54: 0xac600028  sw          $zero, 0x28($v1)
    ctx->pc = 0x12ca54u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 0));
    // 0x12ca58: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x12ca58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x12ca5c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x12ca5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x12ca60: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12ca60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12ca64: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x12ca64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x12ca68: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12ca68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12ca6c: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x12ca6cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x12ca70: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12ca70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12ca74: 0x2463f520  addiu       $v1, $v1, -0xAE0
    ctx->pc = 0x12ca74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964512));
    // 0x12ca78: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12ca78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12ca7c: 0xac60002c  sw          $zero, 0x2C($v1)
    ctx->pc = 0x12ca7cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 0));
    // 0x12ca80: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x12ca80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x12ca84: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x12ca84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x12ca88: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12ca88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12ca8c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x12ca8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x12ca90: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12ca90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12ca94: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x12ca94u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x12ca98: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12ca98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12ca9c: 0x2463f520  addiu       $v1, $v1, -0xAE0
    ctx->pc = 0x12ca9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964512));
    // 0x12caa0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12caa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12caa4: 0xac600010  sw          $zero, 0x10($v1)
    ctx->pc = 0x12caa4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
    // 0x12caa8: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x12caa8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x12caac: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x12caacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x12cab0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12cab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12cab4: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x12cab4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x12cab8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12cab8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12cabc: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x12cabcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x12cac0: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12cac0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12cac4: 0x2463f520  addiu       $v1, $v1, -0xAE0
    ctx->pc = 0x12cac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964512));
    // 0x12cac8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12cac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12cacc: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x12caccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
    // 0x12cad0: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x12cad0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x12cad4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x12cad4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x12cad8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12cad8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12cadc: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x12cadcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x12cae0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12cae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12cae4: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x12cae4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x12cae8: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12cae8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12caec: 0x2463f520  addiu       $v1, $v1, -0xAE0
    ctx->pc = 0x12caecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964512));
    // 0x12caf0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12caf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12caf4: 0xac600030  sw          $zero, 0x30($v1)
    ctx->pc = 0x12caf4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 0));
    // 0x12caf8: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x12caf8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x12cafc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x12cafcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x12cb00: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12cb00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12cb04: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x12cb04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x12cb08: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12cb08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12cb0c: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x12cb0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x12cb10: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12cb10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12cb14: 0x2463f520  addiu       $v1, $v1, -0xAE0
    ctx->pc = 0x12cb14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964512));
    // 0x12cb18: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12cb18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12cb1c: 0xac600034  sw          $zero, 0x34($v1)
    ctx->pc = 0x12cb1cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 0));
    // 0x12cb20: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x12cb20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x12cb24: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x12cb24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x12cb28: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12cb28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12cb2c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x12cb2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x12cb30: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12cb30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12cb34: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x12cb34u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x12cb38: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12cb38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12cb3c: 0x2463f520  addiu       $v1, $v1, -0xAE0
    ctx->pc = 0x12cb3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964512));
    // 0x12cb40: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12cb40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12cb44: 0xa0600038  sb          $zero, 0x38($v1)
    ctx->pc = 0x12cb44u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 56), (uint8_t)GPR_U32(ctx, 0));
    // 0x12cb48: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x12cb48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x12cb4c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x12cb4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x12cb50: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12cb50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12cb54: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x12cb54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x12cb58: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12cb58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12cb5c: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x12cb5cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x12cb60: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12cb60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12cb64: 0x2463f520  addiu       $v1, $v1, -0xAE0
    ctx->pc = 0x12cb64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964512));
    // 0x12cb68: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12cb68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12cb6c: 0xa0600039  sb          $zero, 0x39($v1)
    ctx->pc = 0x12cb6cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 57), (uint8_t)GPR_U32(ctx, 0));
    // 0x12cb70: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x12cb70u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12cb74: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x12CB74u;
    {
        const bool branch_taken_0x12cb74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12cb74) {
            ctx->pc = 0x12CBB8u;
            goto label_12cbb8;
        }
    }
    ctx->pc = 0x12CB7Cu;
label_12cb7c:
    // 0x12cb7c: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x12cb7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x12cb80: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x12cb80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x12cb84: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12cb84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12cb88: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x12cb88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x12cb8c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12cb8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12cb90: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x12cb90u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x12cb94: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12cb94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12cb98: 0x2463f520  addiu       $v1, $v1, -0xAE0
    ctx->pc = 0x12cb98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964512));
    // 0x12cb9c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x12cb9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12cba0: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x12cba0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x12cba4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12cba4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12cba8: 0xa060003e  sb          $zero, 0x3E($v1)
    ctx->pc = 0x12cba8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 62), (uint8_t)GPR_U32(ctx, 0));
    // 0x12cbac: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x12cbacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x12cbb0: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x12cbb0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x12cbb4: 0x0  nop
    ctx->pc = 0x12cbb4u;
    // NOP
label_12cbb8:
    // 0x12cbb8: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x12cbb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x12cbbc: 0x28630018  slti        $v1, $v1, 0x18
    ctx->pc = 0x12cbbcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x12cbc0: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x12CBC0u;
    {
        const bool branch_taken_0x12cbc0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x12cbc0) {
            ctx->pc = 0x12CB7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12cb7c;
        }
    }
    ctx->pc = 0x12CBC8u;
    // 0x12cbc8: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x12cbc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x12cbcc: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x12cbccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_12cbd0:
    // 0x12cbd0: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x12cbd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x12cbd4: 0x28630002  slti        $v1, $v1, 0x2
    ctx->pc = 0x12cbd4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x12cbd8: 0x1460ff59  bnez        $v1, . + 4 + (-0xA7 << 2)
    ctx->pc = 0x12CBD8u;
    {
        const bool branch_taken_0x12cbd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x12cbd8) {
            ctx->pc = 0x12C940u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c940;
        }
    }
    ctx->pc = 0x12CBE0u;
    // 0x12cbe0: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x12cbe0u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12cbe4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x12CBE4u;
    {
        const bool branch_taken_0x12cbe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12cbe4) {
            ctx->pc = 0x12CC08u;
            goto label_12cc08;
        }
    }
    ctx->pc = 0x12CBECu;
label_12cbec:
    // 0x12cbec: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x12cbecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x12cbf0: 0x27838798  addiu       $v1, $gp, -0x7868
    ctx->pc = 0x12cbf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936472));
    // 0x12cbf4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12cbf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12cbf8: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x12cbf8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x12cbfc: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x12cbfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x12cc00: 0x307200ff  andi        $s2, $v1, 0xFF
    ctx->pc = 0x12cc00u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x12cc04: 0x0  nop
    ctx->pc = 0x12cc04u;
    // NOP
label_12cc08:
    // 0x12cc08: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x12cc08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x12cc0c: 0x28630006  slti        $v1, $v1, 0x6
    ctx->pc = 0x12cc0cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x12cc10: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x12CC10u;
    {
        const bool branch_taken_0x12cc10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x12cc10) {
            ctx->pc = 0x12CBECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12cbec;
        }
    }
    ctx->pc = 0x12CC18u;
    // 0x12cc18: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x12cc18u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12cc1c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x12cc1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12cc20: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12cc20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12cc24: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12cc24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12cc28: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x12cc28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x12cc2c: 0x3e00008  jr          $ra
    ctx->pc = 0x12CC2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12CC2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12CC34u;
    // 0x12cc34: 0x0  nop
    ctx->pc = 0x12cc34u;
    // NOP
    // 0x12cc38: 0x0  nop
    ctx->pc = 0x12cc38u;
    // NOP
    // 0x12cc3c: 0x0  nop
    ctx->pc = 0x12cc3cu;
    // NOP
    ctx->pc = 0x12cc40u;
}
