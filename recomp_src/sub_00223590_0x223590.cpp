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

// Function: sub_00223590
// Address: 0x223590 - 0x223e10
void sub_00223590_0x223590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00223590_0x223590");
#endif

    switch (ctx->pc) {
        case 0x2235a8u: goto label_2235a8;
        case 0x223614u: goto label_223614;
        case 0x223648u: goto label_223648;
        case 0x223650u: goto label_223650;
        case 0x223664u: goto label_223664;
        case 0x22366cu: goto label_22366c;
        case 0x223690u: goto label_223690;
        case 0x2236a0u: goto label_2236a0;
        case 0x2236b8u: goto label_2236b8;
        case 0x2236ecu: goto label_2236ec;
        case 0x223724u: goto label_223724;
        case 0x223740u: goto label_223740;
        case 0x22375cu: goto label_22375c;
        case 0x223778u: goto label_223778;
        case 0x2237ccu: goto label_2237cc;
        case 0x2237fcu: goto label_2237fc;
        case 0x22382cu: goto label_22382c;
        case 0x22385cu: goto label_22385c;
        case 0x2238a0u: goto label_2238a0;
        case 0x2238c4u: goto label_2238c4;
        case 0x2238e8u: goto label_2238e8;
        case 0x22390cu: goto label_22390c;
        case 0x223944u: goto label_223944;
        case 0x223960u: goto label_223960;
        case 0x22398cu: goto label_22398c;
        case 0x2239bcu: goto label_2239bc;
        case 0x2239f0u: goto label_2239f0;
        case 0x223a28u: goto label_223a28;
        case 0x223a40u: goto label_223a40;
        case 0x223a5cu: goto label_223a5c;
        case 0x223a94u: goto label_223a94;
        case 0x223ab0u: goto label_223ab0;
        case 0x223adcu: goto label_223adc;
        case 0x223b0cu: goto label_223b0c;
        case 0x223b40u: goto label_223b40;
        case 0x223b78u: goto label_223b78;
        case 0x223b90u: goto label_223b90;
        case 0x223bacu: goto label_223bac;
        case 0x223be4u: goto label_223be4;
        case 0x223becu: goto label_223bec;
        case 0x223c18u: goto label_223c18;
        case 0x223c20u: goto label_223c20;
        case 0x223c34u: goto label_223c34;
        case 0x223c44u: goto label_223c44;
        case 0x223c7cu: goto label_223c7c;
        case 0x223cb0u: goto label_223cb0;
        case 0x223cc4u: goto label_223cc4;
        case 0x223d70u: goto label_223d70;
        case 0x223de0u: goto label_223de0;
        case 0x223df0u: goto label_223df0;
        default: break;
    }

    ctx->pc = 0x223590u;

    // 0x223590: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x223590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x223594: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x223594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x223598: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x223598u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x22359c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x22359cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2235a0: 0xc0778a8  jal         func_1DE2A0
    ctx->pc = 0x2235A0u;
    SET_GPR_U32(ctx, 31, 0x2235A8u);
    ctx->pc = 0x1DE2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE2A0u, 0x2235A0u, 0x2235A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2235A8u;
label_2235a8:
    // 0x2235a8: 0x3c024440  lui         $v0, 0x4440
    ctx->pc = 0x2235a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17472 << 16));
    // 0x2235ac: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x2235acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2235b0: 0x3c024500  lui         $v0, 0x4500
    ctx->pc = 0x2235b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17664 << 16));
    // 0x2235b4: 0x44828000  mtc1        $v0, $f16
    ctx->pc = 0x2235b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x2235b8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2235b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x2235bc: 0x44828800  mtc1        $v0, $f17
    ctx->pc = 0x2235bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
    // 0x2235c0: 0x3c024b7f  lui         $v0, 0x4B7F
    ctx->pc = 0x2235c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19327 << 16));
    // 0x2235c4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2235c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2235c8: 0x44829000  mtc1        $v0, $f18
    ctx->pc = 0x2235c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[18], &bits, sizeof(bits)); }
    // 0x2235cc: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2235ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x2235d0: 0x44829800  mtc1        $v0, $f19
    ctx->pc = 0x2235d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[19], &bits, sizeof(bits)); }
    // 0x2235d4: 0x3c024b7f  lui         $v0, 0x4B7F
    ctx->pc = 0x2235d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19327 << 16));
    // 0x2235d8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2235d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2235dc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2235dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2235e0: 0x0  nop
    ctx->pc = 0x2235e0u;
    // NOP
    // 0x2235e4: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x2235e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2235e8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2235e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x2235ec: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x2235ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x2235f0: 0x3c023ef0  lui         $v0, 0x3EF0
    ctx->pc = 0x2235f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16112 << 16));
    // 0x2235f4: 0x3442a3d7  ori         $v0, $v0, 0xA3D7
    ctx->pc = 0x2235f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)41943);
    // 0x2235f8: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x2235f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x2235fc: 0x3c024500  lui         $v0, 0x4500
    ctx->pc = 0x2235fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17664 << 16));
    // 0x223600: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x223600u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x223604: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x223604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x223608: 0x2444cd70  addiu       $a0, $v0, -0x3290
    ctx->pc = 0x223608u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954352));
    // 0x22360c: 0xc04a4b0  jal         func_1292C0
    ctx->pc = 0x22360Cu;
    SET_GPR_U32(ctx, 31, 0x223614u);
    ctx->pc = 0x1292C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1292C0u, 0x22360Cu, 0x223614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223614u;
label_223614:
    // 0x223614: 0x87828ba4  lh          $v0, -0x745C($gp)
    ctx->pc = 0x223614u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937508)));
    // 0x223618: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x223618u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22361c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22361cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x223620: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x223620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x223624: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x223624u;
    {
        const bool branch_taken_0x223624 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x223624) {
            ctx->pc = 0x223650u;
            goto label_223650;
        }
    }
    ctx->pc = 0x22362Cu;
    // 0x22362c: 0x87828ba0  lh          $v0, -0x7460($gp)
    ctx->pc = 0x22362cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937504)));
    // 0x223630: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x223630u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x223634: 0x87828ba4  lh          $v0, -0x745C($gp)
    ctx->pc = 0x223634u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937508)));
    // 0x223638: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x223638u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x22363c: 0x24060017  addiu       $a2, $zero, 0x17
    ctx->pc = 0x22363cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x223640: 0xc07eb40  jal         func_1FAD00
    ctx->pc = 0x223640u;
    SET_GPR_U32(ctx, 31, 0x223648u);
    ctx->pc = 0x1FAD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FAD00u, 0x223640u, 0x223648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223648u;
label_223648:
    // 0x223648: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x223648u;
    {
        const bool branch_taken_0x223648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x223648) {
            ctx->pc = 0x22366Cu;
            goto label_22366c;
        }
    }
    ctx->pc = 0x223650u;
label_223650:
    // 0x223650: 0x938289dc  lbu         $v0, -0x7624($gp)
    ctx->pc = 0x223650u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937052)));
    // 0x223654: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x223654u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x223658: 0xa38289dc  sb          $v0, -0x7624($gp)
    ctx->pc = 0x223658u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937052), (uint8_t)GPR_U32(ctx, 2));
    // 0x22365c: 0xc085f94  jal         func_217E50
    ctx->pc = 0x22365Cu;
    SET_GPR_U32(ctx, 31, 0x223664u);
    ctx->pc = 0x217E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217E50u, 0x22365Cu, 0x223664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223664u;
label_223664:
    // 0x223664: 0xc078ea4  jal         func_1E3A90
    ctx->pc = 0x223664u;
    SET_GPR_U32(ctx, 31, 0x22366Cu);
    ctx->pc = 0x1E3A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3A90u, 0x223664u, 0x22366Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22366Cu;
label_22366c:
    // 0x22366c: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x22366cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x223670: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x223670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x223674: 0x3e00008  jr          $ra
    ctx->pc = 0x223674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x223674u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22367Cu;
    // 0x22367c: 0x0  nop
    ctx->pc = 0x22367cu;
    // NOP
    // 0x223680: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x223680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x223684: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x223684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x223688: 0xc077d1c  jal         func_1DF470
    ctx->pc = 0x223688u;
    SET_GPR_U32(ctx, 31, 0x223690u);
    ctx->pc = 0x1DF470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF470u, 0x223688u, 0x223690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223690u;
label_223690:
    // 0x223690: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x223690u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x223694: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x223694u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x223698: 0x3e00008  jr          $ra
    ctx->pc = 0x223698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x223698u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2236A0u;
label_2236a0:
    // 0x2236a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2236a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2236a4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x2236a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x2236a8: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x2236a8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x2236ac: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x2236acu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2236b0: 0xc059ccc  jal         func_167330
    ctx->pc = 0x2236B0u;
    SET_GPR_U32(ctx, 31, 0x2236B8u);
    ctx->pc = 0x167330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167330u, 0x2236B0u, 0x2236B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2236B8u;
label_2236b8:
    // 0x2236b8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x2236b8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2236bc: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x2236bcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2236c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2236C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2236C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2236C8u;
    // 0x2236c8: 0x0  nop
    ctx->pc = 0x2236c8u;
    // NOP
    // 0x2236cc: 0x0  nop
    ctx->pc = 0x2236ccu;
    // NOP
    // 0x2236d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2236d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2236d4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x2236d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x2236d8: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x2236d8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x2236dc: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x2236dcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2236e0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2236e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2236e4: 0xc059b64  jal         func_166D90
    ctx->pc = 0x2236E4u;
    SET_GPR_U32(ctx, 31, 0x2236ECu);
    ctx->pc = 0x166D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D90u, 0x2236E4u, 0x2236ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2236ECu;
label_2236ec:
    // 0x2236ec: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x2236ecu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2236f0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x2236f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2236f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2236F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2236F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2236FCu;
    // 0x2236fc: 0x0  nop
    ctx->pc = 0x2236fcu;
    // NOP
    // 0x223700: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x223700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x223704: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x223704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x223708: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x223708u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x22370c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x22370cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x223710: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x223710u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x223714: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x223714u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x223718: 0x2444c490  addiu       $a0, $v0, -0x3B70
    ctx->pc = 0x223718u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952080));
    // 0x22371c: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x22371Cu;
    SET_GPR_U32(ctx, 31, 0x223724u);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x22371Cu, 0x223724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223724u;
label_223724:
    // 0x223724: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x223724u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x223728: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x223728u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x22372c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x22372cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x223730: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x223730u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x223734: 0x2444c450  addiu       $a0, $v0, -0x3BB0
    ctx->pc = 0x223734u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952016));
    // 0x223738: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x223738u;
    SET_GPR_U32(ctx, 31, 0x223740u);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x223738u, 0x223740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223740u;
label_223740:
    // 0x223740: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x223740u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x223744: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x223744u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x223748: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x223748u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x22374c: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x22374cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x223750: 0x2444c410  addiu       $a0, $v0, -0x3BF0
    ctx->pc = 0x223750u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951952));
    // 0x223754: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x223754u;
    SET_GPR_U32(ctx, 31, 0x22375Cu);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x223754u, 0x22375Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22375Cu;
label_22375c:
    // 0x22375c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x22375cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x223760: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x223760u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x223764: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x223764u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x223768: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x223768u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x22376c: 0x2444c3d0  addiu       $a0, $v0, -0x3C30
    ctx->pc = 0x22376cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951888));
    // 0x223770: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x223770u;
    SET_GPR_U32(ctx, 31, 0x223778u);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x223770u, 0x223778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223778u;
label_223778:
    // 0x223778: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x223778u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22377c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x22377cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x223780: 0x3e00008  jr          $ra
    ctx->pc = 0x223780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x223780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x223788u;
    // 0x223788: 0x0  nop
    ctx->pc = 0x223788u;
    // NOP
    // 0x22378c: 0x0  nop
    ctx->pc = 0x22378cu;
    // NOP
    // 0x223790: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x223790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x223794: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x223794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x223798: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x223798u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x22379c: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x22379cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x2237a0: 0x2444c490  addiu       $a0, $v0, -0x3B70
    ctx->pc = 0x2237a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952080));
    // 0x2237a4: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x2237a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x2237a8: 0xc42cc4c0  lwc1        $f12, -0x3B40($at)
    ctx->pc = 0x2237a8u;
    { uint32_t bits = FAST_READ32(0x83C4C0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2237ac: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x2237acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x2237b0: 0xc42dc4c4  lwc1        $f13, -0x3B3C($at)
    ctx->pc = 0x2237b0u;
    { uint32_t bits = FAST_READ32(0x83C4C4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2237b4: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x2237b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x2237b8: 0xc42ec4c8  lwc1        $f14, -0x3B38($at)
    ctx->pc = 0x2237b8u;
    { uint32_t bits = FAST_READ32(0x83C4C8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x2237bc: 0x93a50018  lbu         $a1, 0x18($sp)
    ctx->pc = 0x2237bcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2237c0: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x2237c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2237c4: 0xc052d78  jal         func_14B5E0
    ctx->pc = 0x2237C4u;
    SET_GPR_U32(ctx, 31, 0x2237CCu);
    ctx->pc = 0x14B5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B5E0u, 0x2237C4u, 0x2237CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2237CCu;
label_2237cc:
    // 0x2237cc: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x2237ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x2237d0: 0x2444c450  addiu       $a0, $v0, -0x3BB0
    ctx->pc = 0x2237d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952016));
    // 0x2237d4: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x2237d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x2237d8: 0xc42cc480  lwc1        $f12, -0x3B80($at)
    ctx->pc = 0x2237d8u;
    { uint32_t bits = FAST_READ32(0x83C480u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2237dc: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x2237dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x2237e0: 0xc42dc484  lwc1        $f13, -0x3B7C($at)
    ctx->pc = 0x2237e0u;
    { uint32_t bits = FAST_READ32(0x83C484u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2237e4: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x2237e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x2237e8: 0xc42ec488  lwc1        $f14, -0x3B78($at)
    ctx->pc = 0x2237e8u;
    { uint32_t bits = FAST_READ32(0x83C488u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x2237ec: 0x93a50018  lbu         $a1, 0x18($sp)
    ctx->pc = 0x2237ecu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2237f0: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x2237f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x2237f4: 0xc052d78  jal         func_14B5E0
    ctx->pc = 0x2237F4u;
    SET_GPR_U32(ctx, 31, 0x2237FCu);
    ctx->pc = 0x14B5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B5E0u, 0x2237F4u, 0x2237FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2237FCu;
label_2237fc:
    // 0x2237fc: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x2237fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x223800: 0x2444c410  addiu       $a0, $v0, -0x3BF0
    ctx->pc = 0x223800u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951952));
    // 0x223804: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x223804u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x223808: 0xc42cc440  lwc1        $f12, -0x3BC0($at)
    ctx->pc = 0x223808u;
    { uint32_t bits = FAST_READ32(0x83C440u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x22380c: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x22380cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x223810: 0xc42dc444  lwc1        $f13, -0x3BBC($at)
    ctx->pc = 0x223810u;
    { uint32_t bits = FAST_READ32(0x83C444u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x223814: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x223814u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x223818: 0xc42ec448  lwc1        $f14, -0x3BB8($at)
    ctx->pc = 0x223818u;
    { uint32_t bits = FAST_READ32(0x83C448u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x22381c: 0x93a50018  lbu         $a1, 0x18($sp)
    ctx->pc = 0x22381cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x223820: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x223820u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x223824: 0xc052d78  jal         func_14B5E0
    ctx->pc = 0x223824u;
    SET_GPR_U32(ctx, 31, 0x22382Cu);
    ctx->pc = 0x14B5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B5E0u, 0x223824u, 0x22382Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22382Cu;
label_22382c:
    // 0x22382c: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x22382cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x223830: 0x2444c3d0  addiu       $a0, $v0, -0x3C30
    ctx->pc = 0x223830u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951888));
    // 0x223834: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x223834u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x223838: 0xc42cc400  lwc1        $f12, -0x3C00($at)
    ctx->pc = 0x223838u;
    { uint32_t bits = FAST_READ32(0x83C400u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x22383c: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x22383cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x223840: 0xc42dc404  lwc1        $f13, -0x3BFC($at)
    ctx->pc = 0x223840u;
    { uint32_t bits = FAST_READ32(0x83C404u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x223844: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x223844u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x223848: 0xc42ec408  lwc1        $f14, -0x3BF8($at)
    ctx->pc = 0x223848u;
    { uint32_t bits = FAST_READ32(0x83C408u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x22384c: 0x93a50018  lbu         $a1, 0x18($sp)
    ctx->pc = 0x22384cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x223850: 0x24060800  addiu       $a2, $zero, 0x800
    ctx->pc = 0x223850u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x223854: 0xc052d78  jal         func_14B5E0
    ctx->pc = 0x223854u;
    SET_GPR_U32(ctx, 31, 0x22385Cu);
    ctx->pc = 0x14B5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B5E0u, 0x223854u, 0x22385Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22385Cu;
label_22385c:
    // 0x22385c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x22385cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x223860: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x223860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x223864: 0x3e00008  jr          $ra
    ctx->pc = 0x223864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x223864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22386Cu;
    // 0x22386c: 0x0  nop
    ctx->pc = 0x22386cu;
    // NOP
    // 0x223870: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x223870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x223874: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x223874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x223878: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x223878u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x22387c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x22387cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x223880: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x223880u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x223884: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x223884u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x223888: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x223888u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x22388c: 0x2444c490  addiu       $a0, $v0, -0x3B70
    ctx->pc = 0x22388cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952080));
    // 0x223890: 0x93a50018  lbu         $a1, 0x18($sp)
    ctx->pc = 0x223890u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x223894: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x223894u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x223898: 0xc052d78  jal         func_14B5E0
    ctx->pc = 0x223898u;
    SET_GPR_U32(ctx, 31, 0x2238A0u);
    ctx->pc = 0x14B5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B5E0u, 0x223898u, 0x2238A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2238A0u;
label_2238a0:
    // 0x2238a0: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x2238a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x2238a4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x2238a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2238a8: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x2238a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x2238ac: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x2238acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x2238b0: 0x2444c450  addiu       $a0, $v0, -0x3BB0
    ctx->pc = 0x2238b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952016));
    // 0x2238b4: 0x93a50018  lbu         $a1, 0x18($sp)
    ctx->pc = 0x2238b4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2238b8: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x2238b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x2238bc: 0xc052d78  jal         func_14B5E0
    ctx->pc = 0x2238BCu;
    SET_GPR_U32(ctx, 31, 0x2238C4u);
    ctx->pc = 0x14B5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B5E0u, 0x2238BCu, 0x2238C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2238C4u;
label_2238c4:
    // 0x2238c4: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x2238c4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x2238c8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x2238c8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2238cc: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x2238ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x2238d0: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x2238d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x2238d4: 0x2444c410  addiu       $a0, $v0, -0x3BF0
    ctx->pc = 0x2238d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951952));
    // 0x2238d8: 0x93a50018  lbu         $a1, 0x18($sp)
    ctx->pc = 0x2238d8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2238dc: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x2238dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2238e0: 0xc052d78  jal         func_14B5E0
    ctx->pc = 0x2238E0u;
    SET_GPR_U32(ctx, 31, 0x2238E8u);
    ctx->pc = 0x14B5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B5E0u, 0x2238E0u, 0x2238E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2238E8u;
label_2238e8:
    // 0x2238e8: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x2238e8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x2238ec: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x2238ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2238f0: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x2238f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x2238f4: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x2238f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x2238f8: 0x2444c3d0  addiu       $a0, $v0, -0x3C30
    ctx->pc = 0x2238f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951888));
    // 0x2238fc: 0x93a50018  lbu         $a1, 0x18($sp)
    ctx->pc = 0x2238fcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x223900: 0x24060800  addiu       $a2, $zero, 0x800
    ctx->pc = 0x223900u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x223904: 0xc052d78  jal         func_14B5E0
    ctx->pc = 0x223904u;
    SET_GPR_U32(ctx, 31, 0x22390Cu);
    ctx->pc = 0x14B5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B5E0u, 0x223904u, 0x22390Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22390Cu;
label_22390c:
    // 0x22390c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x22390cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x223910: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x223910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x223914: 0x3e00008  jr          $ra
    ctx->pc = 0x223914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x223914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22391Cu;
    // 0x22391c: 0x0  nop
    ctx->pc = 0x22391cu;
    // NOP
    // 0x223920: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x223920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x223924: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x223924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x223928: 0xa3a40038  sb          $a0, 0x38($sp)
    ctx->pc = 0x223928u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 4));
    // 0x22392c: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x22392cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x223930: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x223930u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x223934: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x223934u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x223938: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x223938u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x22393c: 0xc056fec  jal         func_15BFB0
    ctx->pc = 0x22393Cu;
    SET_GPR_U32(ctx, 31, 0x223944u);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x22393Cu, 0x223944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223944u;
label_223944:
    // 0x223944: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x223944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x223948: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x223948u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x22394c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x22394cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x223950: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x223950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x223954: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x223954u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x223958: 0xc056fec  jal         func_15BFB0
    ctx->pc = 0x223958u;
    SET_GPR_U32(ctx, 31, 0x223960u);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x223958u, 0x223960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223960u;
label_223960:
    // 0x223960: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x223960u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x223964: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x223964u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x223968: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x223968u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x22396c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x22396cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x223970: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x223970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x223974: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x223974u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x223978: 0x24450320  addiu       $a1, $v0, 0x320
    ctx->pc = 0x223978u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 800));
    // 0x22397c: 0x8f828b9c  lw          $v0, -0x7464($gp)
    ctx->pc = 0x22397cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x223980: 0x8c46000c  lw          $a2, 0xC($v0)
    ctx->pc = 0x223980u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x223984: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x223984u;
    SET_GPR_U32(ctx, 31, 0x22398Cu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x223984u, 0x22398Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22398Cu;
label_22398c:
    // 0x22398c: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x22398cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x223990: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x223990u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x223994: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x223994u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x223998: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x223998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x22399c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x22399cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2239a0: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x2239a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x2239a4: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x2239a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2239a8: 0x24450320  addiu       $a1, $v0, 0x320
    ctx->pc = 0x2239a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 800));
    // 0x2239ac: 0x8f828b9c  lw          $v0, -0x7464($gp)
    ctx->pc = 0x2239acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x2239b0: 0x8c460010  lw          $a2, 0x10($v0)
    ctx->pc = 0x2239b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x2239b4: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x2239B4u;
    SET_GPR_U32(ctx, 31, 0x2239BCu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x2239B4u, 0x2239BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2239BCu;
label_2239bc:
    // 0x2239bc: 0x8f828b9c  lw          $v0, -0x7464($gp)
    ctx->pc = 0x2239bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x2239c0: 0x8c45000c  lw          $a1, 0xC($v0)
    ctx->pc = 0x2239c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2239c4: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x2239c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x2239c8: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x2239c8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2239cc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2239ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2239d0: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x2239d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2239d4: 0x8f838b9c  lw          $v1, -0x7464($gp)
    ctx->pc = 0x2239d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x2239d8: 0x8f828b9c  lw          $v0, -0x7464($gp)
    ctx->pc = 0x2239d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x2239dc: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x2239dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2239e0: 0x8c670014  lw          $a3, 0x14($v1)
    ctx->pc = 0x2239e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x2239e4: 0x8c48001c  lw          $t0, 0x1C($v0)
    ctx->pc = 0x2239e4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x2239e8: 0xc052388  jal         func_148E20
    ctx->pc = 0x2239E8u;
    SET_GPR_U32(ctx, 31, 0x2239F0u);
    ctx->pc = 0x148E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148E20u, 0x2239E8u, 0x2239F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2239F0u;
label_2239f0:
    // 0x2239f0: 0x8f828b9c  lw          $v0, -0x7464($gp)
    ctx->pc = 0x2239f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x2239f4: 0x8c450010  lw          $a1, 0x10($v0)
    ctx->pc = 0x2239f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x2239f8: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x2239f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x2239fc: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x2239fcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x223a00: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x223a00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x223a04: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x223a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x223a08: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x223a08u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x223a0c: 0x8f838b9c  lw          $v1, -0x7464($gp)
    ctx->pc = 0x223a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x223a10: 0x8f828b9c  lw          $v0, -0x7464($gp)
    ctx->pc = 0x223a10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x223a14: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x223a14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x223a18: 0x8c670018  lw          $a3, 0x18($v1)
    ctx->pc = 0x223a18u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x223a1c: 0x8c480020  lw          $t0, 0x20($v0)
    ctx->pc = 0x223a1cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x223a20: 0xc052388  jal         func_148E20
    ctx->pc = 0x223A20u;
    SET_GPR_U32(ctx, 31, 0x223A28u);
    ctx->pc = 0x148E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148E20u, 0x223A20u, 0x223A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223A28u;
label_223a28:
    // 0x223a28: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x223a28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x223a2c: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x223a2cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x223a30: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x223a30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x223a34: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x223a34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x223a38: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x223A38u;
    SET_GPR_U32(ctx, 31, 0x223A40u);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x223A38u, 0x223A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223A40u;
label_223a40:
    // 0x223a40: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x223a40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x223a44: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x223a44u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x223a48: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x223a48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x223a4c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x223a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x223a50: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x223a50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x223a54: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x223A54u;
    SET_GPR_U32(ctx, 31, 0x223A5Cu);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x223A54u, 0x223A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223A5Cu;
label_223a5c:
    // 0x223a5c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x223a5cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x223a60: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x223a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x223a64: 0x3e00008  jr          $ra
    ctx->pc = 0x223A64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x223A64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x223A6Cu;
    // 0x223a6c: 0x0  nop
    ctx->pc = 0x223a6cu;
    // NOP
    // 0x223a70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x223a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x223a74: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x223a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x223a78: 0xa3a40038  sb          $a0, 0x38($sp)
    ctx->pc = 0x223a78u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 4));
    // 0x223a7c: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x223a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x223a80: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x223a80u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x223a84: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x223a84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x223a88: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x223a88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x223a8c: 0xc056fec  jal         func_15BFB0
    ctx->pc = 0x223A8Cu;
    SET_GPR_U32(ctx, 31, 0x223A94u);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x223A8Cu, 0x223A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223A94u;
label_223a94:
    // 0x223a94: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x223a94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x223a98: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x223a98u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x223a9c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x223a9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x223aa0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x223aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x223aa4: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x223aa4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x223aa8: 0xc056fec  jal         func_15BFB0
    ctx->pc = 0x223AA8u;
    SET_GPR_U32(ctx, 31, 0x223AB0u);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x223AA8u, 0x223AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223AB0u;
label_223ab0:
    // 0x223ab0: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x223ab0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x223ab4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x223ab4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x223ab8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x223ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x223abc: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x223abcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x223ac0: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x223ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x223ac4: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x223ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x223ac8: 0x24450320  addiu       $a1, $v0, 0x320
    ctx->pc = 0x223ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 800));
    // 0x223acc: 0x8f828b9c  lw          $v0, -0x7464($gp)
    ctx->pc = 0x223accu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x223ad0: 0x8c46000c  lw          $a2, 0xC($v0)
    ctx->pc = 0x223ad0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x223ad4: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x223AD4u;
    SET_GPR_U32(ctx, 31, 0x223ADCu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x223AD4u, 0x223ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223ADCu;
label_223adc:
    // 0x223adc: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x223adcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x223ae0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x223ae0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x223ae4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x223ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x223ae8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x223ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x223aec: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x223aecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x223af0: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x223af0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x223af4: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x223af4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x223af8: 0x24450320  addiu       $a1, $v0, 0x320
    ctx->pc = 0x223af8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 800));
    // 0x223afc: 0x8f828b9c  lw          $v0, -0x7464($gp)
    ctx->pc = 0x223afcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x223b00: 0x8c460010  lw          $a2, 0x10($v0)
    ctx->pc = 0x223b00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x223b04: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x223B04u;
    SET_GPR_U32(ctx, 31, 0x223B0Cu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x223B04u, 0x223B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223B0Cu;
label_223b0c:
    // 0x223b0c: 0x8f828b9c  lw          $v0, -0x7464($gp)
    ctx->pc = 0x223b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x223b10: 0x8c45000c  lw          $a1, 0xC($v0)
    ctx->pc = 0x223b10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x223b14: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x223b14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x223b18: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x223b18u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x223b1c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x223b1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x223b20: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x223b20u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x223b24: 0x8f838b9c  lw          $v1, -0x7464($gp)
    ctx->pc = 0x223b24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x223b28: 0x8f828b9c  lw          $v0, -0x7464($gp)
    ctx->pc = 0x223b28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x223b2c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x223b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x223b30: 0x8c670014  lw          $a3, 0x14($v1)
    ctx->pc = 0x223b30u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x223b34: 0x8c48001c  lw          $t0, 0x1C($v0)
    ctx->pc = 0x223b34u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x223b38: 0xc0523ac  jal         func_148EB0
    ctx->pc = 0x223B38u;
    SET_GPR_U32(ctx, 31, 0x223B40u);
    ctx->pc = 0x148EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148EB0u, 0x223B38u, 0x223B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223B40u;
label_223b40:
    // 0x223b40: 0x8f828b9c  lw          $v0, -0x7464($gp)
    ctx->pc = 0x223b40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x223b44: 0x8c450010  lw          $a1, 0x10($v0)
    ctx->pc = 0x223b44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x223b48: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x223b48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x223b4c: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x223b4cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x223b50: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x223b50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x223b54: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x223b54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x223b58: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x223b58u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x223b5c: 0x8f838b9c  lw          $v1, -0x7464($gp)
    ctx->pc = 0x223b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x223b60: 0x8f828b9c  lw          $v0, -0x7464($gp)
    ctx->pc = 0x223b60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x223b64: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x223b64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x223b68: 0x8c670018  lw          $a3, 0x18($v1)
    ctx->pc = 0x223b68u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x223b6c: 0x8c480020  lw          $t0, 0x20($v0)
    ctx->pc = 0x223b6cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x223b70: 0xc0523ac  jal         func_148EB0
    ctx->pc = 0x223B70u;
    SET_GPR_U32(ctx, 31, 0x223B78u);
    ctx->pc = 0x148EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148EB0u, 0x223B70u, 0x223B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223B78u;
label_223b78:
    // 0x223b78: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x223b78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x223b7c: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x223b7cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x223b80: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x223b80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x223b84: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x223b84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x223b88: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x223B88u;
    SET_GPR_U32(ctx, 31, 0x223B90u);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x223B88u, 0x223B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223B90u;
label_223b90:
    // 0x223b90: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x223b90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x223b94: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x223b94u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x223b98: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x223b98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x223b9c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x223b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x223ba0: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x223ba0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x223ba4: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x223BA4u;
    SET_GPR_U32(ctx, 31, 0x223BACu);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x223BA4u, 0x223BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223BACu;
label_223bac:
    // 0x223bac: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x223bacu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x223bb0: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x223bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x223bb4: 0x3e00008  jr          $ra
    ctx->pc = 0x223BB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x223BB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x223BBCu;
    // 0x223bbc: 0x0  nop
    ctx->pc = 0x223bbcu;
    // NOP
    // 0x223bc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x223bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x223bc4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x223bc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x223bc8: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x223bc8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x223bcc: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x223bccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x223bd0: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x223bd0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x223bd4: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x223bd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x223bd8: 0x24060017  addiu       $a2, $zero, 0x17
    ctx->pc = 0x223bd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x223bdc: 0xc07eb40  jal         func_1FAD00
    ctx->pc = 0x223BDCu;
    SET_GPR_U32(ctx, 31, 0x223BE4u);
    ctx->pc = 0x1FAD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FAD00u, 0x223BDCu, 0x223BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223BE4u;
label_223be4:
    // 0x223be4: 0xc0584c4  jal         func_161310
    ctx->pc = 0x223BE4u;
    SET_GPR_U32(ctx, 31, 0x223BECu);
    ctx->pc = 0x161310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161310u, 0x223BE4u, 0x223BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223BECu;
label_223bec:
    // 0x223bec: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x223becu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x223bf0: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x223bf0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x223bf4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x223bf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x223bf8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x223bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x223bfc: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x223BFCu;
    {
        const bool branch_taken_0x223bfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x223bfc) {
            ctx->pc = 0x223C20u;
            goto label_223c20;
        }
    }
    ctx->pc = 0x223C04u;
    // 0x223c04: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x223c04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x223c08: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x223c08u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x223c0c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x223c0cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x223c10: 0xc088f84  jal         func_223E10
    ctx->pc = 0x223C10u;
    SET_GPR_U32(ctx, 31, 0x223C18u);
    ctx->pc = 0x223E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223E10u, 0x223C10u, 0x223C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223C18u;
label_223c18:
    // 0x223c18: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x223C18u;
    {
        const bool branch_taken_0x223c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x223c18) {
            ctx->pc = 0x223C34u;
            goto label_223c34;
        }
    }
    ctx->pc = 0x223C20u;
label_223c20:
    // 0x223c20: 0x3c024040  lui         $v0, 0x4040
    ctx->pc = 0x223c20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
    // 0x223c24: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x223c24u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x223c28: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x223c28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x223c2c: 0xc088f84  jal         func_223E10
    ctx->pc = 0x223C2Cu;
    SET_GPR_U32(ctx, 31, 0x223C34u);
    ctx->pc = 0x223E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223E10u, 0x223C2Cu, 0x223C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223C34u;
label_223c34:
    // 0x223c34: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x223c34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x223c38: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x223c38u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x223c3c: 0xc04bcec  jal         func_12F3B0
    ctx->pc = 0x223C3Cu;
    SET_GPR_U32(ctx, 31, 0x223C44u);
    ctx->pc = 0x12F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F3B0u, 0x223C3Cu, 0x223C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223C44u;
label_223c44:
    // 0x223c44: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x223c44u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x223c48: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x223c48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x223c4c: 0x3e00008  jr          $ra
    ctx->pc = 0x223C4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x223C4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x223C54u;
    // 0x223c54: 0x0  nop
    ctx->pc = 0x223c54u;
    // NOP
    // 0x223c58: 0x0  nop
    ctx->pc = 0x223c58u;
    // NOP
    // 0x223c5c: 0x0  nop
    ctx->pc = 0x223c5cu;
    // NOP
    // 0x223c60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x223c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x223c64: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x223c64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x223c68: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x223c68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x223c6c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x223c6cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x223c70: 0x240600c0  addiu       $a2, $zero, 0xC0
    ctx->pc = 0x223c70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x223c74: 0xc08657c  jal         func_2195F0
    ctx->pc = 0x223C74u;
    SET_GPR_U32(ctx, 31, 0x223C7Cu);
    ctx->pc = 0x2195F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2195F0u, 0x223C74u, 0x223C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223C7Cu;
label_223c7c:
    // 0x223c7c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x223c7cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x223c80: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x223c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x223c84: 0x3e00008  jr          $ra
    ctx->pc = 0x223C84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x223C84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x223C8Cu;
    // 0x223c8c: 0x0  nop
    ctx->pc = 0x223c8cu;
    // NOP
    // 0x223c90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x223c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x223c94: 0x8f848b9c  lw          $a0, -0x7464($gp)
    ctx->pc = 0x223c94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x223c98: 0x90830003  lbu         $v1, 0x3($a0)
    ctx->pc = 0x223c98u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x223c9c: 0x34630004  ori         $v1, $v1, 0x4
    ctx->pc = 0x223c9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
    // 0x223ca0: 0xa0830003  sb          $v1, 0x3($a0)
    ctx->pc = 0x223ca0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x223ca4: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x223ca4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x223ca8: 0x3e00008  jr          $ra
    ctx->pc = 0x223CA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x223CA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x223CB0u;
label_223cb0:
    // 0x223cb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x223cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x223cb4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x223cb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x223cb8: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x223cb8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x223cbc: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x223CBCu;
    {
        const bool branch_taken_0x223cbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x223cbc) {
            ctx->pc = 0x223CF8u;
            goto label_223cf8;
        }
    }
    ctx->pc = 0x223CC4u;
label_223cc4:
    // 0x223cc4: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x223cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x223cc8: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x223cc8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x223ccc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x223cccu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x223cd0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x223cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x223cd4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x223cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x223cd8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x223cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x223cdc: 0x24639970  addiu       $v1, $v1, -0x6690
    ctx->pc = 0x223cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941040));
    // 0x223ce0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x223ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x223ce4: 0xa0650001  sb          $a1, 0x1($v1)
    ctx->pc = 0x223ce4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x223ce8: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x223ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x223cec: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x223cecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x223cf0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x223cf0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x223cf4: 0x0  nop
    ctx->pc = 0x223cf4u;
    // NOP
label_223cf8:
    // 0x223cf8: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x223cf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x223cfc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x223cfcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x223d00: 0x28630019  slti        $v1, $v1, 0x19
    ctx->pc = 0x223d00u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)25) ? 1 : 0);
    // 0x223d04: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x223D04u;
    {
        const bool branch_taken_0x223d04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x223d04) {
            ctx->pc = 0x223CC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_223cc4;
        }
    }
    ctx->pc = 0x223D0Cu;
    // 0x223d0c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x223d0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x223d10: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x223d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x223d14: 0x3e00008  jr          $ra
    ctx->pc = 0x223D14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x223D14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x223D1Cu;
    // 0x223d1c: 0x0  nop
    ctx->pc = 0x223d1cu;
    // NOP
    // 0x223d20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x223d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x223d24: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x223d24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x223d28: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x223d28u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x223d2c: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x223d2cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x223d30: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x223d30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x223d34: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x223d34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x223d38: 0x1483000d  bne         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x223D38u;
    {
        const bool branch_taken_0x223d38 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x223d38) {
            ctx->pc = 0x223D70u;
            goto label_223d70;
        }
    }
    ctx->pc = 0x223D40u;
    // 0x223d40: 0x8f838b9c  lw          $v1, -0x7464($gp)
    ctx->pc = 0x223d40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x223d44: 0x24640090  addiu       $a0, $v1, 0x90
    ctx->pc = 0x223d44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 144));
    // 0x223d48: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x223d48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x223d4c: 0x2463a2f0  addiu       $v1, $v1, -0x5D10
    ctx->pc = 0x223d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943472));
    // 0x223d50: 0xc4820000  lwc1        $f2, 0x0($a0)
    ctx->pc = 0x223d50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x223d54: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x223d54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x223d58: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x223d58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x223d5c: 0xe4620000  swc1        $f2, 0x0($v1)
    ctx->pc = 0x223d5cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A2F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A2F0u, _value); } while (0); }
    // 0x223d60: 0xe4610004  swc1        $f1, 0x4($v1)
    ctx->pc = 0x223d60u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A2F4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A2F4u, _value); } while (0); }
    // 0x223d64: 0xe4600008  swc1        $f0, 0x8($v1)
    ctx->pc = 0x223d64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A2F8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A2F8u, _value); } while (0); }
    // 0x223d68: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x223D68u;
    {
        const bool branch_taken_0x223d68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x223d68) {
            ctx->pc = 0x223DE0u;
            goto label_223de0;
        }
    }
    ctx->pc = 0x223D70u;
label_223d70:
    // 0x223d70: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x223d70u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x223d74: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x223d74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x223d78: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x223d78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x223d7c: 0x3c028888  lui         $v0, 0x8888
    ctx->pc = 0x223d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34952 << 16));
    // 0x223d80: 0x34428889  ori         $v0, $v0, 0x8889
    ctx->pc = 0x223d80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34953);
    // 0x223d84: 0x440018  mult        $zero, $v0, $a0
    ctx->pc = 0x223d84u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x223d88: 0x41fc2  srl         $v1, $a0, 31
    ctx->pc = 0x223d88u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x223d8c: 0x0  nop
    ctx->pc = 0x223d8cu;
    // NOP
    // 0x223d90: 0x1010  mfhi        $v0
    ctx->pc = 0x223d90u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x223d94: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x223d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x223d98: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x223d98u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x223d9c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x223d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x223da0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x223da0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x223da4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x223da4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x223da8: 0xa022a2f7  sb          $v0, -0x5D09($at)
    ctx->pc = 0x223da8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85A2F7u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A2F7u, _value); } while (0);
    // 0x223dac: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x223dacu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x223db0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x223db0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x223db4: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x223db4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x223db8: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x223db8u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x223dbc: 0x0  nop
    ctx->pc = 0x223dbcu;
    // NOP
    // 0x223dc0: 0x0  nop
    ctx->pc = 0x223dc0u;
    // NOP
    // 0x223dc4: 0x1010  mfhi        $v0
    ctx->pc = 0x223dc4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x223dc8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x223dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x223dcc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x223dccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x223dd0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x223dd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x223dd4: 0xa022a2f6  sb          $v0, -0x5D0A($at)
    ctx->pc = 0x223dd4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85A2F6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A2F6u, _value); } while (0);
    // 0x223dd8: 0xc05932c  jal         func_164CB0
    ctx->pc = 0x223DD8u;
    SET_GPR_U32(ctx, 31, 0x223DE0u);
    ctx->pc = 0x164CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x164CB0u, 0x223DD8u, 0x223DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223DE0u;
label_223de0:
    // 0x223de0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x223de0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x223de4: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x223de4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x223de8: 0x3e00008  jr          $ra
    ctx->pc = 0x223DE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x223DE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x223DF0u;
label_223df0:
    // 0x223df0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x223df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x223df4: 0x8f848b9c  lw          $a0, -0x7464($gp)
    ctx->pc = 0x223df4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x223df8: 0x90830003  lbu         $v1, 0x3($a0)
    ctx->pc = 0x223df8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x223dfc: 0x34630008  ori         $v1, $v1, 0x8
    ctx->pc = 0x223dfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
    // 0x223e00: 0xa0830003  sb          $v1, 0x3($a0)
    ctx->pc = 0x223e00u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x223e04: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x223e04u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x223e08: 0x3e00008  jr          $ra
    ctx->pc = 0x223E08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x223E08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x223E10u;
}
