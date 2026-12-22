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

// Function: sub_00137200
// Address: 0x137200 - 0x137560
void sub_00137200_0x137200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00137200_0x137200");
#endif

    switch (ctx->pc) {
        case 0x13725cu: goto label_13725c;
        case 0x137368u: goto label_137368;
        case 0x137398u: goto label_137398;
        case 0x1373a0u: goto label_1373a0;
        case 0x1373d0u: goto label_1373d0;
        case 0x1373ecu: goto label_1373ec;
        case 0x1373fcu: goto label_1373fc;
        case 0x13740cu: goto label_13740c;
        case 0x137448u: goto label_137448;
        case 0x137498u: goto label_137498;
        case 0x1374a0u: goto label_1374a0;
        case 0x1374b4u: goto label_1374b4;
        case 0x1374dcu: goto label_1374dc;
        case 0x137504u: goto label_137504;
        default: break;
    }

    ctx->pc = 0x137200u;

    // 0x137200: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x137200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x137204: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x137204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x137208: 0xa3a40028  sb          $a0, 0x28($sp)
    ctx->pc = 0x137208u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 4));
    // 0x13720c: 0xa7a50030  sh          $a1, 0x30($sp)
    ctx->pc = 0x13720cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 5));
    // 0x137210: 0xa7a60038  sh          $a2, 0x38($sp)
    ctx->pc = 0x137210u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 56), (uint16_t)GPR_U32(ctx, 6));
    // 0x137214: 0xa7a70040  sh          $a3, 0x40($sp)
    ctx->pc = 0x137214u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 7));
    // 0x137218: 0xa7a80048  sh          $t0, 0x48($sp)
    ctx->pc = 0x137218u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 72), (uint16_t)GPR_U32(ctx, 8));
    // 0x13721c: 0xa3a90050  sb          $t1, 0x50($sp)
    ctx->pc = 0x13721cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 9));
    // 0x137220: 0xafaa0058  sw          $t2, 0x58($sp)
    ctx->pc = 0x137220u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 10));
    // 0x137224: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x137224u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x137228: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x137228u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13722c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13722cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x137230: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x137230u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x137234: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x137234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x137238: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x137238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13723c: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x13723cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x137240: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x137240u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x137244: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x137244u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x137248: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x137248u;
    {
        const bool branch_taken_0x137248 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x137248) {
            ctx->pc = 0x13725Cu;
            goto label_13725c;
        }
    }
    ctx->pc = 0x137250u;
    // 0x137250: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x137250u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x137254: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x137254u;
    SET_GPR_U32(ctx, 31, 0x13725Cu);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x137254u, 0x13725Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13725Cu;
label_13725c:
    // 0x13725c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x13725cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x137260: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x137260u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x137264: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x137264u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x137268: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x137268u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13726c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13726cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x137270: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x137270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x137274: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x137274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x137278: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x137278u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x13727c: 0x97a40030  lhu         $a0, 0x30($sp)
    ctx->pc = 0x13727cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x137280: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x137280u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x137284: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x137284u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x137288: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x137288u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13728c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13728cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x137290: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x137290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x137294: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x137294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x137298: 0xa4440008  sh          $a0, 0x8($v0)
    ctx->pc = 0x137298u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x13729c: 0x97a40038  lhu         $a0, 0x38($sp)
    ctx->pc = 0x13729cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1372a0: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1372a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1372a4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1372a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1372a8: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1372a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1372ac: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1372acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1372b0: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1372b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1372b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1372b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1372b8: 0xa444000a  sh          $a0, 0xA($v0)
    ctx->pc = 0x1372b8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x1372bc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1372bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1372c0: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1372c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1372c4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1372c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1372c8: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1372c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1372cc: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1372ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1372d0: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1372d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1372d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1372d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1372d8: 0xe4400010  swc1        $f0, 0x10($v0)
    ctx->pc = 0x1372d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
    // 0x1372dc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1372dcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1372e0: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1372e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1372e4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1372e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1372e8: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1372e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1372ec: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1372ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1372f0: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1372f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1372f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1372f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1372f8: 0xe4400014  swc1        $f0, 0x14($v0)
    ctx->pc = 0x1372f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20), bits); }
    // 0x1372fc: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1372fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x137300: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x137300u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x137304: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x137304u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x137308: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x137308u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13730c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13730cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x137310: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x137310u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x137314: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x137314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x137318: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x137318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13731c: 0xe4400018  swc1        $f0, 0x18($v0)
    ctx->pc = 0x13731cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 24), bits); }
    // 0x137320: 0x3c02442f  lui         $v0, 0x442F
    ctx->pc = 0x137320u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17455 << 16));
    // 0x137324: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x137324u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x137328: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x137328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13732c: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x13732cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x137330: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x137330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x137334: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x137334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x137338: 0x8fa60058  lw          $a2, 0x58($sp)
    ctx->pc = 0x137338u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13733c: 0x3c0244fa  lui         $v0, 0x44FA
    ctx->pc = 0x13733cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17658 << 16));
    // 0x137340: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x137340u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x137344: 0x97a40030  lhu         $a0, 0x30($sp)
    ctx->pc = 0x137344u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x137348: 0x97a50048  lhu         $a1, 0x48($sp)
    ctx->pc = 0x137348u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x13734c: 0x97a70038  lhu         $a3, 0x38($sp)
    ctx->pc = 0x13734cu;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x137350: 0x97a80040  lhu         $t0, 0x40($sp)
    ctx->pc = 0x137350u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x137354: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x137354u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x137358: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x137358u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13735c: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x13735cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x137360: 0xc0562d4  jal         func_158B50
    ctx->pc = 0x137360u;
    SET_GPR_U32(ctx, 31, 0x137368u);
    ctx->pc = 0x158B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158B50u, 0x137360u, 0x137368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137368u;
label_137368:
    // 0x137368: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x137368u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13736c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x13736cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x137370: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x137370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x137374: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x137374u;
    {
        const bool branch_taken_0x137374 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x137374) {
            ctx->pc = 0x1373A0u;
            goto label_1373a0;
        }
    }
    ctx->pc = 0x13737Cu;
    // 0x13737c: 0x97a20040  lhu         $v0, 0x40($sp)
    ctx->pc = 0x13737cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x137380: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x137380u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x137384: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x137384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x137388: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x137388u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x13738c: 0x240500d3  addiu       $a1, $zero, 0xD3
    ctx->pc = 0x13738cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 211));
    // 0x137390: 0xc047a34  jal         func_11E8D0
    ctx->pc = 0x137390u;
    SET_GPR_U32(ctx, 31, 0x137398u);
    ctx->pc = 0x11E8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E8D0u, 0x137390u, 0x137398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137398u;
label_137398:
    // 0x137398: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x137398u;
    {
        const bool branch_taken_0x137398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x137398) {
            ctx->pc = 0x1373ECu;
            goto label_1373ec;
        }
    }
    ctx->pc = 0x1373A0u;
label_1373a0:
    // 0x1373a0: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1373a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1373a4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1373a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1373a8: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1373a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1373ac: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1373ACu;
    {
        const bool branch_taken_0x1373ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1373ac) {
            ctx->pc = 0x1373ECu;
            goto label_1373ec;
        }
    }
    ctx->pc = 0x1373B4u;
    // 0x1373b4: 0x97a20040  lhu         $v0, 0x40($sp)
    ctx->pc = 0x1373b4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1373b8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1373b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1373bc: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x1373bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x1373c0: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1373c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1373c4: 0x240500d3  addiu       $a1, $zero, 0xD3
    ctx->pc = 0x1373c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 211));
    // 0x1373c8: 0xc047a34  jal         func_11E8D0
    ctx->pc = 0x1373C8u;
    SET_GPR_U32(ctx, 31, 0x1373D0u);
    ctx->pc = 0x11E8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E8D0u, 0x1373C8u, 0x1373D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1373D0u;
label_1373d0:
    // 0x1373d0: 0x97a20040  lhu         $v0, 0x40($sp)
    ctx->pc = 0x1373d0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1373d4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1373d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1373d8: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1373d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1373dc: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1373dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1373e0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1373e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1373e4: 0xc047a34  jal         func_11E8D0
    ctx->pc = 0x1373E4u;
    SET_GPR_U32(ctx, 31, 0x1373ECu);
    ctx->pc = 0x11E8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E8D0u, 0x1373E4u, 0x1373ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1373ECu;
label_1373ec:
    // 0x1373ec: 0x97a40030  lhu         $a0, 0x30($sp)
    ctx->pc = 0x1373ecu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1373f0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1373f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1373f4: 0xc0488ec  jal         func_1223B0
    ctx->pc = 0x1373F4u;
    SET_GPR_U32(ctx, 31, 0x1373FCu);
    ctx->pc = 0x1223B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1223B0u, 0x1373F4u, 0x1373FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1373FCu;
label_1373fc:
    // 0x1373fc: 0x97a40030  lhu         $a0, 0x30($sp)
    ctx->pc = 0x1373fcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x137400: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x137400u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x137404: 0xc048978  jal         func_1225E0
    ctx->pc = 0x137404u;
    SET_GPR_U32(ctx, 31, 0x13740Cu);
    ctx->pc = 0x1225E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1225E0u, 0x137404u, 0x13740Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13740Cu;
label_13740c:
    // 0x13740c: 0x93a20050  lbu         $v0, 0x50($sp)
    ctx->pc = 0x13740cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x137410: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x137410u;
    {
        const bool branch_taken_0x137410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x137410) {
            ctx->pc = 0x137448u;
            goto label_137448;
        }
    }
    ctx->pc = 0x137418u;
    // 0x137418: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x137418u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13741c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13741cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x137420: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x137420u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x137424: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x137424u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x137428: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x137428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13742c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x13742cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x137430: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x137430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x137434: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x137434u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x137438: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x137438u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x13743c: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x13743cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x137440: 0xc04e700  jal         func_139C00
    ctx->pc = 0x137440u;
    SET_GPR_U32(ctx, 31, 0x137448u);
    ctx->pc = 0x139C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139C00u, 0x137440u, 0x137448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137448u;
label_137448:
    // 0x137448: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x137448u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13744c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13744cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x137450: 0x28410028  slti        $at, $v0, 0x28
    ctx->pc = 0x137450u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)40) ? 1 : 0);
    // 0x137454: 0x1420000b  bnez        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x137454u;
    {
        const bool branch_taken_0x137454 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x137454) {
            ctx->pc = 0x137484u;
            goto label_137484;
        }
    }
    ctx->pc = 0x13745Cu;
    // 0x13745c: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x13745cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x137460: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x137460u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x137464: 0x28420074  slti        $v0, $v0, 0x74
    ctx->pc = 0x137464u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)116) ? 1 : 0);
    // 0x137468: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x137468u;
    {
        const bool branch_taken_0x137468 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x137468) {
            ctx->pc = 0x1374A0u;
            goto label_1374a0;
        }
    }
    ctx->pc = 0x137470u;
    // 0x137470: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x137470u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x137474: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x137474u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x137478: 0x2841007b  slti        $at, $v0, 0x7B
    ctx->pc = 0x137478u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)123) ? 1 : 0);
    // 0x13747c: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x13747Cu;
    {
        const bool branch_taken_0x13747c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x13747c) {
            ctx->pc = 0x1374A0u;
            goto label_1374a0;
        }
    }
    ctx->pc = 0x137484u;
label_137484:
    // 0x137484: 0x3c02c000  lui         $v0, 0xC000
    ctx->pc = 0x137484u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49152 << 16));
    // 0x137488: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x137488u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x13748c: 0x97a40030  lhu         $a0, 0x30($sp)
    ctx->pc = 0x13748cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x137490: 0xc048e4c  jal         func_123930
    ctx->pc = 0x137490u;
    SET_GPR_U32(ctx, 31, 0x137498u);
    ctx->pc = 0x123930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123930u, 0x137490u, 0x137498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137498u;
label_137498:
    // 0x137498: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x137498u;
    {
        const bool branch_taken_0x137498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x137498) {
            ctx->pc = 0x1374B4u;
            goto label_1374b4;
        }
    }
    ctx->pc = 0x1374A0u;
label_1374a0:
    // 0x1374a0: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x1374a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x1374a4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1374a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1374a8: 0x97a40030  lhu         $a0, 0x30($sp)
    ctx->pc = 0x1374a8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1374ac: 0xc048e4c  jal         func_123930
    ctx->pc = 0x1374ACu;
    SET_GPR_U32(ctx, 31, 0x1374B4u);
    ctx->pc = 0x123930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123930u, 0x1374ACu, 0x1374B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1374B4u;
label_1374b4:
    // 0x1374b4: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1374b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1374b8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1374b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1374bc: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1374bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1374c0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1374c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1374c4: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1374c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1374c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1374c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1374cc: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x1374ccu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1374d0: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1374d0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1374d4: 0xc048de0  jal         func_123780
    ctx->pc = 0x1374D4u;
    SET_GPR_U32(ctx, 31, 0x1374DCu);
    ctx->pc = 0x123780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123780u, 0x1374D4u, 0x1374DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1374DCu;
label_1374dc:
    // 0x1374dc: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1374dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1374e0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1374e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1374e4: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1374e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1374e8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1374e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1374ec: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1374ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1374f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1374f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1374f4: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x1374f4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1374f8: 0x24450010  addiu       $a1, $v0, 0x10
    ctx->pc = 0x1374f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1374fc: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1374FCu;
    SET_GPR_U32(ctx, 31, 0x137504u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1374FCu, 0x137504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137504u;
label_137504:
    // 0x137504: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x137504u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x137508: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x137508u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13750c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13750cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x137510: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x137510u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x137514: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x137514u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x137518: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x137518u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13751c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13751cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x137520: 0xa0650006  sb          $a1, 0x6($v1)
    ctx->pc = 0x137520u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 6), (uint8_t)GPR_U32(ctx, 5));
    // 0x137524: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x137524u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x137528: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x137528u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13752c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13752cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x137530: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x137530u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x137534: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x137534u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x137538: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x137538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13753c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13753cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x137540: 0xa06500ed  sb          $a1, 0xED($v1)
    ctx->pc = 0x137540u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 237), (uint8_t)GPR_U32(ctx, 5));
    // 0x137544: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x137544u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x137548: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x137548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x13754c: 0x3e00008  jr          $ra
    ctx->pc = 0x13754Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13754Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x137554u;
    // 0x137554: 0x0  nop
    ctx->pc = 0x137554u;
    // NOP
    // 0x137558: 0x0  nop
    ctx->pc = 0x137558u;
    // NOP
    // 0x13755c: 0x0  nop
    ctx->pc = 0x13755cu;
    // NOP
    ctx->pc = 0x137560u;
}
