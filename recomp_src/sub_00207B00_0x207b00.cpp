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

// Function: sub_00207B00
// Address: 0x207b00 - 0x207cb0
void sub_00207B00_0x207b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00207B00_0x207b00");
#endif

    switch (ctx->pc) {
        case 0x207b14u: goto label_207b14;
        default: break;
    }

    ctx->pc = 0x207b00u;

    // 0x207b00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x207b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x207b04: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x207b04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x207b08: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x207b08u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x207b0c: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x207B0Cu;
    {
        const bool branch_taken_0x207b0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x207b0c) {
            ctx->pc = 0x207C88u;
            goto label_207c88;
        }
    }
    ctx->pc = 0x207B14u;
label_207b14:
    // 0x207b14: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x207b14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x207b18: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x207b18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x207b1c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x207b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x207b20: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x207b20u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x207b24: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x207b24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x207b28: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x207b28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x207b2c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x207b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x207b30: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x207b30u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x207b34: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x207b34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x207b38: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x207b38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x207b3c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x207b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x207b40: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x207b40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x207b44: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x207b44u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x207b48: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x207b48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x207b4c: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x207b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x207b50: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x207b50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x207b54: 0xa0650001  sb          $a1, 0x1($v1)
    ctx->pc = 0x207b54u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x207b58: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x207b58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x207b5c: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x207b5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x207b60: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x207b60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x207b64: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x207b64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x207b68: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x207b68u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x207b6c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x207b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x207b70: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x207b70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x207b74: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x207b74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x207b78: 0xa0650002  sb          $a1, 0x2($v1)
    ctx->pc = 0x207b78u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x207b7c: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x207b7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x207b80: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x207b80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x207b84: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x207b84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x207b88: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x207b88u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x207b8c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x207b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x207b90: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x207b90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x207b94: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x207b94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x207b98: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x207b98u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x207b9c: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x207b9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x207ba0: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x207ba0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x207ba4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x207ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x207ba8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x207ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x207bac: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x207bacu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x207bb0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x207bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x207bb4: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x207bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x207bb8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x207bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x207bbc: 0xa0650008  sb          $a1, 0x8($v1)
    ctx->pc = 0x207bbcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 5));
    // 0x207bc0: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x207bc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x207bc4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x207bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x207bc8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x207bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x207bcc: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x207bccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x207bd0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x207bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x207bd4: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x207bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x207bd8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x207bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x207bdc: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x207bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x207be0: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x207be0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x207be4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x207be4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x207be8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x207be8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x207bec: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x207becu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x207bf0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x207bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x207bf4: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x207bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x207bf8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x207bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x207bfc: 0xac600010  sw          $zero, 0x10($v1)
    ctx->pc = 0x207bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
    // 0x207c00: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x207c00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x207c04: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x207c04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x207c08: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x207c08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x207c0c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x207c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x207c10: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x207c10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x207c14: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x207c14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x207c18: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x207c18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x207c1c: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x207c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
    // 0x207c20: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x207c20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x207c24: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x207c24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x207c28: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x207c28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x207c2c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x207c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x207c30: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x207c30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x207c34: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x207c34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x207c38: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x207c38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x207c3c: 0xa4600018  sh          $zero, 0x18($v1)
    ctx->pc = 0x207c3cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 24), (uint16_t)GPR_U32(ctx, 0));
    // 0x207c40: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x207c40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x207c44: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x207c44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x207c48: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x207c48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x207c4c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x207c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x207c50: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x207c50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x207c54: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x207c54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x207c58: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x207c58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x207c5c: 0xa060001a  sb          $zero, 0x1A($v1)
    ctx->pc = 0x207c5cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 26), (uint8_t)GPR_U32(ctx, 0));
    // 0x207c60: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x207c60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x207c64: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x207c64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x207c68: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x207c68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x207c6c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x207c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x207c70: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x207c70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x207c74: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x207c74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x207c78: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x207c78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x207c7c: 0xac60001c  sw          $zero, 0x1C($v1)
    ctx->pc = 0x207c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 0));
    // 0x207c80: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x207c80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x207c84: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x207c84u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_207c88:
    // 0x207c88: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x207c88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x207c8c: 0x28630013  slti        $v1, $v1, 0x13
    ctx->pc = 0x207c8cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)19) ? 1 : 0);
    // 0x207c90: 0x1460ffa0  bnez        $v1, . + 4 + (-0x60 << 2)
    ctx->pc = 0x207C90u;
    {
        const bool branch_taken_0x207c90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x207c90) {
            ctx->pc = 0x207B14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207b14;
        }
    }
    ctx->pc = 0x207C98u;
    // 0x207c98: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x207c98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x207c9c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x207c9cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x207ca0: 0x3e00008  jr          $ra
    ctx->pc = 0x207CA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x207CA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x207CA8u;
    // 0x207ca8: 0x0  nop
    ctx->pc = 0x207ca8u;
    // NOP
    // 0x207cac: 0x0  nop
    ctx->pc = 0x207cacu;
    // NOP
    ctx->pc = 0x207cb0u;
}
