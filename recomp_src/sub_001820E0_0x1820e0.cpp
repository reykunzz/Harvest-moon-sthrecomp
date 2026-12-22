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

// Function: sub_001820E0
// Address: 0x1820e0 - 0x182af0
void sub_001820E0_0x1820e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001820E0_0x1820e0");
#endif

    switch (ctx->pc) {
        case 0x182108u: goto label_182108;
        case 0x182118u: goto label_182118;
        case 0x182130u: goto label_182130;
        case 0x182194u: goto label_182194;
        case 0x1821a8u: goto label_1821a8;
        case 0x1821b8u: goto label_1821b8;
        case 0x1821d4u: goto label_1821d4;
        case 0x182248u: goto label_182248;
        case 0x18225cu: goto label_18225c;
        case 0x18226cu: goto label_18226c;
        case 0x182288u: goto label_182288;
        case 0x1822fcu: goto label_1822fc;
        case 0x182310u: goto label_182310;
        case 0x182320u: goto label_182320;
        case 0x182340u: goto label_182340;
        case 0x1823acu: goto label_1823ac;
        case 0x1823c0u: goto label_1823c0;
        case 0x1823d0u: goto label_1823d0;
        case 0x1823f0u: goto label_1823f0;
        case 0x182454u: goto label_182454;
        case 0x182468u: goto label_182468;
        case 0x182478u: goto label_182478;
        case 0x182498u: goto label_182498;
        case 0x18250cu: goto label_18250c;
        case 0x182534u: goto label_182534;
        case 0x182544u: goto label_182544;
        case 0x182564u: goto label_182564;
        case 0x1825ccu: goto label_1825cc;
        case 0x1825e0u: goto label_1825e0;
        case 0x1825f0u: goto label_1825f0;
        case 0x182608u: goto label_182608;
        case 0x182664u: goto label_182664;
        case 0x182678u: goto label_182678;
        case 0x182688u: goto label_182688;
        case 0x1826a0u: goto label_1826a0;
        case 0x1826fcu: goto label_1826fc;
        case 0x182710u: goto label_182710;
        case 0x182720u: goto label_182720;
        case 0x182740u: goto label_182740;
        case 0x1827a4u: goto label_1827a4;
        case 0x1827b8u: goto label_1827b8;
        case 0x1827c8u: goto label_1827c8;
        case 0x1827e4u: goto label_1827e4;
        case 0x182840u: goto label_182840;
        case 0x182854u: goto label_182854;
        case 0x182864u: goto label_182864;
        case 0x182884u: goto label_182884;
        case 0x1828f4u: goto label_1828f4;
        case 0x182908u: goto label_182908;
        case 0x182918u: goto label_182918;
        case 0x182934u: goto label_182934;
        case 0x182994u: goto label_182994;
        case 0x1829a8u: goto label_1829a8;
        case 0x1829b8u: goto label_1829b8;
        case 0x1829d4u: goto label_1829d4;
        case 0x182a34u: goto label_182a34;
        case 0x182a48u: goto label_182a48;
        case 0x182a58u: goto label_182a58;
        case 0x182a78u: goto label_182a78;
        default: break;
    }

    ctx->pc = 0x1820e0u;

    // 0x1820e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1820e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1820e4: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x1820e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x1820e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1820e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1820ec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1820ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1820f0: 0xa3a40038  sb          $a0, 0x38($sp)
    ctx->pc = 0x1820f0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 4));
    // 0x1820f4: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x1820f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1820f8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1820f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1820fc: 0x28610005  slti        $at, $v1, 0x5
    ctx->pc = 0x1820fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x182100: 0x10200024  beqz        $at, . + 4 + (0x24 << 2)
    ctx->pc = 0x182100u;
    {
        const bool branch_taken_0x182100 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x182100) {
            ctx->pc = 0x182194u;
            goto label_182194;
        }
    }
    ctx->pc = 0x182108u;
label_182108:
    // 0x182108: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x182108u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18210c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x18210cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x182110: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x182110u;
    SET_GPR_U32(ctx, 31, 0x182118u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x182110u, 0x182118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182118u;
label_182118:
    // 0x182118: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x182118u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18211c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x18211cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x182120: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x182120u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x182124: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x182124u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x182128: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x182128u;
    SET_GPR_U32(ctx, 31, 0x182130u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x182128u, 0x182130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182130u;
label_182130:
    // 0x182130: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x182130u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x182134: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x182134u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x182138: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x182138u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x18213c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x18213cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x182140: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x182140u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x182144: 0x24639a38  addiu       $v1, $v1, -0x65C8
    ctx->pc = 0x182144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941240));
    // 0x182148: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x182148u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x18214c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x18214cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x182150: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x182150u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x182154: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x182154u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x182158: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x182158u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x18215c: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x18215cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x182160: 0x1467ffe9  bne         $v1, $a3, . + 4 + (-0x17 << 2)
    ctx->pc = 0x182160u;
    {
        const bool branch_taken_0x182160 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
        if (branch_taken_0x182160) {
            ctx->pc = 0x182108u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_182108;
        }
    }
    ctx->pc = 0x182168u;
    // 0x182168: 0x93a60038  lbu         $a2, 0x38($sp)
    ctx->pc = 0x182168u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x18216c: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x18216cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x182170: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x182170u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x182174: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x182174u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x182178: 0x24839a38  addiu       $v1, $a0, -0x65C8
    ctx->pc = 0x182178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941240));
    // 0x18217c: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x18217cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x182180: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x182180u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x182184: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x182184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x182188: 0xa0660000  sb          $a2, 0x0($v1)
    ctx->pc = 0x182188u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x18218c: 0x10000250  b           . + 4 + (0x250 << 2)
    ctx->pc = 0x18218Cu;
    {
        const bool branch_taken_0x18218c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18218c) {
            ctx->pc = 0x182AD0u;
            goto label_182ad0;
        }
    }
    ctx->pc = 0x182194u;
label_182194:
    // 0x182194: 0x93a50038  lbu         $a1, 0x38($sp)
    ctx->pc = 0x182194u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x182198: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x182198u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x18219c: 0x2861000a  slti        $at, $v1, 0xA
    ctx->pc = 0x18219cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x1821a0: 0x10200029  beqz        $at, . + 4 + (0x29 << 2)
    ctx->pc = 0x1821A0u;
    {
        const bool branch_taken_0x1821a0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1821a0) {
            ctx->pc = 0x182248u;
            goto label_182248;
        }
    }
    ctx->pc = 0x1821A8u;
label_1821a8:
    // 0x1821a8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1821a8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1821ac: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1821acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1821b0: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1821B0u;
    SET_GPR_U32(ctx, 31, 0x1821B8u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1821B0u, 0x1821B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1821B8u;
label_1821b8:
    // 0x1821b8: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1821b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1821bc: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x1821bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1821c0: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x1821c0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1821c4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1821c4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1821c8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1821c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1821cc: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1821CCu;
    SET_GPR_U32(ctx, 31, 0x1821D4u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1821CCu, 0x1821D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1821D4u;
label_1821d4:
    // 0x1821d4: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x1821d4u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1821d8: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x1821d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1821dc: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1821dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1821e0: 0x70608e28  paddub      $s1, $v1, $zero
    ctx->pc = 0x1821e0u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x1821e4: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x1821e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1821e8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1821e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1821ec: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1821ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1821f0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1821f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1821f4: 0x24639a20  addiu       $v1, $v1, -0x65E0
    ctx->pc = 0x1821f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941216));
    // 0x1821f8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1821f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1821fc: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1821fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x182200: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x182200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x182204: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x182204u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x182208: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x182208u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x18220c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x18220cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x182210: 0x1483ffe5  bne         $a0, $v1, . + 4 + (-0x1B << 2)
    ctx->pc = 0x182210u;
    {
        const bool branch_taken_0x182210 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x182210) {
            ctx->pc = 0x1821A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1821a8;
        }
    }
    ctx->pc = 0x182218u;
    // 0x182218: 0x93a60038  lbu         $a2, 0x38($sp)
    ctx->pc = 0x182218u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x18221c: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x18221cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x182220: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x182220u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x182224: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x182224u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x182228: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x182228u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x18222c: 0x24639a20  addiu       $v1, $v1, -0x65E0
    ctx->pc = 0x18222cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941216));
    // 0x182230: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x182230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x182234: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x182234u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x182238: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x182238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x18223c: 0xa0660000  sb          $a2, 0x0($v1)
    ctx->pc = 0x18223cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x182240: 0x10000223  b           . + 4 + (0x223 << 2)
    ctx->pc = 0x182240u;
    {
        const bool branch_taken_0x182240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x182240) {
            ctx->pc = 0x182AD0u;
            goto label_182ad0;
        }
    }
    ctx->pc = 0x182248u;
label_182248:
    // 0x182248: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x182248u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x18224c: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x18224cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x182250: 0x2a01000f  slti        $at, $s0, 0xF
    ctx->pc = 0x182250u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x182254: 0x10200029  beqz        $at, . + 4 + (0x29 << 2)
    ctx->pc = 0x182254u;
    {
        const bool branch_taken_0x182254 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x182254) {
            ctx->pc = 0x1822FCu;
            goto label_1822fc;
        }
    }
    ctx->pc = 0x18225Cu;
label_18225c:
    // 0x18225c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18225cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x182260: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x182260u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x182264: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x182264u;
    SET_GPR_U32(ctx, 31, 0x18226Cu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x182264u, 0x18226Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18226Cu;
label_18226c:
    // 0x18226c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18226cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x182270: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x182270u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x182274: 0x72208628  paddub      $s0, $s1, $zero
    ctx->pc = 0x182274u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x182278: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x182278u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18227c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x18227cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x182280: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x182280u;
    SET_GPR_U32(ctx, 31, 0x182288u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x182280u, 0x182288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182288u;
label_182288:
    // 0x182288: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x182288u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x18228c: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x18228cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x182290: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x182290u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x182294: 0x70608e28  paddub      $s1, $v1, $zero
    ctx->pc = 0x182294u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x182298: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x182298u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x18229c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x18229cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1822a0: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1822a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1822a4: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1822a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1822a8: 0x24839a10  addiu       $v1, $a0, -0x65F0
    ctx->pc = 0x1822a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941200));
    // 0x1822ac: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x1822acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1822b0: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1822b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1822b4: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x1822b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1822b8: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x1822b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1822bc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1822bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1822c0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1822c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1822c4: 0x1483ffe5  bne         $a0, $v1, . + 4 + (-0x1B << 2)
    ctx->pc = 0x1822C4u;
    {
        const bool branch_taken_0x1822c4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1822c4) {
            ctx->pc = 0x18225Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18225c;
        }
    }
    ctx->pc = 0x1822CCu;
    // 0x1822cc: 0x93a60038  lbu         $a2, 0x38($sp)
    ctx->pc = 0x1822ccu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1822d0: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x1822d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1822d4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1822d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1822d8: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1822d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1822dc: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1822dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1822e0: 0x24639a10  addiu       $v1, $v1, -0x65F0
    ctx->pc = 0x1822e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941200));
    // 0x1822e4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1822e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1822e8: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x1822e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1822ec: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x1822ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1822f0: 0xa0660000  sb          $a2, 0x0($v1)
    ctx->pc = 0x1822f0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x1822f4: 0x100001f6  b           . + 4 + (0x1F6 << 2)
    ctx->pc = 0x1822F4u;
    {
        const bool branch_taken_0x1822f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1822f4) {
            ctx->pc = 0x182AD0u;
            goto label_182ad0;
        }
    }
    ctx->pc = 0x1822FCu;
label_1822fc:
    // 0x1822fc: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x1822fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x182300: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x182300u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x182304: 0x2a210014  slti        $at, $s1, 0x14
    ctx->pc = 0x182304u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x182308: 0x10200028  beqz        $at, . + 4 + (0x28 << 2)
    ctx->pc = 0x182308u;
    {
        const bool branch_taken_0x182308 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x182308) {
            ctx->pc = 0x1823ACu;
            goto label_1823ac;
        }
    }
    ctx->pc = 0x182310u;
label_182310:
    // 0x182310: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x182310u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x182314: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x182314u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x182318: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x182318u;
    SET_GPR_U32(ctx, 31, 0x182320u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x182318u, 0x182320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182320u;
label_182320:
    // 0x182320: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x182320u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x182324: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x182324u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x182328: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x182328u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x18232c: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x18232cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x182330: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x182330u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x182334: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x182334u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x182338: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x182338u;
    SET_GPR_U32(ctx, 31, 0x182340u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x182338u, 0x182340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182340u;
label_182340:
    // 0x182340: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x182340u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x182344: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x182344u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x182348: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x182348u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x18234c: 0x70608e28  paddub      $s1, $v1, $zero
    ctx->pc = 0x18234cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x182350: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x182350u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x182354: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x182354u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x182358: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x182358u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x18235c: 0x27878918  addiu       $a3, $gp, -0x76E8
    ctx->pc = 0x18235cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936856));
    // 0x182360: 0xe32021  addu        $a0, $a3, $v1
    ctx->pc = 0x182360u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x182364: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x182364u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x182368: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x182368u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x18236c: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x18236cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x182370: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x182370u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x182374: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x182374u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x182378: 0x1483ffe5  bne         $a0, $v1, . + 4 + (-0x1B << 2)
    ctx->pc = 0x182378u;
    {
        const bool branch_taken_0x182378 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x182378) {
            ctx->pc = 0x182310u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_182310;
        }
    }
    ctx->pc = 0x182380u;
    // 0x182380: 0x93a60038  lbu         $a2, 0x38($sp)
    ctx->pc = 0x182380u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x182384: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x182384u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x182388: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x182388u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x18238c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x18238cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x182390: 0x27858918  addiu       $a1, $gp, -0x76E8
    ctx->pc = 0x182390u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936856));
    // 0x182394: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x182394u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x182398: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x182398u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x18239c: 0x648021  addu        $s0, $v1, $a0
    ctx->pc = 0x18239cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1823a0: 0xa2060000  sb          $a2, 0x0($s0)
    ctx->pc = 0x1823a0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x1823a4: 0x100001ca  b           . + 4 + (0x1CA << 2)
    ctx->pc = 0x1823A4u;
    {
        const bool branch_taken_0x1823a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1823a4) {
            ctx->pc = 0x182AD0u;
            goto label_182ad0;
        }
    }
    ctx->pc = 0x1823ACu;
label_1823ac:
    // 0x1823ac: 0x93a50038  lbu         $a1, 0x38($sp)
    ctx->pc = 0x1823acu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1823b0: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x1823b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1823b4: 0x28610019  slti        $at, $v1, 0x19
    ctx->pc = 0x1823b4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)25) ? 1 : 0);
    // 0x1823b8: 0x10200026  beqz        $at, . + 4 + (0x26 << 2)
    ctx->pc = 0x1823B8u;
    {
        const bool branch_taken_0x1823b8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1823b8) {
            ctx->pc = 0x182454u;
            goto label_182454;
        }
    }
    ctx->pc = 0x1823C0u;
label_1823c0:
    // 0x1823c0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1823c0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1823c4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1823c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1823c8: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1823C8u;
    SET_GPR_U32(ctx, 31, 0x1823D0u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1823C8u, 0x1823D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1823D0u;
label_1823d0:
    // 0x1823d0: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x1823d0u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1823d4: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1823d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1823d8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1823d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1823dc: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x1823dcu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x1823e0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1823e0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1823e4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1823e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1823e8: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1823E8u;
    SET_GPR_U32(ctx, 31, 0x1823F0u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1823E8u, 0x1823F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1823F0u;
label_1823f0:
    // 0x1823f0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1823f0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1823f4: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1823f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1823f8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1823f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1823fc: 0x70608e28  paddub      $s1, $v1, $zero
    ctx->pc = 0x1823fcu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x182400: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x182400u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x182404: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x182404u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x182408: 0x27838920  addiu       $v1, $gp, -0x76E0
    ctx->pc = 0x182408u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936864));
    // 0x18240c: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x18240cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x182410: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x182410u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x182414: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x182414u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x182418: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x182418u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x18241c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x18241cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x182420: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x182420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x182424: 0x1483ffe6  bne         $a0, $v1, . + 4 + (-0x1A << 2)
    ctx->pc = 0x182424u;
    {
        const bool branch_taken_0x182424 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x182424) {
            ctx->pc = 0x1823C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1823c0;
        }
    }
    ctx->pc = 0x18242Cu;
    // 0x18242c: 0x93a60038  lbu         $a2, 0x38($sp)
    ctx->pc = 0x18242cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x182430: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x182430u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x182434: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x182434u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x182438: 0x27858920  addiu       $a1, $gp, -0x76E0
    ctx->pc = 0x182438u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936864));
    // 0x18243c: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x18243cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x182440: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x182440u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x182444: 0x648021  addu        $s0, $v1, $a0
    ctx->pc = 0x182444u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x182448: 0xa2060000  sb          $a2, 0x0($s0)
    ctx->pc = 0x182448u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x18244c: 0x100001a0  b           . + 4 + (0x1A0 << 2)
    ctx->pc = 0x18244Cu;
    {
        const bool branch_taken_0x18244c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18244c) {
            ctx->pc = 0x182AD0u;
            goto label_182ad0;
        }
    }
    ctx->pc = 0x182454u;
label_182454:
    // 0x182454: 0x93a50038  lbu         $a1, 0x38($sp)
    ctx->pc = 0x182454u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x182458: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x182458u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x18245c: 0x2861001e  slti        $at, $v1, 0x1E
    ctx->pc = 0x18245cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)30) ? 1 : 0);
    // 0x182460: 0x1020002a  beqz        $at, . + 4 + (0x2A << 2)
    ctx->pc = 0x182460u;
    {
        const bool branch_taken_0x182460 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x182460) {
            ctx->pc = 0x18250Cu;
            goto label_18250c;
        }
    }
    ctx->pc = 0x182468u;
label_182468:
    // 0x182468: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x182468u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18246c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x18246cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x182470: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x182470u;
    SET_GPR_U32(ctx, 31, 0x182478u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x182470u, 0x182478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182478u;
label_182478:
    // 0x182478: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x182478u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x18247c: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x18247cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x182480: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x182480u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x182484: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x182484u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x182488: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x182488u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18248c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x18248cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x182490: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x182490u;
    SET_GPR_U32(ctx, 31, 0x182498u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x182490u, 0x182498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182498u;
label_182498:
    // 0x182498: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x182498u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x18249c: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x18249cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1824a0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1824a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1824a4: 0x70608e28  paddub      $s1, $v1, $zero
    ctx->pc = 0x1824a4u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x1824a8: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x1824a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1824ac: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1824acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1824b0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1824b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1824b4: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x1824b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x1824b8: 0x24a39a00  addiu       $v1, $a1, -0x6600
    ctx->pc = 0x1824b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941184));
    // 0x1824bc: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1824bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1824c0: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1824c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1824c4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1824c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1824c8: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x1824c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1824cc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1824ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1824d0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1824d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1824d4: 0x1483ffe4  bne         $a0, $v1, . + 4 + (-0x1C << 2)
    ctx->pc = 0x1824D4u;
    {
        const bool branch_taken_0x1824d4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1824d4) {
            ctx->pc = 0x182468u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_182468;
        }
    }
    ctx->pc = 0x1824DCu;
    // 0x1824dc: 0x93a60038  lbu         $a2, 0x38($sp)
    ctx->pc = 0x1824dcu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1824e0: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x1824e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1824e4: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x1824e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1824e8: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x1824e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1824ec: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1824ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1824f0: 0x24659a00  addiu       $a1, $v1, -0x6600
    ctx->pc = 0x1824f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941184));
    // 0x1824f4: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x1824f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1824f8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1824f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1824fc: 0x648821  addu        $s1, $v1, $a0
    ctx->pc = 0x1824fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x182500: 0xa2260000  sb          $a2, 0x0($s1)
    ctx->pc = 0x182500u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x182504: 0x10000172  b           . + 4 + (0x172 << 2)
    ctx->pc = 0x182504u;
    {
        const bool branch_taken_0x182504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x182504) {
            ctx->pc = 0x182AD0u;
            goto label_182ad0;
        }
    }
    ctx->pc = 0x18250Cu;
label_18250c:
    // 0x18250c: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x18250cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x182510: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x182510u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x182514: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x182514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x182518: 0x1083016d  beq         $a0, $v1, . + 4 + (0x16D << 2)
    ctx->pc = 0x182518u;
    {
        const bool branch_taken_0x182518 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x182518) {
            ctx->pc = 0x182AD0u;
            goto label_182ad0;
        }
    }
    ctx->pc = 0x182520u;
    // 0x182520: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x182520u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x182524: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x182524u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x182528: 0x28610024  slti        $at, $v1, 0x24
    ctx->pc = 0x182528u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)36) ? 1 : 0);
    // 0x18252c: 0x10200027  beqz        $at, . + 4 + (0x27 << 2)
    ctx->pc = 0x18252Cu;
    {
        const bool branch_taken_0x18252c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x18252c) {
            ctx->pc = 0x1825CCu;
            goto label_1825cc;
        }
    }
    ctx->pc = 0x182534u;
label_182534:
    // 0x182534: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x182534u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x182538: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x182538u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18253c: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x18253Cu;
    SET_GPR_U32(ctx, 31, 0x182544u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x18253Cu, 0x182544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182544u;
label_182544:
    // 0x182544: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x182544u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x182548: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x182548u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x18254c: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x18254cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x182550: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x182550u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x182554: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x182554u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x182558: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x182558u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18255c: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x18255Cu;
    SET_GPR_U32(ctx, 31, 0x182564u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x18255Cu, 0x182564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182564u;
label_182564:
    // 0x182564: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x182564u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x182568: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x182568u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x18256c: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x18256cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x182570: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x182570u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x182574: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x182574u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x182578: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x182578u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x18257c: 0x27838910  addiu       $v1, $gp, -0x76F0
    ctx->pc = 0x18257cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936848));
    // 0x182580: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x182580u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x182584: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x182584u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x182588: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x182588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x18258c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x18258cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x182590: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x182590u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x182594: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x182594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x182598: 0x1483ffe6  bne         $a0, $v1, . + 4 + (-0x1A << 2)
    ctx->pc = 0x182598u;
    {
        const bool branch_taken_0x182598 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x182598) {
            ctx->pc = 0x182534u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_182534;
        }
    }
    ctx->pc = 0x1825A0u;
    // 0x1825a0: 0x93a50038  lbu         $a1, 0x38($sp)
    ctx->pc = 0x1825a0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1825a4: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x1825a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1825a8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1825a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1825ac: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1825acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1825b0: 0x27838910  addiu       $v1, $gp, -0x76F0
    ctx->pc = 0x1825b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936848));
    // 0x1825b4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1825b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1825b8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1825b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1825bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1825bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1825c0: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x1825c0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1825c4: 0x10000142  b           . + 4 + (0x142 << 2)
    ctx->pc = 0x1825C4u;
    {
        const bool branch_taken_0x1825c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1825c4) {
            ctx->pc = 0x182AD0u;
            goto label_182ad0;
        }
    }
    ctx->pc = 0x1825CCu;
label_1825cc:
    // 0x1825cc: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x1825ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1825d0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1825d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1825d4: 0x28610029  slti        $at, $v1, 0x29
    ctx->pc = 0x1825d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)41) ? 1 : 0);
    // 0x1825d8: 0x10200022  beqz        $at, . + 4 + (0x22 << 2)
    ctx->pc = 0x1825D8u;
    {
        const bool branch_taken_0x1825d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1825d8) {
            ctx->pc = 0x182664u;
            goto label_182664;
        }
    }
    ctx->pc = 0x1825E0u;
label_1825e0:
    // 0x1825e0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1825e0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1825e4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1825e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1825e8: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1825E8u;
    SET_GPR_U32(ctx, 31, 0x1825F0u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1825E8u, 0x1825F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1825F0u;
label_1825f0:
    // 0x1825f0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1825f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1825f4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1825f4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1825f8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1825f8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1825fc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1825fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x182600: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x182600u;
    SET_GPR_U32(ctx, 31, 0x182608u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x182600u, 0x182608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182608u;
label_182608:
    // 0x182608: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x182608u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18260c: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x18260cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x182610: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x182610u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x182614: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x182614u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x182618: 0x27838900  addiu       $v1, $gp, -0x7700
    ctx->pc = 0x182618u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936832));
    // 0x18261c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x18261cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x182620: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x182620u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x182624: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x182624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x182628: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x182628u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x18262c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x18262cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x182630: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x182630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x182634: 0x1483ffea  bne         $a0, $v1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x182634u;
    {
        const bool branch_taken_0x182634 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x182634) {
            ctx->pc = 0x1825E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1825e0;
        }
    }
    ctx->pc = 0x18263Cu;
    // 0x18263c: 0x93a50038  lbu         $a1, 0x38($sp)
    ctx->pc = 0x18263cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x182640: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x182640u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x182644: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x182644u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x182648: 0x27838900  addiu       $v1, $gp, -0x7700
    ctx->pc = 0x182648u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936832));
    // 0x18264c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x18264cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x182650: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x182650u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x182654: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x182654u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x182658: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x182658u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x18265c: 0x1000011c  b           . + 4 + (0x11C << 2)
    ctx->pc = 0x18265Cu;
    {
        const bool branch_taken_0x18265c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18265c) {
            ctx->pc = 0x182AD0u;
            goto label_182ad0;
        }
    }
    ctx->pc = 0x182664u;
label_182664:
    // 0x182664: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x182664u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x182668: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x182668u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x18266c: 0x2861002e  slti        $at, $v1, 0x2E
    ctx->pc = 0x18266cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)46) ? 1 : 0);
    // 0x182670: 0x10200022  beqz        $at, . + 4 + (0x22 << 2)
    ctx->pc = 0x182670u;
    {
        const bool branch_taken_0x182670 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x182670) {
            ctx->pc = 0x1826FCu;
            goto label_1826fc;
        }
    }
    ctx->pc = 0x182678u;
label_182678:
    // 0x182678: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x182678u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18267c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x18267cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x182680: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x182680u;
    SET_GPR_U32(ctx, 31, 0x182688u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x182680u, 0x182688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182688u;
label_182688:
    // 0x182688: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x182688u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18268c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x18268cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x182690: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x182690u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x182694: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x182694u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x182698: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x182698u;
    SET_GPR_U32(ctx, 31, 0x1826A0u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x182698u, 0x1826A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1826A0u;
label_1826a0:
    // 0x1826a0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1826a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1826a4: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x1826a4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1826a8: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1826a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1826ac: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x1826acu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1826b0: 0x278388f8  addiu       $v1, $gp, -0x7708
    ctx->pc = 0x1826b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936824));
    // 0x1826b4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1826b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1826b8: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1826b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1826bc: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1826bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1826c0: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1826c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1826c4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1826c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1826c8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1826c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1826cc: 0x1483ffea  bne         $a0, $v1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x1826CCu;
    {
        const bool branch_taken_0x1826cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1826cc) {
            ctx->pc = 0x182678u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_182678;
        }
    }
    ctx->pc = 0x1826D4u;
    // 0x1826d4: 0x93a70038  lbu         $a3, 0x38($sp)
    ctx->pc = 0x1826d4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1826d8: 0x322600ff  andi        $a2, $s1, 0xFF
    ctx->pc = 0x1826d8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1826dc: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x1826dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x1826e0: 0x278588f8  addiu       $a1, $gp, -0x7708
    ctx->pc = 0x1826e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936824));
    // 0x1826e4: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x1826e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1826e8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1826e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1826ec: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1826ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1826f0: 0xa0870000  sb          $a3, 0x0($a0)
    ctx->pc = 0x1826f0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x1826f4: 0x100000f6  b           . + 4 + (0xF6 << 2)
    ctx->pc = 0x1826F4u;
    {
        const bool branch_taken_0x1826f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1826f4) {
            ctx->pc = 0x182AD0u;
            goto label_182ad0;
        }
    }
    ctx->pc = 0x1826FCu;
label_1826fc:
    // 0x1826fc: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x1826fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x182700: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x182700u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x182704: 0x28610033  slti        $at, $v1, 0x33
    ctx->pc = 0x182704u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)51) ? 1 : 0);
    // 0x182708: 0x10200026  beqz        $at, . + 4 + (0x26 << 2)
    ctx->pc = 0x182708u;
    {
        const bool branch_taken_0x182708 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x182708) {
            ctx->pc = 0x1827A4u;
            goto label_1827a4;
        }
    }
    ctx->pc = 0x182710u;
label_182710:
    // 0x182710: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x182710u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x182714: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x182714u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x182718: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x182718u;
    SET_GPR_U32(ctx, 31, 0x182720u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x182718u, 0x182720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182720u;
label_182720:
    // 0x182720: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x182720u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x182724: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x182724u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x182728: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x182728u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x18272c: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x18272cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x182730: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x182730u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x182734: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x182734u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x182738: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x182738u;
    SET_GPR_U32(ctx, 31, 0x182740u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x182738u, 0x182740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182740u;
label_182740:
    // 0x182740: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x182740u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x182744: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x182744u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x182748: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x182748u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x18274c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x18274cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x182750: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x182750u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x182754: 0x27838908  addiu       $v1, $gp, -0x76F8
    ctx->pc = 0x182754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936840));
    // 0x182758: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x182758u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x18275c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x18275cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x182760: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x182760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x182764: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x182764u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x182768: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x182768u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x18276c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x18276cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x182770: 0x1483ffe7  bne         $a0, $v1, . + 4 + (-0x19 << 2)
    ctx->pc = 0x182770u;
    {
        const bool branch_taken_0x182770 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x182770) {
            ctx->pc = 0x182710u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_182710;
        }
    }
    ctx->pc = 0x182778u;
    // 0x182778: 0x93a50038  lbu         $a1, 0x38($sp)
    ctx->pc = 0x182778u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x18277c: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x18277cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x182780: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x182780u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x182784: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x182784u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x182788: 0x27848908  addiu       $a0, $gp, -0x76F8
    ctx->pc = 0x182788u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936840));
    // 0x18278c: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x18278cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x182790: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x182790u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x182794: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x182794u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x182798: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x182798u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x18279c: 0x100000cc  b           . + 4 + (0xCC << 2)
    ctx->pc = 0x18279Cu;
    {
        const bool branch_taken_0x18279c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18279c) {
            ctx->pc = 0x182AD0u;
            goto label_182ad0;
        }
    }
    ctx->pc = 0x1827A4u;
label_1827a4:
    // 0x1827a4: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x1827a4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1827a8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1827a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1827ac: 0x28610038  slti        $at, $v1, 0x38
    ctx->pc = 0x1827acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)56) ? 1 : 0);
    // 0x1827b0: 0x10200023  beqz        $at, . + 4 + (0x23 << 2)
    ctx->pc = 0x1827B0u;
    {
        const bool branch_taken_0x1827b0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1827b0) {
            ctx->pc = 0x182840u;
            goto label_182840;
        }
    }
    ctx->pc = 0x1827B8u;
label_1827b8:
    // 0x1827b8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1827b8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1827bc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1827bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1827c0: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1827C0u;
    SET_GPR_U32(ctx, 31, 0x1827C8u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1827C0u, 0x1827C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1827C8u;
label_1827c8:
    // 0x1827c8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1827c8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1827cc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1827ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1827d0: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1827d0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1827d4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1827d4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1827d8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1827d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1827dc: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1827DCu;
    SET_GPR_U32(ctx, 31, 0x1827E4u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1827DCu, 0x1827E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1827E4u;
label_1827e4:
    // 0x1827e4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1827e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1827e8: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x1827e8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1827ec: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x1827ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1827f0: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x1827f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1827f4: 0x278388f0  addiu       $v1, $gp, -0x7710
    ctx->pc = 0x1827f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936816));
    // 0x1827f8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1827f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1827fc: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1827fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x182800: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x182800u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x182804: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x182804u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x182808: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x182808u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x18280c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x18280cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x182810: 0x1483ffe9  bne         $a0, $v1, . + 4 + (-0x17 << 2)
    ctx->pc = 0x182810u;
    {
        const bool branch_taken_0x182810 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x182810) {
            ctx->pc = 0x1827B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1827b8;
        }
    }
    ctx->pc = 0x182818u;
    // 0x182818: 0x93a50038  lbu         $a1, 0x38($sp)
    ctx->pc = 0x182818u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x18281c: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x18281cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x182820: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x182820u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x182824: 0x278388f0  addiu       $v1, $gp, -0x7710
    ctx->pc = 0x182824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936816));
    // 0x182828: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x182828u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x18282c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x18282cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x182830: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x182830u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x182834: 0xa0c50000  sb          $a1, 0x0($a2)
    ctx->pc = 0x182834u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x182838: 0x100000a5  b           . + 4 + (0xA5 << 2)
    ctx->pc = 0x182838u;
    {
        const bool branch_taken_0x182838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x182838) {
            ctx->pc = 0x182AD0u;
            goto label_182ad0;
        }
    }
    ctx->pc = 0x182840u;
label_182840:
    // 0x182840: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x182840u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x182844: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x182844u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x182848: 0x2861003d  slti        $at, $v1, 0x3D
    ctx->pc = 0x182848u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x18284c: 0x10200029  beqz        $at, . + 4 + (0x29 << 2)
    ctx->pc = 0x18284Cu;
    {
        const bool branch_taken_0x18284c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x18284c) {
            ctx->pc = 0x1828F4u;
            goto label_1828f4;
        }
    }
    ctx->pc = 0x182854u;
label_182854:
    // 0x182854: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x182854u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x182858: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x182858u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18285c: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x18285Cu;
    SET_GPR_U32(ctx, 31, 0x182864u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x18285Cu, 0x182864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182864u;
label_182864:
    // 0x182864: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x182864u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x182868: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x182868u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x18286c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x18286cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x182870: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x182870u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x182874: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x182874u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x182878: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x182878u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18287c: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x18287Cu;
    SET_GPR_U32(ctx, 31, 0x182884u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x18287Cu, 0x182884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182884u;
label_182884:
    // 0x182884: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x182884u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x182888: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x182888u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x18288c: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x18288cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x182890: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x182890u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x182894: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x182894u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x182898: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x182898u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x18289c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x18289cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1828a0: 0x246599f0  addiu       $a1, $v1, -0x6610
    ctx->pc = 0x1828a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941168));
    // 0x1828a4: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x1828a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1828a8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1828a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1828ac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1828acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1828b0: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1828b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1828b4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1828b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1828b8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1828b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1828bc: 0x1483ffe5  bne         $a0, $v1, . + 4 + (-0x1B << 2)
    ctx->pc = 0x1828BCu;
    {
        const bool branch_taken_0x1828bc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1828bc) {
            ctx->pc = 0x182854u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_182854;
        }
    }
    ctx->pc = 0x1828C4u;
    // 0x1828c4: 0x93a70038  lbu         $a3, 0x38($sp)
    ctx->pc = 0x1828c4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1828c8: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x1828c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1828cc: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1828ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1828d0: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1828d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1828d4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1828d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1828d8: 0x246499f0  addiu       $a0, $v1, -0x6610
    ctx->pc = 0x1828d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941168));
    // 0x1828dc: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x1828dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1828e0: 0x320600ff  andi        $a2, $s0, 0xFF
    ctx->pc = 0x1828e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1828e4: 0xc32021  addu        $a0, $a2, $v1
    ctx->pc = 0x1828e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x1828e8: 0xa0870000  sb          $a3, 0x0($a0)
    ctx->pc = 0x1828e8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x1828ec: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x1828ECu;
    {
        const bool branch_taken_0x1828ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1828ec) {
            ctx->pc = 0x182AD0u;
            goto label_182ad0;
        }
    }
    ctx->pc = 0x1828F4u;
label_1828f4:
    // 0x1828f4: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x1828f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1828f8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1828f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1828fc: 0x28610042  slti        $at, $v1, 0x42
    ctx->pc = 0x1828fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)66) ? 1 : 0);
    // 0x182900: 0x10200024  beqz        $at, . + 4 + (0x24 << 2)
    ctx->pc = 0x182900u;
    {
        const bool branch_taken_0x182900 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x182900) {
            ctx->pc = 0x182994u;
            goto label_182994;
        }
    }
    ctx->pc = 0x182908u;
label_182908:
    // 0x182908: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x182908u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18290c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x18290cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x182910: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x182910u;
    SET_GPR_U32(ctx, 31, 0x182918u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x182910u, 0x182918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182918u;
label_182918:
    // 0x182918: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x182918u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x18291c: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x18291cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x182920: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x182920u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x182924: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x182924u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x182928: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x182928u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18292c: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x18292Cu;
    SET_GPR_U32(ctx, 31, 0x182934u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x18292Cu, 0x182934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182934u;
label_182934:
    // 0x182934: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x182934u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x182938: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x182938u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x18293c: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x18293cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x182940: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x182940u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x182944: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x182944u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x182948: 0x278588e0  addiu       $a1, $gp, -0x7720
    ctx->pc = 0x182948u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936800));
    // 0x18294c: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x18294cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x182950: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x182950u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x182954: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x182954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x182958: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x182958u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x18295c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x18295cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x182960: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x182960u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x182964: 0x1483ffe8  bne         $a0, $v1, . + 4 + (-0x18 << 2)
    ctx->pc = 0x182964u;
    {
        const bool branch_taken_0x182964 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x182964) {
            ctx->pc = 0x182908u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_182908;
        }
    }
    ctx->pc = 0x18296Cu;
    // 0x18296c: 0x93a50038  lbu         $a1, 0x38($sp)
    ctx->pc = 0x18296cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x182970: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x182970u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x182974: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x182974u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x182978: 0x278388e0  addiu       $v1, $gp, -0x7720
    ctx->pc = 0x182978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936800));
    // 0x18297c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x18297cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x182980: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x182980u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x182984: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x182984u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x182988: 0xa0c50000  sb          $a1, 0x0($a2)
    ctx->pc = 0x182988u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x18298c: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x18298Cu;
    {
        const bool branch_taken_0x18298c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18298c) {
            ctx->pc = 0x182AD0u;
            goto label_182ad0;
        }
    }
    ctx->pc = 0x182994u;
label_182994:
    // 0x182994: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x182994u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x182998: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x182998u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x18299c: 0x28610047  slti        $at, $v1, 0x47
    ctx->pc = 0x18299cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)71) ? 1 : 0);
    // 0x1829a0: 0x10200024  beqz        $at, . + 4 + (0x24 << 2)
    ctx->pc = 0x1829A0u;
    {
        const bool branch_taken_0x1829a0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1829a0) {
            ctx->pc = 0x182A34u;
            goto label_182a34;
        }
    }
    ctx->pc = 0x1829A8u;
label_1829a8:
    // 0x1829a8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1829a8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1829ac: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1829acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1829b0: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1829B0u;
    SET_GPR_U32(ctx, 31, 0x1829B8u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1829B0u, 0x1829B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1829B8u;
label_1829b8:
    // 0x1829b8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1829b8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1829bc: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1829bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1829c0: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1829c0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1829c4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1829c4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1829c8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1829c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1829cc: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1829CCu;
    SET_GPR_U32(ctx, 31, 0x1829D4u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1829CCu, 0x1829D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1829D4u;
label_1829d4:
    // 0x1829d4: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1829d4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1829d8: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1829d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1829dc: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x1829dcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1829e0: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1829e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1829e4: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1829e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1829e8: 0x278588e8  addiu       $a1, $gp, -0x7718
    ctx->pc = 0x1829e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936808));
    // 0x1829ec: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x1829ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1829f0: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1829f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1829f4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1829f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1829f8: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x1829f8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1829fc: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1829fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x182a00: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x182a00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x182a04: 0x1464ffe8  bne         $v1, $a0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x182A04u;
    {
        const bool branch_taken_0x182a04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x182a04) {
            ctx->pc = 0x1829A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1829a8;
        }
    }
    ctx->pc = 0x182A0Cu;
    // 0x182a0c: 0x93a50038  lbu         $a1, 0x38($sp)
    ctx->pc = 0x182a0cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x182a10: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x182a10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x182a14: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x182a14u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x182a18: 0x278388e8  addiu       $v1, $gp, -0x7718
    ctx->pc = 0x182a18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936808));
    // 0x182a1c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x182a1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x182a20: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x182a20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x182a24: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x182a24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x182a28: 0xa0850000  sb          $a1, 0x0($a0)
    ctx->pc = 0x182a28u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x182a2c: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x182A2Cu;
    {
        const bool branch_taken_0x182a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x182a2c) {
            ctx->pc = 0x182AD0u;
            goto label_182ad0;
        }
    }
    ctx->pc = 0x182A34u;
label_182a34:
    // 0x182a34: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x182a34u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x182a38: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x182a38u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x182a3c: 0x28c1004c  slti        $at, $a2, 0x4C
    ctx->pc = 0x182a3cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)76) ? 1 : 0);
    // 0x182a40: 0x10200023  beqz        $at, . + 4 + (0x23 << 2)
    ctx->pc = 0x182A40u;
    {
        const bool branch_taken_0x182a40 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x182a40) {
            ctx->pc = 0x182AD0u;
            goto label_182ad0;
        }
    }
    ctx->pc = 0x182A48u;
label_182a48:
    // 0x182a48: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x182a48u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x182a4c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x182a4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x182a50: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x182A50u;
    SET_GPR_U32(ctx, 31, 0x182A58u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x182A50u, 0x182A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182A58u;
label_182a58:
    // 0x182a58: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x182a58u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x182a5c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x182a5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x182a60: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x182a60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x182a64: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x182a64u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x182a68: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x182a68u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x182a6c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x182a6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x182a70: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x182A70u;
    SET_GPR_U32(ctx, 31, 0x182A78u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x182A70u, 0x182A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182A78u;
label_182a78:
    // 0x182a78: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x182a78u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x182a7c: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x182a7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x182a80: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x182a80u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x182a84: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x182a84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x182a88: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x182a88u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x182a8c: 0x278388d8  addiu       $v1, $gp, -0x7728
    ctx->pc = 0x182a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936792));
    // 0x182a90: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x182a90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x182a94: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x182a94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x182a98: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x182a98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x182a9c: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x182a9cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x182aa0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x182aa0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x182aa4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x182aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x182aa8: 0x1483ffe7  bne         $a0, $v1, . + 4 + (-0x19 << 2)
    ctx->pc = 0x182AA8u;
    {
        const bool branch_taken_0x182aa8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x182aa8) {
            ctx->pc = 0x182A48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_182a48;
        }
    }
    ctx->pc = 0x182AB0u;
    // 0x182ab0: 0x93a50038  lbu         $a1, 0x38($sp)
    ctx->pc = 0x182ab0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x182ab4: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x182ab4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x182ab8: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x182ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x182abc: 0x279188d8  addiu       $s1, $gp, -0x7728
    ctx->pc = 0x182abcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936792));
    // 0x182ac0: 0x2232021  addu        $a0, $s1, $v1
    ctx->pc = 0x182ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x182ac4: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x182ac4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x182ac8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x182ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x182acc: 0xa0850000  sb          $a1, 0x0($a0)
    ctx->pc = 0x182accu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
label_182ad0:
    // 0x182ad0: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x182ad0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x182ad4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x182ad4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x182ad8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x182ad8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x182adc: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x182adcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x182ae0: 0x3e00008  jr          $ra
    ctx->pc = 0x182AE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x182AE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x182AE8u;
    // 0x182ae8: 0x0  nop
    ctx->pc = 0x182ae8u;
    // NOP
    // 0x182aec: 0x0  nop
    ctx->pc = 0x182aecu;
    // NOP
    ctx->pc = 0x182af0u;
}
