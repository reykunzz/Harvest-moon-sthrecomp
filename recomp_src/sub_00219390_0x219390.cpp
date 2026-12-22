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

// Function: sub_00219390
// Address: 0x219390 - 0x2195f0
void sub_00219390_0x219390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00219390_0x219390");
#endif

    switch (ctx->pc) {
        case 0x219428u: goto label_219428;
        case 0x21945cu: goto label_21945c;
        case 0x219494u: goto label_219494;
        case 0x2194ccu: goto label_2194cc;
        case 0x2194dcu: goto label_2194dc;
        case 0x2194e8u: goto label_2194e8;
        case 0x2194f8u: goto label_2194f8;
        case 0x219574u: goto label_219574;
        case 0x2195a8u: goto label_2195a8;
        case 0x2195bcu: goto label_2195bc;
        default: break;
    }

    ctx->pc = 0x219390u;

    // 0x219390: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x219390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x219394: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x219394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x219398: 0xa7a40018  sh          $a0, 0x18($sp)
    ctx->pc = 0x219398u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 4));
    // 0x21939c: 0xa7a50020  sh          $a1, 0x20($sp)
    ctx->pc = 0x21939cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 5));
    // 0x2193a0: 0xa7a60028  sh          $a2, 0x28($sp)
    ctx->pc = 0x2193a0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 6));
    // 0x2193a4: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x2193a4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2193a8: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x2193a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2193ac: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x2193acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x2193b0: 0x10830082  beq         $a0, $v1, . + 4 + (0x82 << 2)
    ctx->pc = 0x2193B0u;
    {
        const bool branch_taken_0x2193b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2193b0) {
            ctx->pc = 0x2195BCu;
            goto label_2195bc;
        }
    }
    ctx->pc = 0x2193B8u;
    // 0x2193b8: 0x97a20028  lhu         $v0, 0x28($sp)
    ctx->pc = 0x2193b8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2193bc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2193bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2193c0: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x2193c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x2193c4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x2193c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x2193c8: 0x2442f370  addiu       $v0, $v0, -0xC90
    ctx->pc = 0x2193c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964080));
    // 0x2193cc: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x2193ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2193d0: 0x97a20028  lhu         $v0, 0x28($sp)
    ctx->pc = 0x2193d0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2193d4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2193d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2193d8: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x2193d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x2193dc: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x2193dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x2193e0: 0x2442f370  addiu       $v0, $v0, -0xC90
    ctx->pc = 0x2193e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964080));
    // 0x2193e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2193e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2193e8: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x2193e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x2193ec: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2193ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2193f0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2193f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2193f4: 0x24440010  addiu       $a0, $v0, 0x10
    ctx->pc = 0x2193f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x2193f8: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x2193f8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2193fc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2193fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x219400: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x219400u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x219404: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x219404u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x219408: 0x2442f370  addiu       $v0, $v0, -0xC90
    ctx->pc = 0x219408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964080));
    // 0x21940c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21940cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x219410: 0xac44000c  sw          $a0, 0xC($v0)
    ctx->pc = 0x219410u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 4));
    // 0x219414: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x219414u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x219418: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x219418u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x21941c: 0x97a40018  lhu         $a0, 0x18($sp)
    ctx->pc = 0x21941cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x219420: 0xc04db6c  jal         func_136DB0
    ctx->pc = 0x219420u;
    SET_GPR_U32(ctx, 31, 0x219428u);
    ctx->pc = 0x136DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136DB0u, 0x219420u, 0x219428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219428u;
label_219428:
    // 0x219428: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x219428u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x21942c: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x21942cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x219430: 0x3c0201ad  lui         $v0, 0x1AD
    ctx->pc = 0x219430u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)429 << 16));
    // 0x219434: 0x34467800  ori         $a2, $v0, 0x7800
    ctx->pc = 0x219434u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30720);
    // 0x219438: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x219438u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21943c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x21943cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x219440: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x219440u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x219444: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x219444u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x219448: 0x2442f370  addiu       $v0, $v0, -0xC90
    ctx->pc = 0x219448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964080));
    // 0x21944c: 0x433821  addu        $a3, $v0, $v1
    ctx->pc = 0x21944cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x219450: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x219450u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x219454: 0xc04d88c  jal         func_136230
    ctx->pc = 0x219454u;
    SET_GPR_U32(ctx, 31, 0x21945Cu);
    ctx->pc = 0x136230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136230u, 0x219454u, 0x21945Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21945Cu;
label_21945c:
    // 0x21945c: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x21945cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x219460: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x219460u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x219464: 0x3c0201bc  lui         $v0, 0x1BC
    ctx->pc = 0x219464u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)444 << 16));
    // 0x219468: 0x34468800  ori         $a2, $v0, 0x8800
    ctx->pc = 0x219468u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34816);
    // 0x21946c: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x21946cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x219470: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x219470u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x219474: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x219474u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x219478: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x219478u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x21947c: 0x2442f370  addiu       $v0, $v0, -0xC90
    ctx->pc = 0x21947cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964080));
    // 0x219480: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x219480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x219484: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x219484u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x219488: 0x24470004  addiu       $a3, $v0, 0x4
    ctx->pc = 0x219488u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x21948c: 0xc04d88c  jal         func_136230
    ctx->pc = 0x21948Cu;
    SET_GPR_U32(ctx, 31, 0x219494u);
    ctx->pc = 0x136230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136230u, 0x21948Cu, 0x219494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219494u;
label_219494:
    // 0x219494: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x219494u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x219498: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x219498u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x21949c: 0x3c0201bc  lui         $v0, 0x1BC
    ctx->pc = 0x21949cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)444 << 16));
    // 0x2194a0: 0x3446a800  ori         $a2, $v0, 0xA800
    ctx->pc = 0x2194a0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43008);
    // 0x2194a4: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x2194a4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2194a8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2194a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2194ac: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x2194acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x2194b0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x2194b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x2194b4: 0x2442f370  addiu       $v0, $v0, -0xC90
    ctx->pc = 0x2194b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964080));
    // 0x2194b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2194b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2194bc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2194bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2194c0: 0x24470008  addiu       $a3, $v0, 0x8
    ctx->pc = 0x2194c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x2194c4: 0xc04d88c  jal         func_136230
    ctx->pc = 0x2194C4u;
    SET_GPR_U32(ctx, 31, 0x2194CCu);
    ctx->pc = 0x136230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136230u, 0x2194C4u, 0x2194CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2194CCu;
label_2194cc:
    // 0x2194cc: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x2194ccu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2194d0: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x2194d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2194d4: 0xc04ba74  jal         func_12E9D0
    ctx->pc = 0x2194D4u;
    SET_GPR_U32(ctx, 31, 0x2194DCu);
    ctx->pc = 0x12E9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E9D0u, 0x2194D4u, 0x2194DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2194DCu;
label_2194dc:
    // 0x2194dc: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x2194dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2194e0: 0xc04b130  jal         func_12C4C0
    ctx->pc = 0x2194E0u;
    SET_GPR_U32(ctx, 31, 0x2194E8u);
    ctx->pc = 0x12C4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12C4C0u, 0x2194E0u, 0x2194E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2194E8u;
label_2194e8:
    // 0x2194e8: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x2194e8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2194ec: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x2194ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2194f0: 0xc04bd74  jal         func_12F5D0
    ctx->pc = 0x2194F0u;
    SET_GPR_U32(ctx, 31, 0x2194F8u);
    ctx->pc = 0x12F5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F5D0u, 0x2194F0u, 0x2194F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2194F8u;
label_2194f8:
    // 0x2194f8: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x2194f8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2194fc: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x2194fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x219500: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x219500u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x219504: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x219504u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x219508: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x219508u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x21950c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x21950cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x219510: 0x2442f370  addiu       $v0, $v0, -0xC90
    ctx->pc = 0x219510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964080));
    // 0x219514: 0x434021  addu        $t0, $v0, $v1
    ctx->pc = 0x219514u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x219518: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x219518u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21951c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x21951cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x219520: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x219520u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x219524: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x219524u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x219528: 0x2442f370  addiu       $v0, $v0, -0xC90
    ctx->pc = 0x219528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964080));
    // 0x21952c: 0x435021  addu        $t2, $v0, $v1
    ctx->pc = 0x21952cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x219530: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x219530u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x219534: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x219534u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x219538: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x219538u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x21953c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x21953cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x219540: 0x2442f370  addiu       $v0, $v0, -0xC90
    ctx->pc = 0x219540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964080));
    // 0x219544: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x219544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x219548: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x219548u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x21954c: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x21954cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x219550: 0x3c0201bc  lui         $v0, 0x1BC
    ctx->pc = 0x219550u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)444 << 16));
    // 0x219554: 0x34478800  ori         $a3, $v0, 0x8800
    ctx->pc = 0x219554u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34816);
    // 0x219558: 0x8d080004  lw          $t0, 0x4($t0)
    ctx->pc = 0x219558u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x21955c: 0x3c0201ad  lui         $v0, 0x1AD
    ctx->pc = 0x21955cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)429 << 16));
    // 0x219560: 0x34497800  ori         $t1, $v0, 0x7800
    ctx->pc = 0x219560u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30720);
    // 0x219564: 0x8d4a0000  lw          $t2, 0x0($t2)
    ctx->pc = 0x219564u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x219568: 0x8c6b000c  lw          $t3, 0xC($v1)
    ctx->pc = 0x219568u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x21956c: 0xc04bccc  jal         func_12F330
    ctx->pc = 0x21956Cu;
    SET_GPR_U32(ctx, 31, 0x219574u);
    ctx->pc = 0x12F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F330u, 0x21956Cu, 0x219574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219574u;
label_219574:
    // 0x219574: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x219574u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x219578: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x219578u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21957c: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x21957cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x219580: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x219580u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x219584: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x219584u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x219588: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x219588u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x21958c: 0x2442f370  addiu       $v0, $v0, -0xC90
    ctx->pc = 0x21958cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964080));
    // 0x219590: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x219590u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x219594: 0x3c0201bc  lui         $v0, 0x1BC
    ctx->pc = 0x219594u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)444 << 16));
    // 0x219598: 0x3445a800  ori         $a1, $v0, 0xA800
    ctx->pc = 0x219598u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43008);
    // 0x21959c: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x21959cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2195a0: 0xc04bcb4  jal         func_12F2D0
    ctx->pc = 0x2195A0u;
    SET_GPR_U32(ctx, 31, 0x2195A8u);
    ctx->pc = 0x12F2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F2D0u, 0x2195A0u, 0x2195A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2195A8u;
label_2195a8:
    // 0x2195a8: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x2195a8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2195ac: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x2195acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2195b0: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x2195b0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x2195b4: 0xc04bcec  jal         func_12F3B0
    ctx->pc = 0x2195B4u;
    SET_GPR_U32(ctx, 31, 0x2195BCu);
    ctx->pc = 0x12F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F3B0u, 0x2195B4u, 0x2195BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2195BCu;
label_2195bc:
    // 0x2195bc: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x2195bcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2195c0: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x2195c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2195c4: 0x97a30020  lhu         $v1, 0x20($sp)
    ctx->pc = 0x2195c4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2195c8: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x2195c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2195cc: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x2195ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2195d0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x2195d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x2195d4: 0x2463f370  addiu       $v1, $v1, -0xC90
    ctx->pc = 0x2195d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964080));
    // 0x2195d8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2195d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2195dc: 0xac650010  sw          $a1, 0x10($v1)
    ctx->pc = 0x2195dcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 5));
    // 0x2195e0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x2195e0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2195e4: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x2195e4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2195e8: 0x3e00008  jr          $ra
    ctx->pc = 0x2195E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2195E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2195F0u;
}
