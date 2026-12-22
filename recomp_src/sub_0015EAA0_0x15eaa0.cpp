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

// Function: sub_0015EAA0
// Address: 0x15eaa0 - 0x15eca0
void sub_0015EAA0_0x15eaa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015EAA0_0x15eaa0");
#endif

    ctx->pc = 0x15eaa0u;

    // 0x15eaa0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x15eaa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x15eaa4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15eaa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15eaa8: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x15eaa8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x15eaac: 0xa7a50020  sh          $a1, 0x20($sp)
    ctx->pc = 0x15eaacu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 5));
    // 0x15eab0: 0xa7a60028  sh          $a2, 0x28($sp)
    ctx->pc = 0x15eab0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 6));
    // 0x15eab4: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x15eab4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15eab8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15eab8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15eabc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15eabcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15eac0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15eac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15eac4: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15eac4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15eac8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15eac8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15eacc: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15eaccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x15ead0: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x15ead0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15ead4: 0x97a30020  lhu         $v1, 0x20($sp)
    ctx->pc = 0x15ead4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15ead8: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x15ead8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15eadc: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15eadcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15eae0: 0x8ca3001c  lw          $v1, 0x1C($a1)
    ctx->pc = 0x15eae0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x15eae4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15eae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15eae8: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x15eae8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15eaec: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x15eaecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15eaf0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15eaf0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15eaf4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15eaf4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15eaf8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15eaf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15eafc: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15eafcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15eb00: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15eb00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15eb04: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15eb04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x15eb08: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15eb08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15eb0c: 0x8c630020  lw          $v1, 0x20($v1)
    ctx->pc = 0x15eb0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x15eb10: 0x702821  addu        $a1, $v1, $s0
    ctx->pc = 0x15eb10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x15eb14: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x15eb14u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15eb18: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15eb18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15eb1c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15eb1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15eb20: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15eb20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15eb24: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15eb24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15eb28: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15eb28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15eb2c: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15eb2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x15eb30: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15eb30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15eb34: 0xac650018  sw          $a1, 0x18($v1)
    ctx->pc = 0x15eb34u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 5));
    // 0x15eb38: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x15eb38u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15eb3c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15eb3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15eb40: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15eb40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15eb44: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15eb44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15eb48: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15eb48u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15eb4c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15eb4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15eb50: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15eb50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x15eb54: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x15eb54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15eb58: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x15eb58u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x15eb5c: 0x3063fffe  andi        $v1, $v1, 0xFFFE
    ctx->pc = 0x15eb5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65534);
    // 0x15eb60: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x15eb60u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x15eb64: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x15eb64u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15eb68: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15eb68u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15eb6c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15eb6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15eb70: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15eb70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15eb74: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15eb74u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15eb78: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15eb78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15eb7c: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15eb7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x15eb80: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x15eb80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15eb84: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x15eb84u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x15eb88: 0x3063ffef  andi        $v1, $v1, 0xFFEF
    ctx->pc = 0x15eb88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65519);
    // 0x15eb8c: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x15eb8cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x15eb90: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x15eb90u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15eb94: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15eb94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15eb98: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15eb98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15eb9c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15eb9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15eba0: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15eba0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15eba4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15eba4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15eba8: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15eba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x15ebac: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x15ebacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15ebb0: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x15ebb0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x15ebb4: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x15ebb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x15ebb8: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x15ebb8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x15ebbc: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x15ebbcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15ebc0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15ebc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15ebc4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15ebc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15ebc8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15ebc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15ebcc: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15ebccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15ebd0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15ebd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15ebd4: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15ebd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x15ebd8: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x15ebd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15ebdc: 0x94a40000  lhu         $a0, 0x0($a1)
    ctx->pc = 0x15ebdcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x15ebe0: 0x97a30028  lhu         $v1, 0x28($sp)
    ctx->pc = 0x15ebe0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15ebe4: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x15ebe4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x15ebe8: 0xa4a30000  sh          $v1, 0x0($a1)
    ctx->pc = 0x15ebe8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x15ebec: 0x97a50020  lhu         $a1, 0x20($sp)
    ctx->pc = 0x15ebecu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15ebf0: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x15ebf0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15ebf4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15ebf4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15ebf8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15ebf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15ebfc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15ebfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15ec00: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15ec00u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15ec04: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15ec04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15ec08: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15ec08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x15ec0c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15ec0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15ec10: 0xa4650002  sh          $a1, 0x2($v1)
    ctx->pc = 0x15ec10u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x15ec14: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x15ec14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x15ec18: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x15ec18u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15ec1c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15ec1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15ec20: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15ec20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15ec24: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15ec24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15ec28: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15ec28u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15ec2c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15ec2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15ec30: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15ec30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x15ec34: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15ec34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15ec38: 0xa0650008  sb          $a1, 0x8($v1)
    ctx->pc = 0x15ec38u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 5));
    // 0x15ec3c: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x15ec3cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15ec40: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15ec40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15ec44: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15ec44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15ec48: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15ec48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15ec4c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15ec4cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15ec50: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15ec50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15ec54: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15ec54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x15ec58: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15ec58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15ec5c: 0xa0600009  sb          $zero, 0x9($v1)
    ctx->pc = 0x15ec5cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x15ec60: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x15ec60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x15ec64: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x15ec64u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15ec68: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15ec68u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15ec6c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15ec6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15ec70: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15ec70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15ec74: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15ec74u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15ec78: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15ec78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15ec7c: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15ec7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x15ec80: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15ec80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15ec84: 0xa4650006  sh          $a1, 0x6($v1)
    ctx->pc = 0x15ec84u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 5));
    // 0x15ec88: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15ec88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15ec8c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x15ec8cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x15ec90: 0x3e00008  jr          $ra
    ctx->pc = 0x15EC90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15EC90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15EC98u;
    // 0x15ec98: 0x0  nop
    ctx->pc = 0x15ec98u;
    // NOP
    // 0x15ec9c: 0x0  nop
    ctx->pc = 0x15ec9cu;
    // NOP
    ctx->pc = 0x15eca0u;
}
