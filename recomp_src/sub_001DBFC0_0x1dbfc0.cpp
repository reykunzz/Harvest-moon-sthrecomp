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

// Function: sub_001DBFC0
// Address: 0x1dbfc0 - 0x1dc230
void sub_001DBFC0_0x1dbfc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DBFC0_0x1dbfc0");
#endif

    switch (ctx->pc) {
        case 0x1dbfe4u: goto label_1dbfe4;
        case 0x1dbff0u: goto label_1dbff0;
        case 0x1dc01cu: goto label_1dc01c;
        case 0x1dc078u: goto label_1dc078;
        case 0x1dc10cu: goto label_1dc10c;
        case 0x1dc138u: goto label_1dc138;
        case 0x1dc180u: goto label_1dc180;
        case 0x1dc214u: goto label_1dc214;
        default: break;
    }

    ctx->pc = 0x1dbfc0u;

    // 0x1dbfc0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1dbfc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1dbfc4: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x1dbfc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x1dbfc8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1dbfc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1dbfcc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1dbfccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1dbfd0: 0xa3a40040  sb          $a0, 0x40($sp)
    ctx->pc = 0x1dbfd0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 4));
    // 0x1dbfd4: 0xa3a50048  sb          $a1, 0x48($sp)
    ctx->pc = 0x1dbfd4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 72), (uint8_t)GPR_U32(ctx, 5));
    // 0x1dbfd8: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x1dbfd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1dbfdc: 0xc0731e8  jal         func_1CC7A0
    ctx->pc = 0x1DBFDCu;
    SET_GPR_U32(ctx, 31, 0x1DBFE4u);
    ctx->pc = 0x1CC7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC7A0u, 0x1DBFDCu, 0x1DBFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBFE4u;
label_1dbfe4:
    // 0x1dbfe4: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x1dbfe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1dbfe8: 0xc0731e8  jal         func_1CC7A0
    ctx->pc = 0x1DBFE8u;
    SET_GPR_U32(ctx, 31, 0x1DBFF0u);
    ctx->pc = 0x1CC7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC7A0u, 0x1DBFE8u, 0x1DBFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBFF0u;
label_1dbff0:
    // 0x1dbff0: 0x93a30040  lbu         $v1, 0x40($sp)
    ctx->pc = 0x1dbff0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1dbff4: 0x10600045  beqz        $v1, . + 4 + (0x45 << 2)
    ctx->pc = 0x1DBFF4u;
    {
        const bool branch_taken_0x1dbff4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dbff4) {
            ctx->pc = 0x1DC10Cu;
            goto label_1dc10c;
        }
    }
    ctx->pc = 0x1DBFFCu;
    // 0x1dbffc: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1dbffcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dc000: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dc000u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dc004: 0x80640005  lb          $a0, 0x5($v1)
    ctx->pc = 0x1dc004u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x1dc008: 0x8045000a  lb          $a1, 0xA($v0)
    ctx->pc = 0x1dc008u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1dc00c: 0x27a60038  addiu       $a2, $sp, 0x38
    ctx->pc = 0x1dc00cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x1dc010: 0x27a7003c  addiu       $a3, $sp, 0x3C
    ctx->pc = 0x1dc010u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x1dc014: 0xc07708c  jal         func_1DC230
    ctx->pc = 0x1DC014u;
    SET_GPR_U32(ctx, 31, 0x1DC01Cu);
    ctx->pc = 0x1DC230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC230u, 0x1DC014u, 0x1DC01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC01Cu;
label_1dc01c:
    // 0x1dc01c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1dc01cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dc020: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1dc020u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dc024: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1dc024u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1dc028: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1dc028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1dc02c: 0x10830037  beq         $a0, $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x1DC02Cu;
    {
        const bool branch_taken_0x1dc02c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1dc02c) {
            ctx->pc = 0x1DC10Cu;
            goto label_1dc10c;
        }
    }
    ctx->pc = 0x1DC034u;
    // 0x1dc034: 0x8fa3003c  lw          $v1, 0x3C($sp)
    ctx->pc = 0x1dc034u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1dc038: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1dc038u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1dc03c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1dc03cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1dc040: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1dc040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1dc044: 0x10830031  beq         $a0, $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x1DC044u;
    {
        const bool branch_taken_0x1dc044 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1dc044) {
            ctx->pc = 0x1DC10Cu;
            goto label_1dc10c;
        }
    }
    ctx->pc = 0x1DC04Cu;
    // 0x1dc04c: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dc04cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dc050: 0x80420005  lb          $v0, 0x5($v0)
    ctx->pc = 0x1dc050u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x1dc054: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1dc054u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dc058: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1dc058u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1dc05c: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dc05cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dc060: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1dc060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dc064: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x1dc064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1dc068: 0x90640012  lbu         $a0, 0x12($v1)
    ctx->pc = 0x1dc068u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 18)));
    // 0x1dc06c: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x1dc06cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1dc070: 0xc077eec  jal         func_1DFBB0
    ctx->pc = 0x1DC070u;
    SET_GPR_U32(ctx, 31, 0x1DC078u);
    ctx->pc = 0x1DFBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFBB0u, 0x1DC070u, 0x1DC078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC078u;
label_1dc078:
    // 0x1dc078: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1dc078u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dc07c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1dc07cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dc080: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1dc080u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1dc084: 0x28610002  slti        $at, $v1, 0x2
    ctx->pc = 0x1dc084u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1dc088: 0x14200020  bnez        $at, . + 4 + (0x20 << 2)
    ctx->pc = 0x1DC088u;
    {
        const bool branch_taken_0x1dc088 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dc088) {
            ctx->pc = 0x1DC10Cu;
            goto label_1dc10c;
        }
    }
    ctx->pc = 0x1DC090u;
    // 0x1dc090: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1dc090u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1dc094: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1dc094u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1dc098: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1dc098u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1dc09c: 0x24424930  addiu       $v0, $v0, 0x4930
    ctx->pc = 0x1dc09cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18736));
    // 0x1dc0a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dc0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dc0a4: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x1dc0a4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1dc0a8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1dc0a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1dc0ac: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1dc0acu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1dc0b0: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x1dc0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
    // 0x1dc0b4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dc0b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dc0b8: 0x0  nop
    ctx->pc = 0x1dc0b8u;
    // NOP
    // 0x1dc0bc: 0x46800320  cvt.s.w     $f12, $f0
    ctx->pc = 0x1dc0bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1dc0c0: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1dc0c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1dc0c4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1dc0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1dc0c8: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1dc0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1dc0cc: 0x24424930  addiu       $v0, $v0, 0x4930
    ctx->pc = 0x1dc0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18736));
    // 0x1dc0d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dc0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dc0d4: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x1dc0d4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1dc0d8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1dc0d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1dc0dc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1dc0dcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1dc0e0: 0x2442ffea  addiu       $v0, $v0, -0x16
    ctx->pc = 0x1dc0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967274));
    // 0x1dc0e4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dc0e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dc0e8: 0x0  nop
    ctx->pc = 0x1dc0e8u;
    // NOP
    // 0x1dc0ec: 0x46800360  cvt.s.w     $f13, $f0
    ctx->pc = 0x1dc0ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
    // 0x1dc0f0: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1dc0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1dc0f4: 0x34425100  ori         $v0, $v0, 0x5100
    ctx->pc = 0x1dc0f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20736);
    // 0x1dc0f8: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1dc0f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1dc0fc: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x1dc0fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1dc100: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x1dc100u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1dc104: 0xc0731f4  jal         func_1CC7D0
    ctx->pc = 0x1DC104u;
    SET_GPR_U32(ctx, 31, 0x1DC10Cu);
    ctx->pc = 0x1CC7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC7D0u, 0x1DC104u, 0x1DC10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC10Cu;
label_1dc10c:
    // 0x1dc10c: 0x93a30048  lbu         $v1, 0x48($sp)
    ctx->pc = 0x1dc10cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1dc110: 0x10600040  beqz        $v1, . + 4 + (0x40 << 2)
    ctx->pc = 0x1DC110u;
    {
        const bool branch_taken_0x1dc110 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dc110) {
            ctx->pc = 0x1DC214u;
            goto label_1dc214;
        }
    }
    ctx->pc = 0x1DC118u;
    // 0x1dc118: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1dc118u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dc11c: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dc11cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dc120: 0x80640004  lb          $a0, 0x4($v1)
    ctx->pc = 0x1dc120u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1dc124: 0x8045000b  lb          $a1, 0xB($v0)
    ctx->pc = 0x1dc124u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 11)));
    // 0x1dc128: 0x27a60038  addiu       $a2, $sp, 0x38
    ctx->pc = 0x1dc128u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x1dc12c: 0x27a7003c  addiu       $a3, $sp, 0x3C
    ctx->pc = 0x1dc12cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x1dc130: 0xc07708c  jal         func_1DC230
    ctx->pc = 0x1DC130u;
    SET_GPR_U32(ctx, 31, 0x1DC138u);
    ctx->pc = 0x1DC230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC230u, 0x1DC130u, 0x1DC138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC138u;
label_1dc138:
    // 0x1dc138: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1dc138u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dc13c: 0x8fa3003c  lw          $v1, 0x3C($sp)
    ctx->pc = 0x1dc13cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1dc140: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1dc140u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1dc144: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1dc144u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1dc148: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1dc148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1dc14c: 0x10830031  beq         $a0, $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x1DC14Cu;
    {
        const bool branch_taken_0x1dc14c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1dc14c) {
            ctx->pc = 0x1DC214u;
            goto label_1dc214;
        }
    }
    ctx->pc = 0x1DC154u;
    // 0x1dc154: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dc154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dc158: 0x80420004  lb          $v0, 0x4($v0)
    ctx->pc = 0x1dc158u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1dc15c: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1dc15cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dc160: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1dc160u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1dc164: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dc164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dc168: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1dc168u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dc16c: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x1dc16cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1dc170: 0x90640012  lbu         $a0, 0x12($v1)
    ctx->pc = 0x1dc170u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 18)));
    // 0x1dc174: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x1dc174u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1dc178: 0xc077eec  jal         func_1DFBB0
    ctx->pc = 0x1DC178u;
    SET_GPR_U32(ctx, 31, 0x1DC180u);
    ctx->pc = 0x1DFBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFBB0u, 0x1DC178u, 0x1DC180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC180u;
label_1dc180:
    // 0x1dc180: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1dc180u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dc184: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1dc184u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dc188: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1dc188u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1dc18c: 0x28610002  slti        $at, $v1, 0x2
    ctx->pc = 0x1dc18cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1dc190: 0x14200020  bnez        $at, . + 4 + (0x20 << 2)
    ctx->pc = 0x1DC190u;
    {
        const bool branch_taken_0x1dc190 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dc190) {
            ctx->pc = 0x1DC214u;
            goto label_1dc214;
        }
    }
    ctx->pc = 0x1DC198u;
    // 0x1dc198: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1dc198u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1dc19c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1dc19cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1dc1a0: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1dc1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1dc1a4: 0x24424930  addiu       $v0, $v0, 0x4930
    ctx->pc = 0x1dc1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18736));
    // 0x1dc1a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dc1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dc1ac: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x1dc1acu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1dc1b0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1dc1b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1dc1b4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1dc1b4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1dc1b8: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x1dc1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
    // 0x1dc1bc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dc1bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dc1c0: 0x0  nop
    ctx->pc = 0x1dc1c0u;
    // NOP
    // 0x1dc1c4: 0x46800320  cvt.s.w     $f12, $f0
    ctx->pc = 0x1dc1c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1dc1c8: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1dc1c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1dc1cc: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1dc1ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1dc1d0: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1dc1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1dc1d4: 0x24424930  addiu       $v0, $v0, 0x4930
    ctx->pc = 0x1dc1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18736));
    // 0x1dc1d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dc1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dc1dc: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x1dc1dcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1dc1e0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1dc1e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1dc1e4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1dc1e4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1dc1e8: 0x2442ffea  addiu       $v0, $v0, -0x16
    ctx->pc = 0x1dc1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967274));
    // 0x1dc1ec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dc1ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dc1f0: 0x0  nop
    ctx->pc = 0x1dc1f0u;
    // NOP
    // 0x1dc1f4: 0x46800360  cvt.s.w     $f13, $f0
    ctx->pc = 0x1dc1f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
    // 0x1dc1f8: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1dc1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1dc1fc: 0x34425100  ori         $v0, $v0, 0x5100
    ctx->pc = 0x1dc1fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20736);
    // 0x1dc200: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1dc200u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1dc204: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x1dc204u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1dc208: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x1dc208u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1dc20c: 0xc0731f4  jal         func_1CC7D0
    ctx->pc = 0x1DC20Cu;
    SET_GPR_U32(ctx, 31, 0x1DC214u);
    ctx->pc = 0x1CC7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC7D0u, 0x1DC20Cu, 0x1DC214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC214u;
label_1dc214:
    // 0x1dc214: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x1dc214u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dc218: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1dc218u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dc21c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dc21cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dc220: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1dc220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1dc224: 0x3e00008  jr          $ra
    ctx->pc = 0x1DC224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DC224u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DC22Cu;
    // 0x1dc22c: 0x0  nop
    ctx->pc = 0x1dc22cu;
    // NOP
    ctx->pc = 0x1dc230u;
}
