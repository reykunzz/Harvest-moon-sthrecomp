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

// Function: sub_0015F270
// Address: 0x15f270 - 0x15f4e0
void sub_0015F270_0x15f270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015F270_0x15f270");
#endif

    switch (ctx->pc) {
        case 0x15f270u: goto label_15f270;
        case 0x15f274u: goto label_15f274;
        case 0x15f278u: goto label_15f278;
        case 0x15f27cu: goto label_15f27c;
        case 0x15f280u: goto label_15f280;
        case 0x15f284u: goto label_15f284;
        case 0x15f288u: goto label_15f288;
        case 0x15f28cu: goto label_15f28c;
        case 0x15f290u: goto label_15f290;
        case 0x15f294u: goto label_15f294;
        case 0x15f298u: goto label_15f298;
        case 0x15f29cu: goto label_15f29c;
        case 0x15f2a0u: goto label_15f2a0;
        case 0x15f2a4u: goto label_15f2a4;
        case 0x15f2a8u: goto label_15f2a8;
        case 0x15f2acu: goto label_15f2ac;
        case 0x15f2b0u: goto label_15f2b0;
        case 0x15f2b4u: goto label_15f2b4;
        case 0x15f2b8u: goto label_15f2b8;
        case 0x15f2bcu: goto label_15f2bc;
        case 0x15f2c0u: goto label_15f2c0;
        case 0x15f2c4u: goto label_15f2c4;
        case 0x15f2c8u: goto label_15f2c8;
        case 0x15f2ccu: goto label_15f2cc;
        case 0x15f2d0u: goto label_15f2d0;
        case 0x15f2d4u: goto label_15f2d4;
        case 0x15f2d8u: goto label_15f2d8;
        case 0x15f2dcu: goto label_15f2dc;
        case 0x15f2e0u: goto label_15f2e0;
        case 0x15f2e4u: goto label_15f2e4;
        case 0x15f2e8u: goto label_15f2e8;
        case 0x15f2ecu: goto label_15f2ec;
        case 0x15f2f0u: goto label_15f2f0;
        case 0x15f2f4u: goto label_15f2f4;
        case 0x15f2f8u: goto label_15f2f8;
        case 0x15f2fcu: goto label_15f2fc;
        case 0x15f300u: goto label_15f300;
        case 0x15f304u: goto label_15f304;
        case 0x15f308u: goto label_15f308;
        case 0x15f30cu: goto label_15f30c;
        case 0x15f310u: goto label_15f310;
        case 0x15f314u: goto label_15f314;
        case 0x15f318u: goto label_15f318;
        case 0x15f31cu: goto label_15f31c;
        case 0x15f320u: goto label_15f320;
        case 0x15f324u: goto label_15f324;
        case 0x15f328u: goto label_15f328;
        case 0x15f32cu: goto label_15f32c;
        case 0x15f330u: goto label_15f330;
        case 0x15f334u: goto label_15f334;
        case 0x15f338u: goto label_15f338;
        case 0x15f33cu: goto label_15f33c;
        case 0x15f340u: goto label_15f340;
        case 0x15f344u: goto label_15f344;
        case 0x15f348u: goto label_15f348;
        case 0x15f34cu: goto label_15f34c;
        case 0x15f350u: goto label_15f350;
        case 0x15f354u: goto label_15f354;
        case 0x15f358u: goto label_15f358;
        case 0x15f35cu: goto label_15f35c;
        case 0x15f360u: goto label_15f360;
        case 0x15f364u: goto label_15f364;
        case 0x15f368u: goto label_15f368;
        case 0x15f36cu: goto label_15f36c;
        case 0x15f370u: goto label_15f370;
        case 0x15f374u: goto label_15f374;
        case 0x15f378u: goto label_15f378;
        case 0x15f37cu: goto label_15f37c;
        case 0x15f380u: goto label_15f380;
        case 0x15f384u: goto label_15f384;
        case 0x15f388u: goto label_15f388;
        case 0x15f38cu: goto label_15f38c;
        case 0x15f390u: goto label_15f390;
        case 0x15f394u: goto label_15f394;
        case 0x15f398u: goto label_15f398;
        case 0x15f39cu: goto label_15f39c;
        case 0x15f3a0u: goto label_15f3a0;
        case 0x15f3a4u: goto label_15f3a4;
        case 0x15f3a8u: goto label_15f3a8;
        case 0x15f3acu: goto label_15f3ac;
        case 0x15f3b0u: goto label_15f3b0;
        case 0x15f3b4u: goto label_15f3b4;
        case 0x15f3b8u: goto label_15f3b8;
        case 0x15f3bcu: goto label_15f3bc;
        case 0x15f3c0u: goto label_15f3c0;
        case 0x15f3c4u: goto label_15f3c4;
        case 0x15f3c8u: goto label_15f3c8;
        case 0x15f3ccu: goto label_15f3cc;
        case 0x15f3d0u: goto label_15f3d0;
        case 0x15f3d4u: goto label_15f3d4;
        case 0x15f3d8u: goto label_15f3d8;
        case 0x15f3dcu: goto label_15f3dc;
        case 0x15f3e0u: goto label_15f3e0;
        case 0x15f3e4u: goto label_15f3e4;
        case 0x15f3e8u: goto label_15f3e8;
        case 0x15f3ecu: goto label_15f3ec;
        case 0x15f3f0u: goto label_15f3f0;
        case 0x15f3f4u: goto label_15f3f4;
        case 0x15f3f8u: goto label_15f3f8;
        case 0x15f3fcu: goto label_15f3fc;
        case 0x15f400u: goto label_15f400;
        case 0x15f404u: goto label_15f404;
        case 0x15f408u: goto label_15f408;
        case 0x15f40cu: goto label_15f40c;
        case 0x15f410u: goto label_15f410;
        case 0x15f414u: goto label_15f414;
        case 0x15f418u: goto label_15f418;
        case 0x15f41cu: goto label_15f41c;
        case 0x15f420u: goto label_15f420;
        case 0x15f424u: goto label_15f424;
        case 0x15f428u: goto label_15f428;
        case 0x15f42cu: goto label_15f42c;
        case 0x15f430u: goto label_15f430;
        case 0x15f434u: goto label_15f434;
        case 0x15f438u: goto label_15f438;
        case 0x15f43cu: goto label_15f43c;
        case 0x15f440u: goto label_15f440;
        case 0x15f444u: goto label_15f444;
        case 0x15f448u: goto label_15f448;
        case 0x15f44cu: goto label_15f44c;
        case 0x15f450u: goto label_15f450;
        case 0x15f454u: goto label_15f454;
        case 0x15f458u: goto label_15f458;
        case 0x15f45cu: goto label_15f45c;
        case 0x15f460u: goto label_15f460;
        case 0x15f464u: goto label_15f464;
        case 0x15f468u: goto label_15f468;
        case 0x15f46cu: goto label_15f46c;
        case 0x15f470u: goto label_15f470;
        case 0x15f474u: goto label_15f474;
        case 0x15f478u: goto label_15f478;
        case 0x15f47cu: goto label_15f47c;
        case 0x15f480u: goto label_15f480;
        case 0x15f484u: goto label_15f484;
        case 0x15f488u: goto label_15f488;
        case 0x15f48cu: goto label_15f48c;
        case 0x15f490u: goto label_15f490;
        case 0x15f494u: goto label_15f494;
        case 0x15f498u: goto label_15f498;
        case 0x15f49cu: goto label_15f49c;
        case 0x15f4a0u: goto label_15f4a0;
        case 0x15f4a4u: goto label_15f4a4;
        case 0x15f4a8u: goto label_15f4a8;
        case 0x15f4acu: goto label_15f4ac;
        case 0x15f4b0u: goto label_15f4b0;
        case 0x15f4b4u: goto label_15f4b4;
        case 0x15f4b8u: goto label_15f4b8;
        case 0x15f4bcu: goto label_15f4bc;
        case 0x15f4c0u: goto label_15f4c0;
        case 0x15f4c4u: goto label_15f4c4;
        case 0x15f4c8u: goto label_15f4c8;
        case 0x15f4ccu: goto label_15f4cc;
        case 0x15f4d0u: goto label_15f4d0;
        case 0x15f4d4u: goto label_15f4d4;
        case 0x15f4d8u: goto label_15f4d8;
        case 0x15f4dcu: goto label_15f4dc;
        default: break;
    }

    ctx->pc = 0x15f270u;

label_15f270:
    // 0x15f270: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x15f270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_15f274:
    // 0x15f274: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x15f274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
label_15f278:
    // 0x15f278: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x15f278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_15f27c:
    // 0x15f27c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15f27cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_15f280:
    // 0x15f280: 0xa3a40038  sb          $a0, 0x38($sp)
    ctx->pc = 0x15f280u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 4));
label_15f284:
    // 0x15f284: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x15f284u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_15f288:
    // 0x15f288: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x15f288u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_15f28c:
    // 0x15f28c: 0xc057d38  jal         func_15F4E0
label_15f290:
    if (ctx->pc == 0x15F290u) {
        ctx->pc = 0x15F294u;
        goto label_15f294;
    }
    ctx->pc = 0x15F28Cu;
    SET_GPR_U32(ctx, 31, 0x15F294u);
    ctx->pc = 0x15F4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F4E0u, 0x15F28Cu, 0x15F294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F294u;
label_15f294:
    // 0x15f294: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x15f294u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_15f298:
    // 0x15f298: 0x3225ffff  andi        $a1, $s1, 0xFFFF
    ctx->pc = 0x15f298u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
label_15f29c:
    // 0x15f29c: 0x2ca1000d  sltiu       $at, $a1, 0xD
    ctx->pc = 0x15f29cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
label_15f2a0:
    // 0x15f2a0: 0x10200087  beqz        $at, . + 4 + (0x87 << 2)
label_15f2a4:
    if (ctx->pc == 0x15F2A4u) {
        ctx->pc = 0x15F2A8u;
        goto label_15f2a8;
    }
    ctx->pc = 0x15F2A0u;
    {
        const bool branch_taken_0x15f2a0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x15f2a0) {
            ctx->pc = 0x15F4C0u;
            goto label_15f4c0;
        }
    }
    ctx->pc = 0x15F2A8u;
label_15f2a8:
    // 0x15f2a8: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x15f2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_15f2ac:
    // 0x15f2ac: 0x24645280  addiu       $a0, $v1, 0x5280
    ctx->pc = 0x15f2acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 21120));
label_15f2b0:
    // 0x15f2b0: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x15f2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_15f2b4:
    // 0x15f2b4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15f2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_15f2b8:
    // 0x15f2b8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x15f2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_15f2bc:
    // 0x15f2bc: 0x600008  jr          $v1
label_15f2c0:
    if (ctx->pc == 0x15F2C0u) {
        ctx->pc = 0x15F2C4u;
        goto label_15f2c4;
    }
    ctx->pc = 0x15F2BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F2BCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x15F2C4u;
label_15f2c4:
    // 0x15f2c4: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x15f2c4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_15f2c8:
    // 0x15f2c8: 0xc057d5c  jal         func_15F570
label_15f2cc:
    if (ctx->pc == 0x15F2CCu) {
        ctx->pc = 0x15F2D0u;
        goto label_15f2d0;
    }
    ctx->pc = 0x15F2C8u;
    SET_GPR_U32(ctx, 31, 0x15F2D0u);
    ctx->pc = 0x15F570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F570u, 0x15F2C8u, 0x15F2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F2D0u;
label_15f2d0:
    // 0x15f2d0: 0x1000007b  b           . + 4 + (0x7B << 2)
label_15f2d4:
    if (ctx->pc == 0x15F2D4u) {
        ctx->pc = 0x15F2D8u;
        goto label_15f2d8;
    }
    ctx->pc = 0x15F2D0u;
    {
        const bool branch_taken_0x15f2d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15f2d0) {
            ctx->pc = 0x15F4C0u;
            goto label_15f4c0;
        }
    }
    ctx->pc = 0x15F2D8u;
label_15f2d8:
    // 0x15f2d8: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x15f2d8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_15f2dc:
    // 0x15f2dc: 0xc057db4  jal         func_15F6D0
label_15f2e0:
    if (ctx->pc == 0x15F2E0u) {
        ctx->pc = 0x15F2E4u;
        goto label_15f2e4;
    }
    ctx->pc = 0x15F2DCu;
    SET_GPR_U32(ctx, 31, 0x15F2E4u);
    ctx->pc = 0x15F6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F6D0u, 0x15F2DCu, 0x15F2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F2E4u;
label_15f2e4:
    // 0x15f2e4: 0x10000076  b           . + 4 + (0x76 << 2)
label_15f2e8:
    if (ctx->pc == 0x15F2E8u) {
        ctx->pc = 0x15F2ECu;
        goto label_15f2ec;
    }
    ctx->pc = 0x15F2E4u;
    {
        const bool branch_taken_0x15f2e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15f2e4) {
            ctx->pc = 0x15F4C0u;
            goto label_15f4c0;
        }
    }
    ctx->pc = 0x15F2ECu;
label_15f2ec:
    // 0x15f2ec: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x15f2ecu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_15f2f0:
    // 0x15f2f0: 0xc057eb4  jal         func_15FAD0
label_15f2f4:
    if (ctx->pc == 0x15F2F4u) {
        ctx->pc = 0x15F2F8u;
        goto label_15f2f8;
    }
    ctx->pc = 0x15F2F0u;
    SET_GPR_U32(ctx, 31, 0x15F2F8u);
    ctx->pc = 0x15FAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15FAD0u, 0x15F2F0u, 0x15F2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F2F8u;
label_15f2f8:
    // 0x15f2f8: 0x10000071  b           . + 4 + (0x71 << 2)
label_15f2fc:
    if (ctx->pc == 0x15F2FCu) {
        ctx->pc = 0x15F300u;
        goto label_15f300;
    }
    ctx->pc = 0x15F2F8u;
    {
        const bool branch_taken_0x15f2f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15f2f8) {
            ctx->pc = 0x15F4C0u;
            goto label_15f4c0;
        }
    }
    ctx->pc = 0x15F300u;
label_15f300:
    // 0x15f300: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x15f300u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_15f304:
    // 0x15f304: 0xc057f08  jal         func_15FC20
label_15f308:
    if (ctx->pc == 0x15F308u) {
        ctx->pc = 0x15F30Cu;
        goto label_15f30c;
    }
    ctx->pc = 0x15F304u;
    SET_GPR_U32(ctx, 31, 0x15F30Cu);
    ctx->pc = 0x15FC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15FC20u, 0x15F304u, 0x15F30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F30Cu;
label_15f30c:
    // 0x15f30c: 0x1000006c  b           . + 4 + (0x6C << 2)
label_15f310:
    if (ctx->pc == 0x15F310u) {
        ctx->pc = 0x15F314u;
        goto label_15f314;
    }
    ctx->pc = 0x15F30Cu;
    {
        const bool branch_taken_0x15f30c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15f30c) {
            ctx->pc = 0x15F4C0u;
            goto label_15f4c0;
        }
    }
    ctx->pc = 0x15F314u;
label_15f314:
    // 0x15f314: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x15f314u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_15f318:
    // 0x15f318: 0xc057f34  jal         func_15FCD0
label_15f31c:
    if (ctx->pc == 0x15F31Cu) {
        ctx->pc = 0x15F320u;
        goto label_15f320;
    }
    ctx->pc = 0x15F318u;
    SET_GPR_U32(ctx, 31, 0x15F320u);
    ctx->pc = 0x15FCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15FCD0u, 0x15F318u, 0x15F320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F320u;
label_15f320:
    // 0x15f320: 0x10000067  b           . + 4 + (0x67 << 2)
label_15f324:
    if (ctx->pc == 0x15F324u) {
        ctx->pc = 0x15F328u;
        goto label_15f328;
    }
    ctx->pc = 0x15F320u;
    {
        const bool branch_taken_0x15f320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15f320) {
            ctx->pc = 0x15F4C0u;
            goto label_15f4c0;
        }
    }
    ctx->pc = 0x15F328u;
label_15f328:
    // 0x15f328: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x15f328u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_15f32c:
    // 0x15f32c: 0xc058010  jal         func_160040
label_15f330:
    if (ctx->pc == 0x15F330u) {
        ctx->pc = 0x15F334u;
        goto label_15f334;
    }
    ctx->pc = 0x15F32Cu;
    SET_GPR_U32(ctx, 31, 0x15F334u);
    ctx->pc = 0x160040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160040u, 0x15F32Cu, 0x15F334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F334u;
label_15f334:
    // 0x15f334: 0x10000062  b           . + 4 + (0x62 << 2)
label_15f338:
    if (ctx->pc == 0x15F338u) {
        ctx->pc = 0x15F33Cu;
        goto label_15f33c;
    }
    ctx->pc = 0x15F334u;
    {
        const bool branch_taken_0x15f334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15f334) {
            ctx->pc = 0x15F4C0u;
            goto label_15f4c0;
        }
    }
    ctx->pc = 0x15F33Cu;
label_15f33c:
    // 0x15f33c: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x15f33cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_15f340:
    // 0x15f340: 0xc05803c  jal         func_1600F0
label_15f344:
    if (ctx->pc == 0x15F344u) {
        ctx->pc = 0x15F348u;
        goto label_15f348;
    }
    ctx->pc = 0x15F340u;
    SET_GPR_U32(ctx, 31, 0x15F348u);
    ctx->pc = 0x1600F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1600F0u, 0x15F340u, 0x15F348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F348u;
label_15f348:
    // 0x15f348: 0x1000005d  b           . + 4 + (0x5D << 2)
label_15f34c:
    if (ctx->pc == 0x15F34Cu) {
        ctx->pc = 0x15F350u;
        goto label_15f350;
    }
    ctx->pc = 0x15F348u;
    {
        const bool branch_taken_0x15f348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15f348) {
            ctx->pc = 0x15F4C0u;
            goto label_15f4c0;
        }
    }
    ctx->pc = 0x15F350u;
label_15f350:
    // 0x15f350: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x15f350u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_15f354:
    // 0x15f354: 0xc058068  jal         func_1601A0
label_15f358:
    if (ctx->pc == 0x15F358u) {
        ctx->pc = 0x15F35Cu;
        goto label_15f35c;
    }
    ctx->pc = 0x15F354u;
    SET_GPR_U32(ctx, 31, 0x15F35Cu);
    ctx->pc = 0x1601A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1601A0u, 0x15F354u, 0x15F35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F35Cu;
label_15f35c:
    // 0x15f35c: 0x10000058  b           . + 4 + (0x58 << 2)
label_15f360:
    if (ctx->pc == 0x15F360u) {
        ctx->pc = 0x15F364u;
        goto label_15f364;
    }
    ctx->pc = 0x15F35Cu;
    {
        const bool branch_taken_0x15f35c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15f35c) {
            ctx->pc = 0x15F4C0u;
            goto label_15f4c0;
        }
    }
    ctx->pc = 0x15F364u;
label_15f364:
    // 0x15f364: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x15f364u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_15f368:
    // 0x15f368: 0xc058148  jal         func_160520
label_15f36c:
    if (ctx->pc == 0x15F36Cu) {
        ctx->pc = 0x15F370u;
        goto label_15f370;
    }
    ctx->pc = 0x15F368u;
    SET_GPR_U32(ctx, 31, 0x15F370u);
    ctx->pc = 0x160520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160520u, 0x15F368u, 0x15F370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F370u;
label_15f370:
    // 0x15f370: 0x10000053  b           . + 4 + (0x53 << 2)
label_15f374:
    if (ctx->pc == 0x15F374u) {
        ctx->pc = 0x15F378u;
        goto label_15f378;
    }
    ctx->pc = 0x15F370u;
    {
        const bool branch_taken_0x15f370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15f370) {
            ctx->pc = 0x15F4C0u;
            goto label_15f4c0;
        }
    }
    ctx->pc = 0x15F378u;
label_15f378:
    // 0x15f378: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x15f378u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_15f37c:
    // 0x15f37c: 0xc058194  jal         func_160650
label_15f380:
    if (ctx->pc == 0x15F380u) {
        ctx->pc = 0x15F384u;
        goto label_15f384;
    }
    ctx->pc = 0x15F37Cu;
    SET_GPR_U32(ctx, 31, 0x15F384u);
    ctx->pc = 0x160650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160650u, 0x15F37Cu, 0x15F384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F384u;
label_15f384:
    // 0x15f384: 0x1000004e  b           . + 4 + (0x4E << 2)
label_15f388:
    if (ctx->pc == 0x15F388u) {
        ctx->pc = 0x15F38Cu;
        goto label_15f38c;
    }
    ctx->pc = 0x15F384u;
    {
        const bool branch_taken_0x15f384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15f384) {
            ctx->pc = 0x15F4C0u;
            goto label_15f4c0;
        }
    }
    ctx->pc = 0x15F38Cu;
label_15f38c:
    // 0x15f38c: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x15f38cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_15f390:
    // 0x15f390: 0xc058314  jal         func_160C50
label_15f394:
    if (ctx->pc == 0x15F394u) {
        ctx->pc = 0x15F398u;
        goto label_15f398;
    }
    ctx->pc = 0x15F390u;
    SET_GPR_U32(ctx, 31, 0x15F398u);
    ctx->pc = 0x160C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160C50u, 0x15F390u, 0x15F398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F398u;
label_15f398:
    // 0x15f398: 0x10000049  b           . + 4 + (0x49 << 2)
label_15f39c:
    if (ctx->pc == 0x15F39Cu) {
        ctx->pc = 0x15F3A0u;
        goto label_15f3a0;
    }
    ctx->pc = 0x15F398u;
    {
        const bool branch_taken_0x15f398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15f398) {
            ctx->pc = 0x15F4C0u;
            goto label_15f4c0;
        }
    }
    ctx->pc = 0x15F3A0u;
label_15f3a0:
    // 0x15f3a0: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x15f3a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_15f3a4:
    // 0x15f3a4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15f3a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_15f3a8:
    // 0x15f3a8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15f3a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_15f3ac:
    // 0x15f3ac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15f3acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_15f3b0:
    // 0x15f3b0: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15f3b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_15f3b4:
    // 0x15f3b4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15f3b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
label_15f3b8:
    // 0x15f3b8: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15f3b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
label_15f3bc:
    // 0x15f3bc: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x15f3bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_15f3c0:
    // 0x15f3c0: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x15f3c0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_15f3c4:
    // 0x15f3c4: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x15f3c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
label_15f3c8:
    // 0x15f3c8: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x15f3c8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
label_15f3cc:
    // 0x15f3cc: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x15f3ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_15f3d0:
    // 0x15f3d0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15f3d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_15f3d4:
    // 0x15f3d4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15f3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_15f3d8:
    // 0x15f3d8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15f3d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_15f3dc:
    // 0x15f3dc: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15f3dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_15f3e0:
    // 0x15f3e0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15f3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
label_15f3e4:
    // 0x15f3e4: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15f3e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
label_15f3e8:
    // 0x15f3e8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x15f3e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_15f3ec:
    // 0x15f3ec: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x15f3ecu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_15f3f0:
    // 0x15f3f0: 0x3063fffd  andi        $v1, $v1, 0xFFFD
    ctx->pc = 0x15f3f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65533);
label_15f3f4:
    // 0x15f3f4: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x15f3f4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
label_15f3f8:
    // 0x15f3f8: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x15f3f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_15f3fc:
    // 0x15f3fc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15f3fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_15f400:
    // 0x15f400: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15f400u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_15f404:
    // 0x15f404: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15f404u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_15f408:
    // 0x15f408: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15f408u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_15f40c:
    // 0x15f40c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15f40cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
label_15f410:
    // 0x15f410: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15f410u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
label_15f414:
    // 0x15f414: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x15f414u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_15f418:
    // 0x15f418: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x15f418u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_15f41c:
    // 0x15f41c: 0x3063feff  andi        $v1, $v1, 0xFEFF
    ctx->pc = 0x15f41cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65279);
label_15f420:
    // 0x15f420: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x15f420u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
label_15f424:
    // 0x15f424: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x15f424u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_15f428:
    // 0x15f428: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15f428u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_15f42c:
    // 0x15f42c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15f42cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_15f430:
    // 0x15f430: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15f430u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_15f434:
    // 0x15f434: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15f434u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_15f438:
    // 0x15f438: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15f438u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
label_15f43c:
    // 0x15f43c: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15f43cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
label_15f440:
    // 0x15f440: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15f440u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_15f444:
    // 0x15f444: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x15f444u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_15f448:
    // 0x15f448: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x15f448u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_15f44c:
    // 0x15f44c: 0x30640010  andi        $a0, $v1, 0x10
    ctx->pc = 0x15f44cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_15f450:
    // 0x15f450: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x15f450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_15f454:
    // 0x15f454: 0x1083000d  beq         $a0, $v1, . + 4 + (0xD << 2)
label_15f458:
    if (ctx->pc == 0x15F458u) {
        ctx->pc = 0x15F45Cu;
        goto label_15f45c;
    }
    ctx->pc = 0x15F454u;
    {
        const bool branch_taken_0x15f454 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x15f454) {
            ctx->pc = 0x15F48Cu;
            goto label_15f48c;
        }
    }
    ctx->pc = 0x15F45Cu;
label_15f45c:
    // 0x15f45c: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x15f45cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_15f460:
    // 0x15f460: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15f460u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_15f464:
    // 0x15f464: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15f464u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_15f468:
    // 0x15f468: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15f468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_15f46c:
    // 0x15f46c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15f46cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_15f470:
    // 0x15f470: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15f470u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
label_15f474:
    // 0x15f474: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x15f474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
label_15f478:
    // 0x15f478: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15f478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_15f47c:
    // 0x15f47c: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x15f47cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
label_15f480:
    // 0x15f480: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x15f480u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_15f484:
    // 0x15f484: 0xc054cb8  jal         func_1532E0
label_15f488:
    if (ctx->pc == 0x15F488u) {
        ctx->pc = 0x15F48Cu;
        goto label_15f48c;
    }
    ctx->pc = 0x15F484u;
    SET_GPR_U32(ctx, 31, 0x15F48Cu);
    ctx->pc = 0x1532E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1532E0u, 0x15F484u, 0x15F48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F48Cu;
label_15f48c:
    // 0x15f48c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x15f48cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_15f490:
    // 0x15f490: 0x10000007  b           . + 4 + (0x7 << 2)
label_15f494:
    if (ctx->pc == 0x15F494u) {
        ctx->pc = 0x15F498u;
        goto label_15f498;
    }
    ctx->pc = 0x15F490u;
    {
        const bool branch_taken_0x15f490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15f490) {
            ctx->pc = 0x15F4B0u;
            goto label_15f4b0;
        }
    }
    ctx->pc = 0x15F498u;
label_15f498:
    // 0x15f498: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x15f498u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_15f49c:
    // 0x15f49c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x15f49cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_15f4a0:
    // 0x15f4a0: 0xc04f9c4  jal         func_13E710
label_15f4a4:
    if (ctx->pc == 0x15F4A4u) {
        ctx->pc = 0x15F4A8u;
        goto label_15f4a8;
    }
    ctx->pc = 0x15F4A0u;
    SET_GPR_U32(ctx, 31, 0x15F4A8u);
    ctx->pc = 0x13E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E710u, 0x15F4A0u, 0x15F4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F4A8u;
label_15f4a8:
    // 0x15f4a8: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x15f4a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_15f4ac:
    // 0x15f4ac: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x15f4acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_15f4b0:
    // 0x15f4b0: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x15f4b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_15f4b4:
    // 0x15f4b4: 0x2863001b  slti        $v1, $v1, 0x1B
    ctx->pc = 0x15f4b4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)27) ? 1 : 0);
label_15f4b8:
    // 0x15f4b8: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
label_15f4bc:
    if (ctx->pc == 0x15F4BCu) {
        ctx->pc = 0x15F4C0u;
        goto label_15f4c0;
    }
    ctx->pc = 0x15F4B8u;
    {
        const bool branch_taken_0x15f4b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x15f4b8) {
            ctx->pc = 0x15F498u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15f498;
        }
    }
    ctx->pc = 0x15F4C0u;
label_15f4c0:
    // 0x15f4c0: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x15f4c0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_15f4c4:
    // 0x15f4c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x15f4c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_15f4c8:
    // 0x15f4c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15f4c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_15f4cc:
    // 0x15f4cc: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x15f4ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_15f4d0:
    // 0x15f4d0: 0x3e00008  jr          $ra
label_15f4d4:
    if (ctx->pc == 0x15F4D4u) {
        ctx->pc = 0x15F4D8u;
        goto label_15f4d8;
    }
    ctx->pc = 0x15F4D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F4D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15F4D8u;
label_15f4d8:
    // 0x15f4d8: 0x0  nop
    ctx->pc = 0x15f4d8u;
    // NOP
label_15f4dc:
    // 0x15f4dc: 0x0  nop
    ctx->pc = 0x15f4dcu;
    // NOP
    ctx->pc = 0x15f4e0u;
}
