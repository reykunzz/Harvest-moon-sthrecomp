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

// Function: sub_0015C550
// Address: 0x15c550 - 0x15cd00
void sub_0015C550_0x15c550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015C550_0x15c550");
#endif

    switch (ctx->pc) {
        case 0x15ccbcu: goto label_15ccbc;
        case 0x15cce8u: goto label_15cce8;
        default: break;
    }

    ctx->pc = 0x15c550u;

    // 0x15c550: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x15c550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x15c554: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x15c554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x15c558: 0xa3a40028  sb          $a0, 0x28($sp)
    ctx->pc = 0x15c558u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 4));
    // 0x15c55c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x15c55cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15c560: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x15c560u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15c564: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15c564u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15c568: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15c568u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15c56c: 0x432023  subu        $a0, $v0, $v1
    ctx->pc = 0x15c56cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15c570: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x15c570u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x15c574: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15c574u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15c578: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15c578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15c57c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15c57cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15c580: 0xa0450000  sb          $a1, 0x0($v0)
    ctx->pc = 0x15c580u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x15c584: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x15c584u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15c588: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15c588u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15c58c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15c58cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15c590: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15c590u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15c594: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15c594u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15c598: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15c598u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15c59c: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15c59cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15c5a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15c5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15c5a4: 0xa0400005  sb          $zero, 0x5($v0)
    ctx->pc = 0x15c5a4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x15c5a8: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x15c5a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15c5ac: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15c5acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15c5b0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15c5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15c5b4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15c5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15c5b8: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x15c5b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15c5bc: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15c5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15c5c0: 0x24433cc0  addiu       $v1, $v0, 0x3CC0
    ctx->pc = 0x15c5c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15c5c4: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x15c5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15c5c8: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x15c5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x15c5cc: 0xc4400010  lwc1        $f0, 0x10($v0)
    ctx->pc = 0x15c5ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15c5d0: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x15c5d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15c5d4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x15c5d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15c5d8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x15c5d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15c5dc: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x15c5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x15c5e0: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x15c5e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15c5e4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15c5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15c5e8: 0x24623cc0  addiu       $v0, $v1, 0x3CC0
    ctx->pc = 0x15c5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 15552));
    // 0x15c5ec: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x15c5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15c5f0: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x15c5f0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x15c5f4: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x15c5f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15c5f8: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x15c5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15c5fc: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x15c5fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15c600: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15c600u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15c604: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x15c604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15c608: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15c608u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15c60c: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x15c60cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x15c610: 0x2442dcc0  addiu       $v0, $v0, -0x2340
    ctx->pc = 0x15c610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958272));
    // 0x15c614: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15c614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15c618: 0xe44000d0  swc1        $f0, 0xD0($v0)
    ctx->pc = 0x15c618u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 208), bits); }
    // 0x15c61c: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x15c61cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15c620: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15c620u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15c624: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15c624u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15c628: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15c628u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15c62c: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x15c62cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15c630: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15c630u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15c634: 0x24433cc0  addiu       $v1, $v0, 0x3CC0
    ctx->pc = 0x15c634u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15c638: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x15c638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15c63c: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x15c63cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x15c640: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x15c640u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15c644: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x15c644u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15c648: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x15c648u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15c64c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x15c64cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15c650: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x15c650u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x15c654: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x15c654u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15c658: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15c658u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15c65c: 0x24623cc0  addiu       $v0, $v1, 0x3CC0
    ctx->pc = 0x15c65cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 15552));
    // 0x15c660: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x15c660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15c664: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x15c664u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x15c668: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x15c668u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15c66c: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x15c66cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15c670: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x15c670u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15c674: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15c674u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15c678: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x15c678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15c67c: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15c67cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15c680: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x15c680u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x15c684: 0x2442dcc0  addiu       $v0, $v0, -0x2340
    ctx->pc = 0x15c684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958272));
    // 0x15c688: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15c688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15c68c: 0xe44000d4  swc1        $f0, 0xD4($v0)
    ctx->pc = 0x15c68cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 212), bits); }
    // 0x15c690: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x15c690u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15c694: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15c694u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15c698: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15c698u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15c69c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15c69cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15c6a0: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x15c6a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15c6a4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15c6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15c6a8: 0x24433cc0  addiu       $v1, $v0, 0x3CC0
    ctx->pc = 0x15c6a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15c6ac: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x15c6acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15c6b0: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x15c6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x15c6b4: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x15c6b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15c6b8: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x15c6b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15c6bc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x15c6bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15c6c0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x15c6c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15c6c4: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x15c6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x15c6c8: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x15c6c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15c6cc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15c6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15c6d0: 0x24623cc0  addiu       $v0, $v1, 0x3CC0
    ctx->pc = 0x15c6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 15552));
    // 0x15c6d4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x15c6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15c6d8: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x15c6d8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x15c6dc: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x15c6dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15c6e0: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x15c6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15c6e4: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x15c6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15c6e8: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15c6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15c6ec: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x15c6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15c6f0: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15c6f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15c6f4: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x15c6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x15c6f8: 0x2442dcc0  addiu       $v0, $v0, -0x2340
    ctx->pc = 0x15c6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958272));
    // 0x15c6fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15c6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15c700: 0xe44000e0  swc1        $f0, 0xE0($v0)
    ctx->pc = 0x15c700u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 224), bits); }
    // 0x15c704: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x15c704u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15c708: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15c708u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15c70c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15c70cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15c710: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15c710u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15c714: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x15c714u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15c718: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15c718u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15c71c: 0x24433cc0  addiu       $v1, $v0, 0x3CC0
    ctx->pc = 0x15c71cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15c720: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x15c720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15c724: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x15c724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x15c728: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x15c728u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15c72c: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x15c72cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15c730: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x15c730u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15c734: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x15c734u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15c738: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x15c738u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x15c73c: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x15c73cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15c740: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15c740u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15c744: 0x24623cc0  addiu       $v0, $v1, 0x3CC0
    ctx->pc = 0x15c744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 15552));
    // 0x15c748: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x15c748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15c74c: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x15c74cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x15c750: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x15c750u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15c754: 0x428c0  sll         $a1, $a0, 3
    ctx->pc = 0x15c754u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15c758: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x15c758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x15c75c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x15c75cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x15c760: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x15c760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15c764: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x15c764u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15c768: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15c768u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15c76c: 0x2462dcc0  addiu       $v0, $v1, -0x2340
    ctx->pc = 0x15c76cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x15c770: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x15c770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15c774: 0xe44000e4  swc1        $f0, 0xE4($v0)
    ctx->pc = 0x15c774u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 228), bits); }
    // 0x15c778: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x15c778u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15c77c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x15c77cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15c780: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x15c780u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15c784: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x15c784u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x15c788: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x15c788u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15c78c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15c78cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15c790: 0x24623cc0  addiu       $v0, $v1, 0x3CC0
    ctx->pc = 0x15c790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 15552));
    // 0x15c794: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x15c794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15c798: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x15c798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x15c79c: 0xc4400010  lwc1        $f0, 0x10($v0)
    ctx->pc = 0x15c79cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15c7a0: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x15c7a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15c7a4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15c7a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15c7a8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15c7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15c7ac: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15c7acu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15c7b0: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x15c7b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15c7b4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15c7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15c7b8: 0x24433cc0  addiu       $v1, $v0, 0x3CC0
    ctx->pc = 0x15c7b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15c7bc: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x15c7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15c7c0: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x15c7c0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x15c7c4: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x15c7c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15c7c8: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x15c7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15c7cc: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x15c7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15c7d0: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15c7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15c7d4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x15c7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15c7d8: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15c7d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15c7dc: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x15c7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x15c7e0: 0x2442dcc0  addiu       $v0, $v0, -0x2340
    ctx->pc = 0x15c7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958272));
    // 0x15c7e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15c7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15c7e8: 0xe44000f0  swc1        $f0, 0xF0($v0)
    ctx->pc = 0x15c7e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 240), bits); }
    // 0x15c7ec: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x15c7ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15c7f0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15c7f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15c7f4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15c7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15c7f8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15c7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15c7fc: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x15c7fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15c800: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15c800u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15c804: 0x24433cc0  addiu       $v1, $v0, 0x3CC0
    ctx->pc = 0x15c804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15c808: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x15c808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15c80c: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x15c80cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x15c810: 0xc4400014  lwc1        $f0, 0x14($v0)
    ctx->pc = 0x15c810u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15c814: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x15c814u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15c818: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x15c818u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15c81c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x15c81cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15c820: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x15c820u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x15c824: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x15c824u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15c828: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15c828u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15c82c: 0x24623cc0  addiu       $v0, $v1, 0x3CC0
    ctx->pc = 0x15c82cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 15552));
    // 0x15c830: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x15c830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15c834: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x15c834u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x15c838: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x15c838u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15c83c: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x15c83cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15c840: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x15c840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15c844: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x15c844u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x15c848: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x15c848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15c84c: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x15c84cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15c850: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15c850u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15c854: 0x2462dcc0  addiu       $v0, $v1, -0x2340
    ctx->pc = 0x15c854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x15c858: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x15c858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15c85c: 0xe44000f4  swc1        $f0, 0xF4($v0)
    ctx->pc = 0x15c85cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 244), bits); }
    // 0x15c860: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x15c860u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15c864: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x15c864u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15c868: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x15c868u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15c86c: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x15c86cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x15c870: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x15c870u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15c874: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15c874u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15c878: 0x24623cc0  addiu       $v0, $v1, 0x3CC0
    ctx->pc = 0x15c878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 15552));
    // 0x15c87c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x15c87cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15c880: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x15c880u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x15c884: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x15c884u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15c888: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x15c888u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15c88c: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x15c88cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x15c890: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x15c890u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15c894: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x15c894u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x15c898: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x15c898u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15c89c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15c89cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15c8a0: 0x24433cc0  addiu       $v1, $v0, 0x3CC0
    ctx->pc = 0x15c8a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15c8a4: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x15c8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15c8a8: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x15c8a8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x15c8ac: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x15c8acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15c8b0: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x15c8b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15c8b4: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x15c8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x15c8b8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x15c8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x15c8bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15c8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15c8c0: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15c8c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15c8c4: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x15c8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x15c8c8: 0x2442dcc0  addiu       $v0, $v0, -0x2340
    ctx->pc = 0x15c8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958272));
    // 0x15c8cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15c8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15c8d0: 0xe4400100  swc1        $f0, 0x100($v0)
    ctx->pc = 0x15c8d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 256), bits); }
    // 0x15c8d4: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x15c8d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15c8d8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15c8d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15c8dc: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15c8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15c8e0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15c8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15c8e4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15c8e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15c8e8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15c8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15c8ec: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15c8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15c8f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15c8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15c8f4: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x15c8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x15c8f8: 0xc4400014  lwc1        $f0, 0x14($v0)
    ctx->pc = 0x15c8f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15c8fc: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x15c8fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15c900: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15c900u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15c904: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15c904u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15c908: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15c908u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15c90c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15c90cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15c910: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15c910u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15c914: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15c914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15c918: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15c918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15c91c: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x15c91cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x15c920: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x15c920u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15c924: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15c924u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15c928: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15c928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15c92c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x15c92cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x15c930: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15c930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15c934: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15c934u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15c938: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x15c938u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x15c93c: 0x2442dcc0  addiu       $v0, $v0, -0x2340
    ctx->pc = 0x15c93cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958272));
    // 0x15c940: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15c940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15c944: 0xe4400104  swc1        $f0, 0x104($v0)
    ctx->pc = 0x15c944u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 260), bits); }
    // 0x15c948: 0x93a50028  lbu         $a1, 0x28($sp)
    ctx->pc = 0x15c948u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15c94c: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x15c94cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x15c950: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x15c950u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15c954: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x15c954u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x15c958: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x15c958u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15c95c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15c95cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15c960: 0x24623cc0  addiu       $v0, $v1, 0x3CC0
    ctx->pc = 0x15c960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 15552));
    // 0x15c964: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x15c964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15c968: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x15c968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x15c96c: 0xc4400010  lwc1        $f0, 0x10($v0)
    ctx->pc = 0x15c96cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15c970: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x15c970u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15c974: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15c974u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15c978: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15c978u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15c97c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15c97cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15c980: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15c980u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15c984: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15c984u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15c988: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15c988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15c98c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15c98cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15c990: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x15c990u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x15c994: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x15c994u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15c998: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15c998u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15c99c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15c99cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15c9a0: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x15c9a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x15c9a4: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x15c9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x15c9a8: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15c9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15c9ac: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x15c9acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x15c9b0: 0x2442dcc0  addiu       $v0, $v0, -0x2340
    ctx->pc = 0x15c9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958272));
    // 0x15c9b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15c9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15c9b8: 0xe4400110  swc1        $f0, 0x110($v0)
    ctx->pc = 0x15c9b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 272), bits); }
    // 0x15c9bc: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x15c9bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15c9c0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15c9c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15c9c4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15c9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15c9c8: 0x432023  subu        $a0, $v0, $v1
    ctx->pc = 0x15c9c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15c9cc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x15c9ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x15c9d0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15c9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15c9d4: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15c9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15c9d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15c9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15c9dc: 0x8c440018  lw          $a0, 0x18($v0)
    ctx->pc = 0x15c9dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x15c9e0: 0xc4800014  lwc1        $f0, 0x14($a0)
    ctx->pc = 0x15c9e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15c9e4: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x15c9e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15c9e8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15c9e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15c9ec: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15c9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15c9f0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15c9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15c9f4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15c9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15c9f8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15c9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15c9fc: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15c9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15ca00: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15ca00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15ca04: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x15ca04u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x15ca08: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x15ca08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15ca0c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15ca0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15ca10: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15ca10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15ca14: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x15ca14u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x15ca18: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x15ca18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x15ca1c: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15ca1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15ca20: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x15ca20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x15ca24: 0x2442dcc0  addiu       $v0, $v0, -0x2340
    ctx->pc = 0x15ca24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958272));
    // 0x15ca28: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15ca28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15ca2c: 0xe4400114  swc1        $f0, 0x114($v0)
    ctx->pc = 0x15ca2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 276), bits); }
    // 0x15ca30: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x15ca30u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15ca34: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15ca34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15ca38: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15ca38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15ca3c: 0x432023  subu        $a0, $v0, $v1
    ctx->pc = 0x15ca3cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15ca40: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x15ca40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x15ca44: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15ca44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15ca48: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15ca48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15ca4c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15ca4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15ca50: 0x8c440018  lw          $a0, 0x18($v0)
    ctx->pc = 0x15ca50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x15ca54: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x15ca54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15ca58: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x15ca58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15ca5c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15ca5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15ca60: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15ca60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15ca64: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15ca64u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15ca68: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15ca68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15ca6c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15ca6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15ca70: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15ca70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15ca74: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15ca74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15ca78: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x15ca78u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x15ca7c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x15ca7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15ca80: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15ca80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15ca84: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15ca84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15ca88: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x15ca88u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x15ca8c: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x15ca8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x15ca90: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15ca90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15ca94: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x15ca94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x15ca98: 0x2442dcc0  addiu       $v0, $v0, -0x2340
    ctx->pc = 0x15ca98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958272));
    // 0x15ca9c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15ca9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15caa0: 0xe4400120  swc1        $f0, 0x120($v0)
    ctx->pc = 0x15caa0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 288), bits); }
    // 0x15caa4: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x15caa4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15caa8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15caa8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15caac: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15caacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15cab0: 0x432023  subu        $a0, $v0, $v1
    ctx->pc = 0x15cab0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15cab4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x15cab4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x15cab8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15cab8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15cabc: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15cabcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15cac0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15cac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15cac4: 0x8c440018  lw          $a0, 0x18($v0)
    ctx->pc = 0x15cac4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x15cac8: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x15cac8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15cacc: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x15caccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15cad0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15cad0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15cad4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15cad4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15cad8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15cad8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15cadc: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15cadcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15cae0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15cae0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15cae4: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15cae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15cae8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15cae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15caec: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x15caecu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x15caf0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x15caf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15caf4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15caf4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15caf8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15caf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15cafc: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x15cafcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x15cb00: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x15cb00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x15cb04: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15cb04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15cb08: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x15cb08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x15cb0c: 0x2442dcc0  addiu       $v0, $v0, -0x2340
    ctx->pc = 0x15cb0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958272));
    // 0x15cb10: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15cb10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15cb14: 0xe4400124  swc1        $f0, 0x124($v0)
    ctx->pc = 0x15cb14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 292), bits); }
    // 0x15cb18: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x15cb18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15cb1c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15cb1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15cb20: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15cb20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15cb24: 0x432023  subu        $a0, $v0, $v1
    ctx->pc = 0x15cb24u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15cb28: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x15cb28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x15cb2c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15cb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15cb30: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15cb30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15cb34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15cb34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15cb38: 0x8c440018  lw          $a0, 0x18($v0)
    ctx->pc = 0x15cb38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x15cb3c: 0x90850001  lbu         $a1, 0x1($a0)
    ctx->pc = 0x15cb3cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x15cb40: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x15cb40u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15cb44: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15cb44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15cb48: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15cb48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15cb4c: 0x432023  subu        $a0, $v0, $v1
    ctx->pc = 0x15cb4cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15cb50: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x15cb50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x15cb54: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15cb54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15cb58: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15cb58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15cb5c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15cb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15cb60: 0xa0450007  sb          $a1, 0x7($v0)
    ctx->pc = 0x15cb60u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7), (uint8_t)GPR_U32(ctx, 5));
    // 0x15cb64: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x15cb64u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15cb68: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15cb68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15cb6c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15cb6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15cb70: 0x432023  subu        $a0, $v0, $v1
    ctx->pc = 0x15cb70u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15cb74: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x15cb74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x15cb78: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15cb78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15cb7c: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15cb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15cb80: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15cb80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15cb84: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x15cb84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x15cb88: 0x80430002  lb          $v1, 0x2($v0)
    ctx->pc = 0x15cb88u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x15cb8c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x15cb8cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15cb90: 0x0  nop
    ctx->pc = 0x15cb90u;
    // NOP
    // 0x15cb94: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x15cb94u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x15cb98: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x15cb98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15cb9c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x15cb9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15cba0: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x15cba0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15cba4: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x15cba4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x15cba8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15cba8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15cbac: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15cbacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15cbb0: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15cbb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15cbb4: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x15cbb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15cbb8: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x15cbb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15cbbc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x15cbbcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x15cbc0: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x15cbc0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x15cbc4: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x15cbc4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15cbc8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15cbc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15cbcc: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15cbccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15cbd0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15cbd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15cbd4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15cbd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15cbd8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15cbd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15cbdc: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15cbdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15cbe0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15cbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15cbe4: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x15cbe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x15cbe8: 0x80430003  lb          $v1, 0x3($v0)
    ctx->pc = 0x15cbe8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x15cbec: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x15cbecu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15cbf0: 0x0  nop
    ctx->pc = 0x15cbf0u;
    // NOP
    // 0x15cbf4: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x15cbf4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x15cbf8: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x15cbf8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15cbfc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x15cbfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15cc00: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x15cc00u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15cc04: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x15cc04u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x15cc08: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15cc08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15cc0c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15cc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15cc10: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15cc10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15cc14: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15cc14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15cc18: 0xc4400010  lwc1        $f0, 0x10($v0)
    ctx->pc = 0x15cc18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15cc1c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x15cc1cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x15cc20: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x15cc20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x15cc24: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x15cc24u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15cc28: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15cc28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15cc2c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15cc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15cc30: 0x432023  subu        $a0, $v0, $v1
    ctx->pc = 0x15cc30u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15cc34: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x15cc34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x15cc38: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15cc38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15cc3c: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15cc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15cc40: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15cc40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15cc44: 0x8c440018  lw          $a0, 0x18($v0)
    ctx->pc = 0x15cc44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x15cc48: 0x80820004  lb          $v0, 0x4($a0)
    ctx->pc = 0x15cc48u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x15cc4c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x15cc4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15cc50: 0x0  nop
    ctx->pc = 0x15cc50u;
    // NOP
    // 0x15cc54: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x15cc54u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x15cc58: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x15cc58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15cc5c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15cc5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15cc60: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15cc60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15cc64: 0x432023  subu        $a0, $v0, $v1
    ctx->pc = 0x15cc64u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15cc68: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x15cc68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x15cc6c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15cc6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15cc70: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15cc70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15cc74: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15cc74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15cc78: 0xc4400014  lwc1        $f0, 0x14($v0)
    ctx->pc = 0x15cc78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15cc7c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x15cc7cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x15cc80: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x15cc80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x15cc84: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x15cc84u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15cc88: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15cc88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15cc8c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15cc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15cc90: 0x432023  subu        $a0, $v0, $v1
    ctx->pc = 0x15cc90u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15cc94: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x15cc94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x15cc98: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15cc98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15cc9c: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15cc9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15cca0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15cca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15cca4: 0x94440002  lhu         $a0, 0x2($v0)
    ctx->pc = 0x15cca4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x15cca8: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x15cca8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x15ccac: 0xc7ad0018  lwc1        $f13, 0x18($sp)
    ctx->pc = 0x15ccacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x15ccb0: 0xc7ae001c  lwc1        $f14, 0x1C($sp)
    ctx->pc = 0x15ccb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x15ccb4: 0xc057010  jal         func_15C040
    ctx->pc = 0x15CCB4u;
    SET_GPR_U32(ctx, 31, 0x15CCBCu);
    ctx->pc = 0x15C040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C040u, 0x15CCB4u, 0x15CCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15CCBCu;
label_15ccbc:
    // 0x15ccbc: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x15ccbcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15ccc0: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x15ccc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15ccc4: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x15ccc4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15ccc8: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x15ccc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x15cccc: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15ccccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15ccd0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15ccd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15ccd4: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15ccd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15ccd8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x15ccd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15ccdc: 0x94640002  lhu         $a0, 0x2($v1)
    ctx->pc = 0x15ccdcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x15cce0: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x15CCE0u;
    SET_GPR_U32(ctx, 31, 0x15CCE8u);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x15CCE0u, 0x15CCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15CCE8u;
label_15cce8:
    // 0x15cce8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x15cce8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15ccec: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x15ccecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x15ccf0: 0x3e00008  jr          $ra
    ctx->pc = 0x15CCF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15CCF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15CCF8u;
    // 0x15ccf8: 0x0  nop
    ctx->pc = 0x15ccf8u;
    // NOP
    // 0x15ccfc: 0x0  nop
    ctx->pc = 0x15ccfcu;
    // NOP
    ctx->pc = 0x15cd00u;
}
