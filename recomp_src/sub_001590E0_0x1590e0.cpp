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

// Function: sub_001590E0
// Address: 0x1590e0 - 0x159530
void sub_001590E0_0x1590e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001590E0_0x1590e0");
#endif

    switch (ctx->pc) {
        case 0x15911cu: goto label_15911c;
        case 0x159128u: goto label_159128;
        case 0x159138u: goto label_159138;
        case 0x159150u: goto label_159150;
        case 0x15916cu: goto label_15916c;
        case 0x159174u: goto label_159174;
        case 0x1591b8u: goto label_1591b8;
        case 0x1591d4u: goto label_1591d4;
        case 0x1591e4u: goto label_1591e4;
        case 0x1591fcu: goto label_1591fc;
        case 0x15920cu: goto label_15920c;
        case 0x15921cu: goto label_15921c;
        case 0x15922cu: goto label_15922c;
        case 0x15923cu: goto label_15923c;
        case 0x159254u: goto label_159254;
        case 0x159288u: goto label_159288;
        case 0x1592acu: goto label_1592ac;
        case 0x1592b4u: goto label_1592b4;
        case 0x1592d8u: goto label_1592d8;
        case 0x1592e0u: goto label_1592e0;
        case 0x15930cu: goto label_15930c;
        case 0x159330u: goto label_159330;
        case 0x159374u: goto label_159374;
        case 0x159394u: goto label_159394;
        case 0x1593bcu: goto label_1593bc;
        case 0x1593ccu: goto label_1593cc;
        case 0x1593dcu: goto label_1593dc;
        case 0x1593ecu: goto label_1593ec;
        case 0x1593fcu: goto label_1593fc;
        case 0x159404u: goto label_159404;
        case 0x159428u: goto label_159428;
        case 0x15946cu: goto label_15946c;
        case 0x159488u: goto label_159488;
        case 0x1594b4u: goto label_1594b4;
        case 0x1594c4u: goto label_1594c4;
        case 0x1594d4u: goto label_1594d4;
        case 0x1594e4u: goto label_1594e4;
        case 0x1594f4u: goto label_1594f4;
        case 0x159504u: goto label_159504;
        case 0x159510u: goto label_159510;
        case 0x15951cu: goto label_15951c;
        default: break;
    }

    ctx->pc = 0x1590e0u;

    // 0x1590e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1590e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1590e4: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x1590e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x1590e8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1590e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1590ec: 0xa7a40030  sh          $a0, 0x30($sp)
    ctx->pc = 0x1590ecu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 4));
    // 0x1590f0: 0xa7a50038  sh          $a1, 0x38($sp)
    ctx->pc = 0x1590f0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 56), (uint16_t)GPR_U32(ctx, 5));
    // 0x1590f4: 0xa7a60040  sh          $a2, 0x40($sp)
    ctx->pc = 0x1590f4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 6));
    // 0x1590f8: 0xa3a70048  sb          $a3, 0x48($sp)
    ctx->pc = 0x1590f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 72), (uint8_t)GPR_U32(ctx, 7));
    // 0x1590fc: 0xa3a80050  sb          $t0, 0x50($sp)
    ctx->pc = 0x1590fcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 8));
    // 0x159100: 0xa3a90058  sb          $t1, 0x58($sp)
    ctx->pc = 0x159100u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 88), (uint8_t)GPR_U32(ctx, 9));
    // 0x159104: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x159104u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x159108: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x159108u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15910c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x15910Cu;
    {
        const bool branch_taken_0x15910c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15910c) {
            ctx->pc = 0x15911Cu;
            goto label_15911c;
        }
    }
    ctx->pc = 0x159114u;
    // 0x159114: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x159114u;
    {
        const bool branch_taken_0x159114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x159114) {
            ctx->pc = 0x159174u;
            goto label_159174;
        }
    }
    ctx->pc = 0x15911Cu;
label_15911c:
    // 0x15911c: 0x97a40040  lhu         $a0, 0x40($sp)
    ctx->pc = 0x15911cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x159120: 0xc0488e4  jal         func_122390
    ctx->pc = 0x159120u;
    SET_GPR_U32(ctx, 31, 0x159128u);
    ctx->pc = 0x122390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122390u, 0x159120u, 0x159128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159128u;
label_159128:
    // 0x159128: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x159128u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x15912c: 0x97a40040  lhu         $a0, 0x40($sp)
    ctx->pc = 0x15912cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x159130: 0xc048e14  jal         func_123850
    ctx->pc = 0x159130u;
    SET_GPR_U32(ctx, 31, 0x159138u);
    ctx->pc = 0x123850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123850u, 0x159130u, 0x159138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159138u;
label_159138:
    // 0x159138: 0x97a40030  lhu         $a0, 0x30($sp)
    ctx->pc = 0x159138u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15913c: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x15913cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x159140: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x159140u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x159144: 0x93a70048  lbu         $a3, 0x48($sp)
    ctx->pc = 0x159144u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x159148: 0xc0563f8  jal         func_158FE0
    ctx->pc = 0x159148u;
    SET_GPR_U32(ctx, 31, 0x159150u);
    ctx->pc = 0x158FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158FE0u, 0x159148u, 0x159150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159150u;
label_159150:
    // 0x159150: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x159150u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x159154: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x159154u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x159158: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x159158u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x15915c: 0x97a40030  lhu         $a0, 0x30($sp)
    ctx->pc = 0x15915cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x159160: 0x97a50040  lhu         $a1, 0x40($sp)
    ctx->pc = 0x159160u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x159164: 0xc0491bc  jal         func_1246F0
    ctx->pc = 0x159164u;
    SET_GPR_U32(ctx, 31, 0x15916Cu);
    ctx->pc = 0x1246F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1246F0u, 0x159164u, 0x15916Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15916Cu;
label_15916c:
    // 0x15916c: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x15916Cu;
    {
        const bool branch_taken_0x15916c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15916c) {
            ctx->pc = 0x15930Cu;
            goto label_15930c;
        }
    }
    ctx->pc = 0x159174u;
label_159174:
    // 0x159174: 0x3c02442f  lui         $v0, 0x442F
    ctx->pc = 0x159174u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17455 << 16));
    // 0x159178: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x159178u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x15917c: 0x3c0244fa  lui         $v0, 0x44FA
    ctx->pc = 0x15917cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17658 << 16));
    // 0x159180: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x159180u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x159184: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x159184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x159188: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x159188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x15918c: 0x3c0200c4  lui         $v0, 0xC4
    ctx->pc = 0x15918cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)196 << 16));
    // 0x159190: 0x3446d000  ori         $a2, $v0, 0xD000
    ctx->pc = 0x159190u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)53248);
    // 0x159194: 0x97a40030  lhu         $a0, 0x30($sp)
    ctx->pc = 0x159194u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x159198: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x159198u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x15919c: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x15919cu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1591a0: 0x240800ab  addiu       $t0, $zero, 0xAB
    ctx->pc = 0x1591a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 171));
    // 0x1591a4: 0x24090010  addiu       $t1, $zero, 0x10
    ctx->pc = 0x1591a4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1591a8: 0x240a0002  addiu       $t2, $zero, 0x2
    ctx->pc = 0x1591a8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1591ac: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x1591acu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1591b0: 0xc0562d4  jal         func_158B50
    ctx->pc = 0x1591B0u;
    SET_GPR_U32(ctx, 31, 0x1591B8u);
    ctx->pc = 0x158B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158B50u, 0x1591B0u, 0x1591B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1591B8u;
label_1591b8:
    // 0x1591b8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1591b8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1591bc: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1591bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1591c0: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1591c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1591c4: 0x97a40030  lhu         $a0, 0x30($sp)
    ctx->pc = 0x1591c4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1591c8: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x1591c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1591cc: 0xc0491bc  jal         func_1246F0
    ctx->pc = 0x1591CCu;
    SET_GPR_U32(ctx, 31, 0x1591D4u);
    ctx->pc = 0x1246F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1246F0u, 0x1591CCu, 0x1591D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1591D4u;
label_1591d4:
    // 0x1591d4: 0x97a40030  lhu         $a0, 0x30($sp)
    ctx->pc = 0x1591d4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1591d8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1591d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1591dc: 0xc0488b8  jal         func_1222E0
    ctx->pc = 0x1591DCu;
    SET_GPR_U32(ctx, 31, 0x1591E4u);
    ctx->pc = 0x1222E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1222E0u, 0x1591DCu, 0x1591E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1591E4u;
label_1591e4:
    // 0x1591e4: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1591e4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1591e8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1591e8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1591ec: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1591ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1591f0: 0x97a40030  lhu         $a0, 0x30($sp)
    ctx->pc = 0x1591f0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1591f4: 0xc048fa0  jal         func_123E80
    ctx->pc = 0x1591F4u;
    SET_GPR_U32(ctx, 31, 0x1591FCu);
    ctx->pc = 0x123E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123E80u, 0x1591F4u, 0x1591FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1591FCu;
label_1591fc:
    // 0x1591fc: 0x97a40030  lhu         $a0, 0x30($sp)
    ctx->pc = 0x1591fcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x159200: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x159200u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x159204: 0xc0488dc  jal         func_122370
    ctx->pc = 0x159204u;
    SET_GPR_U32(ctx, 31, 0x15920Cu);
    ctx->pc = 0x122370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122370u, 0x159204u, 0x15920Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15920Cu;
label_15920c:
    // 0x15920c: 0x97a40030  lhu         $a0, 0x30($sp)
    ctx->pc = 0x15920cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x159210: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x159210u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x159214: 0xc0489d8  jal         func_122760
    ctx->pc = 0x159214u;
    SET_GPR_U32(ctx, 31, 0x15921Cu);
    ctx->pc = 0x122760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122760u, 0x159214u, 0x15921Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15921Cu;
label_15921c:
    // 0x15921c: 0x97a40030  lhu         $a0, 0x30($sp)
    ctx->pc = 0x15921cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x159220: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x159220u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x159224: 0xc0488c0  jal         func_122300
    ctx->pc = 0x159224u;
    SET_GPR_U32(ctx, 31, 0x15922Cu);
    ctx->pc = 0x122300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122300u, 0x159224u, 0x15922Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15922Cu;
label_15922c:
    // 0x15922c: 0x97a40030  lhu         $a0, 0x30($sp)
    ctx->pc = 0x15922cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x159230: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x159230u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x159234: 0xc0488ec  jal         func_1223B0
    ctx->pc = 0x159234u;
    SET_GPR_U32(ctx, 31, 0x15923Cu);
    ctx->pc = 0x1223B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1223B0u, 0x159234u, 0x15923Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15923Cu;
label_15923c:
    // 0x15923c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x15923cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x159240: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x159240u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x159244: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x159244u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x159248: 0x97a40030  lhu         $a0, 0x30($sp)
    ctx->pc = 0x159248u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15924c: 0xc048fd4  jal         func_123F50
    ctx->pc = 0x15924Cu;
    SET_GPR_U32(ctx, 31, 0x159254u);
    ctx->pc = 0x123F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123F50u, 0x15924Cu, 0x159254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159254u;
label_159254:
    // 0x159254: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x159254u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x159258: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x159258u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15925c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x15925cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x159260: 0x1083001f  beq         $a0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x159260u;
    {
        const bool branch_taken_0x159260 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x159260) {
            ctx->pc = 0x1592E0u;
            goto label_1592e0;
        }
    }
    ctx->pc = 0x159268u;
    // 0x159268: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x159268u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x15926c: 0x10830011  beq         $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x15926Cu;
    {
        const bool branch_taken_0x15926c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x15926c) {
            ctx->pc = 0x1592B4u;
            goto label_1592b4;
        }
    }
    ctx->pc = 0x159274u;
    // 0x159274: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x159274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x159278: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x159278u;
    {
        const bool branch_taken_0x159278 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x159278) {
            ctx->pc = 0x159288u;
            goto label_159288;
        }
    }
    ctx->pc = 0x159280u;
    // 0x159280: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x159280u;
    {
        const bool branch_taken_0x159280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x159280) {
            ctx->pc = 0x15930Cu;
            goto label_15930c;
        }
    }
    ctx->pc = 0x159288u;
label_159288:
    // 0x159288: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x159288u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x15928c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x15928cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x159290: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x159290u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x159294: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x159294u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x159298: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x159298u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x15929c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x15929cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1592a0: 0x97a40030  lhu         $a0, 0x30($sp)
    ctx->pc = 0x1592a0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1592a4: 0xc049004  jal         func_124010
    ctx->pc = 0x1592A4u;
    SET_GPR_U32(ctx, 31, 0x1592ACu);
    ctx->pc = 0x124010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124010u, 0x1592A4u, 0x1592ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1592ACu;
label_1592ac:
    // 0x1592ac: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1592ACu;
    {
        const bool branch_taken_0x1592ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1592ac) {
            ctx->pc = 0x15930Cu;
            goto label_15930c;
        }
    }
    ctx->pc = 0x1592B4u;
label_1592b4:
    // 0x1592b4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1592b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1592b8: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1592b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1592bc: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x1592bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x1592c0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1592c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1592c4: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x1592c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x1592c8: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1592c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1592cc: 0x97a40030  lhu         $a0, 0x30($sp)
    ctx->pc = 0x1592ccu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1592d0: 0xc049004  jal         func_124010
    ctx->pc = 0x1592D0u;
    SET_GPR_U32(ctx, 31, 0x1592D8u);
    ctx->pc = 0x124010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124010u, 0x1592D0u, 0x1592D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1592D8u;
label_1592d8:
    // 0x1592d8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1592D8u;
    {
        const bool branch_taken_0x1592d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1592d8) {
            ctx->pc = 0x15930Cu;
            goto label_15930c;
        }
    }
    ctx->pc = 0x1592E0u;
label_1592e0:
    // 0x1592e0: 0x3c023e99  lui         $v0, 0x3E99
    ctx->pc = 0x1592e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16025 << 16));
    // 0x1592e4: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x1592e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x1592e8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1592e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1592ec: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1592ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1592f0: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1592f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1592f4: 0x3c023e99  lui         $v0, 0x3E99
    ctx->pc = 0x1592f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16025 << 16));
    // 0x1592f8: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x1592f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x1592fc: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1592fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x159300: 0x97a40030  lhu         $a0, 0x30($sp)
    ctx->pc = 0x159300u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x159304: 0xc049004  jal         func_124010
    ctx->pc = 0x159304u;
    SET_GPR_U32(ctx, 31, 0x15930Cu);
    ctx->pc = 0x124010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124010u, 0x159304u, 0x15930Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15930Cu;
label_15930c:
    // 0x15930c: 0x93a30050  lbu         $v1, 0x50($sp)
    ctx->pc = 0x15930cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x159310: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x159310u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x159314: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x159314u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x159318: 0x1083003a  beq         $a0, $v1, . + 4 + (0x3A << 2)
    ctx->pc = 0x159318u;
    {
        const bool branch_taken_0x159318 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x159318) {
            ctx->pc = 0x159404u;
            goto label_159404;
        }
    }
    ctx->pc = 0x159320u;
    // 0x159320: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x159320u;
    {
        const bool branch_taken_0x159320 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x159320) {
            ctx->pc = 0x159330u;
            goto label_159330;
        }
    }
    ctx->pc = 0x159328u;
    // 0x159328: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x159328u;
    {
        const bool branch_taken_0x159328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x159328) {
            ctx->pc = 0x15951Cu;
            goto label_15951c;
        }
    }
    ctx->pc = 0x159330u;
label_159330:
    // 0x159330: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x159330u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x159334: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x159334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x159338: 0x3c0200c4  lui         $v0, 0xC4
    ctx->pc = 0x159338u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)196 << 16));
    // 0x15933c: 0x3446c800  ori         $a2, $v0, 0xC800
    ctx->pc = 0x15933cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)51200);
    // 0x159340: 0x3c02442f  lui         $v0, 0x442F
    ctx->pc = 0x159340u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17455 << 16));
    // 0x159344: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x159344u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x159348: 0x3c0244fa  lui         $v0, 0x44FA
    ctx->pc = 0x159348u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17658 << 16));
    // 0x15934c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x15934cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x159350: 0x97a40038  lhu         $a0, 0x38($sp)
    ctx->pc = 0x159350u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x159354: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x159354u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x159358: 0x24070231  addiu       $a3, $zero, 0x231
    ctx->pc = 0x159358u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 561));
    // 0x15935c: 0x24080038  addiu       $t0, $zero, 0x38
    ctx->pc = 0x15935cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x159360: 0x24090010  addiu       $t1, $zero, 0x10
    ctx->pc = 0x159360u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x159364: 0x240a0002  addiu       $t2, $zero, 0x2
    ctx->pc = 0x159364u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x159368: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x159368u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15936c: 0xc0562d4  jal         func_158B50
    ctx->pc = 0x15936Cu;
    SET_GPR_U32(ctx, 31, 0x159374u);
    ctx->pc = 0x158B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158B50u, 0x15936Cu, 0x159374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159374u;
label_159374:
    // 0x159374: 0x24040231  addiu       $a0, $zero, 0x231
    ctx->pc = 0x159374u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 561));
    // 0x159378: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x159378u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x15937c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x15937cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x159380: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x159380u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x159384: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x159384u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x159388: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x159388u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15938c: 0xc047f10  jal         func_11FC40
    ctx->pc = 0x15938Cu;
    SET_GPR_U32(ctx, 31, 0x159394u);
    ctx->pc = 0x11FC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FC40u, 0x15938Cu, 0x159394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159394u;
label_159394:
    // 0x159394: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x159394u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x159398: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x159398u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x15939c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x15939cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1593a0: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1593a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1593a4: 0x97a40038  lhu         $a0, 0x38($sp)
    ctx->pc = 0x1593a4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1593a8: 0x97a50040  lhu         $a1, 0x40($sp)
    ctx->pc = 0x1593a8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1593ac: 0x3406ffff  ori         $a2, $zero, 0xFFFF
    ctx->pc = 0x1593acu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1593b0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1593b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1593b4: 0xc048fe8  jal         func_123FA0
    ctx->pc = 0x1593B4u;
    SET_GPR_U32(ctx, 31, 0x1593BCu);
    ctx->pc = 0x123FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123FA0u, 0x1593B4u, 0x1593BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1593BCu;
label_1593bc:
    // 0x1593bc: 0x97a40038  lhu         $a0, 0x38($sp)
    ctx->pc = 0x1593bcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1593c0: 0x24050060  addiu       $a1, $zero, 0x60
    ctx->pc = 0x1593c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1593c4: 0xc048de0  jal         func_123780
    ctx->pc = 0x1593C4u;
    SET_GPR_U32(ctx, 31, 0x1593CCu);
    ctx->pc = 0x123780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123780u, 0x1593C4u, 0x1593CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1593CCu;
label_1593cc:
    // 0x1593cc: 0x97a40038  lhu         $a0, 0x38($sp)
    ctx->pc = 0x1593ccu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1593d0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1593d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1593d4: 0xc048df0  jal         func_1237C0
    ctx->pc = 0x1593D4u;
    SET_GPR_U32(ctx, 31, 0x1593DCu);
    ctx->pc = 0x1237C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1237C0u, 0x1593D4u, 0x1593DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1593DCu;
label_1593dc:
    // 0x1593dc: 0x97a40038  lhu         $a0, 0x38($sp)
    ctx->pc = 0x1593dcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1593e0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1593e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1593e4: 0xc0488ec  jal         func_1223B0
    ctx->pc = 0x1593E4u;
    SET_GPR_U32(ctx, 31, 0x1593ECu);
    ctx->pc = 0x1223B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1223B0u, 0x1593E4u, 0x1593ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1593ECu;
label_1593ec:
    // 0x1593ec: 0x97a40038  lhu         $a0, 0x38($sp)
    ctx->pc = 0x1593ecu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1593f0: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1593f0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1593f4: 0xc0489e0  jal         func_122780
    ctx->pc = 0x1593F4u;
    SET_GPR_U32(ctx, 31, 0x1593FCu);
    ctx->pc = 0x122780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122780u, 0x1593F4u, 0x1593FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1593FCu;
label_1593fc:
    // 0x1593fc: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x1593FCu;
    {
        const bool branch_taken_0x1593fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1593fc) {
            ctx->pc = 0x15951Cu;
            goto label_15951c;
        }
    }
    ctx->pc = 0x159404u;
label_159404:
    // 0x159404: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x159404u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x159408: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x159408u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x15940c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x15940cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x159410: 0x97a40038  lhu         $a0, 0x38($sp)
    ctx->pc = 0x159410u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x159414: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x159414u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x159418: 0x3406ffff  ori         $a2, $zero, 0xFFFF
    ctx->pc = 0x159418u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x15941c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x15941cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x159420: 0xc048fe8  jal         func_123FA0
    ctx->pc = 0x159420u;
    SET_GPR_U32(ctx, 31, 0x159428u);
    ctx->pc = 0x123FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123FA0u, 0x159420u, 0x159428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159428u;
label_159428:
    // 0x159428: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x159428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x15942c: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x15942cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x159430: 0x3c0200f2  lui         $v0, 0xF2
    ctx->pc = 0x159430u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)242 << 16));
    // 0x159434: 0x34461800  ori         $a2, $v0, 0x1800
    ctx->pc = 0x159434u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6144);
    // 0x159438: 0x3c02442f  lui         $v0, 0x442F
    ctx->pc = 0x159438u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17455 << 16));
    // 0x15943c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x15943cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x159440: 0x3c0244fa  lui         $v0, 0x44FA
    ctx->pc = 0x159440u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17658 << 16));
    // 0x159444: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x159444u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x159448: 0x97a40038  lhu         $a0, 0x38($sp)
    ctx->pc = 0x159448u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x15944c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x15944cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x159450: 0x24070232  addiu       $a3, $zero, 0x232
    ctx->pc = 0x159450u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 562));
    // 0x159454: 0x24080038  addiu       $t0, $zero, 0x38
    ctx->pc = 0x159454u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x159458: 0x24090010  addiu       $t1, $zero, 0x10
    ctx->pc = 0x159458u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x15945c: 0x240a0002  addiu       $t2, $zero, 0x2
    ctx->pc = 0x15945cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x159460: 0x70005e28  paddub      $t3, $zero, $zero
    ctx->pc = 0x159460u;
    SET_GPR_VEC(ctx, 11, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x159464: 0xc0562d4  jal         func_158B50
    ctx->pc = 0x159464u;
    SET_GPR_U32(ctx, 31, 0x15946Cu);
    ctx->pc = 0x158B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158B50u, 0x159464u, 0x15946Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15946Cu;
label_15946c:
    // 0x15946c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x15946cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x159470: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x159470u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x159474: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x159474u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x159478: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x159478u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x15947c: 0x97a40038  lhu         $a0, 0x38($sp)
    ctx->pc = 0x15947cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x159480: 0xc048fd4  jal         func_123F50
    ctx->pc = 0x159480u;
    SET_GPR_U32(ctx, 31, 0x159488u);
    ctx->pc = 0x123F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123F50u, 0x159480u, 0x159488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159488u;
label_159488:
    // 0x159488: 0x3c023b03  lui         $v0, 0x3B03
    ctx->pc = 0x159488u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15107 << 16));
    // 0x15948c: 0x3442126f  ori         $v0, $v0, 0x126F
    ctx->pc = 0x15948cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4719);
    // 0x159490: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x159490u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x159494: 0x3c02437c  lui         $v0, 0x437C
    ctx->pc = 0x159494u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17276 << 16));
    // 0x159498: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x159498u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x15949c: 0x3c02c379  lui         $v0, 0xC379
    ctx->pc = 0x15949cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50041 << 16));
    // 0x1594a0: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1594a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1594a4: 0x97a40038  lhu         $a0, 0x38($sp)
    ctx->pc = 0x1594a4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1594a8: 0x97a50040  lhu         $a1, 0x40($sp)
    ctx->pc = 0x1594a8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1594ac: 0xc048e38  jal         func_1238E0
    ctx->pc = 0x1594ACu;
    SET_GPR_U32(ctx, 31, 0x1594B4u);
    ctx->pc = 0x1238E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1238E0u, 0x1594ACu, 0x1594B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1594B4u;
label_1594b4:
    // 0x1594b4: 0x97a40038  lhu         $a0, 0x38($sp)
    ctx->pc = 0x1594b4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1594b8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1594b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1594bc: 0xc048e1c  jal         func_123870
    ctx->pc = 0x1594BCu;
    SET_GPR_U32(ctx, 31, 0x1594C4u);
    ctx->pc = 0x123870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123870u, 0x1594BCu, 0x1594C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1594C4u;
label_1594c4:
    // 0x1594c4: 0x97a40038  lhu         $a0, 0x38($sp)
    ctx->pc = 0x1594c4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1594c8: 0x24050060  addiu       $a1, $zero, 0x60
    ctx->pc = 0x1594c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1594cc: 0xc048de0  jal         func_123780
    ctx->pc = 0x1594CCu;
    SET_GPR_U32(ctx, 31, 0x1594D4u);
    ctx->pc = 0x123780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123780u, 0x1594CCu, 0x1594D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1594D4u;
label_1594d4:
    // 0x1594d4: 0x97a40038  lhu         $a0, 0x38($sp)
    ctx->pc = 0x1594d4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1594d8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1594d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1594dc: 0xc048df0  jal         func_1237C0
    ctx->pc = 0x1594DCu;
    SET_GPR_U32(ctx, 31, 0x1594E4u);
    ctx->pc = 0x1237C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1237C0u, 0x1594DCu, 0x1594E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1594E4u;
label_1594e4:
    // 0x1594e4: 0x97a40038  lhu         $a0, 0x38($sp)
    ctx->pc = 0x1594e4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1594e8: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1594e8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1594ec: 0xc0488ec  jal         func_1223B0
    ctx->pc = 0x1594ECu;
    SET_GPR_U32(ctx, 31, 0x1594F4u);
    ctx->pc = 0x1223B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1223B0u, 0x1594ECu, 0x1594F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1594F4u;
label_1594f4:
    // 0x1594f4: 0x97a40038  lhu         $a0, 0x38($sp)
    ctx->pc = 0x1594f4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1594f8: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1594f8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1594fc: 0xc0489e0  jal         func_122780
    ctx->pc = 0x1594FCu;
    SET_GPR_U32(ctx, 31, 0x159504u);
    ctx->pc = 0x122780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122780u, 0x1594FCu, 0x159504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159504u;
label_159504:
    // 0x159504: 0x97a40038  lhu         $a0, 0x38($sp)
    ctx->pc = 0x159504u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x159508: 0xc048dbc  jal         func_1236F0
    ctx->pc = 0x159508u;
    SET_GPR_U32(ctx, 31, 0x159510u);
    ctx->pc = 0x1236F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1236F0u, 0x159508u, 0x159510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159510u;
label_159510:
    // 0x159510: 0x97a40038  lhu         $a0, 0x38($sp)
    ctx->pc = 0x159510u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x159514: 0xc048dd4  jal         func_123750
    ctx->pc = 0x159514u;
    SET_GPR_U32(ctx, 31, 0x15951Cu);
    ctx->pc = 0x123750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123750u, 0x159514u, 0x15951Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15951Cu;
label_15951c:
    // 0x15951c: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x15951cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x159520: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x159520u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x159524: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x159524u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x159528: 0x3e00008  jr          $ra
    ctx->pc = 0x159528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x159528u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x159530u;
}
