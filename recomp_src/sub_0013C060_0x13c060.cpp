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

// Function: sub_0013C060
// Address: 0x13c060 - 0x13c300
void sub_0013C060_0x13c060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013C060_0x13c060");
#endif

    switch (ctx->pc) {
        case 0x13c0ecu: goto label_13c0ec;
        case 0x13c128u: goto label_13c128;
        case 0x13c15cu: goto label_13c15c;
        case 0x13c194u: goto label_13c194;
        case 0x13c1a8u: goto label_13c1a8;
        case 0x13c278u: goto label_13c278;
        case 0x13c280u: goto label_13c280;
        case 0x13c2b0u: goto label_13c2b0;
        case 0x13c2c0u: goto label_13c2c0;
        default: break;
    }

    ctx->pc = 0x13c060u;

    // 0x13c060: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x13c060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x13c064: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x13c064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x13c068: 0xa3a40028  sb          $a0, 0x28($sp)
    ctx->pc = 0x13c068u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 4));
    // 0x13c06c: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x13c06cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13c070: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13c070u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13c074: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13c074u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13c078: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13c078u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13c07c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13c07cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13c080: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13c080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13c084: 0x94630008  lhu         $v1, 0x8($v1)
    ctx->pc = 0x13c084u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x13c088: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x13c088u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x13c08c: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x13c08cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x13c090: 0x10830097  beq         $a0, $v1, . + 4 + (0x97 << 2)
    ctx->pc = 0x13C090u;
    {
        const bool branch_taken_0x13c090 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x13c090) {
            ctx->pc = 0x13C2F0u;
            goto label_13c2f0;
        }
    }
    ctx->pc = 0x13C098u;
    // 0x13c098: 0x9383884c  lbu         $v1, -0x77B4($gp)
    ctx->pc = 0x13c098u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x13c09c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13c09cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13c0a0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13c0a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13c0a4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13c0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13c0a8: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13c0a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13c0ac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13c0acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13c0b0: 0x94630008  lhu         $v1, 0x8($v1)
    ctx->pc = 0x13c0b0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x13c0b4: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x13c0b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x13c0b8: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x13c0b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x13c0bc: 0x1083008c  beq         $a0, $v1, . + 4 + (0x8C << 2)
    ctx->pc = 0x13C0BCu;
    {
        const bool branch_taken_0x13c0bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x13c0bc) {
            ctx->pc = 0x13C2F0u;
            goto label_13c2f0;
        }
    }
    ctx->pc = 0x13C0C4u;
    // 0x13c0c4: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x13c0c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13c0c8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13c0c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13c0cc: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13c0ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13c0d0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13c0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13c0d4: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13c0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13c0d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13c0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13c0dc: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x13c0dcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13c0e0: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x13c0e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x13c0e4: 0xc04912c  jal         func_1244B0
    ctx->pc = 0x13C0E4u;
    SET_GPR_U32(ctx, 31, 0x13C0ECu);
    ctx->pc = 0x1244B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1244B0u, 0x13C0E4u, 0x13C0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C0ECu;
label_13c0ec:
    // 0x13c0ec: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x13c0ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x13c0f0: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x13c0f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x13c0f4: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x13c0f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x13c0f8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13c0f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13c0fc: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13c0fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13c100: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13c100u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13c104: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13c104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13c108: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13c108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13c10c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x13c10cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x13c110: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x13c110u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13c114: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x13c114u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x13c118: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x13c118u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x13c11c: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x13c11cu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x13c120: 0xc048fe8  jal         func_123FA0
    ctx->pc = 0x13C120u;
    SET_GPR_U32(ctx, 31, 0x13C128u);
    ctx->pc = 0x123FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123FA0u, 0x13C120u, 0x13C128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C128u;
label_13c128:
    // 0x13c128: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x13c128u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x13c12c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x13c12cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x13c130: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x13c130u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x13c134: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13c134u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13c138: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13c138u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13c13c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13c13cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13c140: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13c140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13c144: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13c144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13c148: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x13c148u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x13c14c: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x13c14cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13c150: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x13c150u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x13c154: 0xc0491bc  jal         func_1246F0
    ctx->pc = 0x13C154u;
    SET_GPR_U32(ctx, 31, 0x13C15Cu);
    ctx->pc = 0x1246F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1246F0u, 0x13C154u, 0x13C15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C15Cu;
label_13c15c:
    // 0x13c15c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x13c15cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x13c160: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x13c160u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x13c164: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x13c164u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x13c168: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13c168u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13c16c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13c16cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13c170: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13c170u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13c174: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13c174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13c178: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13c178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13c17c: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x13c17cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13c180: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x13c180u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x13c184: 0xc7ad0014  lwc1        $f13, 0x14($sp)
    ctx->pc = 0x13c184u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x13c188: 0xc7ae0018  lwc1        $f14, 0x18($sp)
    ctx->pc = 0x13c188u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x13c18c: 0xc049144  jal         func_124510
    ctx->pc = 0x13C18Cu;
    SET_GPR_U32(ctx, 31, 0x13C194u);
    ctx->pc = 0x124510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124510u, 0x13C18Cu, 0x13C194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C194u;
label_13c194:
    // 0x13c194: 0x9384884c  lbu         $a0, -0x77B4($gp)
    ctx->pc = 0x13c194u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x13c198: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x13c198u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13c19c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x13c19cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13c1a0: 0xc04e988  jal         func_13A620
    ctx->pc = 0x13C1A0u;
    SET_GPR_U32(ctx, 31, 0x13C1A8u);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x13C1A0u, 0x13C1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C1A8u;
label_13c1a8:
    // 0x13c1a8: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x13c1a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x13c1ac: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13c1acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13c1b0: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13c1b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13c1b4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13c1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13c1b8: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13c1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13c1bc: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x13c1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13c1c0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x13c1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x13c1c4: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x13c1c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x13c1c8: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x13c1c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x13c1cc: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x13c1ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13c1d0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13c1d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13c1d4: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13c1d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13c1d8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13c1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13c1dc: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13c1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13c1e0: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x13c1e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13c1e4: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x13c1e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x13c1e8: 0x2402fbff  addiu       $v0, $zero, -0x401
    ctx->pc = 0x13c1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966271));
    // 0x13c1ec: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x13c1ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x13c1f0: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x13c1f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x13c1f4: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x13c1f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x13c1f8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x13c1f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13c1fc: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x13c1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x13c200: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x13C200u;
    {
        const bool branch_taken_0x13c200 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x13c200) {
            ctx->pc = 0x13C230u;
            goto label_13c230;
        }
    }
    ctx->pc = 0x13C208u;
    // 0x13c208: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x13c208u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x13c20c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13c20cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13c210: 0x2842001b  slti        $v0, $v0, 0x1B
    ctx->pc = 0x13c210u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)27) ? 1 : 0);
    // 0x13c214: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x13C214u;
    {
        const bool branch_taken_0x13c214 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13c214) {
            ctx->pc = 0x13C280u;
            goto label_13c280;
        }
    }
    ctx->pc = 0x13C21Cu;
    // 0x13c21c: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x13c21cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x13c220: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13c220u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13c224: 0x28410021  slti        $at, $v0, 0x21
    ctx->pc = 0x13c224u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x13c228: 0x10200015  beqz        $at, . + 4 + (0x15 << 2)
    ctx->pc = 0x13C228u;
    {
        const bool branch_taken_0x13c228 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x13c228) {
            ctx->pc = 0x13C280u;
            goto label_13c280;
        }
    }
    ctx->pc = 0x13C230u;
label_13c230:
    // 0x13c230: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x13c230u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x13c234: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x13c234u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x13c238: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x13c238u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x13c23c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13c23cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13c240: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13c240u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13c244: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13c244u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13c248: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13c248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13c24c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13c24cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13c250: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x13c250u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13c254: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x13c254u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x13c258: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x13c258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x13c25c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x13c25cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x13c260: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x13c260u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x13c264: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x13c264u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x13c268: 0x3406ffff  ori         $a2, $zero, 0xFFFF
    ctx->pc = 0x13c268u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x13c26c: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x13c26cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x13c270: 0xc048fe8  jal         func_123FA0
    ctx->pc = 0x13C270u;
    SET_GPR_U32(ctx, 31, 0x13C278u);
    ctx->pc = 0x123FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123FA0u, 0x13C270u, 0x13C278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C278u;
label_13c278:
    // 0x13c278: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x13C278u;
    {
        const bool branch_taken_0x13c278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13c278) {
            ctx->pc = 0x13C2B0u;
            goto label_13c2b0;
        }
    }
    ctx->pc = 0x13C280u;
label_13c280:
    // 0x13c280: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x13c280u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13c284: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13c284u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13c288: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13c288u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13c28c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13c28cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13c290: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13c290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13c294: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13c294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13c298: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x13c298u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13c29c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x13c29cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x13c2a0: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x13c2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x13c2a4: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x13c2a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x13c2a8: 0xc0488a8  jal         func_1222A0
    ctx->pc = 0x13C2A8u;
    SET_GPR_U32(ctx, 31, 0x13C2B0u);
    ctx->pc = 0x1222A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1222A0u, 0x13C2A8u, 0x13C2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C2B0u;
label_13c2b0:
    // 0x13c2b0: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x13c2b0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13c2b4: 0x93858950  lbu         $a1, -0x76B0($gp)
    ctx->pc = 0x13c2b4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936912)));
    // 0x13c2b8: 0xc04f0c0  jal         func_13C300
    ctx->pc = 0x13C2B8u;
    SET_GPR_U32(ctx, 31, 0x13C2C0u);
    ctx->pc = 0x13C300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C300u, 0x13C2B8u, 0x13C2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C2C0u;
label_13c2c0:
    // 0x13c2c0: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x13c2c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x13c2c4: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x13c2c4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13c2c8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13c2c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13c2cc: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13c2ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13c2d0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13c2d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13c2d4: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13c2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13c2d8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13c2d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13c2dc: 0xa4650004  sh          $a1, 0x4($v1)
    ctx->pc = 0x13c2dcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x13c2e0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x13c2e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x13c2e4: 0xa383884c  sb          $v1, -0x77B4($gp)
    ctx->pc = 0x13c2e4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936652), (uint8_t)GPR_U32(ctx, 3));
    // 0x13c2e8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x13c2e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x13c2ec: 0xa3838950  sb          $v1, -0x76B0($gp)
    ctx->pc = 0x13c2ecu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936912), (uint8_t)GPR_U32(ctx, 3));
label_13c2f0:
    // 0x13c2f0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x13c2f0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13c2f4: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x13c2f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x13c2f8: 0x3e00008  jr          $ra
    ctx->pc = 0x13C2F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13C2F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13C300u;
}
