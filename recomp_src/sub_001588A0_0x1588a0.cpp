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

// Function: sub_001588A0
// Address: 0x1588a0 - 0x158ab0
void sub_001588A0_0x1588a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001588A0_0x1588a0");
#endif

    ctx->pc = 0x1588a0u;

    // 0x1588a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1588a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1588a4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1588a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1588a8: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x1588a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x1588ac: 0xafa50028  sw          $a1, 0x28($sp)
    ctx->pc = 0x1588acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
    // 0x1588b0: 0x8fb00028  lw          $s0, 0x28($sp)
    ctx->pc = 0x1588b0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1588b4: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x1588b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x1588b8: 0x72001e28  paddub      $v1, $s0, $zero
    ctx->pc = 0x1588b8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1588bc: 0x24700004  addiu       $s0, $v1, 0x4
    ctx->pc = 0x1588bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x1588c0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1588c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1588c4: 0xafa3001c  sw          $v1, 0x1C($sp)
    ctx->pc = 0x1588c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 3));
    // 0x1588c8: 0x93a4001d  lbu         $a0, 0x1D($sp)
    ctx->pc = 0x1588c8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 29)));
    // 0x1588cc: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x1588ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1588d0: 0xa0640038  sb          $a0, 0x38($v1)
    ctx->pc = 0x1588d0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 56), (uint8_t)GPR_U32(ctx, 4));
    // 0x1588d4: 0x93a4001e  lbu         $a0, 0x1E($sp)
    ctx->pc = 0x1588d4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 30)));
    // 0x1588d8: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x1588d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1588dc: 0xa064003e  sb          $a0, 0x3E($v1)
    ctx->pc = 0x1588dcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 62), (uint8_t)GPR_U32(ctx, 4));
    // 0x1588e0: 0x93a4001f  lbu         $a0, 0x1F($sp)
    ctx->pc = 0x1588e0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 31)));
    // 0x1588e4: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x1588e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1588e8: 0xa064003f  sb          $a0, 0x3F($v1)
    ctx->pc = 0x1588e8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 63), (uint8_t)GPR_U32(ctx, 4));
    // 0x1588ec: 0x72001e28  paddub      $v1, $s0, $zero
    ctx->pc = 0x1588ecu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1588f0: 0x24700004  addiu       $s0, $v1, 0x4
    ctx->pc = 0x1588f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x1588f4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1588f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1588f8: 0xafa3001c  sw          $v1, 0x1C($sp)
    ctx->pc = 0x1588f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 3));
    // 0x1588fc: 0x97a4001c  lhu         $a0, 0x1C($sp)
    ctx->pc = 0x1588fcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x158900: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x158900u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x158904: 0xa464003a  sh          $a0, 0x3A($v1)
    ctx->pc = 0x158904u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 58), (uint16_t)GPR_U32(ctx, 4));
    // 0x158908: 0x97a4001e  lhu         $a0, 0x1E($sp)
    ctx->pc = 0x158908u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 30)));
    // 0x15890c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x15890cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x158910: 0xa464003c  sh          $a0, 0x3C($v1)
    ctx->pc = 0x158910u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 60), (uint16_t)GPR_U32(ctx, 4));
    // 0x158914: 0x72001e28  paddub      $v1, $s0, $zero
    ctx->pc = 0x158914u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x158918: 0x24700004  addiu       $s0, $v1, 0x4
    ctx->pc = 0x158918u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x15891c: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x15891cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x158920: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x158920u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x158924: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x158924u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x158928: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x158928u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15892c: 0xac64002c  sw          $a0, 0x2C($v1)
    ctx->pc = 0x15892cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 4));
    // 0x158930: 0x72001e28  paddub      $v1, $s0, $zero
    ctx->pc = 0x158930u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x158934: 0x24700004  addiu       $s0, $v1, 0x4
    ctx->pc = 0x158934u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x158938: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x158938u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15893c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x15893cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x158940: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x158940u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x158944: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x158944u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x158948: 0xac64001c  sw          $a0, 0x1C($v1)
    ctx->pc = 0x158948u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 4));
    // 0x15894c: 0x72001e28  paddub      $v1, $s0, $zero
    ctx->pc = 0x15894cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x158950: 0x24700004  addiu       $s0, $v1, 0x4
    ctx->pc = 0x158950u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x158954: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x158954u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x158958: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x158958u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15895c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x15895cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x158960: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x158960u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x158964: 0xac640020  sw          $a0, 0x20($v1)
    ctx->pc = 0x158964u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 4));
    // 0x158968: 0x72001e28  paddub      $v1, $s0, $zero
    ctx->pc = 0x158968u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x15896c: 0x24700004  addiu       $s0, $v1, 0x4
    ctx->pc = 0x15896cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x158970: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x158970u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x158974: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x158974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x158978: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x158978u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x15897c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x15897cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x158980: 0xac640024  sw          $a0, 0x24($v1)
    ctx->pc = 0x158980u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 4));
    // 0x158984: 0x72001e28  paddub      $v1, $s0, $zero
    ctx->pc = 0x158984u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x158988: 0x24700004  addiu       $s0, $v1, 0x4
    ctx->pc = 0x158988u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x15898c: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x15898cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x158990: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x158990u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x158994: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x158994u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x158998: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x158998u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15899c: 0xac640028  sw          $a0, 0x28($v1)
    ctx->pc = 0x15899cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 4));
    // 0x1589a0: 0x72001e28  paddub      $v1, $s0, $zero
    ctx->pc = 0x1589a0u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1589a4: 0x24700004  addiu       $s0, $v1, 0x4
    ctx->pc = 0x1589a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x1589a8: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x1589a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1589ac: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1589acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1589b0: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x1589b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1589b4: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x1589b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1589b8: 0xac640030  sw          $a0, 0x30($v1)
    ctx->pc = 0x1589b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 4));
    // 0x1589bc: 0x72001e28  paddub      $v1, $s0, $zero
    ctx->pc = 0x1589bcu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1589c0: 0x24700004  addiu       $s0, $v1, 0x4
    ctx->pc = 0x1589c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x1589c4: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x1589c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1589c8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1589c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1589cc: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x1589ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1589d0: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x1589d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1589d4: 0xac640034  sw          $a0, 0x34($v1)
    ctx->pc = 0x1589d4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 4));
    // 0x1589d8: 0x72001e28  paddub      $v1, $s0, $zero
    ctx->pc = 0x1589d8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1589dc: 0x24700004  addiu       $s0, $v1, 0x4
    ctx->pc = 0x1589dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x1589e0: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x1589e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1589e4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1589e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1589e8: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x1589e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1589ec: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x1589ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1589f0: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1589f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x1589f4: 0x72001e28  paddub      $v1, $s0, $zero
    ctx->pc = 0x1589f4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1589f8: 0x24700004  addiu       $s0, $v1, 0x4
    ctx->pc = 0x1589f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x1589fc: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x1589fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x158a00: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x158a00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x158a04: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x158a04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x158a08: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x158a08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x158a0c: 0xac640010  sw          $a0, 0x10($v1)
    ctx->pc = 0x158a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 4));
    // 0x158a10: 0x72001e28  paddub      $v1, $s0, $zero
    ctx->pc = 0x158a10u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x158a14: 0x24700004  addiu       $s0, $v1, 0x4
    ctx->pc = 0x158a14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x158a18: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x158a18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x158a1c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x158a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x158a20: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x158a20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x158a24: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x158a24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x158a28: 0xac640014  sw          $a0, 0x14($v1)
    ctx->pc = 0x158a28u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 4));
    // 0x158a2c: 0x72001e28  paddub      $v1, $s0, $zero
    ctx->pc = 0x158a2cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x158a30: 0x24700004  addiu       $s0, $v1, 0x4
    ctx->pc = 0x158a30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x158a34: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x158a34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x158a38: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x158a38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x158a3c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x158a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x158a40: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x158a40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x158a44: 0xac640018  sw          $a0, 0x18($v1)
    ctx->pc = 0x158a44u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 4));
    // 0x158a48: 0x72001e28  paddub      $v1, $s0, $zero
    ctx->pc = 0x158a48u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x158a4c: 0x24700004  addiu       $s0, $v1, 0x4
    ctx->pc = 0x158a4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x158a50: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x158a50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x158a54: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x158a54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x158a58: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x158a58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x158a5c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x158a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x158a60: 0xac640004  sw          $a0, 0x4($v1)
    ctx->pc = 0x158a60u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 4));
    // 0x158a64: 0x72001e28  paddub      $v1, $s0, $zero
    ctx->pc = 0x158a64u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x158a68: 0x24700004  addiu       $s0, $v1, 0x4
    ctx->pc = 0x158a68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x158a6c: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x158a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x158a70: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x158a70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x158a74: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x158a74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x158a78: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x158a78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x158a7c: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x158a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
    // 0x158a80: 0x72001e28  paddub      $v1, $s0, $zero
    ctx->pc = 0x158a80u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x158a84: 0x24700004  addiu       $s0, $v1, 0x4
    ctx->pc = 0x158a84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x158a88: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x158a88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x158a8c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x158a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x158a90: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x158a90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x158a94: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x158a94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x158a98: 0xac64000c  sw          $a0, 0xC($v1)
    ctx->pc = 0x158a98u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 4));
    // 0x158a9c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x158a9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x158aa0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x158aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x158aa4: 0x3e00008  jr          $ra
    ctx->pc = 0x158AA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x158AA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x158AACu;
    // 0x158aac: 0x0  nop
    ctx->pc = 0x158aacu;
    // NOP
    ctx->pc = 0x158ab0u;
}
