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

// Function: sub_001DB4B0
// Address: 0x1db4b0 - 0x1db690
void sub_001DB4B0_0x1db4b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DB4B0_0x1db4b0");
#endif

    switch (ctx->pc) {
        case 0x1db4ecu: goto label_1db4ec;
        case 0x1db510u: goto label_1db510;
        case 0x1db540u: goto label_1db540;
        case 0x1db554u: goto label_1db554;
        case 0x1db628u: goto label_1db628;
        case 0x1db644u: goto label_1db644;
        default: break;
    }

    ctx->pc = 0x1db4b0u;

    // 0x1db4b0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1db4b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1db4b4: 0x7fbf0050  sq          $ra, 0x50($sp)
    ctx->pc = 0x1db4b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 31));
    // 0x1db4b8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1db4b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1db4bc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1db4bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1db4c0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1db4c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1db4c4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1db4c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1db4c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1db4c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1db4cc: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1db4ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db4d0: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1db4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db4d4: 0x80640005  lb          $a0, 0x5($v1)
    ctx->pc = 0x1db4d4u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x1db4d8: 0x8045000a  lb          $a1, 0xA($v0)
    ctx->pc = 0x1db4d8u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1db4dc: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x1db4dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1db4e0: 0x27a70064  addiu       $a3, $sp, 0x64
    ctx->pc = 0x1db4e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x1db4e4: 0xc07708c  jal         func_1DC230
    ctx->pc = 0x1DB4E4u;
    SET_GPR_U32(ctx, 31, 0x1DB4ECu);
    ctx->pc = 0x1DC230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC230u, 0x1DB4E4u, 0x1DB4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB4ECu;
label_1db4ec:
    // 0x1db4ec: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1db4ecu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1db4f0: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1db4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db4f4: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1db4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db4f8: 0x80640004  lb          $a0, 0x4($v1)
    ctx->pc = 0x1db4f8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1db4fc: 0x8045000b  lb          $a1, 0xB($v0)
    ctx->pc = 0x1db4fcu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 11)));
    // 0x1db500: 0x27a60068  addiu       $a2, $sp, 0x68
    ctx->pc = 0x1db500u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x1db504: 0x27a7006c  addiu       $a3, $sp, 0x6C
    ctx->pc = 0x1db504u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x1db508: 0xc07708c  jal         func_1DC230
    ctx->pc = 0x1DB508u;
    SET_GPR_U32(ctx, 31, 0x1DB510u);
    ctx->pc = 0x1DC230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC230u, 0x1DB508u, 0x1DB510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB510u;
label_1db510:
    // 0x1db510: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x1db510u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1db514: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1db514u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1db518: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1db518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1db51c: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1DB51Cu;
    {
        const bool branch_taken_0x1db51c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1db51c) {
            ctx->pc = 0x1DB554u;
            goto label_1db554;
        }
    }
    ctx->pc = 0x1DB524u;
    // 0x1db524: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1db524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db528: 0x8c500024  lw          $s0, 0x24($v0)
    ctx->pc = 0x1db528u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x1db52c: 0x8fa20064  lw          $v0, 0x64($sp)
    ctx->pc = 0x1db52cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x1db530: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x1db530u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1db534: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x1db534u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1db538: 0xc076f7c  jal         func_1DBDF0
    ctx->pc = 0x1DB538u;
    SET_GPR_U32(ctx, 31, 0x1DB540u);
    ctx->pc = 0x1DBDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBDF0u, 0x1DB538u, 0x1DB540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB540u;
label_1db540:
    // 0x1db540: 0xafb00060  sw          $s0, 0x60($sp)
    ctx->pc = 0x1db540u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 16));
    // 0x1db544: 0x8fa20068  lw          $v0, 0x68($sp)
    ctx->pc = 0x1db544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1db548: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x1db548u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1db54c: 0xc056acc  jal         func_15AB30
    ctx->pc = 0x1DB54Cu;
    SET_GPR_U32(ctx, 31, 0x1DB554u);
    ctx->pc = 0x15AB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AB30u, 0x1DB54Cu, 0x1DB554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB554u;
label_1db554:
    // 0x1db554: 0x8fa30068  lw          $v1, 0x68($sp)
    ctx->pc = 0x1db554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1db558: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x1db558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1db55c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1db55cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1db560: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1db560u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1db564: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x1db564u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x1db568: 0x8fa20068  lw          $v0, 0x68($sp)
    ctx->pc = 0x1db568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1db56c: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1db56cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1db570: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x1db570u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1db574: 0x8fa20068  lw          $v0, 0x68($sp)
    ctx->pc = 0x1db574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1db578: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1db578u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1db57c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1db57cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1db580: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x1db580u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x1db584: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x1db584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1db588: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1db588u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1db58c: 0x8fa30068  lw          $v1, 0x68($sp)
    ctx->pc = 0x1db58cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1db590: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x1db590u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1db594: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1db594u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1db598: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1db598u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1db59c: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x1db59cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x1db5a0: 0x8fa20068  lw          $v0, 0x68($sp)
    ctx->pc = 0x1db5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1db5a4: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1db5a4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1db5a8: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x1db5a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1db5ac: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x1db5acu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1db5b0: 0x8fa3006c  lw          $v1, 0x6C($sp)
    ctx->pc = 0x1db5b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x1db5b4: 0x8fa20064  lw          $v0, 0x64($sp)
    ctx->pc = 0x1db5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x1db5b8: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1db5b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1db5bc: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1db5bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1db5c0: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x1db5c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x1db5c4: 0x8fa2006c  lw          $v0, 0x6C($sp)
    ctx->pc = 0x1db5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x1db5c8: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1db5c8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1db5cc: 0x8fa30064  lw          $v1, 0x64($sp)
    ctx->pc = 0x1db5ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x1db5d0: 0x8fa2006c  lw          $v0, 0x6C($sp)
    ctx->pc = 0x1db5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x1db5d4: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1db5d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1db5d8: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1db5d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1db5dc: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x1db5dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x1db5e0: 0x8fa20064  lw          $v0, 0x64($sp)
    ctx->pc = 0x1db5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x1db5e4: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1db5e4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1db5e8: 0x8fa3006c  lw          $v1, 0x6C($sp)
    ctx->pc = 0x1db5e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x1db5ec: 0x8fa20064  lw          $v0, 0x64($sp)
    ctx->pc = 0x1db5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x1db5f0: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1db5f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1db5f4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1db5f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1db5f8: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x1db5f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x1db5fc: 0x8fa2006c  lw          $v0, 0x6C($sp)
    ctx->pc = 0x1db5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x1db600: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1db600u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1db604: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x1db604u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1db608: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x1db608u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1db60c: 0x8fa30068  lw          $v1, 0x68($sp)
    ctx->pc = 0x1db60cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1db610: 0x8fa2006c  lw          $v0, 0x6C($sp)
    ctx->pc = 0x1db610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x1db614: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x1db614u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1db618: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x1db618u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1db61c: 0x72403628  paddub      $a2, $s2, $zero
    ctx->pc = 0x1db61cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x1db620: 0xc076fb4  jal         func_1DBED0
    ctx->pc = 0x1DB620u;
    SET_GPR_U32(ctx, 31, 0x1DB628u);
    ctx->pc = 0x1DBED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBED0u, 0x1DB620u, 0x1DB628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB628u;
label_1db628:
    // 0x1db628: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x1db628u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1db62c: 0x8fa20064  lw          $v0, 0x64($sp)
    ctx->pc = 0x1db62cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x1db630: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x1db630u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1db634: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x1db634u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1db638: 0x72203628  paddub      $a2, $s1, $zero
    ctx->pc = 0x1db638u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1db63c: 0xc076fb4  jal         func_1DBED0
    ctx->pc = 0x1DB63Cu;
    SET_GPR_U32(ctx, 31, 0x1DB644u);
    ctx->pc = 0x1DBED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBED0u, 0x1DB63Cu, 0x1DB644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB644u;
label_1db644:
    // 0x1db644: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1db644u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1db648: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1db648u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db64c: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1db64cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1db650: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x1db650u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x1db654: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1db654u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1db658: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1db658u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db65c: 0xa4640002  sh          $a0, 0x2($v1)
    ctx->pc = 0x1db65cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 4));
    // 0x1db660: 0x7bbf0050  lq          $ra, 0x50($sp)
    ctx->pc = 0x1db660u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1db664: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1db664u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1db668: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1db668u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1db66c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1db66cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1db670: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1db670u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1db674: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1db674u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1db678: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x1db678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1db67c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DB67Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DB67Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DB684u;
    // 0x1db684: 0x0  nop
    ctx->pc = 0x1db684u;
    // NOP
    // 0x1db688: 0x0  nop
    ctx->pc = 0x1db688u;
    // NOP
    // 0x1db68c: 0x0  nop
    ctx->pc = 0x1db68cu;
    // NOP
    ctx->pc = 0x1db690u;
}
