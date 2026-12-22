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

// Function: sub_001519F0
// Address: 0x1519f0 - 0x151df0
void sub_001519F0_0x1519f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001519F0_0x1519f0");
#endif

    switch (ctx->pc) {
        case 0x151a0cu: goto label_151a0c;
        case 0x151d40u: goto label_151d40;
        default: break;
    }

    ctx->pc = 0x1519f0u;

    // 0x1519f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1519f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1519f4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1519f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1519f8: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1519f8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1519fc: 0xa3808878  sb          $zero, -0x7788($gp)
    ctx->pc = 0x1519fcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936696), (uint8_t)GPR_U32(ctx, 0));
    // 0x151a00: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x151a00u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x151a04: 0x100000c8  b           . + 4 + (0xC8 << 2)
    ctx->pc = 0x151A04u;
    {
        const bool branch_taken_0x151a04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x151a04) {
            ctx->pc = 0x151D28u;
            goto label_151d28;
        }
    }
    ctx->pc = 0x151A0Cu;
label_151a0c:
    // 0x151a0c: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x151a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x151a10: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x151a10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x151a14: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x151a14u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x151a18: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x151a18u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x151a1c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x151a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x151a20: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x151a20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x151a24: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x151a24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x151a28: 0xa4650000  sh          $a1, 0x0($v1)
    ctx->pc = 0x151a28u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x151a2c: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x151a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x151a30: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x151a30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x151a34: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x151a34u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x151a38: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x151a38u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x151a3c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x151a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x151a40: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x151a40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x151a44: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x151a44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x151a48: 0xa0650002  sb          $a1, 0x2($v1)
    ctx->pc = 0x151a48u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x151a4c: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x151a4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x151a50: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x151a50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x151a54: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x151a54u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x151a58: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x151a58u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x151a5c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x151a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x151a60: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x151a60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x151a64: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x151a64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x151a68: 0xa0650003  sb          $a1, 0x3($v1)
    ctx->pc = 0x151a68u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 5));
    // 0x151a6c: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x151a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x151a70: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x151a70u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x151a74: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x151a74u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x151a78: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x151a78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x151a7c: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x151a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x151a80: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x151a80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x151a84: 0xa4600004  sh          $zero, 0x4($v1)
    ctx->pc = 0x151a84u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x151a88: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x151a88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x151a8c: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x151a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x151a90: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x151a90u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x151a94: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x151a94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x151a98: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x151a98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x151a9c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x151a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x151aa0: 0xa0600006  sb          $zero, 0x6($v1)
    ctx->pc = 0x151aa0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x151aa4: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x151aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x151aa8: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x151aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x151aac: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x151aacu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x151ab0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x151ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x151ab4: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x151ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x151ab8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x151ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x151abc: 0xa0600007  sb          $zero, 0x7($v1)
    ctx->pc = 0x151abcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7), (uint8_t)GPR_U32(ctx, 0));
    // 0x151ac0: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x151ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x151ac4: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x151ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x151ac8: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x151ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x151acc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x151accu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x151ad0: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x151ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x151ad4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x151ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x151ad8: 0xa0600008  sb          $zero, 0x8($v1)
    ctx->pc = 0x151ad8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x151adc: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x151adcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x151ae0: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x151ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x151ae4: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x151ae4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x151ae8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x151ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x151aec: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x151aecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x151af0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x151af0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x151af4: 0xa060000d  sb          $zero, 0xD($v1)
    ctx->pc = 0x151af4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 13), (uint8_t)GPR_U32(ctx, 0));
    // 0x151af8: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x151af8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x151afc: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x151afcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x151b00: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x151b00u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x151b04: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x151b04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x151b08: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x151b08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x151b0c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x151b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x151b10: 0xac600018  sw          $zero, 0x18($v1)
    ctx->pc = 0x151b10u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 0));
    // 0x151b14: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x151b14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x151b18: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x151b18u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x151b1c: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x151b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x151b20: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x151b20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x151b24: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x151b24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x151b28: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x151b28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x151b2c: 0xa060000e  sb          $zero, 0xE($v1)
    ctx->pc = 0x151b2cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 14), (uint8_t)GPR_U32(ctx, 0));
    // 0x151b30: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x151b30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x151b34: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x151b34u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x151b38: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x151b38u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x151b3c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x151b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x151b40: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x151b40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x151b44: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x151b44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x151b48: 0xa060000f  sb          $zero, 0xF($v1)
    ctx->pc = 0x151b48u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 15), (uint8_t)GPR_U32(ctx, 0));
    // 0x151b4c: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x151b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x151b50: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x151b50u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x151b54: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x151b54u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x151b58: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x151b58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x151b5c: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x151b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x151b60: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x151b60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x151b64: 0xa0600011  sb          $zero, 0x11($v1)
    ctx->pc = 0x151b64u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 17), (uint8_t)GPR_U32(ctx, 0));
    // 0x151b68: 0x300500ff  andi        $a1, $zero, 0xFF
    ctx->pc = 0x151b68u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)255);
    // 0x151b6c: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x151b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x151b70: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x151b70u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x151b74: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x151b74u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x151b78: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x151b78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x151b7c: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x151b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x151b80: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x151b80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x151b84: 0xa0650010  sb          $a1, 0x10($v1)
    ctx->pc = 0x151b84u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 16), (uint8_t)GPR_U32(ctx, 5));
    // 0x151b88: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x151b88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x151b8c: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x151b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x151b90: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x151b90u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x151b94: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x151b94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x151b98: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x151b98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x151b9c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x151b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x151ba0: 0xa0600013  sb          $zero, 0x13($v1)
    ctx->pc = 0x151ba0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 19), (uint8_t)GPR_U32(ctx, 0));
    // 0x151ba4: 0x300500ff  andi        $a1, $zero, 0xFF
    ctx->pc = 0x151ba4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)255);
    // 0x151ba8: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x151ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x151bac: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x151bacu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x151bb0: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x151bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x151bb4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x151bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x151bb8: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x151bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x151bbc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x151bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x151bc0: 0xa0650012  sb          $a1, 0x12($v1)
    ctx->pc = 0x151bc0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 18), (uint8_t)GPR_U32(ctx, 5));
    // 0x151bc4: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x151bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x151bc8: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x151bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x151bcc: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x151bccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x151bd0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x151bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x151bd4: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x151bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x151bd8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x151bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x151bdc: 0xa4600016  sh          $zero, 0x16($v1)
    ctx->pc = 0x151bdcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 22), (uint16_t)GPR_U32(ctx, 0));
    // 0x151be0: 0x3005ffff  andi        $a1, $zero, 0xFFFF
    ctx->pc = 0x151be0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)65535);
    // 0x151be4: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x151be4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x151be8: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x151be8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x151bec: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x151becu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x151bf0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x151bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x151bf4: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x151bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x151bf8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x151bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x151bfc: 0xa4650014  sh          $a1, 0x14($v1)
    ctx->pc = 0x151bfcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 20), (uint16_t)GPR_U32(ctx, 5));
    // 0x151c00: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x151c00u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x151c04: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x151c04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x151c08: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x151c08u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x151c0c: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x151c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x151c10: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x151c10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x151c14: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x151c14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x151c18: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x151c18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x151c1c: 0xe4600024  swc1        $f0, 0x24($v1)
    ctx->pc = 0x151c1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 36), bits); }
    // 0x151c20: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x151c20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x151c24: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x151c24u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x151c28: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x151c28u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x151c2c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x151c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x151c30: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x151c30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x151c34: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x151c34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x151c38: 0xe4600020  swc1        $f0, 0x20($v1)
    ctx->pc = 0x151c38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 32), bits); }
    // 0x151c3c: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x151c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x151c40: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x151c40u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x151c44: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x151c44u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x151c48: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x151c48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x151c4c: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x151c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x151c50: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x151c50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x151c54: 0xe460001c  swc1        $f0, 0x1C($v1)
    ctx->pc = 0x151c54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 28), bits); }
    // 0x151c58: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x151c58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x151c5c: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x151c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x151c60: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x151c60u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x151c64: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x151c64u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x151c68: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x151c68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x151c6c: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x151c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x151c70: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x151c70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x151c74: 0xa0650009  sb          $a1, 0x9($v1)
    ctx->pc = 0x151c74u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 5));
    // 0x151c78: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x151c78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x151c7c: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x151c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x151c80: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x151c80u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x151c84: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x151c84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x151c88: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x151c88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x151c8c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x151c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x151c90: 0xa060000a  sb          $zero, 0xA($v1)
    ctx->pc = 0x151c90u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x151c94: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x151c94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x151c98: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x151c98u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x151c9c: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x151c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x151ca0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x151ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x151ca4: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x151ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x151ca8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x151ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x151cac: 0xa060000b  sb          $zero, 0xB($v1)
    ctx->pc = 0x151cacu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 11), (uint8_t)GPR_U32(ctx, 0));
    // 0x151cb0: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x151cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x151cb4: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x151cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x151cb8: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x151cb8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x151cbc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x151cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x151cc0: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x151cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x151cc4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x151cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x151cc8: 0xa060000c  sb          $zero, 0xC($v1)
    ctx->pc = 0x151cc8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x151ccc: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x151cccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x151cd0: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x151cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x151cd4: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x151cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x151cd8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x151cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x151cdc: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x151cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x151ce0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x151ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x151ce4: 0xac60002c  sw          $zero, 0x2C($v1)
    ctx->pc = 0x151ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 0));
    // 0x151ce8: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x151ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x151cec: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x151cecu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x151cf0: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x151cf0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x151cf4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x151cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x151cf8: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x151cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x151cfc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x151cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x151d00: 0xac600028  sw          $zero, 0x28($v1)
    ctx->pc = 0x151d00u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 0));
    // 0x151d04: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x151d04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x151d08: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x151d08u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x151d0c: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x151d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x151d10: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x151d10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x151d14: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x151d14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x151d18: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x151d18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x151d1c: 0xac600030  sw          $zero, 0x30($v1)
    ctx->pc = 0x151d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 0));
    // 0x151d20: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x151d20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x151d24: 0x0  nop
    ctx->pc = 0x151d24u;
    // NOP
label_151d28:
    // 0x151d28: 0x2a030003  slti        $v1, $s0, 0x3
    ctx->pc = 0x151d28u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x151d2c: 0x1460ff37  bnez        $v1, . + 4 + (-0xC9 << 2)
    ctx->pc = 0x151D2Cu;
    {
        const bool branch_taken_0x151d2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x151d2c) {
            ctx->pc = 0x151A0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_151a0c;
        }
    }
    ctx->pc = 0x151D34u;
    // 0x151d34: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x151d34u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x151d38: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x151D38u;
    {
        const bool branch_taken_0x151d38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x151d38) {
            ctx->pc = 0x151D98u;
            goto label_151d98;
        }
    }
    ctx->pc = 0x151D40u;
label_151d40:
    // 0x151d40: 0x102100  sll         $a0, $s0, 4
    ctx->pc = 0x151d40u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x151d44: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x151d44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x151d48: 0x24633f70  addiu       $v1, $v1, 0x3F70
    ctx->pc = 0x151d48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16240));
    // 0x151d4c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x151d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x151d50: 0xa4600000  sh          $zero, 0x0($v1)
    ctx->pc = 0x151d50u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x151d54: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x151d54u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x151d58: 0x102100  sll         $a0, $s0, 4
    ctx->pc = 0x151d58u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x151d5c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x151d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x151d60: 0x24633f70  addiu       $v1, $v1, 0x3F70
    ctx->pc = 0x151d60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16240));
    // 0x151d64: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x151d64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x151d68: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x151d68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x151d6c: 0x102100  sll         $a0, $s0, 4
    ctx->pc = 0x151d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x151d70: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x151d70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x151d74: 0x24633f70  addiu       $v1, $v1, 0x3F70
    ctx->pc = 0x151d74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16240));
    // 0x151d78: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x151d78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x151d7c: 0xe4600008  swc1        $f0, 0x8($v1)
    ctx->pc = 0x151d7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x151d80: 0x102100  sll         $a0, $s0, 4
    ctx->pc = 0x151d80u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x151d84: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x151d84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x151d88: 0x24633f70  addiu       $v1, $v1, 0x3F70
    ctx->pc = 0x151d88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16240));
    // 0x151d8c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x151d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x151d90: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x151d90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x151d94: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x151d94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_151d98:
    // 0x151d98: 0x2a030003  slti        $v1, $s0, 0x3
    ctx->pc = 0x151d98u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x151d9c: 0x1460ffe8  bnez        $v1, . + 4 + (-0x18 << 2)
    ctx->pc = 0x151D9Cu;
    {
        const bool branch_taken_0x151d9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x151d9c) {
            ctx->pc = 0x151D40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_151d40;
        }
    }
    ctx->pc = 0x151DA4u;
    // 0x151da4: 0x3c034320  lui         $v1, 0x4320
    ctx->pc = 0x151da4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17184 << 16));
    // 0x151da8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x151da8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x151dac: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x151dacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x151db0: 0xe4203f84  swc1        $f0, 0x3F84($at)
    ctx->pc = 0x151db0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x833F84u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x833F84u, _value); } while (0); }
    // 0x151db4: 0x3c0342a0  lui         $v1, 0x42A0
    ctx->pc = 0x151db4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17056 << 16));
    // 0x151db8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x151db8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x151dbc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x151dbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x151dc0: 0xe4203f88  swc1        $f0, 0x3F88($at)
    ctx->pc = 0x151dc0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x833F88u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x833F88u, _value); } while (0); }
    // 0x151dc4: 0x3c0347c3  lui         $v1, 0x47C3
    ctx->pc = 0x151dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18371 << 16));
    // 0x151dc8: 0x34634f80  ori         $v1, $v1, 0x4F80
    ctx->pc = 0x151dc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)20352);
    // 0x151dcc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x151dccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x151dd0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x151dd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x151dd4: 0xe4203f8c  swc1        $f0, 0x3F8C($at)
    ctx->pc = 0x151dd4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x833F8Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x833F8Cu, _value); } while (0); }
    // 0x151dd8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x151dd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x151ddc: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x151ddcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x151de0: 0x3e00008  jr          $ra
    ctx->pc = 0x151DE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151DE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x151DE8u;
    // 0x151de8: 0x0  nop
    ctx->pc = 0x151de8u;
    // NOP
    // 0x151dec: 0x0  nop
    ctx->pc = 0x151decu;
    // NOP
    ctx->pc = 0x151df0u;
}
