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

// Function: sub_00215390
// Address: 0x215390 - 0x215580
void sub_00215390_0x215390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00215390_0x215390");
#endif

    switch (ctx->pc) {
        case 0x215474u: goto label_215474;
        case 0x215488u: goto label_215488;
        case 0x2154b8u: goto label_2154b8;
        case 0x2154ccu: goto label_2154cc;
        case 0x2154fcu: goto label_2154fc;
        case 0x215510u: goto label_215510;
        case 0x215540u: goto label_215540;
        case 0x215554u: goto label_215554;
        case 0x215560u: goto label_215560;
        default: break;
    }

    ctx->pc = 0x215390u;

    // 0x215390: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x215390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x215394: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x215394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x215398: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x215398u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x21539c: 0xa7a50020  sh          $a1, 0x20($sp)
    ctx->pc = 0x21539cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 5));
    // 0x2153a0: 0xa7a60028  sh          $a2, 0x28($sp)
    ctx->pc = 0x2153a0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 6));
    // 0x2153a4: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x2153a4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2153a8: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2153a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2153ac: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2153acu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2153b0: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x2153b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2153b4: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x2153b4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2153b8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2153b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2153bc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2153bcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2153c0: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x2153c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2153c4: 0x14400066  bnez        $v0, . + 4 + (0x66 << 2)
    ctx->pc = 0x2153C4u;
    {
        const bool branch_taken_0x2153c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2153c4) {
            ctx->pc = 0x215560u;
            goto label_215560;
        }
    }
    ctx->pc = 0x2153CCu;
    // 0x2153cc: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x2153ccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2153d0: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2153d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2153d4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2153d4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2153d8: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x2153d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2153dc: 0x84420004  lh          $v0, 0x4($v0)
    ctx->pc = 0x2153dcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2153e0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2153e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2153e4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2153e4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2153e8: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x2153e8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2153ec: 0x1420005c  bnez        $at, . + 4 + (0x5C << 2)
    ctx->pc = 0x2153ECu;
    {
        const bool branch_taken_0x2153ec = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2153ec) {
            ctx->pc = 0x215560u;
            goto label_215560;
        }
    }
    ctx->pc = 0x2153F4u;
    // 0x2153f4: 0x87a20028  lh          $v0, 0x28($sp)
    ctx->pc = 0x2153f4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2153f8: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2153f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2153fc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2153fcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x215400: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x215400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x215404: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x215404u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x215408: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x215408u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21540c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21540cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x215410: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x215410u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x215414: 0x14200052  bnez        $at, . + 4 + (0x52 << 2)
    ctx->pc = 0x215414u;
    {
        const bool branch_taken_0x215414 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x215414) {
            ctx->pc = 0x215560u;
            goto label_215560;
        }
    }
    ctx->pc = 0x21541Cu;
    // 0x21541c: 0x87a20028  lh          $v0, 0x28($sp)
    ctx->pc = 0x21541cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x215420: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x215420u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x215424: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x215424u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x215428: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x215428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21542c: 0x8442000e  lh          $v0, 0xE($v0)
    ctx->pc = 0x21542cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x215430: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x215430u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x215434: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x215434u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x215438: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x215438u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x21543c: 0x14400048  bnez        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x21543Cu;
    {
        const bool branch_taken_0x21543c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21543c) {
            ctx->pc = 0x215560u;
            goto label_215560;
        }
    }
    ctx->pc = 0x215444u;
    // 0x215444: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x215444u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x215448: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x215448u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21544c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x21544cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x215450: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x215450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x215454: 0x84840000  lh          $a0, 0x0($a0)
    ctx->pc = 0x215454u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x215458: 0x84a50008  lh          $a1, 0x8($a1)
    ctx->pc = 0x215458u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x21545c: 0x84660002  lh          $a2, 0x2($v1)
    ctx->pc = 0x21545cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x215460: 0x8447000a  lh          $a3, 0xA($v0)
    ctx->pc = 0x215460u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x215464: 0x87a80020  lh          $t0, 0x20($sp)
    ctx->pc = 0x215464u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x215468: 0x87a90028  lh          $t1, 0x28($sp)
    ctx->pc = 0x215468u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x21546c: 0xc085560  jal         func_215580
    ctx->pc = 0x21546Cu;
    SET_GPR_U32(ctx, 31, 0x215474u);
    ctx->pc = 0x215580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215580u, 0x21546Cu, 0x215474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215474u;
label_215474:
    // 0x215474: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x215474u;
    {
        const bool branch_taken_0x215474 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x215474) {
            ctx->pc = 0x215488u;
            goto label_215488;
        }
    }
    ctx->pc = 0x21547Cu;
    // 0x21547c: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x21547cu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x215480: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x215480u;
    {
        const bool branch_taken_0x215480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x215480) {
            ctx->pc = 0x215564u;
            goto label_215564;
        }
    }
    ctx->pc = 0x215488u;
label_215488:
    // 0x215488: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x215488u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21548c: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x21548cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x215490: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x215490u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x215494: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x215494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x215498: 0x84840002  lh          $a0, 0x2($a0)
    ctx->pc = 0x215498u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x21549c: 0x84a5000a  lh          $a1, 0xA($a1)
    ctx->pc = 0x21549cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x2154a0: 0x84660004  lh          $a2, 0x4($v1)
    ctx->pc = 0x2154a0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2154a4: 0x8447000c  lh          $a3, 0xC($v0)
    ctx->pc = 0x2154a4u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2154a8: 0x87a80020  lh          $t0, 0x20($sp)
    ctx->pc = 0x2154a8u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2154ac: 0x87a90028  lh          $t1, 0x28($sp)
    ctx->pc = 0x2154acu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2154b0: 0xc085560  jal         func_215580
    ctx->pc = 0x2154B0u;
    SET_GPR_U32(ctx, 31, 0x2154B8u);
    ctx->pc = 0x215580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215580u, 0x2154B0u, 0x2154B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2154B8u;
label_2154b8:
    // 0x2154b8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2154B8u;
    {
        const bool branch_taken_0x2154b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2154b8) {
            ctx->pc = 0x2154CCu;
            goto label_2154cc;
        }
    }
    ctx->pc = 0x2154C0u;
    // 0x2154c0: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x2154c0u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x2154c4: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x2154C4u;
    {
        const bool branch_taken_0x2154c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2154c4) {
            ctx->pc = 0x215564u;
            goto label_215564;
        }
    }
    ctx->pc = 0x2154CCu;
label_2154cc:
    // 0x2154cc: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x2154ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2154d0: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x2154d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2154d4: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x2154d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2154d8: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x2154d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2154dc: 0x84840004  lh          $a0, 0x4($a0)
    ctx->pc = 0x2154dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2154e0: 0x84a5000c  lh          $a1, 0xC($a1)
    ctx->pc = 0x2154e0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x2154e4: 0x84660006  lh          $a2, 0x6($v1)
    ctx->pc = 0x2154e4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x2154e8: 0x8447000e  lh          $a3, 0xE($v0)
    ctx->pc = 0x2154e8u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x2154ec: 0x87a80020  lh          $t0, 0x20($sp)
    ctx->pc = 0x2154ecu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2154f0: 0x87a90028  lh          $t1, 0x28($sp)
    ctx->pc = 0x2154f0u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2154f4: 0xc085560  jal         func_215580
    ctx->pc = 0x2154F4u;
    SET_GPR_U32(ctx, 31, 0x2154FCu);
    ctx->pc = 0x215580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215580u, 0x2154F4u, 0x2154FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2154FCu;
label_2154fc:
    // 0x2154fc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2154FCu;
    {
        const bool branch_taken_0x2154fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2154fc) {
            ctx->pc = 0x215510u;
            goto label_215510;
        }
    }
    ctx->pc = 0x215504u;
    // 0x215504: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x215504u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x215508: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x215508u;
    {
        const bool branch_taken_0x215508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x215508) {
            ctx->pc = 0x215564u;
            goto label_215564;
        }
    }
    ctx->pc = 0x215510u;
label_215510:
    // 0x215510: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x215510u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x215514: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x215514u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x215518: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x215518u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21551c: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x21551cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x215520: 0x84840006  lh          $a0, 0x6($a0)
    ctx->pc = 0x215520u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x215524: 0x84a5000e  lh          $a1, 0xE($a1)
    ctx->pc = 0x215524u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 14)));
    // 0x215528: 0x84660000  lh          $a2, 0x0($v1)
    ctx->pc = 0x215528u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21552c: 0x84470008  lh          $a3, 0x8($v0)
    ctx->pc = 0x21552cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x215530: 0x87a80020  lh          $t0, 0x20($sp)
    ctx->pc = 0x215530u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x215534: 0x87a90028  lh          $t1, 0x28($sp)
    ctx->pc = 0x215534u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x215538: 0xc085560  jal         func_215580
    ctx->pc = 0x215538u;
    SET_GPR_U32(ctx, 31, 0x215540u);
    ctx->pc = 0x215580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215580u, 0x215538u, 0x215540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215540u;
label_215540:
    // 0x215540: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x215540u;
    {
        const bool branch_taken_0x215540 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x215540) {
            ctx->pc = 0x215554u;
            goto label_215554;
        }
    }
    ctx->pc = 0x215548u;
    // 0x215548: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x215548u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21554c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x21554Cu;
    {
        const bool branch_taken_0x21554c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21554c) {
            ctx->pc = 0x215564u;
            goto label_215564;
        }
    }
    ctx->pc = 0x215554u;
label_215554:
    // 0x215554: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x215554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x215558: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x215558u;
    {
        const bool branch_taken_0x215558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x215558) {
            ctx->pc = 0x215564u;
            goto label_215564;
        }
    }
    ctx->pc = 0x215560u;
label_215560:
    // 0x215560: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x215560u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_215564:
    // 0x215564: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x215564u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x215568: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x215568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x21556c: 0x3e00008  jr          $ra
    ctx->pc = 0x21556Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21556Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x215574u;
    // 0x215574: 0x0  nop
    ctx->pc = 0x215574u;
    // NOP
    // 0x215578: 0x0  nop
    ctx->pc = 0x215578u;
    // NOP
    // 0x21557c: 0x0  nop
    ctx->pc = 0x21557cu;
    // NOP
    ctx->pc = 0x215580u;
}
