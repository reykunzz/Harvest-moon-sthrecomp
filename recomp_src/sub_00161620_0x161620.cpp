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

// Function: sub_00161620
// Address: 0x161620 - 0x161a30
void sub_00161620_0x161620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00161620_0x161620");
#endif

    switch (ctx->pc) {
        case 0x161660u: goto label_161660;
        case 0x161690u: goto label_161690;
        case 0x1616d0u: goto label_1616d0;
        case 0x161704u: goto label_161704;
        case 0x161724u: goto label_161724;
        case 0x161748u: goto label_161748;
        case 0x16177cu: goto label_16177c;
        case 0x1617bcu: goto label_1617bc;
        case 0x161814u: goto label_161814;
        case 0x161838u: goto label_161838;
        case 0x16186cu: goto label_16186c;
        case 0x1618a8u: goto label_1618a8;
        case 0x1618b0u: goto label_1618b0;
        case 0x1618d4u: goto label_1618d4;
        case 0x161944u: goto label_161944;
        case 0x16194cu: goto label_16194c;
        case 0x16197cu: goto label_16197c;
        case 0x1619acu: goto label_1619ac;
        case 0x1619f8u: goto label_1619f8;
        case 0x161a14u: goto label_161a14;
        default: break;
    }

    ctx->pc = 0x161620u;

    // 0x161620: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x161620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x161624: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x161624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x161628: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x161628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x16162c: 0xa3a40028  sb          $a0, 0x28($sp)
    ctx->pc = 0x16162cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 4));
    // 0x161630: 0xa3a50030  sb          $a1, 0x30($sp)
    ctx->pc = 0x161630u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 5));
    // 0x161634: 0xa3a60038  sb          $a2, 0x38($sp)
    ctx->pc = 0x161634u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 6));
    // 0x161638: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161638u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16163c: 0xc421a2f0  lwc1        $f1, -0x5D10($at)
    ctx->pc = 0x16163cu;
    { uint32_t bits = FAST_READ32(0x85A2F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x161640: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x161640u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x161644: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x161644u;
    {
        const bool branch_taken_0x161644 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x161644) {
            ctx->pc = 0x161660u;
            goto label_161660;
        }
    }
    ctx->pc = 0x16164Cu;
    // 0x16164c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x16164cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x161650: 0x0  nop
    ctx->pc = 0x161650u;
    // NOP
    // 0x161654: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x161654u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x161658: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x161658u;
    {
        const bool branch_taken_0x161658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x161658) {
            ctx->pc = 0x16167Cu;
            goto label_16167c;
        }
    }
    ctx->pc = 0x161660u;
label_161660:
    // 0x161660: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x161660u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x161664: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x161664u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x161668: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x161668u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x16166c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x16166cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x161670: 0x0  nop
    ctx->pc = 0x161670u;
    // NOP
    // 0x161674: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x161674u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x161678: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x161678u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_16167c:
    // 0x16167c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x16167cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x161680: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161680u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161684: 0xe420a2f0  swc1        $f0, -0x5D10($at)
    ctx->pc = 0x161684u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A2F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A2F0u, _value); } while (0); }
    // 0x161688: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x161688u;
    {
        const bool branch_taken_0x161688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x161688) {
            ctx->pc = 0x1616D0u;
            goto label_1616d0;
        }
    }
    ctx->pc = 0x161690u;
label_161690:
    // 0x161690: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161690u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161694: 0xc421a2f0  lwc1        $f1, -0x5D10($at)
    ctx->pc = 0x161694u;
    { uint32_t bits = FAST_READ32(0x85A2F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x161698: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x161698u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
    // 0x16169c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x16169cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1616a0: 0x0  nop
    ctx->pc = 0x1616a0u;
    // NOP
    // 0x1616a4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1616a4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1616a8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1616a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1616ac: 0xe420a2f0  swc1        $f0, -0x5D10($at)
    ctx->pc = 0x1616acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A2F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A2F0u, _value); } while (0); }
    // 0x1616b0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1616b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1616b4: 0x9022a2f4  lbu         $v0, -0x5D0C($at)
    ctx->pc = 0x1616b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F4u));
    // 0x1616b8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1616b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1616bc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1616bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1616c0: 0xa022a2f4  sb          $v0, -0x5D0C($at)
    ctx->pc = 0x1616c0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85A2F4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A2F4u, _value); } while (0);
    // 0x1616c4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1616c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1616c8: 0xc06e050  jal         func_1B8140
    ctx->pc = 0x1616C8u;
    SET_GPR_U32(ctx, 31, 0x1616D0u);
    ctx->pc = 0x1B8140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8140u, 0x1616C8u, 0x1616D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1616D0u;
label_1616d0:
    // 0x1616d0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1616d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1616d4: 0xc421a2f0  lwc1        $f1, -0x5D10($at)
    ctx->pc = 0x1616d4u;
    { uint32_t bits = FAST_READ32(0x85A2F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1616d8: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x1616d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
    // 0x1616dc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1616dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1616e0: 0x0  nop
    ctx->pc = 0x1616e0u;
    // NOP
    // 0x1616e4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1616e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1616e8: 0x0  nop
    ctx->pc = 0x1616e8u;
    // NOP
    // 0x1616ec: 0x4500ffe8  bc1f        . + 4 + (-0x18 << 2)
    ctx->pc = 0x1616ECu;
    {
        const bool branch_taken_0x1616ec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1616ec) {
            ctx->pc = 0x161690u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_161690;
        }
    }
    ctx->pc = 0x1616F4u;
    // 0x1616f4: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x1616f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1616f8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1616f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1616fc: 0xc06e050  jal         func_1B8140
    ctx->pc = 0x1616FCu;
    SET_GPR_U32(ctx, 31, 0x161704u);
    ctx->pc = 0x1B8140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8140u, 0x1616FCu, 0x161704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161704u;
label_161704:
    // 0x161704: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161704u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161708: 0x9023a2f4  lbu         $v1, -0x5D0C($at)
    ctx->pc = 0x161708u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F4u));
    // 0x16170c: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x16170cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x161710: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x161710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x161714: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161714u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161718: 0xa022a2f4  sb          $v0, -0x5D0C($at)
    ctx->pc = 0x161718u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85A2F4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A2F4u, _value); } while (0);
    // 0x16171c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x16171Cu;
    {
        const bool branch_taken_0x16171c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16171c) {
            ctx->pc = 0x161798u;
            goto label_161798;
        }
    }
    ctx->pc = 0x161724u;
label_161724:
    // 0x161724: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161724u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161728: 0x9022a2f4  lbu         $v0, -0x5D0C($at)
    ctx->pc = 0x161728u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F4u));
    // 0x16172c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x16172Cu;
    {
        const bool branch_taken_0x16172c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x16172c) {
            ctx->pc = 0x161748u;
            goto label_161748;
        }
    }
    ctx->pc = 0x161734u;
    // 0x161734: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x161734u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x161738: 0x0  nop
    ctx->pc = 0x161738u;
    // NOP
    // 0x16173c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x16173cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x161740: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x161740u;
    {
        const bool branch_taken_0x161740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x161740) {
            ctx->pc = 0x161764u;
            goto label_161764;
        }
    }
    ctx->pc = 0x161748u;
label_161748:
    // 0x161748: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x161748u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x16174c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x16174cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x161750: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x161750u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x161754: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x161754u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x161758: 0x0  nop
    ctx->pc = 0x161758u;
    // NOP
    // 0x16175c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x16175cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x161760: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x161760u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_161764:
    // 0x161764: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x161764u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
    // 0x161768: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x161768u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16176c: 0x0  nop
    ctx->pc = 0x16176cu;
    // NOP
    // 0x161770: 0x46000b01  sub.s       $f12, $f1, $f0
    ctx->pc = 0x161770u;
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x161774: 0xc047406  jal         func_11D018
    ctx->pc = 0x161774u;
    SET_GPR_U32(ctx, 31, 0x16177Cu);
    ctx->pc = 0x11D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D018u, 0x161774u, 0x16177Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16177Cu;
label_16177c:
    // 0x16177c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16177cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161780: 0xa022a2f4  sb          $v0, -0x5D0C($at)
    ctx->pc = 0x161780u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85A2F4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A2F4u, _value); } while (0);
    // 0x161784: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161784u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161788: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x161788u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x16178c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x16178cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x161790: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161790u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161794: 0xa022a2f5  sb          $v0, -0x5D0B($at)
    ctx->pc = 0x161794u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85A2F5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A2F5u, _value); } while (0);
label_161798:
    // 0x161798: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161798u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16179c: 0x9022a2f4  lbu         $v0, -0x5D0C($at)
    ctx->pc = 0x16179cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F4u));
    // 0x1617a0: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1617A0u;
    {
        const bool branch_taken_0x1617a0 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1617a0) {
            ctx->pc = 0x1617BCu;
            goto label_1617bc;
        }
    }
    ctx->pc = 0x1617A8u;
    // 0x1617a8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1617a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1617ac: 0x0  nop
    ctx->pc = 0x1617acu;
    // NOP
    // 0x1617b0: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1617b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1617b4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1617B4u;
    {
        const bool branch_taken_0x1617b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1617b4) {
            ctx->pc = 0x1617D8u;
            goto label_1617d8;
        }
    }
    ctx->pc = 0x1617BCu;
label_1617bc:
    // 0x1617bc: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1617bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1617c0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1617c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1617c4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1617c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1617c8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1617c8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1617cc: 0x0  nop
    ctx->pc = 0x1617ccu;
    // NOP
    // 0x1617d0: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1617d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1617d4: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1617d4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1617d8:
    // 0x1617d8: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x1617d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
    // 0x1617dc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1617dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1617e0: 0x0  nop
    ctx->pc = 0x1617e0u;
    // NOP
    // 0x1617e4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1617e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1617e8: 0x0  nop
    ctx->pc = 0x1617e8u;
    // NOP
    // 0x1617ec: 0x4500ffcd  bc1f        . + 4 + (-0x33 << 2)
    ctx->pc = 0x1617ECu;
    {
        const bool branch_taken_0x1617ec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1617ec) {
            ctx->pc = 0x161724u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_161724;
        }
    }
    ctx->pc = 0x1617F4u;
    // 0x1617f4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1617f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1617f8: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x1617f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1617fc: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1617fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x161800: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x161800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x161804: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161804u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161808: 0xa022a2f5  sb          $v0, -0x5D0B($at)
    ctx->pc = 0x161808u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85A2F5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A2F5u, _value); } while (0);
    // 0x16180c: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x16180Cu;
    {
        const bool branch_taken_0x16180c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16180c) {
            ctx->pc = 0x1618B0u;
            goto label_1618b0;
        }
    }
    ctx->pc = 0x161814u;
label_161814:
    // 0x161814: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161814u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161818: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x161818u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x16181c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x16181Cu;
    {
        const bool branch_taken_0x16181c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x16181c) {
            ctx->pc = 0x161838u;
            goto label_161838;
        }
    }
    ctx->pc = 0x161824u;
    // 0x161824: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x161824u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x161828: 0x0  nop
    ctx->pc = 0x161828u;
    // NOP
    // 0x16182c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x16182cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x161830: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x161830u;
    {
        const bool branch_taken_0x161830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x161830) {
            ctx->pc = 0x161854u;
            goto label_161854;
        }
    }
    ctx->pc = 0x161838u;
label_161838:
    // 0x161838: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x161838u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x16183c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x16183cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x161840: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x161840u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x161844: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x161844u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x161848: 0x0  nop
    ctx->pc = 0x161848u;
    // NOP
    // 0x16184c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x16184cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x161850: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x161850u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_161854:
    // 0x161854: 0x3c0241c0  lui         $v0, 0x41C0
    ctx->pc = 0x161854u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16832 << 16));
    // 0x161858: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x161858u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16185c: 0x0  nop
    ctx->pc = 0x16185cu;
    // NOP
    // 0x161860: 0x46000b01  sub.s       $f12, $f1, $f0
    ctx->pc = 0x161860u;
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x161864: 0xc047406  jal         func_11D018
    ctx->pc = 0x161864u;
    SET_GPR_U32(ctx, 31, 0x16186Cu);
    ctx->pc = 0x11D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D018u, 0x161864u, 0x16186Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16186Cu;
label_16186c:
    // 0x16186c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16186cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161870: 0xa022a2f5  sb          $v0, -0x5D0B($at)
    ctx->pc = 0x161870u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85A2F5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A2F5u, _value); } while (0);
    // 0x161874: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161874u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161878: 0x9022a2f6  lbu         $v0, -0x5D0A($at)
    ctx->pc = 0x161878u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F6u));
    // 0x16187c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x16187cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x161880: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161880u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161884: 0xa022a2f6  sb          $v0, -0x5D0A($at)
    ctx->pc = 0x161884u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85A2F6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A2F6u, _value); } while (0);
    // 0x161888: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161888u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16188c: 0x9024a2f7  lbu         $a0, -0x5D09($at)
    ctx->pc = 0x16188cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x161890: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161890u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161894: 0x9025a2f6  lbu         $a1, -0x5D0A($at)
    ctx->pc = 0x161894u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x85A2F6u));
    // 0x161898: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x161898u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16189c: 0x2446a2f8  addiu       $a2, $v0, -0x5D08
    ctx->pc = 0x16189cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943480));
    // 0x1618a0: 0xc059030  jal         func_1640C0
    ctx->pc = 0x1618A0u;
    SET_GPR_U32(ctx, 31, 0x1618A8u);
    ctx->pc = 0x1640C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1640C0u, 0x1618A0u, 0x1618A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1618A8u;
label_1618a8:
    // 0x1618a8: 0xc059e98  jal         func_167A60
    ctx->pc = 0x1618A8u;
    SET_GPR_U32(ctx, 31, 0x1618B0u);
    ctx->pc = 0x167A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167A60u, 0x1618A8u, 0x1618B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1618B0u;
label_1618b0:
    // 0x1618b0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1618b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1618b4: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x1618b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1618b8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1618B8u;
    {
        const bool branch_taken_0x1618b8 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1618b8) {
            ctx->pc = 0x1618D4u;
            goto label_1618d4;
        }
    }
    ctx->pc = 0x1618C0u;
    // 0x1618c0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1618c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1618c4: 0x0  nop
    ctx->pc = 0x1618c4u;
    // NOP
    // 0x1618c8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1618c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1618cc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1618CCu;
    {
        const bool branch_taken_0x1618cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1618cc) {
            ctx->pc = 0x1618F0u;
            goto label_1618f0;
        }
    }
    ctx->pc = 0x1618D4u;
label_1618d4:
    // 0x1618d4: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1618d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1618d8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1618d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1618dc: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1618dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1618e0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1618e0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1618e4: 0x0  nop
    ctx->pc = 0x1618e4u;
    // NOP
    // 0x1618e8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1618e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1618ec: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1618ecu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1618f0:
    // 0x1618f0: 0x3c0241c0  lui         $v0, 0x41C0
    ctx->pc = 0x1618f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16832 << 16));
    // 0x1618f4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1618f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1618f8: 0x0  nop
    ctx->pc = 0x1618f8u;
    // NOP
    // 0x1618fc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1618fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x161900: 0x0  nop
    ctx->pc = 0x161900u;
    // NOP
    // 0x161904: 0x4500ffc3  bc1f        . + 4 + (-0x3D << 2)
    ctx->pc = 0x161904u;
    {
        const bool branch_taken_0x161904 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x161904) {
            ctx->pc = 0x161814u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_161814;
        }
    }
    ctx->pc = 0x16190Cu;
    // 0x16190c: 0x938289dc  lbu         $v0, -0x7624($gp)
    ctx->pc = 0x16190cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937052)));
    // 0x161910: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x161910u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x161914: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x161914u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x161918: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x161918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16191c: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x16191Cu;
    {
        const bool branch_taken_0x16191c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x16191c) {
            ctx->pc = 0x16194Cu;
            goto label_16194c;
        }
    }
    ctx->pc = 0x161924u;
    // 0x161924: 0x938289dc  lbu         $v0, -0x7624($gp)
    ctx->pc = 0x161924u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937052)));
    // 0x161928: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x161928u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16192c: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x16192cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x161930: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x161930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x161934: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x161934u;
    {
        const bool branch_taken_0x161934 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x161934) {
            ctx->pc = 0x16194Cu;
            goto label_16194c;
        }
    }
    ctx->pc = 0x16193Cu;
    // 0x16193c: 0xc058f88  jal         func_163E20
    ctx->pc = 0x16193Cu;
    SET_GPR_U32(ctx, 31, 0x161944u);
    ctx->pc = 0x163E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163E20u, 0x16193Cu, 0x161944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161944u;
label_161944:
    // 0x161944: 0xc058ff0  jal         func_163FC0
    ctx->pc = 0x161944u;
    SET_GPR_U32(ctx, 31, 0x16194Cu);
    ctx->pc = 0x163FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163FC0u, 0x161944u, 0x16194Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16194Cu;
label_16194c:
    // 0x16194c: 0x938289dc  lbu         $v0, -0x7624($gp)
    ctx->pc = 0x16194cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937052)));
    // 0x161950: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x161950u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x161954: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x161954u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x161958: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x161958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16195c: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x16195Cu;
    {
        const bool branch_taken_0x16195c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x16195c) {
            ctx->pc = 0x1619ACu;
            goto label_1619ac;
        }
    }
    ctx->pc = 0x161964u;
    // 0x161964: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161964u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161968: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x161968u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x16196c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x16196cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x161970: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x161970u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x161974: 0xc05868c  jal         func_161A30
    ctx->pc = 0x161974u;
    SET_GPR_U32(ctx, 31, 0x16197Cu);
    ctx->pc = 0x161A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161A30u, 0x161974u, 0x16197Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16197Cu;
label_16197c:
    // 0x16197c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16197cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x161980: 0x202082a  slt         $at, $s0, $v0
    ctx->pc = 0x161980u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x161984: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x161984u;
    {
        const bool branch_taken_0x161984 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x161984) {
            ctx->pc = 0x1619A4u;
            goto label_1619a4;
        }
    }
    ctx->pc = 0x16198Cu;
    // 0x16198c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16198cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161990: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x161990u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x161994: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x161994u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x161998: 0x28410006  slti        $at, $v0, 0x6
    ctx->pc = 0x161998u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x16199c: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x16199Cu;
    {
        const bool branch_taken_0x16199c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x16199c) {
            ctx->pc = 0x1619ACu;
            goto label_1619ac;
        }
    }
    ctx->pc = 0x1619A4u;
label_1619a4:
    // 0x1619a4: 0xc054234  jal         func_1508D0
    ctx->pc = 0x1619A4u;
    SET_GPR_U32(ctx, 31, 0x1619ACu);
    ctx->pc = 0x1508D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1508D0u, 0x1619A4u, 0x1619ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1619ACu;
label_1619ac:
    // 0x1619ac: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1619acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1619b0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1619b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1619b4: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x1619b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1619b8: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x1619b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1619bc: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x1619bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1619c0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1619c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1619c4: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x1619c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1619c8: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x1619c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1619cc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1619ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1619d0: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x1619d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1619d4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1619d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1619d8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1619d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1619dc: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x1619dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1619e0: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x1619e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1619e4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1619e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1619e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1619e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1619ec: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1619ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1619f0: 0xc084ff8  jal         func_213FE0
    ctx->pc = 0x1619F0u;
    SET_GPR_U32(ctx, 31, 0x1619F8u);
    ctx->pc = 0x213FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213FE0u, 0x1619F0u, 0x1619F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1619F8u;
label_1619f8:
    // 0x1619f8: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x1619f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1619fc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1619fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x161a00: 0x2861000b  slti        $at, $v1, 0xB
    ctx->pc = 0x161a00u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x161a04: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x161A04u;
    {
        const bool branch_taken_0x161a04 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x161a04) {
            ctx->pc = 0x161A14u;
            goto label_161a14;
        }
    }
    ctx->pc = 0x161A0Cu;
    // 0x161a0c: 0xc0591a0  jal         func_164680
    ctx->pc = 0x161A0Cu;
    SET_GPR_U32(ctx, 31, 0x161A14u);
    ctx->pc = 0x164680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x164680u, 0x161A0Cu, 0x161A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161A14u;
label_161a14:
    // 0x161a14: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x161a14u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x161a18: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x161a18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x161a1c: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x161a1cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x161a20: 0x3e00008  jr          $ra
    ctx->pc = 0x161A20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161A20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x161A28u;
    // 0x161a28: 0x0  nop
    ctx->pc = 0x161a28u;
    // NOP
    // 0x161a2c: 0x0  nop
    ctx->pc = 0x161a2cu;
    // NOP
    ctx->pc = 0x161a30u;
}
