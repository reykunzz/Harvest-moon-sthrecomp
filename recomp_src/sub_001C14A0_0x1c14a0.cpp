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

// Function: sub_001C14A0
// Address: 0x1c14a0 - 0x1c1630
void sub_001C14A0_0x1c14a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C14A0_0x1c14a0");
#endif

    switch (ctx->pc) {
        case 0x1c1504u: goto label_1c1504;
        case 0x1c151cu: goto label_1c151c;
        case 0x1c15b4u: goto label_1c15b4;
        case 0x1c15bcu: goto label_1c15bc;
        case 0x1c15fcu: goto label_1c15fc;
        default: break;
    }

    ctx->pc = 0x1c14a0u;

    // 0x1c14a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c14a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c14a4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1c14a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1c14a8: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x1c14a8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x1c14ac: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1c14acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c14b0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c14b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c14b4: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1c14b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1c14b8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c14b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c14bc: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1c14bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1c14c0: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1c14c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c14c4: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1c14c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1c14c8: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x1c14c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x1c14cc: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c14ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c14d0: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1c14d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1c14d4: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1c14d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c14d8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c14d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c14dc: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1c14dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1c14e0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c14e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c14e4: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1c14e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1c14e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c14e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c14ec: 0xa0400005  sb          $zero, 0x5($v0)
    ctx->pc = 0x1c14ecu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x1c14f0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1c14f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c14f4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1c14f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c14f8: 0x93a60018  lbu         $a2, 0x18($sp)
    ctx->pc = 0x1c14f8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c14fc: 0xc06dfd0  jal         func_1B7F40
    ctx->pc = 0x1C14FCu;
    SET_GPR_U32(ctx, 31, 0x1C1504u);
    ctx->pc = 0x1B7F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7F40u, 0x1C14FCu, 0x1C1504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1504u;
label_1c1504:
    // 0x1c1504: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1c1504u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c1508: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c1508u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c150c: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x1c150cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
    // 0x1c1510: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c1510u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c1514: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1C1514u;
    SET_GPR_U32(ctx, 31, 0x1C151Cu);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1C1514u, 0x1C151Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C151Cu;
label_1c151c:
    // 0x1c151c: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1c151cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c1520: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c1520u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c1524: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1c1524u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1c1528: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c1528u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c152c: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1c152cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1c1530: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c1530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c1534: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1c1534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c1538: 0x30430800  andi        $v1, $v0, 0x800
    ctx->pc = 0x1c1538u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x1c153c: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x1c153cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x1c1540: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1C1540u;
    {
        const bool branch_taken_0x1c1540 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c1540) {
            ctx->pc = 0x1C1574u;
            goto label_1c1574;
        }
    }
    ctx->pc = 0x1C1548u;
    // 0x1c1548: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1c1548u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c154c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c154cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c1550: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1c1550u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1c1554: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c1554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c1558: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1c1558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1c155c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c155cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c1560: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1c1560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c1564: 0x30431000  andi        $v1, $v0, 0x1000
    ctx->pc = 0x1c1564u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    // 0x1c1568: 0x24021000  addiu       $v0, $zero, 0x1000
    ctx->pc = 0x1c1568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1c156c: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1C156Cu;
    {
        const bool branch_taken_0x1c156c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c156c) {
            ctx->pc = 0x1C15BCu;
            goto label_1c15bc;
        }
    }
    ctx->pc = 0x1C1574u;
label_1c1574:
    // 0x1c1574: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x1c1574u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x1c1578: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1c1578u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1c157c: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1c157cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c1580: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c1580u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c1584: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x1c1584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
    // 0x1c1588: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c1588u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c158c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c158cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1c1590: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c1590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1c1594: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c1594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c1598: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1c1598u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c159c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1c159cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1c15a0: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x1c15a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1c15a4: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1c15a4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c15a8: 0x94460008  lhu         $a2, 0x8($v0)
    ctx->pc = 0x1c15a8u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1c15ac: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x1C15ACu;
    SET_GPR_U32(ctx, 31, 0x1C15B4u);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x1C15ACu, 0x1C15B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C15B4u;
label_1c15b4:
    // 0x1c15b4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1C15B4u;
    {
        const bool branch_taken_0x1c15b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c15b4) {
            ctx->pc = 0x1C15FCu;
            goto label_1c15fc;
        }
    }
    ctx->pc = 0x1C15BCu;
label_1c15bc:
    // 0x1c15bc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1c15bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c15c0: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1c15c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1c15c4: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1c15c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c15c8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c15c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c15cc: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x1c15ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
    // 0x1c15d0: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c15d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c15d4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c15d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1c15d8: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c15d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1c15dc: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1c15dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c15e0: 0x3c024320  lui         $v0, 0x4320
    ctx->pc = 0x1c15e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17184 << 16));
    // 0x1c15e4: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1c15e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1c15e8: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x1c15e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1c15ec: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1c15ecu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c15f0: 0x94660008  lhu         $a2, 0x8($v1)
    ctx->pc = 0x1c15f0u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1c15f4: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x1C15F4u;
    SET_GPR_U32(ctx, 31, 0x1C15FCu);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x1C15F4u, 0x1C15FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C15FCu;
label_1c15fc:
    // 0x1c15fc: 0x24050096  addiu       $a1, $zero, 0x96
    ctx->pc = 0x1c15fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x1c1600: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x1c1600u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c1604: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c1604u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c1608: 0x24630012  addiu       $v1, $v1, 0x12
    ctx->pc = 0x1c1608u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18));
    // 0x1c160c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1c160cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1c1610: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1c1610u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1c1614: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1c1614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1c1618: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c1618u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c161c: 0xa4650052  sh          $a1, 0x52($v1)
    ctx->pc = 0x1c161cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 82), (uint16_t)GPR_U32(ctx, 5));
    // 0x1c1620: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1c1620u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c1624: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1c1624u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c1628: 0x3e00008  jr          $ra
    ctx->pc = 0x1C1628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C1628u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C1630u;
}
