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

// Function: sub_00163AE0
// Address: 0x163ae0 - 0x163e20
void sub_00163AE0_0x163ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00163AE0_0x163ae0");
#endif

    switch (ctx->pc) {
        case 0x163b40u: goto label_163b40;
        case 0x163b58u: goto label_163b58;
        case 0x163ba0u: goto label_163ba0;
        case 0x163c9cu: goto label_163c9c;
        case 0x163db0u: goto label_163db0;
        default: break;
    }

    ctx->pc = 0x163ae0u;

    // 0x163ae0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x163ae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x163ae4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x163ae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x163ae8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x163ae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x163aec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x163aecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x163af0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x163af0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x163af4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x163af4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x163af8: 0xafa40060  sw          $a0, 0x60($sp)
    ctx->pc = 0x163af8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 4));
    // 0x163afc: 0xafa50068  sw          $a1, 0x68($sp)
    ctx->pc = 0x163afcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 5));
    // 0x163b00: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x163b00u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x163b04: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x163b04u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x163b08: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x163b08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x163b0c: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x163b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x163b10: 0x1083000b  beq         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x163B10u;
    {
        const bool branch_taken_0x163b10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x163b10) {
            ctx->pc = 0x163B40u;
            goto label_163b40;
        }
    }
    ctx->pc = 0x163B18u;
    // 0x163b18: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x163b18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x163b1c: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x163B1Cu;
    {
        const bool branch_taken_0x163b1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x163b1c) {
            ctx->pc = 0x163B40u;
            goto label_163b40;
        }
    }
    ctx->pc = 0x163B24u;
    // 0x163b24: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x163b24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x163b28: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x163B28u;
    {
        const bool branch_taken_0x163b28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x163b28) {
            ctx->pc = 0x163B40u;
            goto label_163b40;
        }
    }
    ctx->pc = 0x163B30u;
    // 0x163b30: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x163B30u;
    {
        const bool branch_taken_0x163b30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x163b30) {
            ctx->pc = 0x163B40u;
            goto label_163b40;
        }
    }
    ctx->pc = 0x163B38u;
    // 0x163b38: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x163B38u;
    {
        const bool branch_taken_0x163b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x163b38) {
            ctx->pc = 0x163B58u;
            goto label_163b58;
        }
    }
    ctx->pc = 0x163B40u;
label_163b40:
    // 0x163b40: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x163b40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x163b44: 0x247335d0  addiu       $s3, $v1, 0x35D0
    ctx->pc = 0x163b44u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 13776));
    // 0x163b48: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x163b48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x163b4c: 0x247437b0  addiu       $s4, $v1, 0x37B0
    ctx->pc = 0x163b4cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 14256));
    // 0x163b50: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x163B50u;
    {
        const bool branch_taken_0x163b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x163b50) {
            ctx->pc = 0x163B68u;
            goto label_163b68;
        }
    }
    ctx->pc = 0x163B58u;
label_163b58:
    // 0x163b58: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x163b58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x163b5c: 0x247336c0  addiu       $s3, $v1, 0x36C0
    ctx->pc = 0x163b5cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 14016));
    // 0x163b60: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x163b60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x163b64: 0x247438a0  addiu       $s4, $v1, 0x38A0
    ctx->pc = 0x163b64u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 14496));
label_163b68:
    // 0x163b68: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x163b68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x163b6c: 0x9023a2f7  lbu         $v1, -0x5D09($at)
    ctx->pc = 0x163b6cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x163b70: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x163b70u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x163b74: 0x93838944  lbu         $v1, -0x76BC($gp)
    ctx->pc = 0x163b74u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x163b78: 0x307200ff  andi        $s2, $v1, 0xFF
    ctx->pc = 0x163b78u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x163b7c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x163b7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x163b80: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x163b80u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x163b84: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x163b84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x163b88: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x163b88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x163b8c: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x163B8Cu;
    {
        const bool branch_taken_0x163b8c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x163b8c) {
            ctx->pc = 0x163BA0u;
            goto label_163ba0;
        }
    }
    ctx->pc = 0x163B94u;
    // 0x163b94: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x163b94u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x163b98: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x163B98u;
    {
        const bool branch_taken_0x163b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x163b98) {
            ctx->pc = 0x163BB8u;
            goto label_163bb8;
        }
    }
    ctx->pc = 0x163BA0u;
label_163ba0:
    // 0x163ba0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x163ba0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x163ba4: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x163ba4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x163ba8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x163ba8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x163bac: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x163bacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x163bb0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x163bb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x163bb4: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x163bb4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_163bb8:
    // 0x163bb8: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x163bb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x163bbc: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x163bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x163bc0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x163bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x163bc4: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x163bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x163bc8: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x163bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x163bcc: 0x24633990  addiu       $v1, $v1, 0x3990
    ctx->pc = 0x163bccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14736));
    // 0x163bd0: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x163bd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x163bd4: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x163bd4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x163bd8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x163bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x163bdc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x163bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x163be0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x163be0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x163be4: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x163be4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x163be8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x163be8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x163bec: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x163becu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x163bf0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x163bf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x163bf4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x163bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x163bf8: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x163bf8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x163bfc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x163bfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x163c00: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x163c00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x163c04: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x163c04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x163c08: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x163c08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x163c0c: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x163c0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x163c10: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x163c10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x163c14: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x163c14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x163c18: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x163c18u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x163c1c: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x163c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x163c20: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x163c20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x163c24: 0x24633990  addiu       $v1, $v1, 0x3990
    ctx->pc = 0x163c24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14736));
    // 0x163c28: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x163c28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x163c2c: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x163c2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x163c30: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x163c30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x163c34: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x163c34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x163c38: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x163c38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x163c3c: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x163c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x163c40: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x163c40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x163c44: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x163c44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x163c48: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x163c48u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x163c4c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x163c4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x163c50: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x163c50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x163c54: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x163c54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x163c58: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x163c58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x163c5c: 0xc7a00054  lwc1        $f0, 0x54($sp)
    ctx->pc = 0x163c5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x163c60: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x163c60u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x163c64: 0x3c034270  lui         $v1, 0x4270
    ctx->pc = 0x163c64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17008 << 16));
    // 0x163c68: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x163c68u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x163c6c: 0x0  nop
    ctx->pc = 0x163c6cu;
    // NOP
    // 0x163c70: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x163c70u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x163c74: 0xe7a0005c  swc1        $f0, 0x5C($sp)
    ctx->pc = 0x163c74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x163c78: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x163c78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x163c7c: 0x9023a2f4  lbu         $v1, -0x5D0C($at)
    ctx->pc = 0x163c7cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F4u));
    // 0x163c80: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x163C80u;
    {
        const bool branch_taken_0x163c80 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x163c80) {
            ctx->pc = 0x163C9Cu;
            goto label_163c9c;
        }
    }
    ctx->pc = 0x163C88u;
    // 0x163c88: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x163c88u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x163c8c: 0x0  nop
    ctx->pc = 0x163c8cu;
    // NOP
    // 0x163c90: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x163c90u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x163c94: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x163C94u;
    {
        const bool branch_taken_0x163c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x163c94) {
            ctx->pc = 0x163CB8u;
            goto label_163cb8;
        }
    }
    ctx->pc = 0x163C9Cu;
label_163c9c:
    // 0x163c9c: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x163c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x163ca0: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x163ca0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x163ca4: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x163ca4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x163ca8: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x163ca8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x163cac: 0x0  nop
    ctx->pc = 0x163cacu;
    // NOP
    // 0x163cb0: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x163cb0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x163cb4: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x163cb4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_163cb8:
    // 0x163cb8: 0xc7a0005c  lwc1        $f0, 0x5C($sp)
    ctx->pc = 0x163cb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x163cbc: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x163cbcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x163cc0: 0xc7a00054  lwc1        $f0, 0x54($sp)
    ctx->pc = 0x163cc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x163cc4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x163cc4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x163cc8: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x163cc8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x163ccc: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x163cccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x163cd0: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x163cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x163cd4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x163cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x163cd8: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x163cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x163cdc: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x163cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x163ce0: 0x24633990  addiu       $v1, $v1, 0x3990
    ctx->pc = 0x163ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14736));
    // 0x163ce4: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x163ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x163ce8: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x163ce8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x163cec: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x163cecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x163cf0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x163cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x163cf4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x163cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x163cf8: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x163cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x163cfc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x163cfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x163d00: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x163d00u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x163d04: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x163d04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x163d08: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x163d08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x163d0c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x163d0cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x163d10: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x163d10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x163d14: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x163d14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x163d18: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x163d18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x163d1c: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x163d1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x163d20: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x163d20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x163d24: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x163d24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x163d28: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x163d28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x163d2c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x163d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x163d30: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x163d30u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x163d34: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x163d34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x163d38: 0x24633990  addiu       $v1, $v1, 0x3990
    ctx->pc = 0x163d38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14736));
    // 0x163d3c: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x163d3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x163d40: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x163d40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x163d44: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x163d44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x163d48: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x163d48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x163d4c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x163d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x163d50: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x163d50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x163d54: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x163d54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x163d58: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x163d58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x163d5c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x163d5cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x163d60: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x163d60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x163d64: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x163d64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x163d68: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x163d68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x163d6c: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x163d6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x163d70: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x163d70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x163d74: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x163d74u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x163d78: 0x3c034270  lui         $v1, 0x4270
    ctx->pc = 0x163d78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17008 << 16));
    // 0x163d7c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x163d7cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x163d80: 0x0  nop
    ctx->pc = 0x163d80u;
    // NOP
    // 0x163d84: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x163d84u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x163d88: 0xe7a0005c  swc1        $f0, 0x5C($sp)
    ctx->pc = 0x163d88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x163d8c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x163d8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x163d90: 0x9023a2f4  lbu         $v1, -0x5D0C($at)
    ctx->pc = 0x163d90u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F4u));
    // 0x163d94: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x163D94u;
    {
        const bool branch_taken_0x163d94 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x163d94) {
            ctx->pc = 0x163DB0u;
            goto label_163db0;
        }
    }
    ctx->pc = 0x163D9Cu;
    // 0x163d9c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x163d9cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x163da0: 0x0  nop
    ctx->pc = 0x163da0u;
    // NOP
    // 0x163da4: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x163da4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x163da8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x163DA8u;
    {
        const bool branch_taken_0x163da8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x163da8) {
            ctx->pc = 0x163DCCu;
            goto label_163dcc;
        }
    }
    ctx->pc = 0x163DB0u;
label_163db0:
    // 0x163db0: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x163db0u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x163db4: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x163db4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x163db8: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x163db8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x163dbc: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x163dbcu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x163dc0: 0x0  nop
    ctx->pc = 0x163dc0u;
    // NOP
    // 0x163dc4: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x163dc4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x163dc8: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x163dc8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_163dcc:
    // 0x163dcc: 0xc7a0005c  lwc1        $f0, 0x5C($sp)
    ctx->pc = 0x163dccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x163dd0: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x163dd0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x163dd4: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x163dd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x163dd8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x163dd8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x163ddc: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x163ddcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x163de0: 0xc7a00054  lwc1        $f0, 0x54($sp)
    ctx->pc = 0x163de0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x163de4: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x163de4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x163de8: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x163de8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x163dec: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x163decu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x163df0: 0x8fa30068  lw          $v1, 0x68($sp)
    ctx->pc = 0x163df0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x163df4: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x163df4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x163df8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x163df8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x163dfc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x163dfcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x163e00: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x163e00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x163e04: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x163e04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x163e08: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x163e08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x163e0c: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x163e0cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x163e10: 0x3e00008  jr          $ra
    ctx->pc = 0x163E10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x163E10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x163E18u;
    // 0x163e18: 0x0  nop
    ctx->pc = 0x163e18u;
    // NOP
    // 0x163e1c: 0x0  nop
    ctx->pc = 0x163e1cu;
    // NOP
    ctx->pc = 0x163e20u;
}
