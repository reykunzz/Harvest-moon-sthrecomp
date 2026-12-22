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

// Function: sub_00178AA0
// Address: 0x178aa0 - 0x178b90
void sub_00178AA0_0x178aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00178AA0_0x178aa0");
#endif

    switch (ctx->pc) {
        case 0x178ac8u: goto label_178ac8;
        case 0x178b2cu: goto label_178b2c;
        case 0x178b5cu: goto label_178b5c;
        default: break;
    }

    ctx->pc = 0x178aa0u;

    // 0x178aa0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x178aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x178aa4: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x178aa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x178aa8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x178aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x178aac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x178aacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x178ab0: 0xa3a40030  sb          $a0, 0x30($sp)
    ctx->pc = 0x178ab0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 4));
    // 0x178ab4: 0xa3a50038  sb          $a1, 0x38($sp)
    ctx->pc = 0x178ab4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 5));
    // 0x178ab8: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x178ab8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x178abc: 0x93a40030  lbu         $a0, 0x30($sp)
    ctx->pc = 0x178abcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x178ac0: 0xc050610  jal         func_141840
    ctx->pc = 0x178AC0u;
    SET_GPR_U32(ctx, 31, 0x178AC8u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x178AC0u, 0x178AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178AC8u;
label_178ac8:
    // 0x178ac8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x178ac8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x178acc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x178accu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x178ad0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x178ad0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x178ad4: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x178ad4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x178ad8: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x178ad8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x178adc: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x178adcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x178ae0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x178ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x178ae4: 0x24639e30  addiu       $v1, $v1, -0x61D0
    ctx->pc = 0x178ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942256));
    // 0x178ae8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x178ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x178aec: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x178aecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x178af0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x178af0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x178af4: 0x83a30038  lb          $v1, 0x38($sp)
    ctx->pc = 0x178af4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x178af8: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x178af8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x178afc: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x178afcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x178b00: 0x648021  addu        $s0, $v1, $a0
    ctx->pc = 0x178b00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x178b04: 0x6010009  bgez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x178B04u;
    {
        const bool branch_taken_0x178b04 = (GPR_S64(ctx, 16) >= 0);
        if (branch_taken_0x178b04) {
            ctx->pc = 0x178B2Cu;
            goto label_178b2c;
        }
    }
    ctx->pc = 0x178B0Cu;
    // 0x178b0c: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x178b0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x178b10: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x178b10u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x178b14: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x178b14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x178b18: 0x24639e30  addiu       $v1, $v1, -0x61D0
    ctx->pc = 0x178b18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942256));
    // 0x178b1c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x178b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x178b20: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x178b20u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x178b24: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x178B24u;
    {
        const bool branch_taken_0x178b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x178b24) {
            ctx->pc = 0x178B78u;
            goto label_178b78;
        }
    }
    ctx->pc = 0x178B2Cu;
label_178b2c:
    // 0x178b2c: 0x2a010100  slti        $at, $s0, 0x100
    ctx->pc = 0x178b2cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x178b30: 0x1420000a  bnez        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x178B30u;
    {
        const bool branch_taken_0x178b30 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x178b30) {
            ctx->pc = 0x178B5Cu;
            goto label_178b5c;
        }
    }
    ctx->pc = 0x178B38u;
    // 0x178b38: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x178b38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x178b3c: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x178b3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x178b40: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x178b40u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x178b44: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x178b44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x178b48: 0x24639e30  addiu       $v1, $v1, -0x61D0
    ctx->pc = 0x178b48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942256));
    // 0x178b4c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x178b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x178b50: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x178b50u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x178b54: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x178B54u;
    {
        const bool branch_taken_0x178b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x178b54) {
            ctx->pc = 0x178B78u;
            goto label_178b78;
        }
    }
    ctx->pc = 0x178B5Cu;
label_178b5c:
    // 0x178b5c: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x178b5cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x178b60: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x178b60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x178b64: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x178b64u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x178b68: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x178b68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x178b6c: 0x24639e30  addiu       $v1, $v1, -0x61D0
    ctx->pc = 0x178b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942256));
    // 0x178b70: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x178b70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x178b74: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x178b74u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
label_178b78:
    // 0x178b78: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x178b78u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x178b7c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x178b7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x178b80: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x178b80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x178b84: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x178b84u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x178b88: 0x3e00008  jr          $ra
    ctx->pc = 0x178B88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x178B88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x178B90u;
}
