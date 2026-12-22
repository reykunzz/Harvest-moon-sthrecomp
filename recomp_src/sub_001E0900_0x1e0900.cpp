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

// Function: sub_001E0900
// Address: 0x1e0900 - 0x1e0a90
void sub_001E0900_0x1e0900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E0900_0x1e0900");
#endif

    switch (ctx->pc) {
        case 0x1e0958u: goto label_1e0958;
        case 0x1e09a4u: goto label_1e09a4;
        case 0x1e09b0u: goto label_1e09b0;
        case 0x1e09d4u: goto label_1e09d4;
        case 0x1e0a5cu: goto label_1e0a5c;
        default: break;
    }

    ctx->pc = 0x1e0900u;

    // 0x1e0900: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e0900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e0904: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1e0904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1e0908: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e0908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e090c: 0x3c010024  lui         $at, 0x24
    ctx->pc = 0x1e090cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)36 << 16));
    // 0x1e0910: 0x84224a50  lh          $v0, 0x4A50($at)
    ctx->pc = 0x1e0910u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x244A50u));
    // 0x1e0914: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e0914u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e0918: 0x0  nop
    ctx->pc = 0x1e0918u;
    // NOP
    // 0x1e091c: 0x46800320  cvt.s.w     $f12, $f0
    ctx->pc = 0x1e091cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1e0920: 0x3c010024  lui         $at, 0x24
    ctx->pc = 0x1e0920u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)36 << 16));
    // 0x1e0924: 0x84224a52  lh          $v0, 0x4A52($at)
    ctx->pc = 0x1e0924u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x244A52u));
    // 0x1e0928: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e0928u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e092c: 0x0  nop
    ctx->pc = 0x1e092cu;
    // NOP
    // 0x1e0930: 0x46800360  cvt.s.w     $f13, $f0
    ctx->pc = 0x1e0930u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
    // 0x1e0934: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e0934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e0938: 0x8c430020  lw          $v1, 0x20($v0)
    ctx->pc = 0x1e0938u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1e093c: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1e093cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1e0940: 0x34426080  ori         $v0, $v0, 0x6080
    ctx->pc = 0x1e0940u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24704);
    // 0x1e0944: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1e0944u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1e0948: 0x93848950  lbu         $a0, -0x76B0($gp)
    ctx->pc = 0x1e0948u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936912)));
    // 0x1e094c: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x1e094cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e0950: 0xc078b14  jal         func_1E2C50
    ctx->pc = 0x1E0950u;
    SET_GPR_U32(ctx, 31, 0x1E0958u);
    ctx->pc = 0x1E2C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2C50u, 0x1E0950u, 0x1E0958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0958u;
label_1e0958:
    // 0x1e0958: 0x3c010024  lui         $at, 0x24
    ctx->pc = 0x1e0958u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)36 << 16));
    // 0x1e095c: 0x84224a54  lh          $v0, 0x4A54($at)
    ctx->pc = 0x1e095cu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x244A54u));
    // 0x1e0960: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e0960u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e0964: 0x0  nop
    ctx->pc = 0x1e0964u;
    // NOP
    // 0x1e0968: 0x46800320  cvt.s.w     $f12, $f0
    ctx->pc = 0x1e0968u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1e096c: 0x3c010024  lui         $at, 0x24
    ctx->pc = 0x1e096cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)36 << 16));
    // 0x1e0970: 0x84224a56  lh          $v0, 0x4A56($at)
    ctx->pc = 0x1e0970u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x244A56u));
    // 0x1e0974: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e0974u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e0978: 0x0  nop
    ctx->pc = 0x1e0978u;
    // NOP
    // 0x1e097c: 0x46800360  cvt.s.w     $f13, $f0
    ctx->pc = 0x1e097cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
    // 0x1e0980: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1e0980u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1e0984: 0x34426080  ori         $v0, $v0, 0x6080
    ctx->pc = 0x1e0984u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24704);
    // 0x1e0988: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1e0988u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1e098c: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e098cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e0990: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x1e0990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x1e0994: 0x93848954  lbu         $a0, -0x76AC($gp)
    ctx->pc = 0x1e0994u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936916)));
    // 0x1e0998: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x1e0998u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e099c: 0xc078b14  jal         func_1E2C50
    ctx->pc = 0x1E099Cu;
    SET_GPR_U32(ctx, 31, 0x1E09A4u);
    ctx->pc = 0x1E2C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2C50u, 0x1E099Cu, 0x1E09A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E09A4u;
label_1e09a4:
    // 0x1e09a4: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1e09a4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e09a8: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x1E09A8u;
    {
        const bool branch_taken_0x1e09a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e09a8) {
            ctx->pc = 0x1E0A68u;
            goto label_1e0a68;
        }
    }
    ctx->pc = 0x1E09B0u;
label_1e09b0:
    // 0x1e09b0: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e09b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e09b4: 0x80420004  lb          $v0, 0x4($v0)
    ctx->pc = 0x1e09b4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e09b8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e09b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e09bc: 0x102e3c  dsll32      $a1, $s0, 24
    ctx->pc = 0x1e09bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 24));
    // 0x1e09c0: 0x52e3f  dsra32      $a1, $a1, 24
    ctx->pc = 0x1e09c0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 24));
    // 0x1e09c4: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1e09c4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e09c8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1e09c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e09cc: 0xc078b38  jal         func_1E2CE0
    ctx->pc = 0x1E09CCu;
    SET_GPR_U32(ctx, 31, 0x1E09D4u);
    ctx->pc = 0x1E2CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2CE0u, 0x1E09CCu, 0x1E09D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E09D4u;
label_1e09d4:
    // 0x1e09d4: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1e09d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e09d8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1e09d8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1e09dc: 0x24630002  addiu       $v1, $v1, 0x2
    ctx->pc = 0x1e09dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x1e09e0: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1e09e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1e09e4: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x1e09e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x1e09e8: 0x24634a50  addiu       $v1, $v1, 0x4A50
    ctx->pc = 0x1e09e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19024));
    // 0x1e09ec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1e09ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e09f0: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x1e09f0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e09f4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1e09f4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e09f8: 0x0  nop
    ctx->pc = 0x1e09f8u;
    // NOP
    // 0x1e09fc: 0x46800320  cvt.s.w     $f12, $f0
    ctx->pc = 0x1e09fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1e0a00: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1e0a00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e0a04: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1e0a04u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1e0a08: 0x24630002  addiu       $v1, $v1, 0x2
    ctx->pc = 0x1e0a08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x1e0a0c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1e0a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1e0a10: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x1e0a10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x1e0a14: 0x24634a50  addiu       $v1, $v1, 0x4A50
    ctx->pc = 0x1e0a14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19024));
    // 0x1e0a18: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1e0a18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e0a1c: 0x84630002  lh          $v1, 0x2($v1)
    ctx->pc = 0x1e0a1cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1e0a20: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1e0a20u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e0a24: 0x0  nop
    ctx->pc = 0x1e0a24u;
    // NOP
    // 0x1e0a28: 0x46800360  cvt.s.w     $f13, $f0
    ctx->pc = 0x1e0a28u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
    // 0x1e0a2c: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e0a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e0a30: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x1e0a30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e0a34: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1e0a34u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1e0a38: 0x8c630028  lw          $v1, 0x28($v1)
    ctx->pc = 0x1e0a38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x1e0a3c: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1e0a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e0a40: 0x3c0347c3  lui         $v1, 0x47C3
    ctx->pc = 0x1e0a40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18371 << 16));
    // 0x1e0a44: 0x34636080  ori         $v1, $v1, 0x6080
    ctx->pc = 0x1e0a44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)24704);
    // 0x1e0a48: 0x44837000  mtc1        $v1, $f14
    ctx->pc = 0x1e0a48u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1e0a4c: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x1e0a4cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e0a50: 0x90a50000  lbu         $a1, 0x0($a1)
    ctx->pc = 0x1e0a50u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e0a54: 0xc078b14  jal         func_1E2C50
    ctx->pc = 0x1E0A54u;
    SET_GPR_U32(ctx, 31, 0x1E0A5Cu);
    ctx->pc = 0x1E2C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2C50u, 0x1E0A54u, 0x1E0A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0A5Cu;
label_1e0a5c:
    // 0x1e0a5c: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1e0a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1e0a60: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x1e0a60u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1e0a64: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1e0a64u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_1e0a68:
    // 0x1e0a68: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1e0a68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e0a6c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1e0a6cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1e0a70: 0x28630010  slti        $v1, $v1, 0x10
    ctx->pc = 0x1e0a70u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1e0a74: 0x1460ffce  bnez        $v1, . + 4 + (-0x32 << 2)
    ctx->pc = 0x1E0A74u;
    {
        const bool branch_taken_0x1e0a74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e0a74) {
            ctx->pc = 0x1E09B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e09b0;
        }
    }
    ctx->pc = 0x1E0A7Cu;
    // 0x1e0a7c: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1e0a7cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e0a80: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e0a80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e0a84: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1e0a84u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e0a88: 0x3e00008  jr          $ra
    ctx->pc = 0x1E0A88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E0A88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E0A90u;
}
