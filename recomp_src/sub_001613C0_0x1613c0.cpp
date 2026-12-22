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

// Function: sub_001613C0
// Address: 0x1613c0 - 0x161620
void sub_001613C0_0x1613c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001613C0_0x1613c0");
#endif

    switch (ctx->pc) {
        case 0x161468u: goto label_161468;
        case 0x16147cu: goto label_16147c;
        case 0x1614a0u: goto label_1614a0;
        case 0x1614ecu: goto label_1614ec;
        case 0x161574u: goto label_161574;
        case 0x1615acu: goto label_1615ac;
        case 0x1615d8u: goto label_1615d8;
        case 0x1615f8u: goto label_1615f8;
        case 0x161600u: goto label_161600;
        case 0x161608u: goto label_161608;
        default: break;
    }

    ctx->pc = 0x1613c0u;

    // 0x1613c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1613c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1613c4: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x1613c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x1613c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1613c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1613cc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1613ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1613d0: 0xa3a40038  sb          $a0, 0x38($sp)
    ctx->pc = 0x1613d0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 4));
    // 0x1613d4: 0xa3a50040  sb          $a1, 0x40($sp)
    ctx->pc = 0x1613d4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 5));
    // 0x1613d8: 0xa3a60048  sb          $a2, 0x48($sp)
    ctx->pc = 0x1613d8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 72), (uint8_t)GPR_U32(ctx, 6));
    // 0x1613dc: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1613dcu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1613e0: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1613e0u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1613e4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1613e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1613e8: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x1613e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1613ec: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1613ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1613f0: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x1613f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1613f4: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x1613F4u;
    {
        const bool branch_taken_0x1613f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1613f4) {
            ctx->pc = 0x1614A0u;
            goto label_1614a0;
        }
    }
    ctx->pc = 0x1613FCu;
    // 0x1613fc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1613fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161400: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x161400u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x161404: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x161404u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x161408: 0x28410018  slti        $at, $v0, 0x18
    ctx->pc = 0x161408u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x16140c: 0x10200024  beqz        $at, . + 4 + (0x24 << 2)
    ctx->pc = 0x16140Cu;
    {
        const bool branch_taken_0x16140c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x16140c) {
            ctx->pc = 0x1614A0u;
            goto label_1614a0;
        }
    }
    ctx->pc = 0x161414u;
    // 0x161414: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x161414u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x161418: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x161418u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16141c: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x16141cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x161420: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x161420u;
    {
        const bool branch_taken_0x161420 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x161420) {
            ctx->pc = 0x16147Cu;
            goto label_16147c;
        }
    }
    ctx->pc = 0x161428u;
    // 0x161428: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x161428u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16142c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16142cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x161430: 0x28410018  slti        $at, $v0, 0x18
    ctx->pc = 0x161430u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x161434: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x161434u;
    {
        const bool branch_taken_0x161434 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x161434) {
            ctx->pc = 0x16147Cu;
            goto label_16147c;
        }
    }
    ctx->pc = 0x16143Cu;
    // 0x16143c: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x16143cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x161440: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x161440u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x161444: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161444u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161448: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x161448u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x16144c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16144cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x161450: 0x628023  subu        $s0, $v1, $v0
    ctx->pc = 0x161450u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x161454: 0x6010004  bgez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x161454u;
    {
        const bool branch_taken_0x161454 = (GPR_S64(ctx, 16) >= 0);
        if (branch_taken_0x161454) {
            ctx->pc = 0x161468u;
            goto label_161468;
        }
    }
    ctx->pc = 0x16145Cu;
    // 0x16145c: 0x26100018  addiu       $s0, $s0, 0x18
    ctx->pc = 0x16145cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x161460: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x161460u;
    {
        const bool branch_taken_0x161460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x161460) {
            ctx->pc = 0x161518u;
            goto label_161518;
        }
    }
    ctx->pc = 0x161468u;
label_161468:
    // 0x161468: 0x1600002b  bnez        $s0, . + 4 + (0x2B << 2)
    ctx->pc = 0x161468u;
    {
        const bool branch_taken_0x161468 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x161468) {
            ctx->pc = 0x161518u;
            goto label_161518;
        }
    }
    ctx->pc = 0x161470u;
    // 0x161470: 0x24100018  addiu       $s0, $zero, 0x18
    ctx->pc = 0x161470u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x161474: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x161474u;
    {
        const bool branch_taken_0x161474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x161474) {
            ctx->pc = 0x161518u;
            goto label_161518;
        }
    }
    ctx->pc = 0x16147Cu;
label_16147c:
    // 0x16147c: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x16147cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x161480: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x161480u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x161484: 0x24430018  addiu       $v1, $v0, 0x18
    ctx->pc = 0x161484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x161488: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161488u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16148c: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x16148cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x161490: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x161490u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x161494: 0x628023  subu        $s0, $v1, $v0
    ctx->pc = 0x161494u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x161498: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x161498u;
    {
        const bool branch_taken_0x161498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x161498) {
            ctx->pc = 0x161518u;
            goto label_161518;
        }
    }
    ctx->pc = 0x1614A0u;
label_1614a0:
    // 0x1614a0: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x1614a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1614a4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1614a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1614a8: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x1614a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1614ac: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1614ACu;
    {
        const bool branch_taken_0x1614ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1614ac) {
            ctx->pc = 0x1614ECu;
            goto label_1614ec;
        }
    }
    ctx->pc = 0x1614B4u;
    // 0x1614b4: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x1614b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1614b8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1614b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1614bc: 0x28410018  slti        $at, $v0, 0x18
    ctx->pc = 0x1614bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x1614c0: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x1614C0u;
    {
        const bool branch_taken_0x1614c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1614c0) {
            ctx->pc = 0x1614ECu;
            goto label_1614ec;
        }
    }
    ctx->pc = 0x1614C8u;
    // 0x1614c8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1614c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1614cc: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x1614ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1614d0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1614d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1614d4: 0x24430018  addiu       $v1, $v0, 0x18
    ctx->pc = 0x1614d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x1614d8: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x1614d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1614dc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1614dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1614e0: 0x628023  subu        $s0, $v1, $v0
    ctx->pc = 0x1614e0u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1614e4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1614E4u;
    {
        const bool branch_taken_0x1614e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1614e4) {
            ctx->pc = 0x161518u;
            goto label_161518;
        }
    }
    ctx->pc = 0x1614ECu;
label_1614ec:
    // 0x1614ec: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x1614ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1614f0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1614f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1614f4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1614f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1614f8: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x1614f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1614fc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1614fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x161500: 0x628023  subu        $s0, $v1, $v0
    ctx->pc = 0x161500u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x161504: 0x6010004  bgez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x161504u;
    {
        const bool branch_taken_0x161504 = (GPR_S64(ctx, 16) >= 0);
        if (branch_taken_0x161504) {
            ctx->pc = 0x161518u;
            goto label_161518;
        }
    }
    ctx->pc = 0x16150Cu;
    // 0x16150c: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x16150cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x161510: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x161510u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x161514: 0x24500012  addiu       $s0, $v0, 0x12
    ctx->pc = 0x161514u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
label_161518:
    // 0x161518: 0x101100  sll         $v0, $s0, 4
    ctx->pc = 0x161518u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x16151c: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x16151cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x161520: 0x28080  sll         $s0, $v0, 2
    ctx->pc = 0x161520u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x161524: 0x93a20040  lbu         $v0, 0x40($sp)
    ctx->pc = 0x161524u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x161528: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x161528u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16152c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16152cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161530: 0x9022a2f4  lbu         $v0, -0x5D0C($at)
    ctx->pc = 0x161530u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F4u));
    // 0x161534: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x161534u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x161538: 0x628823  subu        $s1, $v1, $v0
    ctx->pc = 0x161538u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x16153c: 0x6210009  bgez        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x16153Cu;
    {
        const bool branch_taken_0x16153c = (GPR_S64(ctx, 17) >= 0);
        if (branch_taken_0x16153c) {
            ctx->pc = 0x161564u;
            goto label_161564;
        }
    }
    ctx->pc = 0x161544u;
    // 0x161544: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x161544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x161548: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161548u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16154c: 0x9022a2f4  lbu         $v0, -0x5D0C($at)
    ctx->pc = 0x16154cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F4u));
    // 0x161550: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x161550u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x161554: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x161554u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x161558: 0x93a20040  lbu         $v0, 0x40($sp)
    ctx->pc = 0x161558u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x16155c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16155cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x161560: 0x628821  addu        $s1, $v1, $v0
    ctx->pc = 0x161560u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_161564:
    // 0x161564: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x161564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x161568: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x161568u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16156c: 0xc06e050  jal         func_1B8140
    ctx->pc = 0x16156Cu;
    SET_GPR_U32(ctx, 31, 0x161574u);
    ctx->pc = 0x1B8140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8140u, 0x16156Cu, 0x161574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161574u;
label_161574:
    // 0x161574: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x161574u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x161578: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161578u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16157c: 0xa022a2f5  sb          $v0, -0x5D0B($at)
    ctx->pc = 0x16157cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85A2F5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A2F5u, _value); } while (0);
    // 0x161580: 0x93a20040  lbu         $v0, 0x40($sp)
    ctx->pc = 0x161580u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x161584: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161584u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161588: 0xa022a2f4  sb          $v0, -0x5D0C($at)
    ctx->pc = 0x161588u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85A2F4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A2F4u, _value); } while (0);
    // 0x16158c: 0x93a20048  lbu         $v0, 0x48($sp)
    ctx->pc = 0x16158cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x161590: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x161590u;
    {
        const bool branch_taken_0x161590 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x161590) {
            ctx->pc = 0x1615ACu;
            goto label_1615ac;
        }
    }
    ctx->pc = 0x161598u;
    // 0x161598: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x161598u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16159c: 0x0  nop
    ctx->pc = 0x16159cu;
    // NOP
    // 0x1615a0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1615a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1615a4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1615A4u;
    {
        const bool branch_taken_0x1615a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1615a4) {
            ctx->pc = 0x1615C8u;
            goto label_1615c8;
        }
    }
    ctx->pc = 0x1615ACu;
label_1615ac:
    // 0x1615ac: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1615acu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1615b0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1615b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1615b4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1615b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1615b8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1615b8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1615bc: 0x0  nop
    ctx->pc = 0x1615bcu;
    // NOP
    // 0x1615c0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1615c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1615c4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1615c4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1615c8:
    // 0x1615c8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1615c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1615cc: 0xe420a2f0  swc1        $f0, -0x5D10($at)
    ctx->pc = 0x1615ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A2F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A2F0u, _value); } while (0); }
    // 0x1615d0: 0xc0591a0  jal         func_164680
    ctx->pc = 0x1615D0u;
    SET_GPR_U32(ctx, 31, 0x1615D8u);
    ctx->pc = 0x164680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x164680u, 0x1615D0u, 0x1615D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1615D8u;
label_1615d8:
    // 0x1615d8: 0x938289dc  lbu         $v0, -0x7624($gp)
    ctx->pc = 0x1615d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937052)));
    // 0x1615dc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1615dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1615e0: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x1615e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x1615e4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1615e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1615e8: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1615E8u;
    {
        const bool branch_taken_0x1615e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1615e8) {
            ctx->pc = 0x161600u;
            goto label_161600;
        }
    }
    ctx->pc = 0x1615F0u;
    // 0x1615f0: 0xc058ff0  jal         func_163FC0
    ctx->pc = 0x1615F0u;
    SET_GPR_U32(ctx, 31, 0x1615F8u);
    ctx->pc = 0x163FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163FC0u, 0x1615F0u, 0x1615F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1615F8u;
label_1615f8:
    // 0x1615f8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1615F8u;
    {
        const bool branch_taken_0x1615f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1615f8) {
            ctx->pc = 0x161608u;
            goto label_161608;
        }
    }
    ctx->pc = 0x161600u;
label_161600:
    // 0x161600: 0xc059024  jal         func_164090
    ctx->pc = 0x161600u;
    SET_GPR_U32(ctx, 31, 0x161608u);
    ctx->pc = 0x164090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x164090u, 0x161600u, 0x161608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161608u;
label_161608:
    // 0x161608: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x161608u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16160c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x16160cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x161610: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x161610u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x161614: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x161614u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x161618: 0x3e00008  jr          $ra
    ctx->pc = 0x161618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161618u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x161620u;
}
