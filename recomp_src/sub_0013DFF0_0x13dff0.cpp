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

// Function: sub_0013DFF0
// Address: 0x13dff0 - 0x13e1b0
void sub_0013DFF0_0x13dff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013DFF0_0x13dff0");
#endif

    switch (ctx->pc) {
        case 0x13e02cu: goto label_13e02c;
        case 0x13e098u: goto label_13e098;
        case 0x13e110u: goto label_13e110;
        case 0x13e154u: goto label_13e154;
        default: break;
    }

    ctx->pc = 0x13dff0u;

    // 0x13dff0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x13dff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x13dff4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x13dff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x13dff8: 0xa3a40020  sb          $a0, 0x20($sp)
    ctx->pc = 0x13dff8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 4));
    // 0x13dffc: 0xa7a50028  sh          $a1, 0x28($sp)
    ctx->pc = 0x13dffcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 5));
    // 0x13e000: 0xa7a70038  sh          $a3, 0x38($sp)
    ctx->pc = 0x13e000u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 56), (uint16_t)GPR_U32(ctx, 7));
    // 0x13e004: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x13e004u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13e008: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13e008u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13e00c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13e00cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13e010: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13e010u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13e014: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13e014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13e018: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13e018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13e01c: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x13e01cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13e020: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x13e020u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x13e024: 0xc049060  jal         func_124180
    ctx->pc = 0x13E024u;
    SET_GPR_U32(ctx, 31, 0x13E02Cu);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x13E024u, 0x13E02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E02Cu;
label_13e02c:
    // 0x13e02c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x13e02cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13e030: 0x0  nop
    ctx->pc = 0x13e030u;
    // NOP
    // 0x13e034: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x13e034u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x13e038: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x13e038u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13e03c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13e03cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13e040: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13e040u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13e044: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13e044u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13e048: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13e048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13e04c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13e04cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13e050: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x13e050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x13e054: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x13e054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x13e058: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x13e058u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x13e05c: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x13e05cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x13e060: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x13e060u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x13e064: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x13e064u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13e068: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x13e068u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x13e06c: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x13e06cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x13e070: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x13e070u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x13e074: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x13e074u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x13e078: 0x97a20028  lhu         $v0, 0x28($sp)
    ctx->pc = 0x13e078u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13e07c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x13E07Cu;
    {
        const bool branch_taken_0x13e07c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x13e07c) {
            ctx->pc = 0x13E098u;
            goto label_13e098;
        }
    }
    ctx->pc = 0x13E084u;
    // 0x13e084: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x13e084u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13e088: 0x0  nop
    ctx->pc = 0x13e088u;
    // NOP
    // 0x13e08c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x13e08cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x13e090: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x13E090u;
    {
        const bool branch_taken_0x13e090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13e090) {
            ctx->pc = 0x13E0B4u;
            goto label_13e0b4;
        }
    }
    ctx->pc = 0x13E098u;
label_13e098:
    // 0x13e098: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x13e098u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x13e09c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x13e09cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x13e0a0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x13e0a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x13e0a4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x13e0a4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13e0a8: 0x0  nop
    ctx->pc = 0x13e0a8u;
    // NOP
    // 0x13e0ac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x13e0acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x13e0b0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x13e0b0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_13e0b4:
    // 0x13e0b4: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x13e0b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13e0b8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13e0b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13e0bc: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13e0bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13e0c0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13e0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13e0c4: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13e0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13e0c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13e0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13e0cc: 0xe4400090  swc1        $f0, 0x90($v0)
    ctx->pc = 0x13e0ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 144), bits); }
    // 0x13e0d0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x13e0d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13e0d4: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x13e0d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13e0d8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13e0d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13e0dc: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13e0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13e0e0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13e0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13e0e4: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13e0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13e0e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13e0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13e0ec: 0xe4400094  swc1        $f0, 0x94($v0)
    ctx->pc = 0x13e0ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 148), bits); }
    // 0x13e0f0: 0x97a20038  lhu         $v0, 0x38($sp)
    ctx->pc = 0x13e0f0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x13e0f4: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x13E0F4u;
    {
        const bool branch_taken_0x13e0f4 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x13e0f4) {
            ctx->pc = 0x13E110u;
            goto label_13e110;
        }
    }
    ctx->pc = 0x13E0FCu;
    // 0x13e0fc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x13e0fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13e100: 0x0  nop
    ctx->pc = 0x13e100u;
    // NOP
    // 0x13e104: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x13e104u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x13e108: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x13E108u;
    {
        const bool branch_taken_0x13e108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13e108) {
            ctx->pc = 0x13E12Cu;
            goto label_13e12c;
        }
    }
    ctx->pc = 0x13E110u;
label_13e110:
    // 0x13e110: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x13e110u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x13e114: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x13e114u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x13e118: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x13e118u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x13e11c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x13e11cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13e120: 0x0  nop
    ctx->pc = 0x13e120u;
    // NOP
    // 0x13e124: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x13e124u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x13e128: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x13e128u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_13e12c:
    // 0x13e12c: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x13e12cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13e130: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13e130u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13e134: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13e134u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13e138: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13e138u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13e13c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13e13cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13e140: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13e140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13e144: 0xe4400098  swc1        $f0, 0x98($v0)
    ctx->pc = 0x13e144u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 152), bits); }
    // 0x13e148: 0x93a40020  lbu         $a0, 0x20($sp)
    ctx->pc = 0x13e148u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13e14c: 0xc051810  jal         func_146040
    ctx->pc = 0x13E14Cu;
    SET_GPR_U32(ctx, 31, 0x13E154u);
    ctx->pc = 0x146040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146040u, 0x13E14Cu, 0x13E154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E154u;
label_13e154:
    // 0x13e154: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x13e154u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13e158: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13e158u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13e15c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13e15cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13e160: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13e160u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13e164: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13e164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13e168: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x13e168u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13e16c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x13e16cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x13e170: 0x34634000  ori         $v1, $v1, 0x4000
    ctx->pc = 0x13e170u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x13e174: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x13e174u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x13e178: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x13e178u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x13e17c: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x13e17cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13e180: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13e180u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13e184: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13e184u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13e188: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13e188u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13e18c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13e18cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13e190: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13e190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13e194: 0xa06500a0  sb          $a1, 0xA0($v1)
    ctx->pc = 0x13e194u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 160), (uint8_t)GPR_U32(ctx, 5));
    // 0x13e198: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x13e198u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13e19c: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x13e19cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x13e1a0: 0x3e00008  jr          $ra
    ctx->pc = 0x13E1A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E1A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E1A8u;
    // 0x13e1a8: 0x0  nop
    ctx->pc = 0x13e1a8u;
    // NOP
    // 0x13e1ac: 0x0  nop
    ctx->pc = 0x13e1acu;
    // NOP
    ctx->pc = 0x13e1b0u;
}
