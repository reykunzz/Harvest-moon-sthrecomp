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

// Function: sub_001D7FF0
// Address: 0x1d7ff0 - 0x1d8730
void sub_001D7FF0_0x1d7ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D7FF0_0x1d7ff0");
#endif

    switch (ctx->pc) {
        case 0x1d801cu: goto label_1d801c;
        case 0x1d8034u: goto label_1d8034;
        case 0x1d80a8u: goto label_1d80a8;
        case 0x1d81f4u: goto label_1d81f4;
        case 0x1d8400u: goto label_1d8400;
        case 0x1d84d4u: goto label_1d84d4;
        case 0x1d85a8u: goto label_1d85a8;
        case 0x1d867cu: goto label_1d867c;
        case 0x1d868cu: goto label_1d868c;
        case 0x1d869cu: goto label_1d869c;
        case 0x1d86acu: goto label_1d86ac;
        case 0x1d86bcu: goto label_1d86bc;
        case 0x1d86ccu: goto label_1d86cc;
        case 0x1d86dcu: goto label_1d86dc;
        case 0x1d86e8u: goto label_1d86e8;
        case 0x1d86f4u: goto label_1d86f4;
        case 0x1d8700u: goto label_1d8700;
        case 0x1d870cu: goto label_1d870c;
        default: break;
    }

    ctx->pc = 0x1d7ff0u;

    // 0x1d7ff0: 0x27bdfe10  addiu       $sp, $sp, -0x1F0
    ctx->pc = 0x1d7ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966800));
    // 0x1d7ff4: 0x7fbf0050  sq          $ra, 0x50($sp)
    ctx->pc = 0x1d7ff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 31));
    // 0x1d7ff8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x1d7ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x1d7ffc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1d7ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1d8000: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1d8000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1d8004: 0xa3a401d8  sb          $a0, 0x1D8($sp)
    ctx->pc = 0x1d8004u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 472), (uint8_t)GPR_U32(ctx, 4));
    // 0x1d8008: 0xe7ac01e0  swc1        $f12, 0x1E0($sp)
    ctx->pc = 0x1d8008u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 480), bits); }
    // 0x1d800c: 0xe7ad01e8  swc1        $f13, 0x1E8($sp)
    ctx->pc = 0x1d800cu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 488), bits); }
    // 0x1d8010: 0x27a401b0  addiu       $a0, $sp, 0x1B0
    ctx->pc = 0x1d8010u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x1d8014: 0xc049aa4  jal         func_126A90
    ctx->pc = 0x1D8014u;
    SET_GPR_U32(ctx, 31, 0x1D801Cu);
    ctx->pc = 0x126A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126A90u, 0x1D8014u, 0x1D801Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D801Cu;
label_1d801c:
    // 0x1d801c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d801cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d8020: 0x27a401c4  addiu       $a0, $sp, 0x1C4
    ctx->pc = 0x1d8020u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 452));
    // 0x1d8024: 0x24450090  addiu       $a1, $v0, 0x90
    ctx->pc = 0x1d8024u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    // 0x1d8028: 0x27a601b0  addiu       $a2, $sp, 0x1B0
    ctx->pc = 0x1d8028u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x1d802c: 0xc04a2d4  jal         func_128B50
    ctx->pc = 0x1D802Cu;
    SET_GPR_U32(ctx, 31, 0x1D8034u);
    ctx->pc = 0x128B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B50u, 0x1D802Cu, 0x1D8034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8034u;
label_1d8034:
    // 0x1d8034: 0x3c024440  lui         $v0, 0x4440
    ctx->pc = 0x1d8034u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17472 << 16));
    // 0x1d8038: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d8038u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d803c: 0xc7a001c4  lwc1        $f0, 0x1C4($sp)
    ctx->pc = 0x1d803cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 452)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d8040: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1d8040u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[1]); ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1d8044: 0xe7a001c0  swc1        $f0, 0x1C0($sp)
    ctx->pc = 0x1d8044u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 448), bits); }
    // 0x1d8048: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d8048u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d804c: 0x904201b6  lbu         $v0, 0x1B6($v0)
    ctx->pc = 0x1d804cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 438)));
    // 0x1d8050: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1d8050u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d8054: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x1d8054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x1d8058: 0x3c0230c3  lui         $v0, 0x30C3
    ctx->pc = 0x1d8058u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12483 << 16));
    // 0x1d805c: 0x34420c31  ori         $v0, $v0, 0xC31
    ctx->pc = 0x1d805cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3121);
    // 0x1d8060: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x1d8060u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1d8064: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x1d8064u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x1d8068: 0x0  nop
    ctx->pc = 0x1d8068u;
    // NOP
    // 0x1d806c: 0x1010  mfhi        $v0
    ctx->pc = 0x1d806cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1d8070: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x1d8070u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x1d8074: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1d8074u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d8078: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1d8078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1d807c: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1d807cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1d8080: 0x0  nop
    ctx->pc = 0x1d8080u;
    // NOP
    // 0x1d8084: 0x0  nop
    ctx->pc = 0x1d8084u;
    // NOP
    // 0x1d8088: 0x1010  mfhi        $v0
    ctx->pc = 0x1d8088u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1d808c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1d808cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1d8090: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1d8090u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1d8094: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x1d8094u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1d8098: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x1d8098u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x1d809c: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1d809cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d80a0: 0x1000009d  b           . + 4 + (0x9D << 2)
    ctx->pc = 0x1D80A0u;
    {
        const bool branch_taken_0x1d80a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d80a0) {
            ctx->pc = 0x1D8318u;
            goto label_1d8318;
        }
    }
    ctx->pc = 0x1D80A8u;
label_1d80a8:
    // 0x1d80a8: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x1d80a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1d80ac: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1d80acu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1d80b0: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1d80b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1d80b4: 0x27828138  addiu       $v0, $gp, -0x7EC8
    ctx->pc = 0x1d80b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934840));
    // 0x1d80b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d80b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d80bc: 0x80420000  lb          $v0, 0x0($v0)
    ctx->pc = 0x1d80bcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d80c0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d80c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d80c4: 0x0  nop
    ctx->pc = 0x1d80c4u;
    // NOP
    // 0x1d80c8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1d80c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1d80cc: 0xe7a001c8  swc1        $f0, 0x1C8($sp)
    ctx->pc = 0x1d80ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 456), bits); }
    // 0x1d80d0: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x1d80d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1d80d4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1d80d4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1d80d8: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1d80d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1d80dc: 0x27828138  addiu       $v0, $gp, -0x7EC8
    ctx->pc = 0x1d80dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934840));
    // 0x1d80e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d80e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d80e4: 0x80420001  lb          $v0, 0x1($v0)
    ctx->pc = 0x1d80e4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1d80e8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d80e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d80ec: 0x0  nop
    ctx->pc = 0x1d80ecu;
    // NOP
    // 0x1d80f0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1d80f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1d80f4: 0xe7a001cc  swc1        $f0, 0x1CC($sp)
    ctx->pc = 0x1d80f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 460), bits); }
    // 0x1d80f8: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x1d80f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1d80fc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1d80fcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1d8100: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1d8100u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d8104: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1d8104u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1d8108: 0x244248a0  addiu       $v0, $v0, 0x48A0
    ctx->pc = 0x1d8108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18592));
    // 0x1d810c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d810cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d8110: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1d8110u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d8114: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x1d8114u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1d8118: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1d8118u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1d811c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1d811cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d8120: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1d8120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1d8124: 0xac4301a0  sw          $v1, 0x1A0($v0)
    ctx->pc = 0x1d8124u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 416), GPR_U32(ctx, 3));
    // 0x1d8128: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x1d8128u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1d812c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1d812cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1d8130: 0x83a201d8  lb          $v0, 0x1D8($sp)
    ctx->pc = 0x1d8130u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 472)));
    // 0x1d8134: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1d8134u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d8138: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1d8138u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1d813c: 0x14620014  bne         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1D813Cu;
    {
        const bool branch_taken_0x1d813c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d813c) {
            ctx->pc = 0x1D8190u;
            goto label_1d8190;
        }
    }
    ctx->pc = 0x1D8144u;
    // 0x1d8144: 0xc7a101c8  lwc1        $f1, 0x1C8($sp)
    ctx->pc = 0x1d8144u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 456)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d8148: 0xc7a001e0  lwc1        $f0, 0x1E0($sp)
    ctx->pc = 0x1d8148u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 480)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d814c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1d814cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d8150: 0xe7a001c8  swc1        $f0, 0x1C8($sp)
    ctx->pc = 0x1d8150u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 456), bits); }
    // 0x1d8154: 0xc7a101cc  lwc1        $f1, 0x1CC($sp)
    ctx->pc = 0x1d8154u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d8158: 0xc7a001e8  lwc1        $f0, 0x1E8($sp)
    ctx->pc = 0x1d8158u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 488)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d815c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1d815cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d8160: 0xe7a001cc  swc1        $f0, 0x1CC($sp)
    ctx->pc = 0x1d8160u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 460), bits); }
    // 0x1d8164: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x1d8164u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x1d8168: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1d8168u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1d816c: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x1d816cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1d8170: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x1d8170u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1d8174: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1d8174u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1d8178: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1d8178u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d817c: 0x5d1821  addu        $v1, $v0, $sp
    ctx->pc = 0x1d817cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1d8180: 0x8c6201a0  lw          $v0, 0x1A0($v1)
    ctx->pc = 0x1d8180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 416)));
    // 0x1d8184: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1d8184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1d8188: 0xac6201a0  sw          $v0, 0x1A0($v1)
    ctx->pc = 0x1d8188u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 416), GPR_U32(ctx, 2));
    // 0x1d818c: 0x0  nop
    ctx->pc = 0x1d818cu;
    // NOP
label_1d8190:
    // 0x1d8190: 0xc7a101c8  lwc1        $f1, 0x1C8($sp)
    ctx->pc = 0x1d8190u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 456)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d8194: 0xc7a001c0  lwc1        $f0, 0x1C0($sp)
    ctx->pc = 0x1d8194u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 448)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d8198: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1d8198u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d819c: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x1d819cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1d81a0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1d81a0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1d81a4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1d81a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1d81a8: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1d81a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1d81ac: 0xe4400160  swc1        $f0, 0x160($v0)
    ctx->pc = 0x1d81acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 352), bits); }
    // 0x1d81b0: 0xc7a101cc  lwc1        $f1, 0x1CC($sp)
    ctx->pc = 0x1d81b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d81b4: 0xc7a001c0  lwc1        $f0, 0x1C0($sp)
    ctx->pc = 0x1d81b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 448)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d81b8: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1d81b8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d81bc: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x1d81bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1d81c0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1d81c0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1d81c4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1d81c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1d81c8: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1d81c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1d81cc: 0xe4400164  swc1        $f0, 0x164($v0)
    ctx->pc = 0x1d81ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 356), bits); }
    // 0x1d81d0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d81d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d81d4: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x1d81d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1d81d8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1d81d8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1d81dc: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1d81dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1d81e0: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1d81e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1d81e4: 0xe4400168  swc1        $f0, 0x168($v0)
    ctx->pc = 0x1d81e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 360), bits); }
    // 0x1d81e8: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1d81e8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d81ec: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x1D81ECu;
    {
        const bool branch_taken_0x1d81ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d81ec) {
            ctx->pc = 0x1D82F8u;
            goto label_1d82f8;
        }
    }
    ctx->pc = 0x1D81F4u;
label_1d81f4:
    // 0x1d81f4: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1d81f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1d81f8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1d81f8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1d81fc: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1d81fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1d8200: 0x27828140  addiu       $v0, $gp, -0x7EC0
    ctx->pc = 0x1d8200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934848));
    // 0x1d8204: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d8204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d8208: 0x80420000  lb          $v0, 0x0($v0)
    ctx->pc = 0x1d8208u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d820c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d820cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8210: 0x0  nop
    ctx->pc = 0x1d8210u;
    // NOP
    // 0x1d8214: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d8214u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d8218: 0xc7a001c0  lwc1        $f0, 0x1C0($sp)
    ctx->pc = 0x1d8218u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 448)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d821c: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x1d821cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1d8220: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x1d8220u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1d8224: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1d8224u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1d8228: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1d8228u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1d822c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1d822cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1d8230: 0xc4400160  lwc1        $f0, 0x160($v0)
    ctx->pc = 0x1d8230u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 352)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d8234: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1d8234u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d8238: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x1d8238u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1d823c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1d823cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1d8240: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x1d8240u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1d8244: 0x5d1821  addu        $v1, $v0, $sp
    ctx->pc = 0x1d8244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1d8248: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1d8248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1d824c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1d824cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1d8250: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1d8250u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1d8254: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d8254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d8258: 0xe4400060  swc1        $f0, 0x60($v0)
    ctx->pc = 0x1d8258u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 96), bits); }
    // 0x1d825c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1d825cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1d8260: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1d8260u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1d8264: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1d8264u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1d8268: 0x27828140  addiu       $v0, $gp, -0x7EC0
    ctx->pc = 0x1d8268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934848));
    // 0x1d826c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d826cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d8270: 0x80420001  lb          $v0, 0x1($v0)
    ctx->pc = 0x1d8270u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1d8274: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d8274u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8278: 0x0  nop
    ctx->pc = 0x1d8278u;
    // NOP
    // 0x1d827c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d827cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d8280: 0xc7a001c0  lwc1        $f0, 0x1C0($sp)
    ctx->pc = 0x1d8280u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 448)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d8284: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x1d8284u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1d8288: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x1d8288u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1d828c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1d828cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1d8290: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1d8290u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1d8294: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1d8294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1d8298: 0xc4400164  lwc1        $f0, 0x164($v0)
    ctx->pc = 0x1d8298u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 356)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d829c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1d829cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d82a0: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x1d82a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1d82a4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1d82a4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1d82a8: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x1d82a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1d82ac: 0x5d1821  addu        $v1, $v0, $sp
    ctx->pc = 0x1d82acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1d82b0: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1d82b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1d82b4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1d82b4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1d82b8: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1d82b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1d82bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d82bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d82c0: 0xe4400064  swc1        $f0, 0x64($v0)
    ctx->pc = 0x1d82c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 100), bits); }
    // 0x1d82c4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d82c4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d82c8: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x1d82c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1d82cc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1d82ccu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1d82d0: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x1d82d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1d82d4: 0x5d1821  addu        $v1, $v0, $sp
    ctx->pc = 0x1d82d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1d82d8: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1d82d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1d82dc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1d82dcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1d82e0: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1d82e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1d82e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d82e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d82e8: 0xe4400068  swc1        $f0, 0x68($v0)
    ctx->pc = 0x1d82e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 104), bits); }
    // 0x1d82ec: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1d82ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1d82f0: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1d82f0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1d82f4: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1d82f4u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_1d82f8:
    // 0x1d82f8: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1d82f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1d82fc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1d82fcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1d8300: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x1d8300u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1d8304: 0x1440ffbb  bnez        $v0, . + 4 + (-0x45 << 2)
    ctx->pc = 0x1D8304u;
    {
        const bool branch_taken_0x1d8304 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d8304) {
            ctx->pc = 0x1D81F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d81f4;
        }
    }
    ctx->pc = 0x1D830Cu;
    // 0x1d830c: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1d830cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1d8310: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x1d8310u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1d8314: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x1d8314u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_1d8318:
    // 0x1d8318: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x1d8318u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1d831c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1d831cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1d8320: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x1d8320u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1d8324: 0x1440ff60  bnez        $v0, . + 4 + (-0xA0 << 2)
    ctx->pc = 0x1D8324u;
    {
        const bool branch_taken_0x1d8324 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d8324) {
            ctx->pc = 0x1D80A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d80a8;
        }
    }
    ctx->pc = 0x1D832Cu;
    // 0x1d832c: 0x8fa201a0  lw          $v0, 0x1A0($sp)
    ctx->pc = 0x1d832cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x1d8330: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x1d8330u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d8334: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d8334u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8338: 0x0  nop
    ctx->pc = 0x1d8338u;
    // NOP
    // 0x1d833c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d833cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d8340: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x1d8340u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x1d8344: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d8344u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8348: 0x0  nop
    ctx->pc = 0x1d8348u;
    // NOP
    // 0x1d834c: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1d834cu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d8350: 0x8fa201a0  lw          $v0, 0x1A0($sp)
    ctx->pc = 0x1d8350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x1d8354: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x1d8354u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1d8358: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d8358u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d835c: 0x0  nop
    ctx->pc = 0x1d835cu;
    // NOP
    // 0x1d8360: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d8360u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d8364: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x1d8364u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x1d8368: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d8368u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d836c: 0x0  nop
    ctx->pc = 0x1d836cu;
    // NOP
    // 0x1d8370: 0x46000b43  div.s       $f13, $f1, $f0
    ctx->pc = 0x1d8370u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[13] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d8374: 0x8fa201a0  lw          $v0, 0x1A0($sp)
    ctx->pc = 0x1d8374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x1d8378: 0x84420004  lh          $v0, 0x4($v0)
    ctx->pc = 0x1d8378u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1d837c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d837cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8380: 0x0  nop
    ctx->pc = 0x1d8380u;
    // NOP
    // 0x1d8384: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d8384u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d8388: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x1d8388u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x1d838c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d838cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8390: 0x0  nop
    ctx->pc = 0x1d8390u;
    // NOP
    // 0x1d8394: 0x46000b83  div.s       $f14, $f1, $f0
    ctx->pc = 0x1d8394u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[14] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d8398: 0x8fa201a0  lw          $v0, 0x1A0($sp)
    ctx->pc = 0x1d8398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x1d839c: 0x84420006  lh          $v0, 0x6($v0)
    ctx->pc = 0x1d839cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1d83a0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d83a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d83a4: 0x0  nop
    ctx->pc = 0x1d83a4u;
    // NOP
    // 0x1d83a8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d83a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d83ac: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x1d83acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x1d83b0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d83b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d83b4: 0x0  nop
    ctx->pc = 0x1d83b4u;
    // NOP
    // 0x1d83b8: 0x46000bc3  div.s       $f15, $f1, $f0
    ctx->pc = 0x1d83b8u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[15] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d83bc: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d83bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d83c0: 0x24420090  addiu       $v0, $v0, 0x90
    ctx->pc = 0x1d83c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    // 0x1d83c4: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x1d83c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x1d83c8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1d83c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1d83cc: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x1d83ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x1d83d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d83d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d83d4: 0xffa20010  sd          $v0, 0x10($sp)
    ctx->pc = 0x1d83d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
    // 0x1d83d8: 0x2404010f  addiu       $a0, $zero, 0x10F
    ctx->pc = 0x1d83d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 271));
    // 0x1d83dc: 0x240500cf  addiu       $a1, $zero, 0xCF
    ctx->pc = 0x1d83dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 207));
    // 0x1d83e0: 0x24060d5d  addiu       $a2, $zero, 0xD5D
    ctx->pc = 0x1d83e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3421));
    // 0x1d83e4: 0x2407032f  addiu       $a3, $zero, 0x32F
    ctx->pc = 0x1d83e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 815));
    // 0x1d83e8: 0x27a80060  addiu       $t0, $sp, 0x60
    ctx->pc = 0x1d83e8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1d83ec: 0x27a90070  addiu       $t1, $sp, 0x70
    ctx->pc = 0x1d83ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1d83f0: 0x27aa0080  addiu       $t2, $sp, 0x80
    ctx->pc = 0x1d83f0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1d83f4: 0x27ab0090  addiu       $t3, $sp, 0x90
    ctx->pc = 0x1d83f4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1d83f8: 0xc077974  jal         func_1DE5D0
    ctx->pc = 0x1D83F8u;
    SET_GPR_U32(ctx, 31, 0x1D8400u);
    ctx->pc = 0x1DE5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE5D0u, 0x1D83F8u, 0x1D8400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8400u;
label_1d8400:
    // 0x1d8400: 0x8fa201a4  lw          $v0, 0x1A4($sp)
    ctx->pc = 0x1d8400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 420)));
    // 0x1d8404: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x1d8404u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d8408: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d8408u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d840c: 0x0  nop
    ctx->pc = 0x1d840cu;
    // NOP
    // 0x1d8410: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d8410u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d8414: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x1d8414u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x1d8418: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d8418u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d841c: 0x0  nop
    ctx->pc = 0x1d841cu;
    // NOP
    // 0x1d8420: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1d8420u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d8424: 0x8fa201a4  lw          $v0, 0x1A4($sp)
    ctx->pc = 0x1d8424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 420)));
    // 0x1d8428: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x1d8428u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1d842c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d842cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8430: 0x0  nop
    ctx->pc = 0x1d8430u;
    // NOP
    // 0x1d8434: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d8434u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d8438: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x1d8438u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x1d843c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d843cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8440: 0x0  nop
    ctx->pc = 0x1d8440u;
    // NOP
    // 0x1d8444: 0x46000b43  div.s       $f13, $f1, $f0
    ctx->pc = 0x1d8444u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[13] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d8448: 0x8fa201a4  lw          $v0, 0x1A4($sp)
    ctx->pc = 0x1d8448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 420)));
    // 0x1d844c: 0x84420004  lh          $v0, 0x4($v0)
    ctx->pc = 0x1d844cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1d8450: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d8450u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8454: 0x0  nop
    ctx->pc = 0x1d8454u;
    // NOP
    // 0x1d8458: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d8458u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d845c: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x1d845cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x1d8460: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d8460u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8464: 0x0  nop
    ctx->pc = 0x1d8464u;
    // NOP
    // 0x1d8468: 0x46000b83  div.s       $f14, $f1, $f0
    ctx->pc = 0x1d8468u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[14] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d846c: 0x8fa201a4  lw          $v0, 0x1A4($sp)
    ctx->pc = 0x1d846cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 420)));
    // 0x1d8470: 0x84420006  lh          $v0, 0x6($v0)
    ctx->pc = 0x1d8470u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1d8474: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d8474u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8478: 0x0  nop
    ctx->pc = 0x1d8478u;
    // NOP
    // 0x1d847c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d847cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d8480: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x1d8480u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x1d8484: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d8484u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8488: 0x0  nop
    ctx->pc = 0x1d8488u;
    // NOP
    // 0x1d848c: 0x46000bc3  div.s       $f15, $f1, $f0
    ctx->pc = 0x1d848cu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[15] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d8490: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d8490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d8494: 0x24420090  addiu       $v0, $v0, 0x90
    ctx->pc = 0x1d8494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    // 0x1d8498: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x1d8498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x1d849c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1d849cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1d84a0: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x1d84a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x1d84a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d84a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d84a8: 0xffa20010  sd          $v0, 0x10($sp)
    ctx->pc = 0x1d84a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
    // 0x1d84ac: 0x24040110  addiu       $a0, $zero, 0x110
    ctx->pc = 0x1d84acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
    // 0x1d84b0: 0x240500cf  addiu       $a1, $zero, 0xCF
    ctx->pc = 0x1d84b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 207));
    // 0x1d84b4: 0x24060d5e  addiu       $a2, $zero, 0xD5E
    ctx->pc = 0x1d84b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3422));
    // 0x1d84b8: 0x24070330  addiu       $a3, $zero, 0x330
    ctx->pc = 0x1d84b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 816));
    // 0x1d84bc: 0x27a800a0  addiu       $t0, $sp, 0xA0
    ctx->pc = 0x1d84bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1d84c0: 0x27a900b0  addiu       $t1, $sp, 0xB0
    ctx->pc = 0x1d84c0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1d84c4: 0x27aa00c0  addiu       $t2, $sp, 0xC0
    ctx->pc = 0x1d84c4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1d84c8: 0x27ab00d0  addiu       $t3, $sp, 0xD0
    ctx->pc = 0x1d84c8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1d84cc: 0xc077974  jal         func_1DE5D0
    ctx->pc = 0x1D84CCu;
    SET_GPR_U32(ctx, 31, 0x1D84D4u);
    ctx->pc = 0x1DE5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE5D0u, 0x1D84CCu, 0x1D84D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D84D4u;
label_1d84d4:
    // 0x1d84d4: 0x8fa201a8  lw          $v0, 0x1A8($sp)
    ctx->pc = 0x1d84d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 424)));
    // 0x1d84d8: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x1d84d8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d84dc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d84dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d84e0: 0x0  nop
    ctx->pc = 0x1d84e0u;
    // NOP
    // 0x1d84e4: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d84e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d84e8: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x1d84e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x1d84ec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d84ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d84f0: 0x0  nop
    ctx->pc = 0x1d84f0u;
    // NOP
    // 0x1d84f4: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1d84f4u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d84f8: 0x8fa201a8  lw          $v0, 0x1A8($sp)
    ctx->pc = 0x1d84f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 424)));
    // 0x1d84fc: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x1d84fcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1d8500: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d8500u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8504: 0x0  nop
    ctx->pc = 0x1d8504u;
    // NOP
    // 0x1d8508: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d8508u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d850c: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x1d850cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x1d8510: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d8510u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8514: 0x0  nop
    ctx->pc = 0x1d8514u;
    // NOP
    // 0x1d8518: 0x46000b43  div.s       $f13, $f1, $f0
    ctx->pc = 0x1d8518u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[13] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d851c: 0x8fa201a8  lw          $v0, 0x1A8($sp)
    ctx->pc = 0x1d851cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 424)));
    // 0x1d8520: 0x84420004  lh          $v0, 0x4($v0)
    ctx->pc = 0x1d8520u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1d8524: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d8524u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8528: 0x0  nop
    ctx->pc = 0x1d8528u;
    // NOP
    // 0x1d852c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d852cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d8530: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x1d8530u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x1d8534: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d8534u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8538: 0x0  nop
    ctx->pc = 0x1d8538u;
    // NOP
    // 0x1d853c: 0x46000b83  div.s       $f14, $f1, $f0
    ctx->pc = 0x1d853cu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[14] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d8540: 0x8fa201a8  lw          $v0, 0x1A8($sp)
    ctx->pc = 0x1d8540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 424)));
    // 0x1d8544: 0x84420006  lh          $v0, 0x6($v0)
    ctx->pc = 0x1d8544u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1d8548: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d8548u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d854c: 0x0  nop
    ctx->pc = 0x1d854cu;
    // NOP
    // 0x1d8550: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d8550u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d8554: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x1d8554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x1d8558: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d8558u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d855c: 0x0  nop
    ctx->pc = 0x1d855cu;
    // NOP
    // 0x1d8560: 0x46000bc3  div.s       $f15, $f1, $f0
    ctx->pc = 0x1d8560u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[15] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d8564: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d8564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d8568: 0x24420090  addiu       $v0, $v0, 0x90
    ctx->pc = 0x1d8568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    // 0x1d856c: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x1d856cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x1d8570: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1d8570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1d8574: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x1d8574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x1d8578: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d8578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d857c: 0xffa20010  sd          $v0, 0x10($sp)
    ctx->pc = 0x1d857cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
    // 0x1d8580: 0x24040111  addiu       $a0, $zero, 0x111
    ctx->pc = 0x1d8580u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 273));
    // 0x1d8584: 0x240500cf  addiu       $a1, $zero, 0xCF
    ctx->pc = 0x1d8584u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 207));
    // 0x1d8588: 0x24060d5f  addiu       $a2, $zero, 0xD5F
    ctx->pc = 0x1d8588u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3423));
    // 0x1d858c: 0x24070331  addiu       $a3, $zero, 0x331
    ctx->pc = 0x1d858cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 817));
    // 0x1d8590: 0x27a800e0  addiu       $t0, $sp, 0xE0
    ctx->pc = 0x1d8590u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1d8594: 0x27a900f0  addiu       $t1, $sp, 0xF0
    ctx->pc = 0x1d8594u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1d8598: 0x27aa0100  addiu       $t2, $sp, 0x100
    ctx->pc = 0x1d8598u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1d859c: 0x27ab0110  addiu       $t3, $sp, 0x110
    ctx->pc = 0x1d859cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x1d85a0: 0xc077974  jal         func_1DE5D0
    ctx->pc = 0x1D85A0u;
    SET_GPR_U32(ctx, 31, 0x1D85A8u);
    ctx->pc = 0x1DE5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE5D0u, 0x1D85A0u, 0x1D85A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D85A8u;
label_1d85a8:
    // 0x1d85a8: 0x8fa201ac  lw          $v0, 0x1AC($sp)
    ctx->pc = 0x1d85a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 428)));
    // 0x1d85ac: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x1d85acu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d85b0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d85b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d85b4: 0x0  nop
    ctx->pc = 0x1d85b4u;
    // NOP
    // 0x1d85b8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d85b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d85bc: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x1d85bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x1d85c0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d85c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d85c4: 0x0  nop
    ctx->pc = 0x1d85c4u;
    // NOP
    // 0x1d85c8: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1d85c8u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d85cc: 0x8fa201ac  lw          $v0, 0x1AC($sp)
    ctx->pc = 0x1d85ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 428)));
    // 0x1d85d0: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x1d85d0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1d85d4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d85d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d85d8: 0x0  nop
    ctx->pc = 0x1d85d8u;
    // NOP
    // 0x1d85dc: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d85dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d85e0: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x1d85e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x1d85e4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d85e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d85e8: 0x0  nop
    ctx->pc = 0x1d85e8u;
    // NOP
    // 0x1d85ec: 0x46000b43  div.s       $f13, $f1, $f0
    ctx->pc = 0x1d85ecu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[13] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d85f0: 0x8fa201ac  lw          $v0, 0x1AC($sp)
    ctx->pc = 0x1d85f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 428)));
    // 0x1d85f4: 0x84420004  lh          $v0, 0x4($v0)
    ctx->pc = 0x1d85f4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1d85f8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d85f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d85fc: 0x0  nop
    ctx->pc = 0x1d85fcu;
    // NOP
    // 0x1d8600: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d8600u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d8604: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x1d8604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x1d8608: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d8608u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d860c: 0x0  nop
    ctx->pc = 0x1d860cu;
    // NOP
    // 0x1d8610: 0x46000b83  div.s       $f14, $f1, $f0
    ctx->pc = 0x1d8610u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[14] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d8614: 0x8fa201ac  lw          $v0, 0x1AC($sp)
    ctx->pc = 0x1d8614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 428)));
    // 0x1d8618: 0x84420006  lh          $v0, 0x6($v0)
    ctx->pc = 0x1d8618u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1d861c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d861cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8620: 0x0  nop
    ctx->pc = 0x1d8620u;
    // NOP
    // 0x1d8624: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d8624u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d8628: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x1d8628u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x1d862c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d862cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8630: 0x0  nop
    ctx->pc = 0x1d8630u;
    // NOP
    // 0x1d8634: 0x46000bc3  div.s       $f15, $f1, $f0
    ctx->pc = 0x1d8634u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[15] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d8638: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d8638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d863c: 0x24420090  addiu       $v0, $v0, 0x90
    ctx->pc = 0x1d863cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    // 0x1d8640: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x1d8640u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x1d8644: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1d8644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1d8648: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x1d8648u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x1d864c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d864cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d8650: 0xffa20010  sd          $v0, 0x10($sp)
    ctx->pc = 0x1d8650u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
    // 0x1d8654: 0x24040112  addiu       $a0, $zero, 0x112
    ctx->pc = 0x1d8654u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 274));
    // 0x1d8658: 0x240500cf  addiu       $a1, $zero, 0xCF
    ctx->pc = 0x1d8658u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 207));
    // 0x1d865c: 0x24060d60  addiu       $a2, $zero, 0xD60
    ctx->pc = 0x1d865cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3424));
    // 0x1d8660: 0x24070332  addiu       $a3, $zero, 0x332
    ctx->pc = 0x1d8660u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 818));
    // 0x1d8664: 0x27a80120  addiu       $t0, $sp, 0x120
    ctx->pc = 0x1d8664u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1d8668: 0x27a90130  addiu       $t1, $sp, 0x130
    ctx->pc = 0x1d8668u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1d866c: 0x27aa0140  addiu       $t2, $sp, 0x140
    ctx->pc = 0x1d866cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1d8670: 0x27ab0150  addiu       $t3, $sp, 0x150
    ctx->pc = 0x1d8670u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x1d8674: 0xc077974  jal         func_1DE5D0
    ctx->pc = 0x1D8674u;
    SET_GPR_U32(ctx, 31, 0x1D867Cu);
    ctx->pc = 0x1DE5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE5D0u, 0x1D8674u, 0x1D867Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D867Cu;
label_1d867c:
    // 0x1d867c: 0x2404010f  addiu       $a0, $zero, 0x10F
    ctx->pc = 0x1d867cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 271));
    // 0x1d8680: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1d8680u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1d8684: 0xc0778c4  jal         func_1DE310
    ctx->pc = 0x1D8684u;
    SET_GPR_U32(ctx, 31, 0x1D868Cu);
    ctx->pc = 0x1DE310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE310u, 0x1D8684u, 0x1D868Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D868Cu;
label_1d868c:
    // 0x1d868c: 0x24040111  addiu       $a0, $zero, 0x111
    ctx->pc = 0x1d868cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 273));
    // 0x1d8690: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1d8690u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1d8694: 0xc0778c4  jal         func_1DE310
    ctx->pc = 0x1D8694u;
    SET_GPR_U32(ctx, 31, 0x1D869Cu);
    ctx->pc = 0x1DE310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE310u, 0x1D8694u, 0x1D869Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D869Cu;
label_1d869c:
    // 0x1d869c: 0x2404032f  addiu       $a0, $zero, 0x32F
    ctx->pc = 0x1d869cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 815));
    // 0x1d86a0: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1d86a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1d86a4: 0xc048de0  jal         func_123780
    ctx->pc = 0x1D86A4u;
    SET_GPR_U32(ctx, 31, 0x1D86ACu);
    ctx->pc = 0x123780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123780u, 0x1D86A4u, 0x1D86ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D86ACu;
label_1d86ac:
    // 0x1d86ac: 0x24040330  addiu       $a0, $zero, 0x330
    ctx->pc = 0x1d86acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 816));
    // 0x1d86b0: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1d86b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1d86b4: 0xc048de0  jal         func_123780
    ctx->pc = 0x1D86B4u;
    SET_GPR_U32(ctx, 31, 0x1D86BCu);
    ctx->pc = 0x123780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123780u, 0x1D86B4u, 0x1D86BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D86BCu;
label_1d86bc:
    // 0x1d86bc: 0x24040331  addiu       $a0, $zero, 0x331
    ctx->pc = 0x1d86bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 817));
    // 0x1d86c0: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1d86c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1d86c4: 0xc048de0  jal         func_123780
    ctx->pc = 0x1D86C4u;
    SET_GPR_U32(ctx, 31, 0x1D86CCu);
    ctx->pc = 0x123780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123780u, 0x1D86C4u, 0x1D86CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D86CCu;
label_1d86cc:
    // 0x1d86cc: 0x24040332  addiu       $a0, $zero, 0x332
    ctx->pc = 0x1d86ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 818));
    // 0x1d86d0: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1d86d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1d86d4: 0xc048de0  jal         func_123780
    ctx->pc = 0x1D86D4u;
    SET_GPR_U32(ctx, 31, 0x1D86DCu);
    ctx->pc = 0x123780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123780u, 0x1D86D4u, 0x1D86DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D86DCu;
label_1d86dc:
    // 0x1d86dc: 0x2404010f  addiu       $a0, $zero, 0x10F
    ctx->pc = 0x1d86dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 271));
    // 0x1d86e0: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x1D86E0u;
    SET_GPR_U32(ctx, 31, 0x1D86E8u);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x1D86E0u, 0x1D86E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D86E8u;
label_1d86e8:
    // 0x1d86e8: 0x24040111  addiu       $a0, $zero, 0x111
    ctx->pc = 0x1d86e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 273));
    // 0x1d86ec: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x1D86ECu;
    SET_GPR_U32(ctx, 31, 0x1D86F4u);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x1D86ECu, 0x1D86F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D86F4u;
label_1d86f4:
    // 0x1d86f4: 0x24040110  addiu       $a0, $zero, 0x110
    ctx->pc = 0x1d86f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
    // 0x1d86f8: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x1D86F8u;
    SET_GPR_U32(ctx, 31, 0x1D8700u);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x1D86F8u, 0x1D8700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8700u;
label_1d8700:
    // 0x1d8700: 0x24040112  addiu       $a0, $zero, 0x112
    ctx->pc = 0x1d8700u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 274));
    // 0x1d8704: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x1D8704u;
    SET_GPR_U32(ctx, 31, 0x1D870Cu);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x1D8704u, 0x1D870Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D870Cu;
label_1d870c:
    // 0x1d870c: 0x7bbf0050  lq          $ra, 0x50($sp)
    ctx->pc = 0x1d870cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d8710: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1d8710u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d8714: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1d8714u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d8718: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1d8718u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d871c: 0x27bd01f0  addiu       $sp, $sp, 0x1F0
    ctx->pc = 0x1d871cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
    // 0x1d8720: 0x3e00008  jr          $ra
    ctx->pc = 0x1D8720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D8720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D8728u;
    // 0x1d8728: 0x0  nop
    ctx->pc = 0x1d8728u;
    // NOP
    // 0x1d872c: 0x0  nop
    ctx->pc = 0x1d872cu;
    // NOP
    ctx->pc = 0x1d8730u;
}
