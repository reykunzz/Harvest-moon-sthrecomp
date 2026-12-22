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

// Function: sub_0017D910
// Address: 0x17d910 - 0x17e830
void sub_0017D910_0x17d910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017D910_0x17d910");
#endif

    switch (ctx->pc) {
        case 0x17da10u: goto label_17da10;
        case 0x17da7cu: goto label_17da7c;
        case 0x17da88u: goto label_17da88;
        case 0x17db28u: goto label_17db28;
        case 0x17db48u: goto label_17db48;
        case 0x17db54u: goto label_17db54;
        case 0x17dbe8u: goto label_17dbe8;
        case 0x17dbf4u: goto label_17dbf4;
        case 0x17dc00u: goto label_17dc00;
        case 0x17dcbcu: goto label_17dcbc;
        case 0x17dcf0u: goto label_17dcf0;
        case 0x17dcfcu: goto label_17dcfc;
        case 0x17dd88u: goto label_17dd88;
        case 0x17dda8u: goto label_17dda8;
        case 0x17ddb4u: goto label_17ddb4;
        case 0x17de40u: goto label_17de40;
        case 0x17de60u: goto label_17de60;
        case 0x17de6cu: goto label_17de6c;
        case 0x17df20u: goto label_17df20;
        case 0x17df40u: goto label_17df40;
        case 0x17df74u: goto label_17df74;
        case 0x17df80u: goto label_17df80;
        case 0x17e030u: goto label_17e030;
        case 0x17e050u: goto label_17e050;
        case 0x17e05cu: goto label_17e05c;
        case 0x17e0f8u: goto label_17e0f8;
        case 0x17e118u: goto label_17e118;
        case 0x17e124u: goto label_17e124;
        case 0x17e1c0u: goto label_17e1c0;
        case 0x17e1ccu: goto label_17e1cc;
        case 0x17e1d8u: goto label_17e1d8;
        case 0x17e278u: goto label_17e278;
        case 0x17e2acu: goto label_17e2ac;
        case 0x17e2b8u: goto label_17e2b8;
        case 0x17e358u: goto label_17e358;
        case 0x17e378u: goto label_17e378;
        case 0x17e384u: goto label_17e384;
        case 0x17e418u: goto label_17e418;
        case 0x17e438u: goto label_17e438;
        case 0x17e444u: goto label_17e444;
        case 0x17e4d0u: goto label_17e4d0;
        case 0x17e4dcu: goto label_17e4dc;
        case 0x17e4e8u: goto label_17e4e8;
        case 0x17e588u: goto label_17e588;
        case 0x17e5a8u: goto label_17e5a8;
        case 0x17e5b4u: goto label_17e5b4;
        case 0x17e694u: goto label_17e694;
        case 0x17e6e0u: goto label_17e6e0;
        case 0x17e6ecu: goto label_17e6ec;
        case 0x17e748u: goto label_17e748;
        case 0x17e7a0u: goto label_17e7a0;
        case 0x17e80cu: goto label_17e80c;
        default: break;
    }

    ctx->pc = 0x17d910u;

    // 0x17d910: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x17d910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x17d914: 0x7fbf0050  sq          $ra, 0x50($sp)
    ctx->pc = 0x17d914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 31));
    // 0x17d918: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x17d918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x17d91c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x17d91cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x17d920: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17d920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x17d924: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17d924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17d928: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17d928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17d92c: 0xa3a40080  sb          $a0, 0x80($sp)
    ctx->pc = 0x17d92cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 128), (uint8_t)GPR_U32(ctx, 4));
    // 0x17d930: 0xa3a50088  sb          $a1, 0x88($sp)
    ctx->pc = 0x17d930u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 136), (uint8_t)GPR_U32(ctx, 5));
    // 0x17d934: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x17d934u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17d938: 0x0  nop
    ctx->pc = 0x17d938u;
    // NOP
    // 0x17d93c: 0xe7a0007c  swc1        $f0, 0x7C($sp)
    ctx->pc = 0x17d93cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x17d940: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x17d940u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17d944: 0x93a30080  lbu         $v1, 0x80($sp)
    ctx->pc = 0x17d944u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x17d948: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x17d948u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17d94c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x17d94cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x17d950: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x17d950u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17d954: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x17d954u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x17d958: 0x24839a90  addiu       $v1, $a0, -0x6570
    ctx->pc = 0x17d958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941328));
    // 0x17d95c: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x17d95cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x17d960: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x17d960u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17d964: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x17d964u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17d968: 0x30640008  andi        $a0, $v1, 0x8
    ctx->pc = 0x17d968u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x17d96c: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x17d96cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x17d970: 0x148303a6  bne         $a0, $v1, . + 4 + (0x3A6 << 2)
    ctx->pc = 0x17D970u;
    {
        const bool branch_taken_0x17d970 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x17d970) {
            ctx->pc = 0x17E80Cu;
            goto label_17e80c;
        }
    }
    ctx->pc = 0x17D978u;
    // 0x17d978: 0x93a60080  lbu         $a2, 0x80($sp)
    ctx->pc = 0x17d978u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x17d97c: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x17d97cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x17d980: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x17d980u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17d984: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x17d984u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17d988: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x17d988u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x17d98c: 0x24439a90  addiu       $v1, $v0, -0x6570
    ctx->pc = 0x17d98cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941328));
    // 0x17d990: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x17d990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17d994: 0x90450001  lbu         $a1, 0x1($v0)
    ctx->pc = 0x17d994u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x17d998: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x17d998u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x17d99c: 0x2443fffc  addiu       $v1, $v0, -0x4
    ctx->pc = 0x17d99cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x17d9a0: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x17d9a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17d9a4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x17d9a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17d9a8: 0x70809628  paddub      $s2, $a0, $zero
    ctx->pc = 0x17d9a8u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x17d9ac: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x17d9acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x17d9b0: 0x27828070  addiu       $v0, $gp, -0x7F90
    ctx->pc = 0x17d9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934640));
    // 0x17d9b4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x17d9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17d9b8: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x17d9b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17d9bc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x17d9bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17d9c0: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x17d9c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x17d9c4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17d9c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17d9c8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x17d9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17d9cc: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x17d9ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17d9d0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x17d9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x17d9d4: 0x24429a90  addiu       $v0, $v0, -0x6570
    ctx->pc = 0x17d9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941328));
    // 0x17d9d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17d9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17d9dc: 0x90420002  lbu         $v0, 0x2($v0)
    ctx->pc = 0x17d9dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x17d9e0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17d9e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17d9e4: 0x1482000a  bne         $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x17D9E4u;
    {
        const bool branch_taken_0x17d9e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x17d9e4) {
            ctx->pc = 0x17DA10u;
            goto label_17da10;
        }
    }
    ctx->pc = 0x17D9ECu;
    // 0x17d9ec: 0x325300ff  andi        $s3, $s2, 0xFF
    ctx->pc = 0x17d9ecu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x17d9f0: 0x1320c0  sll         $a0, $s3, 3
    ctx->pc = 0x17d9f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x17d9f4: 0x3c090086  lui         $t1, 0x86
    ctx->pc = 0x17d9f4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)134 << 16));
    // 0x17d9f8: 0x25229850  addiu       $v0, $t1, -0x67B0
    ctx->pc = 0x17d9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 4294940752));
    // 0x17d9fc: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x17d9fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x17da00: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x17da00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x17da04: 0x7040a628  paddub      $s4, $v0, $zero
    ctx->pc = 0x17da04u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17da08: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x17DA08u;
    {
        const bool branch_taken_0x17da08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17da08) {
            ctx->pc = 0x17DA2Cu;
            goto label_17da2c;
        }
    }
    ctx->pc = 0x17DA10u;
label_17da10:
    // 0x17da10: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x17da10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x17da14: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x17da14u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x17da18: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17da18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17da1c: 0x24629850  addiu       $v0, $v1, -0x67B0
    ctx->pc = 0x17da1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940752));
    // 0x17da20: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x17da20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x17da24: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x17da24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17da28: 0x7040a628  paddub      $s4, $v0, $zero
    ctx->pc = 0x17da28u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17da2c:
    // 0x17da2c: 0x93a50080  lbu         $a1, 0x80($sp)
    ctx->pc = 0x17da2cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x17da30: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x17da30u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x17da34: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x17da34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17da38: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x17da38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x17da3c: 0x24439a50  addiu       $v1, $v0, -0x65B0
    ctx->pc = 0x17da3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941264));
    // 0x17da40: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x17da40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17da44: 0xa0450000  sb          $a1, 0x0($v0)
    ctx->pc = 0x17da44u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x17da48: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x17da48u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x17da4c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17da4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17da50: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x17da50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x17da54: 0x14430099  bne         $v0, $v1, . + 4 + (0x99 << 2)
    ctx->pc = 0x17DA54u;
    {
        const bool branch_taken_0x17da54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x17da54) {
            ctx->pc = 0x17DCBCu;
            goto label_17dcbc;
        }
    }
    ctx->pc = 0x17DA5Cu;
    // 0x17da5c: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x17da5cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x17da60: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17da60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17da64: 0x28610005  slti        $at, $v1, 0x5
    ctx->pc = 0x17da64u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x17da68: 0x1020002f  beqz        $at, . + 4 + (0x2F << 2)
    ctx->pc = 0x17DA68u;
    {
        const bool branch_taken_0x17da68 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x17da68) {
            ctx->pc = 0x17DB28u;
            goto label_17db28;
        }
    }
    ctx->pc = 0x17DA70u;
    // 0x17da70: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x17da70u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17da74: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x17DA74u;
    {
        const bool branch_taken_0x17da74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17da74) {
            ctx->pc = 0x17DAF8u;
            goto label_17daf8;
        }
    }
    ctx->pc = 0x17DA7Cu;
label_17da7c:
    // 0x17da7c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x17da7cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17da80: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x17DA80u;
    {
        const bool branch_taken_0x17da80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17da80) {
            ctx->pc = 0x17DAC8u;
            goto label_17dac8;
        }
    }
    ctx->pc = 0x17DA88u;
label_17da88:
    // 0x17da88: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x17da88u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x17da8c: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x17da8cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17da90: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x17da90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17da94: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x17da94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x17da98: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x17da98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x17da9c: 0x24449a38  addiu       $a0, $v0, -0x65C8
    ctx->pc = 0x17da9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941240));
    // 0x17daa0: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x17daa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x17daa4: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x17daa4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17daa8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x17daa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x17daac: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x17daacu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17dab0: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x17dab0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17dab4: 0x10a20008  beq         $a1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x17DAB4u;
    {
        const bool branch_taken_0x17dab4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x17dab4) {
            ctx->pc = 0x17DAD8u;
            goto label_17dad8;
        }
    }
    ctx->pc = 0x17DABCu;
    // 0x17dabc: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x17dabcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x17dac0: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x17dac0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17dac4: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x17dac4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17dac8:
    // 0x17dac8: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x17dac8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17dacc: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x17daccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x17dad0: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x17DAD0u;
    {
        const bool branch_taken_0x17dad0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17dad0) {
            ctx->pc = 0x17DA88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17da88;
        }
    }
    ctx->pc = 0x17DAD8u;
label_17dad8:
    // 0x17dad8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x17dad8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17dadc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x17dadcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x17dae0: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x17DAE0u;
    {
        const bool branch_taken_0x17dae0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x17dae0) {
            ctx->pc = 0x17DB08u;
            goto label_17db08;
        }
    }
    ctx->pc = 0x17DAE8u;
    // 0x17dae8: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x17dae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x17daec: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17daecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17daf0: 0x70608e28  paddub      $s1, $v1, $zero
    ctx->pc = 0x17daf0u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x17daf4: 0x0  nop
    ctx->pc = 0x17daf4u;
    // NOP
label_17daf8:
    // 0x17daf8: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x17daf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17dafc: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x17dafcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x17db00: 0x1440ffde  bnez        $v0, . + 4 + (-0x22 << 2)
    ctx->pc = 0x17DB00u;
    {
        const bool branch_taken_0x17db00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17db00) {
            ctx->pc = 0x17DA7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17da7c;
        }
    }
    ctx->pc = 0x17DB08u;
label_17db08:
    // 0x17db08: 0x2602000c  addiu       $v0, $s0, 0xC
    ctx->pc = 0x17db08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x17db0c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17db0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17db10: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x17db10u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17db14: 0x26240015  addiu       $a0, $s1, 0x15
    ctx->pc = 0x17db14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 21));
    // 0x17db18: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x17db18u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x17db1c: 0x70a08e28  paddub      $s1, $a1, $zero
    ctx->pc = 0x17db1cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x17db20: 0x100002c9  b           . + 4 + (0x2C9 << 2)
    ctx->pc = 0x17DB20u;
    {
        const bool branch_taken_0x17db20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17db20) {
            ctx->pc = 0x17E648u;
            goto label_17e648;
        }
    }
    ctx->pc = 0x17DB28u;
label_17db28:
    // 0x17db28: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x17db28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x17db2c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17db2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17db30: 0x2841000a  slti        $at, $v0, 0xA
    ctx->pc = 0x17db30u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x17db34: 0x1020002c  beqz        $at, . + 4 + (0x2C << 2)
    ctx->pc = 0x17DB34u;
    {
        const bool branch_taken_0x17db34 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x17db34) {
            ctx->pc = 0x17DBE8u;
            goto label_17dbe8;
        }
    }
    ctx->pc = 0x17DB3Cu;
    // 0x17db3c: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x17db3cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17db40: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x17DB40u;
    {
        const bool branch_taken_0x17db40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17db40) {
            ctx->pc = 0x17DBC0u;
            goto label_17dbc0;
        }
    }
    ctx->pc = 0x17DB48u;
label_17db48:
    // 0x17db48: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x17db48u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17db4c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x17DB4Cu;
    {
        const bool branch_taken_0x17db4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17db4c) {
            ctx->pc = 0x17DB98u;
            goto label_17db98;
        }
    }
    ctx->pc = 0x17DB54u;
label_17db54:
    // 0x17db54: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x17db54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x17db58: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x17db58u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17db5c: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x17db5cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17db60: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x17db60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x17db64: 0x452021  addu        $a0, $v0, $a1
    ctx->pc = 0x17db64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x17db68: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17db68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17db6c: 0x24629a20  addiu       $v0, $v1, -0x65E0
    ctx->pc = 0x17db6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941216));
    // 0x17db70: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x17db70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x17db74: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x17db74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17db78: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17db78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17db7c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x17db7cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17db80: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17db80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17db84: 0x10c20008  beq         $a2, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x17DB84u;
    {
        const bool branch_taken_0x17db84 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x17db84) {
            ctx->pc = 0x17DBA8u;
            goto label_17dba8;
        }
    }
    ctx->pc = 0x17DB8Cu;
    // 0x17db8c: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x17db8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x17db90: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x17db90u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17db94: 0x0  nop
    ctx->pc = 0x17db94u;
    // NOP
label_17db98:
    // 0x17db98: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x17db98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17db9c: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x17db9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x17dba0: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x17DBA0u;
    {
        const bool branch_taken_0x17dba0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17dba0) {
            ctx->pc = 0x17DB54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17db54;
        }
    }
    ctx->pc = 0x17DBA8u;
label_17dba8:
    // 0x17dba8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x17dba8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17dbac: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x17dbacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17dbb0: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x17DBB0u;
    {
        const bool branch_taken_0x17dbb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x17dbb0) {
            ctx->pc = 0x17DBD0u;
            goto label_17dbd0;
        }
    }
    ctx->pc = 0x17DBB8u;
    // 0x17dbb8: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x17dbb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x17dbbc: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x17dbbcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_17dbc0:
    // 0x17dbc0: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x17dbc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17dbc4: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x17dbc4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x17dbc8: 0x1440ffdf  bnez        $v0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x17DBC8u;
    {
        const bool branch_taken_0x17dbc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17dbc8) {
            ctx->pc = 0x17DB48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17db48;
        }
    }
    ctx->pc = 0x17DBD0u;
label_17dbd0:
    // 0x17dbd0: 0x26020009  addiu       $v0, $s0, 0x9
    ctx->pc = 0x17dbd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 9));
    // 0x17dbd4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x17dbd4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17dbd8: 0x26220004  addiu       $v0, $s1, 0x4
    ctx->pc = 0x17dbd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x17dbdc: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x17dbdcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17dbe0: 0x10000299  b           . + 4 + (0x299 << 2)
    ctx->pc = 0x17DBE0u;
    {
        const bool branch_taken_0x17dbe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17dbe0) {
            ctx->pc = 0x17E648u;
            goto label_17e648;
        }
    }
    ctx->pc = 0x17DBE8u;
label_17dbe8:
    // 0x17dbe8: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x17dbe8u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17dbec: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x17DBECu;
    {
        const bool branch_taken_0x17dbec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17dbec) {
            ctx->pc = 0x17DC78u;
            goto label_17dc78;
        }
    }
    ctx->pc = 0x17DBF4u;
label_17dbf4:
    // 0x17dbf4: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x17dbf4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17dbf8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x17DBF8u;
    {
        const bool branch_taken_0x17dbf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17dbf8) {
            ctx->pc = 0x17DC48u;
            goto label_17dc48;
        }
    }
    ctx->pc = 0x17DC00u;
label_17dc00:
    // 0x17dc00: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x17dc00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x17dc04: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x17dc04u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17dc08: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x17dc08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17dc0c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x17dc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x17dc10: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x17dc10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17dc14: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x17dc14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x17dc18: 0x24429a10  addiu       $v0, $v0, -0x65F0
    ctx->pc = 0x17dc18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941200));
    // 0x17dc1c: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x17dc1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17dc20: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x17dc20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17dc24: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x17dc24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x17dc28: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x17dc28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17dc2c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17dc2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17dc30: 0x10a30009  beq         $a1, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x17DC30u;
    {
        const bool branch_taken_0x17dc30 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x17dc30) {
            ctx->pc = 0x17DC58u;
            goto label_17dc58;
        }
    }
    ctx->pc = 0x17DC38u;
    // 0x17dc38: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x17dc38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x17dc3c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17dc3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17dc40: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x17dc40u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17dc44: 0x0  nop
    ctx->pc = 0x17dc44u;
    // NOP
label_17dc48:
    // 0x17dc48: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x17dc48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17dc4c: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x17dc4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x17dc50: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x17DC50u;
    {
        const bool branch_taken_0x17dc50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17dc50) {
            ctx->pc = 0x17DC00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17dc00;
        }
    }
    ctx->pc = 0x17DC58u;
label_17dc58:
    // 0x17dc58: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x17dc58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17dc5c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x17dc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17dc60: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x17DC60u;
    {
        const bool branch_taken_0x17dc60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x17dc60) {
            ctx->pc = 0x17DC88u;
            goto label_17dc88;
        }
    }
    ctx->pc = 0x17DC68u;
    // 0x17dc68: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x17dc68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x17dc6c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17dc6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17dc70: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x17dc70u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17dc74: 0x0  nop
    ctx->pc = 0x17dc74u;
    // NOP
label_17dc78:
    // 0x17dc78: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x17dc78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17dc7c: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x17dc7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x17dc80: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x17DC80u;
    {
        const bool branch_taken_0x17dc80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17dc80) {
            ctx->pc = 0x17DBF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17dbf4;
        }
    }
    ctx->pc = 0x17DC88u;
label_17dc88:
    // 0x17dc88: 0x26020028  addiu       $v0, $s0, 0x28
    ctx->pc = 0x17dc88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x17dc8c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17dc8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17dc90: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x17dc90u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17dc94: 0x2622000f  addiu       $v0, $s1, 0xF
    ctx->pc = 0x17dc94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 15));
    // 0x17dc98: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17dc98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17dc9c: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x17dc9cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17dca0: 0x3c0242b4  lui         $v0, 0x42B4
    ctx->pc = 0x17dca0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17076 << 16));
    // 0x17dca4: 0x34429734  ori         $v0, $v0, 0x9734
    ctx->pc = 0x17dca4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)38708);
    // 0x17dca8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x17dca8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17dcac: 0x0  nop
    ctx->pc = 0x17dcacu;
    // NOP
    // 0x17dcb0: 0xe7a0007c  swc1        $f0, 0x7C($sp)
    ctx->pc = 0x17dcb0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x17dcb4: 0x10000264  b           . + 4 + (0x264 << 2)
    ctx->pc = 0x17DCB4u;
    {
        const bool branch_taken_0x17dcb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17dcb4) {
            ctx->pc = 0x17E648u;
            goto label_17e648;
        }
    }
    ctx->pc = 0x17DCBCu;
label_17dcbc:
    // 0x17dcbc: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x17dcbcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x17dcc0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17dcc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17dcc4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x17dcc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x17dcc8: 0x1462009d  bne         $v1, $v0, . + 4 + (0x9D << 2)
    ctx->pc = 0x17DCC8u;
    {
        const bool branch_taken_0x17dcc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x17dcc8) {
            ctx->pc = 0x17DF40u;
            goto label_17df40;
        }
    }
    ctx->pc = 0x17DCD0u;
    // 0x17dcd0: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x17dcd0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x17dcd4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17dcd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17dcd8: 0x28410014  slti        $at, $v0, 0x14
    ctx->pc = 0x17dcd8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x17dcdc: 0x1020002a  beqz        $at, . + 4 + (0x2A << 2)
    ctx->pc = 0x17DCDCu;
    {
        const bool branch_taken_0x17dcdc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x17dcdc) {
            ctx->pc = 0x17DD88u;
            goto label_17dd88;
        }
    }
    ctx->pc = 0x17DCE4u;
    // 0x17dce4: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x17dce4u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17dce8: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x17DCE8u;
    {
        const bool branch_taken_0x17dce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17dce8) {
            ctx->pc = 0x17DD60u;
            goto label_17dd60;
        }
    }
    ctx->pc = 0x17DCF0u;
label_17dcf0:
    // 0x17dcf0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x17dcf0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17dcf4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x17DCF4u;
    {
        const bool branch_taken_0x17dcf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17dcf4) {
            ctx->pc = 0x17DD38u;
            goto label_17dd38;
        }
    }
    ctx->pc = 0x17DCFCu;
label_17dcfc:
    // 0x17dcfc: 0x93a60080  lbu         $a2, 0x80($sp)
    ctx->pc = 0x17dcfcu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x17dd00: 0x30c500ff  andi        $a1, $a2, 0xFF
    ctx->pc = 0x17dd00u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x17dd04: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x17dd04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17dd08: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x17dd08u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x17dd0c: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x17dd0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x17dd10: 0x27828918  addiu       $v0, $gp, -0x76E8
    ctx->pc = 0x17dd10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936856));
    // 0x17dd14: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x17dd14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17dd18: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x17dd18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17dd1c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17dd1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17dd20: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x17dd20u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17dd24: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17dd24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17dd28: 0x10a20007  beq         $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x17DD28u;
    {
        const bool branch_taken_0x17dd28 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x17dd28) {
            ctx->pc = 0x17DD48u;
            goto label_17dd48;
        }
    }
    ctx->pc = 0x17DD30u;
    // 0x17dd30: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x17dd30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x17dd34: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x17dd34u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_17dd38:
    // 0x17dd38: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x17dd38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17dd3c: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x17dd3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x17dd40: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x17DD40u;
    {
        const bool branch_taken_0x17dd40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17dd40) {
            ctx->pc = 0x17DCFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17dcfc;
        }
    }
    ctx->pc = 0x17DD48u;
label_17dd48:
    // 0x17dd48: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x17dd48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17dd4c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x17dd4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17dd50: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x17DD50u;
    {
        const bool branch_taken_0x17dd50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x17dd50) {
            ctx->pc = 0x17DD70u;
            goto label_17dd70;
        }
    }
    ctx->pc = 0x17DD58u;
    // 0x17dd58: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x17dd58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x17dd5c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x17dd5cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_17dd60:
    // 0x17dd60: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x17dd60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17dd64: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x17dd64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x17dd68: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x17DD68u;
    {
        const bool branch_taken_0x17dd68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17dd68) {
            ctx->pc = 0x17DCF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17dcf0;
        }
    }
    ctx->pc = 0x17DD70u;
label_17dd70:
    // 0x17dd70: 0x26020003  addiu       $v0, $s0, 0x3
    ctx->pc = 0x17dd70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 3));
    // 0x17dd74: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x17dd74u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17dd78: 0x26220006  addiu       $v0, $s1, 0x6
    ctx->pc = 0x17dd78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 6));
    // 0x17dd7c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x17dd7cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17dd80: 0x10000231  b           . + 4 + (0x231 << 2)
    ctx->pc = 0x17DD80u;
    {
        const bool branch_taken_0x17dd80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17dd80) {
            ctx->pc = 0x17E648u;
            goto label_17e648;
        }
    }
    ctx->pc = 0x17DD88u;
label_17dd88:
    // 0x17dd88: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x17dd88u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x17dd8c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17dd8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17dd90: 0x28410019  slti        $at, $v0, 0x19
    ctx->pc = 0x17dd90u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)25) ? 1 : 0);
    // 0x17dd94: 0x1020002a  beqz        $at, . + 4 + (0x2A << 2)
    ctx->pc = 0x17DD94u;
    {
        const bool branch_taken_0x17dd94 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x17dd94) {
            ctx->pc = 0x17DE40u;
            goto label_17de40;
        }
    }
    ctx->pc = 0x17DD9Cu;
    // 0x17dd9c: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x17dd9cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17dda0: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x17DDA0u;
    {
        const bool branch_taken_0x17dda0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17dda0) {
            ctx->pc = 0x17DE18u;
            goto label_17de18;
        }
    }
    ctx->pc = 0x17DDA8u;
label_17dda8:
    // 0x17dda8: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x17dda8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17ddac: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x17DDACu;
    {
        const bool branch_taken_0x17ddac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17ddac) {
            ctx->pc = 0x17DDF0u;
            goto label_17ddf0;
        }
    }
    ctx->pc = 0x17DDB4u;
label_17ddb4:
    // 0x17ddb4: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x17ddb4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x17ddb8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x17ddb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17ddbc: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x17ddbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17ddc0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x17ddc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x17ddc4: 0x27828920  addiu       $v0, $gp, -0x76E0
    ctx->pc = 0x17ddc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936864));
    // 0x17ddc8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x17ddc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17ddcc: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x17ddccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17ddd0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17ddd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17ddd4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x17ddd4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17ddd8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17ddd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17dddc: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x17DDDCu;
    {
        const bool branch_taken_0x17dddc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x17dddc) {
            ctx->pc = 0x17DE00u;
            goto label_17de00;
        }
    }
    ctx->pc = 0x17DDE4u;
    // 0x17dde4: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x17dde4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x17dde8: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x17dde8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17ddec: 0x0  nop
    ctx->pc = 0x17ddecu;
    // NOP
label_17ddf0:
    // 0x17ddf0: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x17ddf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17ddf4: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x17ddf4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x17ddf8: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x17DDF8u;
    {
        const bool branch_taken_0x17ddf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17ddf8) {
            ctx->pc = 0x17DDB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17ddb4;
        }
    }
    ctx->pc = 0x17DE00u;
label_17de00:
    // 0x17de00: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x17de00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17de04: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x17de04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x17de08: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x17DE08u;
    {
        const bool branch_taken_0x17de08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x17de08) {
            ctx->pc = 0x17DE28u;
            goto label_17de28;
        }
    }
    ctx->pc = 0x17DE10u;
    // 0x17de10: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x17de10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x17de14: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x17de14u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_17de18:
    // 0x17de18: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x17de18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17de1c: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x17de1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x17de20: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x17DE20u;
    {
        const bool branch_taken_0x17de20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17de20) {
            ctx->pc = 0x17DDA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17dda8;
        }
    }
    ctx->pc = 0x17DE28u;
label_17de28:
    // 0x17de28: 0x2602000b  addiu       $v0, $s0, 0xB
    ctx->pc = 0x17de28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 11));
    // 0x17de2c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x17de2cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17de30: 0x2622001a  addiu       $v0, $s1, 0x1A
    ctx->pc = 0x17de30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 26));
    // 0x17de34: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x17de34u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17de38: 0x10000203  b           . + 4 + (0x203 << 2)
    ctx->pc = 0x17DE38u;
    {
        const bool branch_taken_0x17de38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17de38) {
            ctx->pc = 0x17E648u;
            goto label_17e648;
        }
    }
    ctx->pc = 0x17DE40u;
label_17de40:
    // 0x17de40: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x17de40u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x17de44: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x17de44u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17de48: 0x28a1001e  slti        $at, $a1, 0x1E
    ctx->pc = 0x17de48u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)30) ? 1 : 0);
    // 0x17de4c: 0x10200034  beqz        $at, . + 4 + (0x34 << 2)
    ctx->pc = 0x17DE4Cu;
    {
        const bool branch_taken_0x17de4c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x17de4c) {
            ctx->pc = 0x17DF20u;
            goto label_17df20;
        }
    }
    ctx->pc = 0x17DE54u;
    // 0x17de54: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x17de54u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17de58: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x17DE58u;
    {
        const bool branch_taken_0x17de58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17de58) {
            ctx->pc = 0x17DEE0u;
            goto label_17dee0;
        }
    }
    ctx->pc = 0x17DE60u;
label_17de60:
    // 0x17de60: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x17de60u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17de64: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x17DE64u;
    {
        const bool branch_taken_0x17de64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17de64) {
            ctx->pc = 0x17DEB0u;
            goto label_17deb0;
        }
    }
    ctx->pc = 0x17DE6Cu;
label_17de6c:
    // 0x17de6c: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x17de6cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x17de70: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x17de70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17de74: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x17de74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17de78: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x17de78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x17de7c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x17de7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17de80: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x17de80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x17de84: 0x24429a00  addiu       $v0, $v0, -0x6600
    ctx->pc = 0x17de84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941184));
    // 0x17de88: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x17de88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17de8c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x17de8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17de90: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17de90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17de94: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x17de94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17de98: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17de98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17de9c: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x17DE9Cu;
    {
        const bool branch_taken_0x17de9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x17de9c) {
            ctx->pc = 0x17DEC0u;
            goto label_17dec0;
        }
    }
    ctx->pc = 0x17DEA4u;
    // 0x17dea4: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x17dea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x17dea8: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x17dea8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17deac: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x17deacu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17deb0:
    // 0x17deb0: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x17deb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17deb4: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x17deb4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x17deb8: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x17DEB8u;
    {
        const bool branch_taken_0x17deb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17deb8) {
            ctx->pc = 0x17DE6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17de6c;
        }
    }
    ctx->pc = 0x17DEC0u;
label_17dec0:
    // 0x17dec0: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x17dec0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17dec4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x17dec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17dec8: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x17DEC8u;
    {
        const bool branch_taken_0x17dec8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x17dec8) {
            ctx->pc = 0x17DEF0u;
            goto label_17def0;
        }
    }
    ctx->pc = 0x17DED0u;
    // 0x17ded0: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x17ded0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x17ded4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17ded4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17ded8: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x17ded8u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17dedc: 0x0  nop
    ctx->pc = 0x17dedcu;
    // NOP
label_17dee0:
    // 0x17dee0: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x17dee0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17dee4: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x17dee4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x17dee8: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x17DEE8u;
    {
        const bool branch_taken_0x17dee8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17dee8) {
            ctx->pc = 0x17DE60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17de60;
        }
    }
    ctx->pc = 0x17DEF0u;
label_17def0:
    // 0x17def0: 0x26020026  addiu       $v0, $s0, 0x26
    ctx->pc = 0x17def0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 38));
    // 0x17def4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17def4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17def8: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x17def8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x17defc: 0x2622000f  addiu       $v0, $s1, 0xF
    ctx->pc = 0x17defcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 15));
    // 0x17df00: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17df00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17df04: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x17df04u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17df08: 0x3c034270  lui         $v1, 0x4270
    ctx->pc = 0x17df08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17008 << 16));
    // 0x17df0c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x17df0cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17df10: 0x0  nop
    ctx->pc = 0x17df10u;
    // NOP
    // 0x17df14: 0xe7a0007c  swc1        $f0, 0x7C($sp)
    ctx->pc = 0x17df14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x17df18: 0x100001cb  b           . + 4 + (0x1CB << 2)
    ctx->pc = 0x17DF18u;
    {
        const bool branch_taken_0x17df18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17df18) {
            ctx->pc = 0x17E648u;
            goto label_17e648;
        }
    }
    ctx->pc = 0x17DF20u;
label_17df20:
    // 0x17df20: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x17df20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x17df24: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x17df24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x17df28: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x17df28u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x17df2c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x17df2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x17df30: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x17df30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x17df34: 0x70808e28  paddub      $s1, $a0, $zero
    ctx->pc = 0x17df34u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x17df38: 0x100001c3  b           . + 4 + (0x1C3 << 2)
    ctx->pc = 0x17DF38u;
    {
        const bool branch_taken_0x17df38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17df38) {
            ctx->pc = 0x17E648u;
            goto label_17e648;
        }
    }
    ctx->pc = 0x17DF40u;
label_17df40:
    // 0x17df40: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x17df40u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x17df44: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x17df44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17df48: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x17df48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x17df4c: 0x148300ca  bne         $a0, $v1, . + 4 + (0xCA << 2)
    ctx->pc = 0x17DF4Cu;
    {
        const bool branch_taken_0x17df4c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x17df4c) {
            ctx->pc = 0x17E278u;
            goto label_17e278;
        }
    }
    ctx->pc = 0x17DF54u;
    // 0x17df54: 0x93a30080  lbu         $v1, 0x80($sp)
    ctx->pc = 0x17df54u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x17df58: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x17df58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17df5c: 0x28810024  slti        $at, $a0, 0x24
    ctx->pc = 0x17df5cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)36) ? 1 : 0);
    // 0x17df60: 0x10200033  beqz        $at, . + 4 + (0x33 << 2)
    ctx->pc = 0x17DF60u;
    {
        const bool branch_taken_0x17df60 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x17df60) {
            ctx->pc = 0x17E030u;
            goto label_17e030;
        }
    }
    ctx->pc = 0x17DF68u;
    // 0x17df68: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x17df68u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17df6c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x17DF6Cu;
    {
        const bool branch_taken_0x17df6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17df6c) {
            ctx->pc = 0x17DFF0u;
            goto label_17dff0;
        }
    }
    ctx->pc = 0x17DF74u;
label_17df74:
    // 0x17df74: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x17df74u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17df78: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x17DF78u;
    {
        const bool branch_taken_0x17df78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17df78) {
            ctx->pc = 0x17DFC0u;
            goto label_17dfc0;
        }
    }
    ctx->pc = 0x17DF80u;
label_17df80:
    // 0x17df80: 0x93a30080  lbu         $v1, 0x80($sp)
    ctx->pc = 0x17df80u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x17df84: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x17df84u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17df88: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x17df88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17df8c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x17df8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x17df90: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x17df90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17df94: 0x27828910  addiu       $v0, $gp, -0x76F0
    ctx->pc = 0x17df94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936848));
    // 0x17df98: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x17df98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x17df9c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x17df9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17dfa0: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x17dfa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17dfa4: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x17dfa4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x17dfa8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17dfa8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17dfac: 0x10c30008  beq         $a2, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x17DFACu;
    {
        const bool branch_taken_0x17dfac = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x17dfac) {
            ctx->pc = 0x17DFD0u;
            goto label_17dfd0;
        }
    }
    ctx->pc = 0x17DFB4u;
    // 0x17dfb4: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x17dfb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x17dfb8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x17dfb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17dfbc: 0x70808628  paddub      $s0, $a0, $zero
    ctx->pc = 0x17dfbcu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
label_17dfc0:
    // 0x17dfc0: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x17dfc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17dfc4: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x17dfc4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x17dfc8: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x17DFC8u;
    {
        const bool branch_taken_0x17dfc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17dfc8) {
            ctx->pc = 0x17DF80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17df80;
        }
    }
    ctx->pc = 0x17DFD0u;
label_17dfd0:
    // 0x17dfd0: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x17dfd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17dfd4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x17dfd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17dfd8: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x17DFD8u;
    {
        const bool branch_taken_0x17dfd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x17dfd8) {
            ctx->pc = 0x17E000u;
            goto label_17e000;
        }
    }
    ctx->pc = 0x17DFE0u;
    // 0x17dfe0: 0x26240001  addiu       $a0, $s1, 0x1
    ctx->pc = 0x17dfe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x17dfe4: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x17dfe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x17dfe8: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x17dfe8u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17dfec: 0x0  nop
    ctx->pc = 0x17dfecu;
    // NOP
label_17dff0:
    // 0x17dff0: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x17dff0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17dff4: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x17dff4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x17dff8: 0x1440ffde  bnez        $v0, . + 4 + (-0x22 << 2)
    ctx->pc = 0x17DFF8u;
    {
        const bool branch_taken_0x17dff8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17dff8) {
            ctx->pc = 0x17DF74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17df74;
        }
    }
    ctx->pc = 0x17E000u;
label_17e000:
    // 0x17e000: 0x26030004  addiu       $v1, $s0, 0x4
    ctx->pc = 0x17e000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x17e004: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x17e004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17e008: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x17e008u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17e00c: 0x26220018  addiu       $v0, $s1, 0x18
    ctx->pc = 0x17e00cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x17e010: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17e010u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e014: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x17e014u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17e018: 0x3c0242a0  lui         $v0, 0x42A0
    ctx->pc = 0x17e018u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17056 << 16));
    // 0x17e01c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x17e01cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17e020: 0x0  nop
    ctx->pc = 0x17e020u;
    // NOP
    // 0x17e024: 0xe7a0007c  swc1        $f0, 0x7C($sp)
    ctx->pc = 0x17e024u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x17e028: 0x10000187  b           . + 4 + (0x187 << 2)
    ctx->pc = 0x17E028u;
    {
        const bool branch_taken_0x17e028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e028) {
            ctx->pc = 0x17E648u;
            goto label_17e648;
        }
    }
    ctx->pc = 0x17E030u;
label_17e030:
    // 0x17e030: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x17e030u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x17e034: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x17e034u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e038: 0x2a610029  slti        $at, $s3, 0x29
    ctx->pc = 0x17e038u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)41) ? 1 : 0);
    // 0x17e03c: 0x1020002e  beqz        $at, . + 4 + (0x2E << 2)
    ctx->pc = 0x17E03Cu;
    {
        const bool branch_taken_0x17e03c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e03c) {
            ctx->pc = 0x17E0F8u;
            goto label_17e0f8;
        }
    }
    ctx->pc = 0x17E044u;
    // 0x17e044: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x17e044u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17e048: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x17E048u;
    {
        const bool branch_taken_0x17e048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e048) {
            ctx->pc = 0x17E0C8u;
            goto label_17e0c8;
        }
    }
    ctx->pc = 0x17E050u;
label_17e050:
    // 0x17e050: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x17e050u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17e054: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x17E054u;
    {
        const bool branch_taken_0x17e054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e054) {
            ctx->pc = 0x17E098u;
            goto label_17e098;
        }
    }
    ctx->pc = 0x17E05Cu;
label_17e05c:
    // 0x17e05c: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x17e05cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x17e060: 0x308900ff  andi        $t1, $a0, 0xFF
    ctx->pc = 0x17e060u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x17e064: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x17e064u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17e068: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x17e068u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x17e06c: 0x27828900  addiu       $v0, $gp, -0x7700
    ctx->pc = 0x17e06cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936832));
    // 0x17e070: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x17e070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x17e074: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x17e074u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17e078: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x17e078u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x17e07c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x17e07cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17e080: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17e080u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e084: 0x11230008  beq         $t1, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x17E084u;
    {
        const bool branch_taken_0x17e084 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 3));
        if (branch_taken_0x17e084) {
            ctx->pc = 0x17E0A8u;
            goto label_17e0a8;
        }
    }
    ctx->pc = 0x17E08Cu;
    // 0x17e08c: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x17e08cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x17e090: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x17e090u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e094: 0x70a08628  paddub      $s0, $a1, $zero
    ctx->pc = 0x17e094u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_17e098:
    // 0x17e098: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x17e098u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17e09c: 0x28440002  slti        $a0, $v0, 0x2
    ctx->pc = 0x17e09cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x17e0a0: 0x1480ffee  bnez        $a0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x17E0A0u;
    {
        const bool branch_taken_0x17e0a0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x17e0a0) {
            ctx->pc = 0x17E05Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17e05c;
        }
    }
    ctx->pc = 0x17E0A8u;
label_17e0a8:
    // 0x17e0a8: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x17e0a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17e0ac: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x17e0acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17e0b0: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x17E0B0u;
    {
        const bool branch_taken_0x17e0b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x17e0b0) {
            ctx->pc = 0x17E0D8u;
            goto label_17e0d8;
        }
    }
    ctx->pc = 0x17E0B8u;
    // 0x17e0b8: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x17e0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x17e0bc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17e0bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e0c0: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x17e0c0u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17e0c4: 0x0  nop
    ctx->pc = 0x17e0c4u;
    // NOP
label_17e0c8:
    // 0x17e0c8: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x17e0c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17e0cc: 0x28430003  slti        $v1, $v0, 0x3
    ctx->pc = 0x17e0ccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x17e0d0: 0x1460ffdf  bnez        $v1, . + 4 + (-0x21 << 2)
    ctx->pc = 0x17E0D0u;
    {
        const bool branch_taken_0x17e0d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x17e0d0) {
            ctx->pc = 0x17E050u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17e050;
        }
    }
    ctx->pc = 0x17E0D8u;
label_17e0d8:
    // 0x17e0d8: 0x2602001b  addiu       $v0, $s0, 0x1B
    ctx->pc = 0x17e0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 27));
    // 0x17e0dc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17e0dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e0e0: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x17e0e0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x17e0e4: 0x26220009  addiu       $v0, $s1, 0x9
    ctx->pc = 0x17e0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 9));
    // 0x17e0e8: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x17e0e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e0ec: 0x70a08e28  paddub      $s1, $a1, $zero
    ctx->pc = 0x17e0ecu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x17e0f0: 0x10000155  b           . + 4 + (0x155 << 2)
    ctx->pc = 0x17E0F0u;
    {
        const bool branch_taken_0x17e0f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e0f0) {
            ctx->pc = 0x17E648u;
            goto label_17e648;
        }
    }
    ctx->pc = 0x17E0F8u;
label_17e0f8:
    // 0x17e0f8: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x17e0f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x17e0fc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17e0fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e100: 0x2861002e  slti        $at, $v1, 0x2E
    ctx->pc = 0x17e100u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)46) ? 1 : 0);
    // 0x17e104: 0x1020002e  beqz        $at, . + 4 + (0x2E << 2)
    ctx->pc = 0x17E104u;
    {
        const bool branch_taken_0x17e104 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e104) {
            ctx->pc = 0x17E1C0u;
            goto label_17e1c0;
        }
    }
    ctx->pc = 0x17E10Cu;
    // 0x17e10c: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x17e10cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17e110: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x17E110u;
    {
        const bool branch_taken_0x17e110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e110) {
            ctx->pc = 0x17E190u;
            goto label_17e190;
        }
    }
    ctx->pc = 0x17E118u;
label_17e118:
    // 0x17e118: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x17e118u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17e11c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x17E11Cu;
    {
        const bool branch_taken_0x17e11c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e11c) {
            ctx->pc = 0x17E160u;
            goto label_17e160;
        }
    }
    ctx->pc = 0x17E124u;
label_17e124:
    // 0x17e124: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x17e124u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x17e128: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x17e128u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e12c: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x17e12cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17e130: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x17e130u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x17e134: 0x278288f8  addiu       $v0, $gp, -0x7708
    ctx->pc = 0x17e134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936824));
    // 0x17e138: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x17e138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17e13c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x17e13cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17e140: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x17e140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17e144: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x17e144u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17e148: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17e148u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e14c: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x17E14Cu;
    {
        const bool branch_taken_0x17e14c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x17e14c) {
            ctx->pc = 0x17E170u;
            goto label_17e170;
        }
    }
    ctx->pc = 0x17E154u;
    // 0x17e154: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x17e154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x17e158: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17e158u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e15c: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x17e15cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_17e160:
    // 0x17e160: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x17e160u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17e164: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x17e164u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x17e168: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x17E168u;
    {
        const bool branch_taken_0x17e168 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17e168) {
            ctx->pc = 0x17E124u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17e124;
        }
    }
    ctx->pc = 0x17E170u;
label_17e170:
    // 0x17e170: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x17e170u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17e174: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x17e174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17e178: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x17E178u;
    {
        const bool branch_taken_0x17e178 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x17e178) {
            ctx->pc = 0x17E1A0u;
            goto label_17e1a0;
        }
    }
    ctx->pc = 0x17E180u;
    // 0x17e180: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x17e180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x17e184: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17e184u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e188: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x17e188u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17e18c: 0x0  nop
    ctx->pc = 0x17e18cu;
    // NOP
label_17e190:
    // 0x17e190: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x17e190u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17e194: 0x28440003  slti        $a0, $v0, 0x3
    ctx->pc = 0x17e194u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x17e198: 0x1480ffdf  bnez        $a0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x17E198u;
    {
        const bool branch_taken_0x17e198 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x17e198) {
            ctx->pc = 0x17E118u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17e118;
        }
    }
    ctx->pc = 0x17E1A0u;
label_17e1a0:
    // 0x17e1a0: 0x26050012  addiu       $a1, $s0, 0x12
    ctx->pc = 0x17e1a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 18));
    // 0x17e1a4: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x17e1a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x17e1a8: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x17e1a8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17e1ac: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x17e1acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x17e1b0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17e1b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e1b4: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x17e1b4u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17e1b8: 0x10000123  b           . + 4 + (0x123 << 2)
    ctx->pc = 0x17E1B8u;
    {
        const bool branch_taken_0x17e1b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e1b8) {
            ctx->pc = 0x17E648u;
            goto label_17e648;
        }
    }
    ctx->pc = 0x17E1C0u;
label_17e1c0:
    // 0x17e1c0: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x17e1c0u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17e1c4: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x17E1C4u;
    {
        const bool branch_taken_0x17e1c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e1c4) {
            ctx->pc = 0x17E240u;
            goto label_17e240;
        }
    }
    ctx->pc = 0x17E1CCu;
label_17e1cc:
    // 0x17e1cc: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x17e1ccu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17e1d0: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x17E1D0u;
    {
        const bool branch_taken_0x17e1d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e1d0) {
            ctx->pc = 0x17E218u;
            goto label_17e218;
        }
    }
    ctx->pc = 0x17E1D8u;
label_17e1d8:
    // 0x17e1d8: 0x93a60080  lbu         $a2, 0x80($sp)
    ctx->pc = 0x17e1d8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x17e1dc: 0x30c500ff  andi        $a1, $a2, 0xFF
    ctx->pc = 0x17e1dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x17e1e0: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x17e1e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17e1e4: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x17e1e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x17e1e8: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x17e1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x17e1ec: 0x27828908  addiu       $v0, $gp, -0x76F8
    ctx->pc = 0x17e1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936840));
    // 0x17e1f0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x17e1f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17e1f4: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x17e1f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17e1f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17e1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17e1fc: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x17e1fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17e200: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17e200u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e204: 0x10a20008  beq         $a1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x17E204u;
    {
        const bool branch_taken_0x17e204 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x17e204) {
            ctx->pc = 0x17E228u;
            goto label_17e228;
        }
    }
    ctx->pc = 0x17E20Cu;
    // 0x17e20c: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x17e20cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x17e210: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x17e210u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e214: 0x0  nop
    ctx->pc = 0x17e214u;
    // NOP
label_17e218:
    // 0x17e218: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x17e218u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17e21c: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x17e21cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x17e220: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x17E220u;
    {
        const bool branch_taken_0x17e220 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17e220) {
            ctx->pc = 0x17E1D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17e1d8;
        }
    }
    ctx->pc = 0x17E228u;
label_17e228:
    // 0x17e228: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x17e228u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17e22c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x17e22cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17e230: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x17E230u;
    {
        const bool branch_taken_0x17e230 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x17e230) {
            ctx->pc = 0x17E250u;
            goto label_17e250;
        }
    }
    ctx->pc = 0x17E238u;
    // 0x17e238: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x17e238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x17e23c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x17e23cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_17e240:
    // 0x17e240: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x17e240u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17e244: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x17e244u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x17e248: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x17E248u;
    {
        const bool branch_taken_0x17e248 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17e248) {
            ctx->pc = 0x17E1CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17e1cc;
        }
    }
    ctx->pc = 0x17E250u;
label_17e250:
    // 0x17e250: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x17e250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x17e254: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x17e254u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e258: 0x26220018  addiu       $v0, $s1, 0x18
    ctx->pc = 0x17e258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x17e25c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x17e25cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e260: 0x3c0242a0  lui         $v0, 0x42A0
    ctx->pc = 0x17e260u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17056 << 16));
    // 0x17e264: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x17e264u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17e268: 0x0  nop
    ctx->pc = 0x17e268u;
    // NOP
    // 0x17e26c: 0xe7a0007c  swc1        $f0, 0x7C($sp)
    ctx->pc = 0x17e26cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x17e270: 0x100000f5  b           . + 4 + (0xF5 << 2)
    ctx->pc = 0x17E270u;
    {
        const bool branch_taken_0x17e270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e270) {
            ctx->pc = 0x17E648u;
            goto label_17e648;
        }
    }
    ctx->pc = 0x17E278u;
label_17e278:
    // 0x17e278: 0x93858844  lbu         $a1, -0x77BC($gp)
    ctx->pc = 0x17e278u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x17e27c: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x17e27cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x17e280: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x17e280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x17e284: 0x146200c0  bne         $v1, $v0, . + 4 + (0xC0 << 2)
    ctx->pc = 0x17E284u;
    {
        const bool branch_taken_0x17e284 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x17e284) {
            ctx->pc = 0x17E588u;
            goto label_17e588;
        }
    }
    ctx->pc = 0x17E28Cu;
    // 0x17e28c: 0x93a30080  lbu         $v1, 0x80($sp)
    ctx->pc = 0x17e28cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x17e290: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x17e290u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17e294: 0x28410038  slti        $at, $v0, 0x38
    ctx->pc = 0x17e294u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)56) ? 1 : 0);
    // 0x17e298: 0x1020002f  beqz        $at, . + 4 + (0x2F << 2)
    ctx->pc = 0x17E298u;
    {
        const bool branch_taken_0x17e298 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e298) {
            ctx->pc = 0x17E358u;
            goto label_17e358;
        }
    }
    ctx->pc = 0x17E2A0u;
    // 0x17e2a0: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x17e2a0u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17e2a4: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x17E2A4u;
    {
        const bool branch_taken_0x17e2a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e2a4) {
            ctx->pc = 0x17E328u;
            goto label_17e328;
        }
    }
    ctx->pc = 0x17E2ACu;
label_17e2ac:
    // 0x17e2ac: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x17e2acu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17e2b0: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x17E2B0u;
    {
        const bool branch_taken_0x17e2b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e2b0) {
            ctx->pc = 0x17E2F8u;
            goto label_17e2f8;
        }
    }
    ctx->pc = 0x17E2B8u;
label_17e2b8:
    // 0x17e2b8: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x17e2b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x17e2bc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x17e2bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e2c0: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x17e2c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17e2c4: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x17e2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x17e2c8: 0x278288f0  addiu       $v0, $gp, -0x7710
    ctx->pc = 0x17e2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936816));
    // 0x17e2cc: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x17e2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17e2d0: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x17e2d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17e2d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17e2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17e2d8: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x17e2d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17e2dc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17e2dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e2e0: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x17E2E0u;
    {
        const bool branch_taken_0x17e2e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x17e2e0) {
            ctx->pc = 0x17E308u;
            goto label_17e308;
        }
    }
    ctx->pc = 0x17E2E8u;
    // 0x17e2e8: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x17e2e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x17e2ec: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x17e2ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17e2f0: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x17e2f0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17e2f4: 0x0  nop
    ctx->pc = 0x17e2f4u;
    // NOP
label_17e2f8:
    // 0x17e2f8: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x17e2f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17e2fc: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x17e2fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x17e300: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x17E300u;
    {
        const bool branch_taken_0x17e300 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17e300) {
            ctx->pc = 0x17E2B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17e2b8;
        }
    }
    ctx->pc = 0x17E308u;
label_17e308:
    // 0x17e308: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x17e308u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17e30c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x17e30cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17e310: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x17E310u;
    {
        const bool branch_taken_0x17e310 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x17e310) {
            ctx->pc = 0x17E338u;
            goto label_17e338;
        }
    }
    ctx->pc = 0x17E318u;
    // 0x17e318: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x17e318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x17e31c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17e31cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e320: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x17e320u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17e324: 0x0  nop
    ctx->pc = 0x17e324u;
    // NOP
label_17e328:
    // 0x17e328: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x17e328u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17e32c: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x17e32cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x17e330: 0x1440ffde  bnez        $v0, . + 4 + (-0x22 << 2)
    ctx->pc = 0x17E330u;
    {
        const bool branch_taken_0x17e330 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17e330) {
            ctx->pc = 0x17E2ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17e2ac;
        }
    }
    ctx->pc = 0x17E338u;
label_17e338:
    // 0x17e338: 0x26020020  addiu       $v0, $s0, 0x20
    ctx->pc = 0x17e338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x17e33c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17e33cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e340: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x17e340u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17e344: 0x26220028  addiu       $v0, $s1, 0x28
    ctx->pc = 0x17e344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
    // 0x17e348: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17e348u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e34c: 0x70608e28  paddub      $s1, $v1, $zero
    ctx->pc = 0x17e34cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x17e350: 0x100000bd  b           . + 4 + (0xBD << 2)
    ctx->pc = 0x17E350u;
    {
        const bool branch_taken_0x17e350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e350) {
            ctx->pc = 0x17E648u;
            goto label_17e648;
        }
    }
    ctx->pc = 0x17E358u;
label_17e358:
    // 0x17e358: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x17e358u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x17e35c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17e35cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e360: 0x2841003d  slti        $at, $v0, 0x3D
    ctx->pc = 0x17e360u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x17e364: 0x1020002c  beqz        $at, . + 4 + (0x2C << 2)
    ctx->pc = 0x17E364u;
    {
        const bool branch_taken_0x17e364 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e364) {
            ctx->pc = 0x17E418u;
            goto label_17e418;
        }
    }
    ctx->pc = 0x17E36Cu;
    // 0x17e36c: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x17e36cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17e370: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x17E370u;
    {
        const bool branch_taken_0x17e370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e370) {
            ctx->pc = 0x17E3F0u;
            goto label_17e3f0;
        }
    }
    ctx->pc = 0x17E378u;
label_17e378:
    // 0x17e378: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x17e378u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17e37c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x17E37Cu;
    {
        const bool branch_taken_0x17e37c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e37c) {
            ctx->pc = 0x17E3C8u;
            goto label_17e3c8;
        }
    }
    ctx->pc = 0x17E384u;
label_17e384:
    // 0x17e384: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x17e384u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x17e388: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x17e388u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e38c: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x17e38cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17e390: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x17e390u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x17e394: 0x452021  addu        $a0, $v0, $a1
    ctx->pc = 0x17e394u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x17e398: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17e398u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17e39c: 0x246299f0  addiu       $v0, $v1, -0x6610
    ctx->pc = 0x17e39cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941168));
    // 0x17e3a0: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x17e3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x17e3a4: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x17e3a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17e3a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17e3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17e3ac: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x17e3acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17e3b0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17e3b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e3b4: 0x10c20008  beq         $a2, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x17E3B4u;
    {
        const bool branch_taken_0x17e3b4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x17e3b4) {
            ctx->pc = 0x17E3D8u;
            goto label_17e3d8;
        }
    }
    ctx->pc = 0x17E3BCu;
    // 0x17e3bc: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x17e3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x17e3c0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x17e3c0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e3c4: 0x0  nop
    ctx->pc = 0x17e3c4u;
    // NOP
label_17e3c8:
    // 0x17e3c8: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x17e3c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17e3cc: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x17e3ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x17e3d0: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x17E3D0u;
    {
        const bool branch_taken_0x17e3d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17e3d0) {
            ctx->pc = 0x17E384u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17e384;
        }
    }
    ctx->pc = 0x17E3D8u;
label_17e3d8:
    // 0x17e3d8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x17e3d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17e3dc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x17e3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17e3e0: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x17E3E0u;
    {
        const bool branch_taken_0x17e3e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x17e3e0) {
            ctx->pc = 0x17E400u;
            goto label_17e400;
        }
    }
    ctx->pc = 0x17E3E8u;
    // 0x17e3e8: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x17e3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x17e3ec: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x17e3ecu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_17e3f0:
    // 0x17e3f0: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x17e3f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17e3f4: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x17e3f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x17e3f8: 0x1440ffdf  bnez        $v0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x17E3F8u;
    {
        const bool branch_taken_0x17e3f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17e3f8) {
            ctx->pc = 0x17E378u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17e378;
        }
    }
    ctx->pc = 0x17E400u;
label_17e400:
    // 0x17e400: 0x26020023  addiu       $v0, $s0, 0x23
    ctx->pc = 0x17e400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 35));
    // 0x17e404: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x17e404u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e408: 0x2622001e  addiu       $v0, $s1, 0x1E
    ctx->pc = 0x17e408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 30));
    // 0x17e40c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x17e40cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e410: 0x1000008d  b           . + 4 + (0x8D << 2)
    ctx->pc = 0x17E410u;
    {
        const bool branch_taken_0x17e410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e410) {
            ctx->pc = 0x17E648u;
            goto label_17e648;
        }
    }
    ctx->pc = 0x17E418u;
label_17e418:
    // 0x17e418: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x17e418u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x17e41c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17e41cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e420: 0x28410042  slti        $at, $v0, 0x42
    ctx->pc = 0x17e420u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)66) ? 1 : 0);
    // 0x17e424: 0x1020002a  beqz        $at, . + 4 + (0x2A << 2)
    ctx->pc = 0x17E424u;
    {
        const bool branch_taken_0x17e424 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e424) {
            ctx->pc = 0x17E4D0u;
            goto label_17e4d0;
        }
    }
    ctx->pc = 0x17E42Cu;
    // 0x17e42c: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x17e42cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17e430: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x17E430u;
    {
        const bool branch_taken_0x17e430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e430) {
            ctx->pc = 0x17E4A8u;
            goto label_17e4a8;
        }
    }
    ctx->pc = 0x17E438u;
label_17e438:
    // 0x17e438: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x17e438u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17e43c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x17E43Cu;
    {
        const bool branch_taken_0x17e43c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e43c) {
            ctx->pc = 0x17E480u;
            goto label_17e480;
        }
    }
    ctx->pc = 0x17E444u;
label_17e444:
    // 0x17e444: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x17e444u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x17e448: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x17e448u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e44c: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x17e44cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17e450: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x17e450u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x17e454: 0x278288e0  addiu       $v0, $gp, -0x7720
    ctx->pc = 0x17e454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936800));
    // 0x17e458: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x17e458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17e45c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x17e45cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17e460: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17e460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17e464: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x17e464u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17e468: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17e468u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e46c: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x17E46Cu;
    {
        const bool branch_taken_0x17e46c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x17e46c) {
            ctx->pc = 0x17E490u;
            goto label_17e490;
        }
    }
    ctx->pc = 0x17E474u;
    // 0x17e474: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x17e474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x17e478: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x17e478u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e47c: 0x0  nop
    ctx->pc = 0x17e47cu;
    // NOP
label_17e480:
    // 0x17e480: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x17e480u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17e484: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x17e484u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x17e488: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x17E488u;
    {
        const bool branch_taken_0x17e488 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17e488) {
            ctx->pc = 0x17E444u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17e444;
        }
    }
    ctx->pc = 0x17E490u;
label_17e490:
    // 0x17e490: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x17e490u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17e494: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x17e494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17e498: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x17E498u;
    {
        const bool branch_taken_0x17e498 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x17e498) {
            ctx->pc = 0x17E4B8u;
            goto label_17e4b8;
        }
    }
    ctx->pc = 0x17E4A0u;
    // 0x17e4a0: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x17e4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x17e4a4: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x17e4a4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_17e4a8:
    // 0x17e4a8: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x17e4a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17e4ac: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x17e4acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x17e4b0: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x17E4B0u;
    {
        const bool branch_taken_0x17e4b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17e4b0) {
            ctx->pc = 0x17E438u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17e438;
        }
    }
    ctx->pc = 0x17E4B8u;
label_17e4b8:
    // 0x17e4b8: 0x26020020  addiu       $v0, $s0, 0x20
    ctx->pc = 0x17e4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x17e4bc: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x17e4bcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e4c0: 0x26220011  addiu       $v0, $s1, 0x11
    ctx->pc = 0x17e4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 17));
    // 0x17e4c4: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x17e4c4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e4c8: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x17E4C8u;
    {
        const bool branch_taken_0x17e4c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e4c8) {
            ctx->pc = 0x17E648u;
            goto label_17e648;
        }
    }
    ctx->pc = 0x17E4D0u;
label_17e4d0:
    // 0x17e4d0: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x17e4d0u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17e4d4: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x17E4D4u;
    {
        const bool branch_taken_0x17e4d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e4d4) {
            ctx->pc = 0x17E558u;
            goto label_17e558;
        }
    }
    ctx->pc = 0x17E4DCu;
label_17e4dc:
    // 0x17e4dc: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x17e4dcu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17e4e0: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x17E4E0u;
    {
        const bool branch_taken_0x17e4e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e4e0) {
            ctx->pc = 0x17E528u;
            goto label_17e528;
        }
    }
    ctx->pc = 0x17E4E8u;
label_17e4e8:
    // 0x17e4e8: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x17e4e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x17e4ec: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x17e4ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e4f0: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x17e4f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17e4f4: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x17e4f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x17e4f8: 0x278388e8  addiu       $v1, $gp, -0x7718
    ctx->pc = 0x17e4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936808));
    // 0x17e4fc: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x17e4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17e500: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x17e500u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17e504: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x17e504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x17e508: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x17e508u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17e50c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17e50cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e510: 0x10a30009  beq         $a1, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x17E510u;
    {
        const bool branch_taken_0x17e510 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x17e510) {
            ctx->pc = 0x17E538u;
            goto label_17e538;
        }
    }
    ctx->pc = 0x17E518u;
    // 0x17e518: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x17e518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x17e51c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17e51cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e520: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x17e520u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17e524: 0x0  nop
    ctx->pc = 0x17e524u;
    // NOP
label_17e528:
    // 0x17e528: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x17e528u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17e52c: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x17e52cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x17e530: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x17E530u;
    {
        const bool branch_taken_0x17e530 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17e530) {
            ctx->pc = 0x17E4E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17e4e8;
        }
    }
    ctx->pc = 0x17E538u;
label_17e538:
    // 0x17e538: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x17e538u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17e53c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x17e53cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17e540: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x17E540u;
    {
        const bool branch_taken_0x17e540 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x17e540) {
            ctx->pc = 0x17E568u;
            goto label_17e568;
        }
    }
    ctx->pc = 0x17E548u;
    // 0x17e548: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x17e548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x17e54c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17e54cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e550: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x17e550u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17e554: 0x0  nop
    ctx->pc = 0x17e554u;
    // NOP
label_17e558:
    // 0x17e558: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x17e558u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17e55c: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x17e55cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x17e560: 0x1440ffde  bnez        $v0, . + 4 + (-0x22 << 2)
    ctx->pc = 0x17E560u;
    {
        const bool branch_taken_0x17e560 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17e560) {
            ctx->pc = 0x17E4DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17e4dc;
        }
    }
    ctx->pc = 0x17E568u;
label_17e568:
    // 0x17e568: 0x26020005  addiu       $v0, $s0, 0x5
    ctx->pc = 0x17e568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 5));
    // 0x17e56c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17e56cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e570: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x17e570u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17e574: 0x2622000e  addiu       $v0, $s1, 0xE
    ctx->pc = 0x17e574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 14));
    // 0x17e578: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17e578u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e57c: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x17e57cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17e580: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x17E580u;
    {
        const bool branch_taken_0x17e580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e580) {
            ctx->pc = 0x17E648u;
            goto label_17e648;
        }
    }
    ctx->pc = 0x17E588u;
label_17e588:
    // 0x17e588: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x17e588u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x17e58c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17e58cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e590: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x17e590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x17e594: 0x1462002c  bne         $v1, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x17E594u;
    {
        const bool branch_taken_0x17e594 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x17e594) {
            ctx->pc = 0x17E648u;
            goto label_17e648;
        }
    }
    ctx->pc = 0x17E59Cu;
    // 0x17e59c: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x17e59cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17e5a0: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x17E5A0u;
    {
        const bool branch_taken_0x17e5a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e5a0) {
            ctx->pc = 0x17E620u;
            goto label_17e620;
        }
    }
    ctx->pc = 0x17E5A8u;
label_17e5a8:
    // 0x17e5a8: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x17e5a8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17e5ac: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x17E5ACu;
    {
        const bool branch_taken_0x17e5ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e5ac) {
            ctx->pc = 0x17E5F0u;
            goto label_17e5f0;
        }
    }
    ctx->pc = 0x17E5B4u;
label_17e5b4:
    // 0x17e5b4: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x17e5b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x17e5b8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x17e5b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e5bc: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x17e5bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17e5c0: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x17e5c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x17e5c4: 0x278288d8  addiu       $v0, $gp, -0x7728
    ctx->pc = 0x17e5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936792));
    // 0x17e5c8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x17e5c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17e5cc: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x17e5ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17e5d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17e5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17e5d4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x17e5d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17e5d8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17e5d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e5dc: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x17E5DCu;
    {
        const bool branch_taken_0x17e5dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x17e5dc) {
            ctx->pc = 0x17E600u;
            goto label_17e600;
        }
    }
    ctx->pc = 0x17E5E4u;
    // 0x17e5e4: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x17e5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x17e5e8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x17e5e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17e5ec: 0x70808628  paddub      $s0, $a0, $zero
    ctx->pc = 0x17e5ecu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
label_17e5f0:
    // 0x17e5f0: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x17e5f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17e5f4: 0x28650002  slti        $a1, $v1, 0x2
    ctx->pc = 0x17e5f4u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x17e5f8: 0x14a0ffee  bnez        $a1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x17E5F8u;
    {
        const bool branch_taken_0x17e5f8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x17e5f8) {
            ctx->pc = 0x17E5B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17e5b4;
        }
    }
    ctx->pc = 0x17E600u;
label_17e600:
    // 0x17e600: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x17e600u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17e604: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x17e604u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17e608: 0x14830009  bne         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x17E608u;
    {
        const bool branch_taken_0x17e608 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x17e608) {
            ctx->pc = 0x17E630u;
            goto label_17e630;
        }
    }
    ctx->pc = 0x17E610u;
    // 0x17e610: 0x26240001  addiu       $a0, $s1, 0x1
    ctx->pc = 0x17e610u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x17e614: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x17e614u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x17e618: 0x70608e28  paddub      $s1, $v1, $zero
    ctx->pc = 0x17e618u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x17e61c: 0x0  nop
    ctx->pc = 0x17e61cu;
    // NOP
label_17e620:
    // 0x17e620: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x17e620u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17e624: 0x28640004  slti        $a0, $v1, 0x4
    ctx->pc = 0x17e624u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x17e628: 0x1480ffdf  bnez        $a0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x17E628u;
    {
        const bool branch_taken_0x17e628 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x17e628) {
            ctx->pc = 0x17E5A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17e5a8;
        }
    }
    ctx->pc = 0x17E630u;
label_17e630:
    // 0x17e630: 0x26030019  addiu       $v1, $s0, 0x19
    ctx->pc = 0x17e630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 25));
    // 0x17e634: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x17e634u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17e638: 0x70c08628  paddub      $s0, $a2, $zero
    ctx->pc = 0x17e638u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x17e63c: 0x26230012  addiu       $v1, $s1, 0x12
    ctx->pc = 0x17e63cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 18));
    // 0x17e640: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x17e640u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17e644: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x17e644u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17e648:
    // 0x17e648: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x17e648u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x17e64c: 0x27828070  addiu       $v0, $gp, -0x7F90
    ctx->pc = 0x17e64cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934640));
    // 0x17e650: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x17e650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x17e654: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x17e654u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17e658: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x17e658u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e65c: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x17e65cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x17e660: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17e660u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e664: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x17e664u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17e668: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x17e668u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17e66c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17e66cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17e670: 0x24629a90  addiu       $v0, $v1, -0x6570
    ctx->pc = 0x17e670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
    // 0x17e674: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x17e674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x17e678: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x17e678u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x17e67c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x17e67cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e680: 0x14a40004  bne         $a1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x17E680u;
    {
        const bool branch_taken_0x17e680 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        if (branch_taken_0x17e680) {
            ctx->pc = 0x17E694u;
            goto label_17e694;
        }
    }
    ctx->pc = 0x17E688u;
    // 0x17e688: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x17e688u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17e68c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x17E68Cu;
    {
        const bool branch_taken_0x17e68c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e68c) {
            ctx->pc = 0x17E6BCu;
            goto label_17e6bc;
        }
    }
    ctx->pc = 0x17E694u;
label_17e694:
    // 0x17e694: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x17e694u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x17e698: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17e698u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e69c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x17e69cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17e6a0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x17e6a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17e6a4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x17e6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x17e6a8: 0x24429a90  addiu       $v0, $v0, -0x6570
    ctx->pc = 0x17e6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941328));
    // 0x17e6ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17e6acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17e6b0: 0x90420002  lbu         $v0, 0x2($v0)
    ctx->pc = 0x17e6b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x17e6b4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17e6b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e6b8: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x17e6b8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_17e6bc:
    // 0x17e6bc: 0x93a40088  lbu         $a0, 0x88($sp)
    ctx->pc = 0x17e6bcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x17e6c0: 0x72802e28  paddub      $a1, $s4, $zero
    ctx->pc = 0x17e6c0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
    // 0x17e6c4: 0x72003628  paddub      $a2, $s0, $zero
    ctx->pc = 0x17e6c4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x17e6c8: 0x72203e28  paddub      $a3, $s1, $zero
    ctx->pc = 0x17e6c8u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x17e6cc: 0xc7ac007c  lwc1        $f12, 0x7C($sp)
    ctx->pc = 0x17e6ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x17e6d0: 0x72604628  paddub      $t0, $s3, $zero
    ctx->pc = 0x17e6d0u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x17e6d4: 0x240900d3  addiu       $t1, $zero, 0xD3
    ctx->pc = 0x17e6d4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 211));
    // 0x17e6d8: 0xc061010  jal         func_184040
    ctx->pc = 0x17E6D8u;
    SET_GPR_U32(ctx, 31, 0x17E6E0u);
    ctx->pc = 0x184040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184040u, 0x17E6D8u, 0x17E6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E6E0u;
label_17e6e0:
    // 0x17e6e0: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x17e6e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x17e6e4: 0xc04a21c  jal         func_128870
    ctx->pc = 0x17E6E4u;
    SET_GPR_U32(ctx, 31, 0x17E6ECu);
    ctx->pc = 0x128870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128870u, 0x17E6E4u, 0x17E6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E6ECu;
label_17e6ec:
    // 0x17e6ec: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x17e6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x17e6f0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x17e6f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17e6f4: 0x0  nop
    ctx->pc = 0x17e6f4u;
    // NOP
    // 0x17e6f8: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x17e6f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x17e6fc: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x17e6fcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x17e700: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x17e700u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x17e704: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x17e704u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17e708: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x17e708u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17e70c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x17e70cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x17e710: 0x24459a90  addiu       $a1, $v0, -0x6570
    ctx->pc = 0x17e710u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941328));
    // 0x17e714: 0xa31021  addu        $v0, $a1, $v1
    ctx->pc = 0x17e714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x17e718: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x17e718u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17e71c: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x17e71cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x17e720: 0x30430020  andi        $v1, $v0, 0x20
    ctx->pc = 0x17e720u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x17e724: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x17e724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x17e728: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x17E728u;
    {
        const bool branch_taken_0x17e728 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x17e728) {
            ctx->pc = 0x17E748u;
            goto label_17e748;
        }
    }
    ctx->pc = 0x17E730u;
    // 0x17e730: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x17e730u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x17e734: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x17e734u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17e738: 0x0  nop
    ctx->pc = 0x17e738u;
    // NOP
    // 0x17e73c: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x17e73cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x17e740: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x17E740u;
    {
        const bool branch_taken_0x17e740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e740) {
            ctx->pc = 0x17E7F0u;
            goto label_17e7f0;
        }
    }
    ctx->pc = 0x17E748u;
label_17e748:
    // 0x17e748: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x17e748u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x17e74c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17e74cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e750: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x17e750u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17e754: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x17e754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17e758: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x17e758u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x17e75c: 0x24459a90  addiu       $a1, $v0, -0x6570
    ctx->pc = 0x17e75cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941328));
    // 0x17e760: 0xa31021  addu        $v0, $a1, $v1
    ctx->pc = 0x17e760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x17e764: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x17e764u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17e768: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x17e768u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17e76c: 0x30440040  andi        $a0, $v0, 0x40
    ctx->pc = 0x17e76cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x17e770: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x17e770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x17e774: 0x1482000a  bne         $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x17E774u;
    {
        const bool branch_taken_0x17e774 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x17e774) {
            ctx->pc = 0x17E7A0u;
            goto label_17e7a0;
        }
    }
    ctx->pc = 0x17E77Cu;
    // 0x17e77c: 0x3c03bf80  lui         $v1, 0xBF80
    ctx->pc = 0x17e77cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49024 << 16));
    // 0x17e780: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x17e780u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17e784: 0x0  nop
    ctx->pc = 0x17e784u;
    // NOP
    // 0x17e788: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x17e788u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x17e78c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x17e78cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17e790: 0x0  nop
    ctx->pc = 0x17e790u;
    // NOP
    // 0x17e794: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x17e794u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x17e798: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x17E798u;
    {
        const bool branch_taken_0x17e798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e798) {
            ctx->pc = 0x17E7F0u;
            goto label_17e7f0;
        }
    }
    ctx->pc = 0x17E7A0u;
label_17e7a0:
    // 0x17e7a0: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x17e7a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x17e7a4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17e7a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e7a8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x17e7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17e7ac: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x17e7acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17e7b0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x17e7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x17e7b4: 0x24429a90  addiu       $v0, $v0, -0x6570
    ctx->pc = 0x17e7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941328));
    // 0x17e7b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17e7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17e7bc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x17e7bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17e7c0: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x17e7c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17e7c4: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x17e7c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x17e7c8: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x17e7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x17e7cc: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x17E7CCu;
    {
        const bool branch_taken_0x17e7cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x17e7cc) {
            ctx->pc = 0x17E7F0u;
            goto label_17e7f0;
        }
    }
    ctx->pc = 0x17E7D4u;
    // 0x17e7d4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x17e7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x17e7d8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x17e7d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17e7dc: 0x0  nop
    ctx->pc = 0x17e7dcu;
    // NOP
    // 0x17e7e0: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x17e7e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x17e7e4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x17e7e4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17e7e8: 0x0  nop
    ctx->pc = 0x17e7e8u;
    // NOP
    // 0x17e7ec: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x17e7ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
label_17e7f0:
    // 0x17e7f0: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x17e7f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x17e7f4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17e7f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e7f8: 0x24420028  addiu       $v0, $v0, 0x28
    ctx->pc = 0x17e7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x17e7fc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x17e7fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e800: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x17e800u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x17e804: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x17E804u;
    SET_GPR_U32(ctx, 31, 0x17E80Cu);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x17E804u, 0x17E80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E80Cu;
label_17e80c:
    // 0x17e80c: 0x7bbf0050  lq          $ra, 0x50($sp)
    ctx->pc = 0x17e80cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x17e810: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x17e810u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x17e814: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x17e814u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17e818: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17e818u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17e81c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17e81cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17e820: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17e820u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17e824: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x17e824u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x17e828: 0x3e00008  jr          $ra
    ctx->pc = 0x17E828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17E828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17E830u;
}
