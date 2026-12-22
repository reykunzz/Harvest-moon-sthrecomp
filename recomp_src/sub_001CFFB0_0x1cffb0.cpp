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

// Function: sub_001CFFB0
// Address: 0x1cffb0 - 0x1d0210
void sub_001CFFB0_0x1cffb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CFFB0_0x1cffb0");
#endif

    switch (ctx->pc) {
        case 0x1cffe8u: goto label_1cffe8;
        case 0x1d0010u: goto label_1d0010;
        case 0x1d001cu: goto label_1d001c;
        case 0x1d0024u: goto label_1d0024;
        case 0x1d018cu: goto label_1d018c;
        case 0x1d01c8u: goto label_1d01c8;
        case 0x1d01d0u: goto label_1d01d0;
        case 0x1d01e4u: goto label_1d01e4;
        case 0x1d01f0u: goto label_1d01f0;
        case 0x1d01f8u: goto label_1d01f8;
        default: break;
    }

    ctx->pc = 0x1cffb0u;

    // 0x1cffb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1cffb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1cffb4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1cffb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1cffb8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cffb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cffbc: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1cffbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1cffc0: 0x84620002  lh          $v0, 0x2($v1)
    ctx->pc = 0x1cffc0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1cffc4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1cffc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1cffc8: 0xa4620002  sh          $v0, 0x2($v1)
    ctx->pc = 0x1cffc8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x1cffcc: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1cffccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1cffd0: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x1cffd0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1cffd4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cffd4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cffd8: 0x0  nop
    ctx->pc = 0x1cffd8u;
    // NOP
    // 0x1cffdc: 0x46800320  cvt.s.w     $f12, $f0
    ctx->pc = 0x1cffdcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1cffe0: 0xc0748e8  jal         func_1D23A0
    ctx->pc = 0x1CFFE0u;
    SET_GPR_U32(ctx, 31, 0x1CFFE8u);
    ctx->pc = 0x1D23A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D23A0u, 0x1CFFE0u, 0x1CFFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFFE8u;
label_1cffe8:
    // 0x1cffe8: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1cffe8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cffec: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1cffecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1cfff0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1cfff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1cfff4: 0x1083007b  beq         $a0, $v1, . + 4 + (0x7B << 2)
    ctx->pc = 0x1CFFF4u;
    {
        const bool branch_taken_0x1cfff4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1cfff4) {
            ctx->pc = 0x1D01E4u;
            goto label_1d01e4;
        }
    }
    ctx->pc = 0x1CFFFCu;
    // 0x1cfffc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1cfffcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d0000: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D0000u;
    {
        const bool branch_taken_0x1d0000 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d0000) {
            ctx->pc = 0x1D0010u;
            goto label_1d0010;
        }
    }
    ctx->pc = 0x1D0008u;
    // 0x1d0008: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x1D0008u;
    {
        const bool branch_taken_0x1d0008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0008) {
            ctx->pc = 0x1D01F8u;
            goto label_1d01f8;
        }
    }
    ctx->pc = 0x1D0010u;
label_1d0010:
    // 0x1d0010: 0x24040025  addiu       $a0, $zero, 0x25
    ctx->pc = 0x1d0010u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x1d0014: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1D0014u;
    SET_GPR_U32(ctx, 31, 0x1D001Cu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1D0014u, 0x1D001Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D001Cu;
label_1d001c:
    // 0x1d001c: 0xc07559c  jal         func_1D5670
    ctx->pc = 0x1D001Cu;
    SET_GPR_U32(ctx, 31, 0x1D0024u);
    ctx->pc = 0x1D5670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5670u, 0x1D001Cu, 0x1D0024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0024u;
label_1d0024:
    // 0x1d0024: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d0024u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0028: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d0028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d002c: 0x24630070  addiu       $v1, $v1, 0x70
    ctx->pc = 0x1d002cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 112));
    // 0x1d0030: 0x244200a0  addiu       $v0, $v0, 0xA0
    ctx->pc = 0x1d0030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 160));
    // 0x1d0034: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x1d0034u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1d0038: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x1d0038u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1d003c: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x1d003cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d0040: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x1d0040u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d0044: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x1d0044u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1d0048: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x1d0048u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x1d004c: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x1d004cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x1d0050: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x1d0050u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x1d0054: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d0054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0058: 0xc4400094  lwc1        $f0, 0x94($v0)
    ctx->pc = 0x1d0058u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d005c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d005cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0060: 0xe44000a4  swc1        $f0, 0xA4($v0)
    ctx->pc = 0x1d0060u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 164), bits); }
    // 0x1d0064: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d0064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0068: 0xa040010d  sb          $zero, 0x10D($v0)
    ctx->pc = 0x1d0068u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 269), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d006c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d006cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0070: 0xa040010a  sb          $zero, 0x10A($v0)
    ctx->pc = 0x1d0070u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 266), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d0074: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d0074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0078: 0xa440010e  sh          $zero, 0x10E($v0)
    ctx->pc = 0x1d0078u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 270), (uint16_t)GPR_U32(ctx, 0));
    // 0x1d007c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d007cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0080: 0xa040018b  sb          $zero, 0x18B($v0)
    ctx->pc = 0x1d0080u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 395), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d0084: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d0084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0088: 0xa040010b  sb          $zero, 0x10B($v0)
    ctx->pc = 0x1d0088u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 267), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d008c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d008cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d0090: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d0090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0094: 0xa04301ab  sb          $v1, 0x1AB($v0)
    ctx->pc = 0x1d0094u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 427), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d0098: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d0098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d009c: 0xa04001b9  sb          $zero, 0x1B9($v0)
    ctx->pc = 0x1d009cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 441), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d00a0: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d00a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d00a4: 0xa0400018  sb          $zero, 0x18($v0)
    ctx->pc = 0x1d00a4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 24), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d00a8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d00a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d00ac: 0xa0400019  sb          $zero, 0x19($v0)
    ctx->pc = 0x1d00acu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 25), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d00b0: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d00b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d00b4: 0xa040001a  sb          $zero, 0x1A($v0)
    ctx->pc = 0x1d00b4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 26), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d00b8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d00b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d00bc: 0xa040001b  sb          $zero, 0x1B($v0)
    ctx->pc = 0x1d00bcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 27), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d00c0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d00c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d00c4: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d00c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d00c8: 0xe4400024  swc1        $f0, 0x24($v0)
    ctx->pc = 0x1d00c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 36), bits); }
    // 0x1d00cc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d00ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d00d0: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d00d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d00d4: 0xe4400028  swc1        $f0, 0x28($v0)
    ctx->pc = 0x1d00d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 40), bits); }
    // 0x1d00d8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d00d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d00dc: 0xa0400184  sb          $zero, 0x184($v0)
    ctx->pc = 0x1d00dcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 388), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d00e0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d00e0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d00e4: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d00e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d00e8: 0xe440002c  swc1        $f0, 0x2C($v0)
    ctx->pc = 0x1d00e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 44), bits); }
    // 0x1d00ec: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d00ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d00f0: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d00f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d00f4: 0xe440001c  swc1        $f0, 0x1C($v0)
    ctx->pc = 0x1d00f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 28), bits); }
    // 0x1d00f8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d00f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d00fc: 0x9042010c  lbu         $v0, 0x10C($v0)
    ctx->pc = 0x1d00fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 268)));
    // 0x1d0100: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d0100u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d0104: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1d0104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1d0108: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1d0108u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1d010c: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x1d010cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1d0110: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1d0110u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d0114: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1d0114u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d0118: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1d0118u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1d011c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d011cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0120: 0xa043017e  sb          $v1, 0x17E($v0)
    ctx->pc = 0x1d0120u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 382), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d0124: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d0124u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0128: 0xa44001ac  sh          $zero, 0x1AC($v0)
    ctx->pc = 0x1d0128u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 428), (uint16_t)GPR_U32(ctx, 0));
    // 0x1d012c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d012cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0130: 0xa0400186  sb          $zero, 0x186($v0)
    ctx->pc = 0x1d0130u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 390), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d0134: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d0134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0138: 0xa4400002  sh          $zero, 0x2($v0)
    ctx->pc = 0x1d0138u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x1d013c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d013cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0140: 0xa04001b3  sb          $zero, 0x1B3($v0)
    ctx->pc = 0x1d0140u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 435), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d0144: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d0144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0148: 0xa0400004  sb          $zero, 0x4($v0)
    ctx->pc = 0x1d0148u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d014c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d014cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0150: 0xa0400005  sb          $zero, 0x5($v0)
    ctx->pc = 0x1d0150u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d0154: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d0154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0158: 0xa0400006  sb          $zero, 0x6($v0)
    ctx->pc = 0x1d0158u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d015c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d015cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0160: 0xa0400010  sb          $zero, 0x10($v0)
    ctx->pc = 0x1d0160u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d0164: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d0164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0168: 0xa0400011  sb          $zero, 0x11($v0)
    ctx->pc = 0x1d0168u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 17), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d016c: 0x8f848af8  lw          $a0, -0x7508($gp)
    ctx->pc = 0x1d016cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0170: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d0170u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0174: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d0174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0178: 0x248401a0  addiu       $a0, $a0, 0x1A0
    ctx->pc = 0x1d0178u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 416));
    // 0x1d017c: 0x24650090  addiu       $a1, $v1, 0x90
    ctx->pc = 0x1d017cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 144));
    // 0x1d0180: 0x244600a0  addiu       $a2, $v0, 0xA0
    ctx->pc = 0x1d0180u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 160));
    // 0x1d0184: 0xc04a2d4  jal         func_128B50
    ctx->pc = 0x1D0184u;
    SET_GPR_U32(ctx, 31, 0x1D018Cu);
    ctx->pc = 0x128B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B50u, 0x1D0184u, 0x1D018Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D018Cu;
label_1d018c:
    // 0x1d018c: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d018cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0190: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1d0190u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1d0194: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d0194u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d0198: 0xc46001a0  lwc1        $f0, 0x1A0($v1)
    ctx->pc = 0x1d0198u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 416)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d019c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1d019cu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[1]); ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1d01a0: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d01a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d01a4: 0xe44001a4  swc1        $f0, 0x1A4($v0)
    ctx->pc = 0x1d01a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 420), bits); }
    // 0x1d01a8: 0x8f848af8  lw          $a0, -0x7508($gp)
    ctx->pc = 0x1d01a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d01ac: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d01acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d01b0: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d01b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d01b4: 0x24840080  addiu       $a0, $a0, 0x80
    ctx->pc = 0x1d01b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
    // 0x1d01b8: 0x24650090  addiu       $a1, $v1, 0x90
    ctx->pc = 0x1d01b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 144));
    // 0x1d01bc: 0x244600a0  addiu       $a2, $v0, 0xA0
    ctx->pc = 0x1d01bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 160));
    // 0x1d01c0: 0xc075534  jal         func_1D54D0
    ctx->pc = 0x1D01C0u;
    SET_GPR_U32(ctx, 31, 0x1D01C8u);
    ctx->pc = 0x1D54D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D54D0u, 0x1D01C0u, 0x1D01C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D01C8u;
label_1d01c8:
    // 0x1d01c8: 0xc074a6c  jal         func_1D29B0
    ctx->pc = 0x1D01C8u;
    SET_GPR_U32(ctx, 31, 0x1D01D0u);
    ctx->pc = 0x1D29B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D29B0u, 0x1D01C8u, 0x1D01D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D01D0u;
label_1d01d0:
    // 0x1d01d0: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1d01d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1d01d4: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d01d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d01d8: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1d01d8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1d01dc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1D01DCu;
    {
        const bool branch_taken_0x1d01dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d01dc) {
            ctx->pc = 0x1D01F8u;
            goto label_1d01f8;
        }
    }
    ctx->pc = 0x1D01E4u;
label_1d01e4:
    // 0x1d01e4: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x1d01e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1d01e8: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1D01E8u;
    SET_GPR_U32(ctx, 31, 0x1D01F0u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1D01E8u, 0x1D01F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D01F0u;
label_1d01f0:
    // 0x1d01f0: 0xc075c1c  jal         func_1D7070
    ctx->pc = 0x1D01F0u;
    SET_GPR_U32(ctx, 31, 0x1D01F8u);
    ctx->pc = 0x1D7070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7070u, 0x1D01F0u, 0x1D01F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D01F8u;
label_1d01f8:
    // 0x1d01f8: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1d01f8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d01fc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d01fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d0200: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1d0200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d0204: 0x3e00008  jr          $ra
    ctx->pc = 0x1D0204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D0204u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D020Cu;
    // 0x1d020c: 0x0  nop
    ctx->pc = 0x1d020cu;
    // NOP
    ctx->pc = 0x1d0210u;
}
