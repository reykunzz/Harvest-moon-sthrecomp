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

// Function: sub_0021A180
// Address: 0x21a180 - 0x21a400
void sub_0021A180_0x21a180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021A180_0x21a180");
#endif

    switch (ctx->pc) {
        case 0x21a1a0u: goto label_21a1a0;
        case 0x21a1e0u: goto label_21a1e0;
        case 0x21a1f4u: goto label_21a1f4;
        case 0x21a208u: goto label_21a208;
        case 0x21a21cu: goto label_21a21c;
        case 0x21a250u: goto label_21a250;
        case 0x21a264u: goto label_21a264;
        case 0x21a278u: goto label_21a278;
        case 0x21a2acu: goto label_21a2ac;
        case 0x21a2c8u: goto label_21a2c8;
        case 0x21a2f4u: goto label_21a2f4;
        case 0x21a328u: goto label_21a328;
        case 0x21a330u: goto label_21a330;
        case 0x21a36cu: goto label_21a36c;
        case 0x21a3b4u: goto label_21a3b4;
        default: break;
    }

    ctx->pc = 0x21a180u;

    // 0x21a180: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x21a180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x21a184: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x21a184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x21a188: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x21a188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x21a18c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x21a18cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x21a190: 0xa7a40038  sh          $a0, 0x38($sp)
    ctx->pc = 0x21a190u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 56), (uint16_t)GPR_U32(ctx, 4));
    // 0x21a194: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x21a194u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21a198: 0x1000008f  b           . + 4 + (0x8F << 2)
    ctx->pc = 0x21A198u;
    {
        const bool branch_taken_0x21a198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a198) {
            ctx->pc = 0x21A3D8u;
            goto label_21a3d8;
        }
    }
    ctx->pc = 0x21A1A0u;
label_21a1a0:
    // 0x21a1a0: 0x97a30038  lhu         $v1, 0x38($sp)
    ctx->pc = 0x21a1a0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x21a1a4: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x21a1a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x21a1a8: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x21a1a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x21a1ac: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x21a1acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x21a1b0: 0x246331b0  addiu       $v1, $v1, 0x31B0
    ctx->pc = 0x21a1b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12720));
    // 0x21a1b4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x21a1b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21a1b8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x21a1b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21a1bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21a1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21a1c0: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x21a1c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21a1c4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x21a1c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21a1c8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21a1c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21a1cc: 0x14830080  bne         $a0, $v1, . + 4 + (0x80 << 2)
    ctx->pc = 0x21A1CCu;
    {
        const bool branch_taken_0x21a1cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x21a1cc) {
            ctx->pc = 0x21A3D0u;
            goto label_21a3d0;
        }
    }
    ctx->pc = 0x21A1D4u;
    // 0x21a1d4: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x21a1d4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x21a1d8: 0xc086b44  jal         func_21AD10
    ctx->pc = 0x21A1D8u;
    SET_GPR_U32(ctx, 31, 0x21A1E0u);
    ctx->pc = 0x21AD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21AD10u, 0x21A1D8u, 0x21A1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A1E0u;
label_21a1e0:
    // 0x21a1e0: 0x1040007b  beqz        $v0, . + 4 + (0x7B << 2)
    ctx->pc = 0x21A1E0u;
    {
        const bool branch_taken_0x21a1e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a1e0) {
            ctx->pc = 0x21A3D0u;
            goto label_21a3d0;
        }
    }
    ctx->pc = 0x21A1E8u;
    // 0x21a1e8: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x21a1e8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x21a1ec: 0xc086b80  jal         func_21AE00
    ctx->pc = 0x21A1ECu;
    SET_GPR_U32(ctx, 31, 0x21A1F4u);
    ctx->pc = 0x21AE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21AE00u, 0x21A1ECu, 0x21A1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A1F4u;
label_21a1f4:
    // 0x21a1f4: 0x10400076  beqz        $v0, . + 4 + (0x76 << 2)
    ctx->pc = 0x21A1F4u;
    {
        const bool branch_taken_0x21a1f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a1f4) {
            ctx->pc = 0x21A3D0u;
            goto label_21a3d0;
        }
    }
    ctx->pc = 0x21A1FCu;
    // 0x21a1fc: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x21a1fcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x21a200: 0xc086c04  jal         func_21B010
    ctx->pc = 0x21A200u;
    SET_GPR_U32(ctx, 31, 0x21A208u);
    ctx->pc = 0x21B010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B010u, 0x21A200u, 0x21A208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A208u;
label_21a208:
    // 0x21a208: 0x10400071  beqz        $v0, . + 4 + (0x71 << 2)
    ctx->pc = 0x21A208u;
    {
        const bool branch_taken_0x21a208 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a208) {
            ctx->pc = 0x21A3D0u;
            goto label_21a3d0;
        }
    }
    ctx->pc = 0x21A210u;
    // 0x21a210: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x21a210u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x21a214: 0xc086c38  jal         func_21B0E0
    ctx->pc = 0x21A214u;
    SET_GPR_U32(ctx, 31, 0x21A21Cu);
    ctx->pc = 0x21B0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B0E0u, 0x21A214u, 0x21A21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A21Cu;
label_21a21c:
    // 0x21a21c: 0x1040006c  beqz        $v0, . + 4 + (0x6C << 2)
    ctx->pc = 0x21A21Cu;
    {
        const bool branch_taken_0x21a21c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a21c) {
            ctx->pc = 0x21A3D0u;
            goto label_21a3d0;
        }
    }
    ctx->pc = 0x21A224u;
    // 0x21a224: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x21a224u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21a228: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x21a228u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21a22c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21a22cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21a230: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x21a230u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x21a234: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x21a234u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x21a238: 0x24423030  addiu       $v0, $v0, 0x3030
    ctx->pc = 0x21a238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12336));
    // 0x21a23c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21a23cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21a240: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21a240u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21a244: 0x8c450010  lw          $a1, 0x10($v0)
    ctx->pc = 0x21a244u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x21a248: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x21A248u;
    SET_GPR_U32(ctx, 31, 0x21A250u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x21A248u, 0x21A250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A250u;
label_21a250:
    // 0x21a250: 0x1440005f  bnez        $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x21A250u;
    {
        const bool branch_taken_0x21a250 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21a250) {
            ctx->pc = 0x21A3D0u;
            goto label_21a3d0;
        }
    }
    ctx->pc = 0x21A258u;
    // 0x21a258: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x21a258u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x21a25c: 0xc086c60  jal         func_21B180
    ctx->pc = 0x21A25Cu;
    SET_GPR_U32(ctx, 31, 0x21A264u);
    ctx->pc = 0x21B180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B180u, 0x21A25Cu, 0x21A264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A264u;
label_21a264:
    // 0x21a264: 0x1040005a  beqz        $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x21A264u;
    {
        const bool branch_taken_0x21a264 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a264) {
            ctx->pc = 0x21A3D0u;
            goto label_21a3d0;
        }
    }
    ctx->pc = 0x21A26Cu;
    // 0x21a26c: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x21a26cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x21a270: 0xc086c84  jal         func_21B210
    ctx->pc = 0x21A270u;
    SET_GPR_U32(ctx, 31, 0x21A278u);
    ctx->pc = 0x21B210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B210u, 0x21A270u, 0x21A278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A278u;
label_21a278:
    // 0x21a278: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x21A278u;
    {
        const bool branch_taken_0x21a278 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a278) {
            ctx->pc = 0x21A330u;
            goto label_21a330;
        }
    }
    ctx->pc = 0x21A280u;
    // 0x21a280: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x21a280u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21a284: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x21a284u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21a288: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21a288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21a28c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x21a28cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x21a290: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x21a290u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x21a294: 0x24423030  addiu       $v0, $v0, 0x3030
    ctx->pc = 0x21a294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12336));
    // 0x21a298: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21a298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21a29c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21a29cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21a2a0: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x21a2a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x21a2a4: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x21A2A4u;
    SET_GPR_U32(ctx, 31, 0x21A2ACu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x21A2A4u, 0x21A2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A2ACu;
label_21a2ac:
    // 0x21a2ac: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x21A2ACu;
    {
        const bool branch_taken_0x21a2ac = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x21a2ac) {
            ctx->pc = 0x21A2C8u;
            goto label_21a2c8;
        }
    }
    ctx->pc = 0x21A2B4u;
    // 0x21a2b4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21a2b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21a2b8: 0x0  nop
    ctx->pc = 0x21a2b8u;
    // NOP
    // 0x21a2bc: 0x46800520  cvt.s.w     $f20, $f0
    ctx->pc = 0x21a2bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x21a2c0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x21A2C0u;
    {
        const bool branch_taken_0x21a2c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a2c0) {
            ctx->pc = 0x21A2E4u;
            goto label_21a2e4;
        }
    }
    ctx->pc = 0x21A2C8u;
label_21a2c8:
    // 0x21a2c8: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x21a2c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x21a2cc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x21a2ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x21a2d0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x21a2d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x21a2d4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x21a2d4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21a2d8: 0x0  nop
    ctx->pc = 0x21a2d8u;
    // NOP
    // 0x21a2dc: 0x46800520  cvt.s.w     $f20, $f0
    ctx->pc = 0x21a2dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x21a2e0: 0x4614a500  add.s       $f20, $f20, $f20
    ctx->pc = 0x21a2e0u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[20]);
label_21a2e4:
    // 0x21a2e4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21a2e4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21a2e8: 0x2405007f  addiu       $a1, $zero, 0x7F
    ctx->pc = 0x21a2e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x21a2ec: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x21A2ECu;
    SET_GPR_U32(ctx, 31, 0x21A2F4u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x21A2ECu, 0x21A2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A2F4u;
label_21a2f4:
    // 0x21a2f4: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x21a2f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21a2f8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x21a2f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21a2fc: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x21a2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21a300: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21a300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21a304: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x21a304u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x21a308: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x21a308u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x21a30c: 0x24423030  addiu       $v0, $v0, 0x3030
    ctx->pc = 0x21a30cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12336));
    // 0x21a310: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21a310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21a314: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x21a314u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21a318: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x21a318u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21a31c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x21a31cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x21a320: 0xc0863c8  jal         func_218F20
    ctx->pc = 0x21A320u;
    SET_GPR_U32(ctx, 31, 0x21A328u);
    ctx->pc = 0x218F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218F20u, 0x21A320u, 0x21A328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A328u;
label_21a328:
    // 0x21a328: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x21A328u;
    {
        const bool branch_taken_0x21a328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a328) {
            ctx->pc = 0x21A3B8u;
            goto label_21a3b8;
        }
    }
    ctx->pc = 0x21A330u;
label_21a330:
    // 0x21a330: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x21a330u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21a334: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x21a334u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21a338: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21a338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21a33c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x21a33cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x21a340: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x21a340u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x21a344: 0x24423030  addiu       $v0, $v0, 0x3030
    ctx->pc = 0x21a344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12336));
    // 0x21a348: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21a348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21a34c: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x21a34cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x21a350: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x21A350u;
    {
        const bool branch_taken_0x21a350 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x21a350) {
            ctx->pc = 0x21A36Cu;
            goto label_21a36c;
        }
    }
    ctx->pc = 0x21A358u;
    // 0x21a358: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21a358u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21a35c: 0x0  nop
    ctx->pc = 0x21a35cu;
    // NOP
    // 0x21a360: 0x46800320  cvt.s.w     $f12, $f0
    ctx->pc = 0x21a360u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x21a364: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x21A364u;
    {
        const bool branch_taken_0x21a364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a364) {
            ctx->pc = 0x21A388u;
            goto label_21a388;
        }
    }
    ctx->pc = 0x21A36Cu;
label_21a36c:
    // 0x21a36c: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x21a36cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x21a370: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x21a370u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x21a374: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x21a374u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x21a378: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x21a378u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21a37c: 0x0  nop
    ctx->pc = 0x21a37cu;
    // NOP
    // 0x21a380: 0x46800320  cvt.s.w     $f12, $f0
    ctx->pc = 0x21a380u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x21a384: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x21a384u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_21a388:
    // 0x21a388: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x21a388u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21a38c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x21a38cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21a390: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21a390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21a394: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x21a394u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x21a398: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x21a398u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x21a39c: 0x24423030  addiu       $v0, $v0, 0x3030
    ctx->pc = 0x21a39cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12336));
    // 0x21a3a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21a3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21a3a4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x21a3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21a3a8: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x21a3a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21a3ac: 0xc0863b8  jal         func_218EE0
    ctx->pc = 0x21A3ACu;
    SET_GPR_U32(ctx, 31, 0x21A3B4u);
    ctx->pc = 0x218EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EE0u, 0x21A3ACu, 0x21A3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A3B4u;
label_21a3b4:
    // 0x21a3b4: 0x0  nop
    ctx->pc = 0x21a3b4u;
    // NOP
label_21a3b8:
    // 0x21a3b8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x21a3b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21a3bc: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x21a3bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21a3c0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x21a3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x21a3c4: 0x2463f360  addiu       $v1, $v1, -0xCA0
    ctx->pc = 0x21a3c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964064));
    // 0x21a3c8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21a3c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21a3cc: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x21a3ccu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
label_21a3d0:
    // 0x21a3d0: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x21a3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x21a3d4: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x21a3d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_21a3d8:
    // 0x21a3d8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x21a3d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21a3dc: 0x28630010  slti        $v1, $v1, 0x10
    ctx->pc = 0x21a3dcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x21a3e0: 0x1460ff6f  bnez        $v1, . + 4 + (-0x91 << 2)
    ctx->pc = 0x21A3E0u;
    {
        const bool branch_taken_0x21a3e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21a3e0) {
            ctx->pc = 0x21A1A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21a1a0;
        }
    }
    ctx->pc = 0x21A3E8u;
    // 0x21a3e8: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x21a3e8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21a3ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x21a3ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a3f0: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x21a3f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x21a3f4: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x21a3f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x21a3f8: 0x3e00008  jr          $ra
    ctx->pc = 0x21A3F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A3F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A400u;
}
