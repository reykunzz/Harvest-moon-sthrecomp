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

// Function: sub_0015E810
// Address: 0x15e810 - 0x15e9b0
void sub_0015E810_0x15e810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015E810_0x15e810");
#endif

    switch (ctx->pc) {
        case 0x15e828u: goto label_15e828;
        default: break;
    }

    ctx->pc = 0x15e810u;

    // 0x15e810: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15e810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15e814: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15e814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15e818: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x15e818u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15e81c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x15e81cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15e820: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x15E820u;
    {
        const bool branch_taken_0x15e820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e820) {
            ctx->pc = 0x15E988u;
            goto label_15e988;
        }
    }
    ctx->pc = 0x15E828u;
label_15e828:
    // 0x15e828: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x15e828u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15e82c: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x15e82cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15e830: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x15e830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x15e834: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15e834u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15e838: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15e838u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15e83c: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15e83cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x15e840: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15e840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15e844: 0xa4650000  sh          $a1, 0x0($v1)
    ctx->pc = 0x15e844u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x15e848: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x15e848u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15e84c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x15e84cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x15e850: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15e850u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15e854: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15e854u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15e858: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15e858u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x15e85c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15e85cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15e860: 0xa4600004  sh          $zero, 0x4($v1)
    ctx->pc = 0x15e860u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x15e864: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x15e864u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x15e868: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x15e868u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15e86c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x15e86cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x15e870: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15e870u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15e874: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15e874u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15e878: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15e878u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x15e87c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15e87cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15e880: 0xa0650008  sb          $a1, 0x8($v1)
    ctx->pc = 0x15e880u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 5));
    // 0x15e884: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x15e884u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15e888: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x15e888u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x15e88c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15e88cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15e890: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15e890u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15e894: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15e894u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x15e898: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15e898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15e89c: 0xa0600009  sb          $zero, 0x9($v1)
    ctx->pc = 0x15e89cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x15e8a0: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x15e8a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x15e8a4: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x15e8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15e8a8: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x15e8a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x15e8ac: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15e8acu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15e8b0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15e8b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15e8b4: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15e8b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x15e8b8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15e8b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15e8bc: 0xa4650006  sh          $a1, 0x6($v1)
    ctx->pc = 0x15e8bcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 5));
    // 0x15e8c0: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x15e8c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15e8c4: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x15e8c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x15e8c8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15e8c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15e8cc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15e8ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15e8d0: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15e8d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x15e8d4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15e8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15e8d8: 0xac600018  sw          $zero, 0x18($v1)
    ctx->pc = 0x15e8d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 0));
    // 0x15e8dc: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x15e8dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15e8e0: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x15e8e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x15e8e4: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15e8e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15e8e8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15e8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15e8ec: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15e8ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x15e8f0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15e8f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15e8f4: 0xac60001c  sw          $zero, 0x1C($v1)
    ctx->pc = 0x15e8f4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 0));
    // 0x15e8f8: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x15e8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15e8fc: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x15e8fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x15e900: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15e900u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15e904: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15e904u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15e908: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15e908u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x15e90c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15e90cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15e910: 0xac600020  sw          $zero, 0x20($v1)
    ctx->pc = 0x15e910u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 0));
    // 0x15e914: 0x3c034320  lui         $v1, 0x4320
    ctx->pc = 0x15e914u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17184 << 16));
    // 0x15e918: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x15e918u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15e91c: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x15e91cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15e920: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x15e920u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x15e924: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15e924u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15e928: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15e928u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15e92c: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15e92cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x15e930: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15e930u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15e934: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x15e934u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x15e938: 0x3c0342a0  lui         $v1, 0x42A0
    ctx->pc = 0x15e938u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17056 << 16));
    // 0x15e93c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x15e93cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15e940: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x15e940u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15e944: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x15e944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x15e948: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15e948u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15e94c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15e94cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15e950: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15e950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x15e954: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15e954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15e958: 0xe4600010  swc1        $f0, 0x10($v1)
    ctx->pc = 0x15e958u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 16), bits); }
    // 0x15e95c: 0x3c0347c3  lui         $v1, 0x47C3
    ctx->pc = 0x15e95cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18371 << 16));
    // 0x15e960: 0x34634f80  ori         $v1, $v1, 0x4F80
    ctx->pc = 0x15e960u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)20352);
    // 0x15e964: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x15e964u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15e968: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x15e968u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15e96c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x15e96cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x15e970: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15e970u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15e974: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15e974u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15e978: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15e978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x15e97c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15e97cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15e980: 0xe4600014  swc1        $f0, 0x14($v1)
    ctx->pc = 0x15e980u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 20), bits); }
    // 0x15e984: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x15e984u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_15e988:
    // 0x15e988: 0x2a030003  slti        $v1, $s0, 0x3
    ctx->pc = 0x15e988u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x15e98c: 0x1460ffa6  bnez        $v1, . + 4 + (-0x5A << 2)
    ctx->pc = 0x15E98Cu;
    {
        const bool branch_taken_0x15e98c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x15e98c) {
            ctx->pc = 0x15E828u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15e828;
        }
    }
    ctx->pc = 0x15E994u;
    // 0x15e994: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15e994u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15e998: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x15e998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x15e99c: 0x3e00008  jr          $ra
    ctx->pc = 0x15E99Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E99Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15E9A4u;
    // 0x15e9a4: 0x0  nop
    ctx->pc = 0x15e9a4u;
    // NOP
    // 0x15e9a8: 0x0  nop
    ctx->pc = 0x15e9a8u;
    // NOP
    // 0x15e9ac: 0x0  nop
    ctx->pc = 0x15e9acu;
    // NOP
    ctx->pc = 0x15e9b0u;
}
