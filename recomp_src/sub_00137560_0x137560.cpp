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

// Function: sub_00137560
// Address: 0x137560 - 0x1376f0
void sub_00137560_0x137560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00137560_0x137560");
#endif

    switch (ctx->pc) {
        case 0x13768cu: goto label_13768c;
        case 0x13769cu: goto label_13769c;
        case 0x1376acu: goto label_1376ac;
        case 0x1376d4u: goto label_1376d4;
        default: break;
    }

    ctx->pc = 0x137560u;

    // 0x137560: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x137560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x137564: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x137564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x137568: 0xa3a40020  sb          $a0, 0x20($sp)
    ctx->pc = 0x137568u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 4));
    // 0x13756c: 0xa7a50028  sh          $a1, 0x28($sp)
    ctx->pc = 0x13756cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 5));
    // 0x137570: 0xa7a60030  sh          $a2, 0x30($sp)
    ctx->pc = 0x137570u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 6));
    // 0x137574: 0xa7a70038  sh          $a3, 0x38($sp)
    ctx->pc = 0x137574u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 56), (uint16_t)GPR_U32(ctx, 7));
    // 0x137578: 0xa7a80040  sh          $t0, 0x40($sp)
    ctx->pc = 0x137578u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 8));
    // 0x13757c: 0xafa90048  sw          $t1, 0x48($sp)
    ctx->pc = 0x13757cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 9));
    // 0x137580: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x137580u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x137584: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x137584u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x137588: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x137588u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13758c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13758cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x137590: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x137590u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x137594: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x137594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x137598: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x137598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13759c: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x13759cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x1375a0: 0x97a40028  lhu         $a0, 0x28($sp)
    ctx->pc = 0x1375a0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1375a4: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x1375a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1375a8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1375a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1375ac: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1375acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1375b0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1375b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1375b4: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1375b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1375b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1375b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1375bc: 0xa4440008  sh          $a0, 0x8($v0)
    ctx->pc = 0x1375bcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x1375c0: 0x97a40030  lhu         $a0, 0x30($sp)
    ctx->pc = 0x1375c0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1375c4: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x1375c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1375c8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1375c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1375cc: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1375ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1375d0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1375d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1375d4: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1375d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1375d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1375d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1375dc: 0xa444000a  sh          $a0, 0xA($v0)
    ctx->pc = 0x1375dcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x1375e0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1375e0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1375e4: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x1375e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1375e8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1375e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1375ec: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1375ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1375f0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1375f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1375f4: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1375f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1375f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1375f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1375fc: 0xe4400010  swc1        $f0, 0x10($v0)
    ctx->pc = 0x1375fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
    // 0x137600: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x137600u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x137604: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x137604u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x137608: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x137608u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13760c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13760cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x137610: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x137610u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x137614: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x137614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x137618: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x137618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13761c: 0xe4400014  swc1        $f0, 0x14($v0)
    ctx->pc = 0x13761cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20), bits); }
    // 0x137620: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x137620u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x137624: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x137624u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x137628: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x137628u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13762c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13762cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x137630: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x137630u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x137634: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x137634u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x137638: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x137638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13763c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13763cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x137640: 0xe4400018  swc1        $f0, 0x18($v0)
    ctx->pc = 0x137640u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 24), bits); }
    // 0x137644: 0x3c02442f  lui         $v0, 0x442F
    ctx->pc = 0x137644u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17455 << 16));
    // 0x137648: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x137648u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x13764c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x13764cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x137650: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x137650u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x137654: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x137654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x137658: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x137658u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x13765c: 0x8fa60048  lw          $a2, 0x48($sp)
    ctx->pc = 0x13765cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x137660: 0x3c0244fa  lui         $v0, 0x44FA
    ctx->pc = 0x137660u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17658 << 16));
    // 0x137664: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x137664u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x137668: 0x97a40028  lhu         $a0, 0x28($sp)
    ctx->pc = 0x137668u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13766c: 0x97a50040  lhu         $a1, 0x40($sp)
    ctx->pc = 0x13766cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x137670: 0x97a70030  lhu         $a3, 0x30($sp)
    ctx->pc = 0x137670u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x137674: 0x97a80038  lhu         $t0, 0x38($sp)
    ctx->pc = 0x137674u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x137678: 0x24090010  addiu       $t1, $zero, 0x10
    ctx->pc = 0x137678u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x13767c: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x13767cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x137680: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x137680u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x137684: 0xc0562d4  jal         func_158B50
    ctx->pc = 0x137684u;
    SET_GPR_U32(ctx, 31, 0x13768Cu);
    ctx->pc = 0x158B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158B50u, 0x137684u, 0x13768Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13768Cu;
label_13768c:
    // 0x13768c: 0x97a40028  lhu         $a0, 0x28($sp)
    ctx->pc = 0x13768cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x137690: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x137690u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x137694: 0xc0488ec  jal         func_1223B0
    ctx->pc = 0x137694u;
    SET_GPR_U32(ctx, 31, 0x13769Cu);
    ctx->pc = 0x1223B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1223B0u, 0x137694u, 0x13769Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13769Cu;
label_13769c:
    // 0x13769c: 0x97a40028  lhu         $a0, 0x28($sp)
    ctx->pc = 0x13769cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1376a0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1376a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1376a4: 0xc048978  jal         func_1225E0
    ctx->pc = 0x1376A4u;
    SET_GPR_U32(ctx, 31, 0x1376ACu);
    ctx->pc = 0x1225E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1225E0u, 0x1376A4u, 0x1376ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1376ACu;
label_1376ac:
    // 0x1376ac: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x1376acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1376b0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1376b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1376b4: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1376b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1376b8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1376b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1376bc: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1376bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1376c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1376c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1376c4: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x1376c4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1376c8: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1376c8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1376cc: 0xc048de0  jal         func_123780
    ctx->pc = 0x1376CCu;
    SET_GPR_U32(ctx, 31, 0x1376D4u);
    ctx->pc = 0x123780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123780u, 0x1376CCu, 0x1376D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1376D4u;
label_1376d4:
    // 0x1376d4: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1376d4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1376d8: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1376d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1376dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1376DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1376DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1376E4u;
    // 0x1376e4: 0x0  nop
    ctx->pc = 0x1376e4u;
    // NOP
    // 0x1376e8: 0x0  nop
    ctx->pc = 0x1376e8u;
    // NOP
    // 0x1376ec: 0x0  nop
    ctx->pc = 0x1376ecu;
    // NOP
    ctx->pc = 0x1376f0u;
}
