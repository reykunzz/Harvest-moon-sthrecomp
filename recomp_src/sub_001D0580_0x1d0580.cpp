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

// Function: sub_001D0580
// Address: 0x1d0580 - 0x1d06f0
void sub_001D0580_0x1d0580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D0580_0x1d0580");
#endif

    switch (ctx->pc) {
        case 0x1d0590u: goto label_1d0590;
        case 0x1d0598u: goto label_1d0598;
        case 0x1d05f0u: goto label_1d05f0;
        case 0x1d05f8u: goto label_1d05f8;
        case 0x1d0600u: goto label_1d0600;
        case 0x1d0638u: goto label_1d0638;
        case 0x1d0650u: goto label_1d0650;
        case 0x1d0664u: goto label_1d0664;
        case 0x1d066cu: goto label_1d066c;
        case 0x1d0678u: goto label_1d0678;
        case 0x1d06a4u: goto label_1d06a4;
        case 0x1d06b0u: goto label_1d06b0;
        case 0x1d06b8u: goto label_1d06b8;
        case 0x1d06dcu: goto label_1d06dc;
        default: break;
    }

    ctx->pc = 0x1d0580u;

    // 0x1d0580: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d0580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d0584: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1d0584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1d0588: 0xc075030  jal         func_1D40C0
    ctx->pc = 0x1D0588u;
    SET_GPR_U32(ctx, 31, 0x1D0590u);
    ctx->pc = 0x1D40C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D40C0u, 0x1D0588u, 0x1D0590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0590u;
label_1d0590:
    // 0x1d0590: 0xc074e08  jal         func_1D3820
    ctx->pc = 0x1D0590u;
    SET_GPR_U32(ctx, 31, 0x1D0598u);
    ctx->pc = 0x1D3820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3820u, 0x1D0590u, 0x1D0598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0598u;
label_1d0598:
    // 0x1d0598: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d0598u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d059c: 0x9063010a  lbu         $v1, 0x10A($v1)
    ctx->pc = 0x1d059cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 266)));
    // 0x1d05a0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1d05a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1d05a4: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1D05A4u;
    {
        const bool branch_taken_0x1d05a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d05a4) {
            ctx->pc = 0x1D05E8u;
            goto label_1d05e8;
        }
    }
    ctx->pc = 0x1D05ACu;
    // 0x1d05ac: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d05acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d05b0: 0x846301ac  lh          $v1, 0x1AC($v1)
    ctx->pc = 0x1d05b0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 428)));
    // 0x1d05b4: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x1d05b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1d05b8: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1d05b8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x1d05bc: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d05bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d05c0: 0x9063010c  lbu         $v1, 0x10C($v1)
    ctx->pc = 0x1d05c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 268)));
    // 0x1d05c4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1d05c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1d05c8: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x1d05c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1d05cc: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x1d05ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1d05d0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1d05d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1d05d4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1d05d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1d05d8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1d05d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1d05dc: 0x65082a  slt         $at, $v1, $a1
    ctx->pc = 0x1d05dcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1d05e0: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D05E0u;
    {
        const bool branch_taken_0x1d05e0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d05e0) {
            ctx->pc = 0x1D0600u;
            goto label_1d0600;
        }
    }
    ctx->pc = 0x1D05E8u;
label_1d05e8:
    // 0x1d05e8: 0xc0584c4  jal         func_161310
    ctx->pc = 0x1D05E8u;
    SET_GPR_U32(ctx, 31, 0x1D05F0u);
    ctx->pc = 0x161310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161310u, 0x1D05E8u, 0x1D05F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D05F0u;
label_1d05f0:
    // 0x1d05f0: 0xc076220  jal         func_1D8880
    ctx->pc = 0x1D05F0u;
    SET_GPR_U32(ctx, 31, 0x1D05F8u);
    ctx->pc = 0x1D8880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8880u, 0x1D05F0u, 0x1D05F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D05F8u;
label_1d05f8:
    // 0x1d05f8: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x1D05F8u;
    {
        const bool branch_taken_0x1d05f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d05f8) {
            ctx->pc = 0x1D06DCu;
            goto label_1d06dc;
        }
    }
    ctx->pc = 0x1D0600u;
label_1d0600:
    // 0x1d0600: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d0600u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0604: 0xc46101a0  lwc1        $f1, 0x1A0($v1)
    ctx->pc = 0x1d0604u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 416)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d0608: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d0608u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d060c: 0xc46001a4  lwc1        $f0, 0x1A4($v1)
    ctx->pc = 0x1d060cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 420)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d0610: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x1d0610u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d0614: 0x3c0343a0  lui         $v1, 0x43A0
    ctx->pc = 0x1d0614u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17312 << 16));
    // 0x1d0618: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d0618u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d061c: 0x0  nop
    ctx->pc = 0x1d061cu;
    // NOP
    // 0x1d0620: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1d0620u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d0624: 0x0  nop
    ctx->pc = 0x1d0624u;
    // NOP
    // 0x1d0628: 0x4500002c  bc1f        . + 4 + (0x2C << 2)
    ctx->pc = 0x1D0628u;
    {
        const bool branch_taken_0x1d0628 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d0628) {
            ctx->pc = 0x1D06DCu;
            goto label_1d06dc;
        }
    }
    ctx->pc = 0x1D0630u;
    // 0x1d0630: 0xc07559c  jal         func_1D5670
    ctx->pc = 0x1D0630u;
    SET_GPR_U32(ctx, 31, 0x1D0638u);
    ctx->pc = 0x1D5670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5670u, 0x1D0630u, 0x1D0638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0638u;
label_1d0638:
    // 0x1d0638: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d0638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d063c: 0x9042010c  lbu         $v0, 0x10C($v0)
    ctx->pc = 0x1d063cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 268)));
    // 0x1d0640: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1d0640u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d0644: 0x2405005b  addiu       $a1, $zero, 0x5B
    ctx->pc = 0x1d0644u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
    // 0x1d0648: 0xc0763c8  jal         func_1D8F20
    ctx->pc = 0x1D0648u;
    SET_GPR_U32(ctx, 31, 0x1D0650u);
    ctx->pc = 0x1D8F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8F20u, 0x1D0648u, 0x1D0650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0650u;
label_1d0650:
    // 0x1d0650: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x1d0650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1d0654: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d0654u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0658: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1d0658u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1d065c: 0xc0584c4  jal         func_161310
    ctx->pc = 0x1D065Cu;
    SET_GPR_U32(ctx, 31, 0x1D0664u);
    ctx->pc = 0x161310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161310u, 0x1D065Cu, 0x1D0664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0664u;
label_1d0664:
    // 0x1d0664: 0xc0747f4  jal         func_1D1FD0
    ctx->pc = 0x1D0664u;
    SET_GPR_U32(ctx, 31, 0x1D066Cu);
    ctx->pc = 0x1D1FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1FD0u, 0x1D0664u, 0x1D066Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D066Cu;
label_1d066c:
    // 0x1d066c: 0x2404005e  addiu       $a0, $zero, 0x5E
    ctx->pc = 0x1d066cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
    // 0x1d0670: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1D0670u;
    SET_GPR_U32(ctx, 31, 0x1D0678u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1D0670u, 0x1D0678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0678u;
label_1d0678:
    // 0x1d0678: 0x8f878af8  lw          $a3, -0x7508($gp)
    ctx->pc = 0x1d0678u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d067c: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d067cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0680: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d0680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0684: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x1d0684u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1d0688: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1d0688u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d068c: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1d068cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d0690: 0xc4ec0090  lwc1        $f12, 0x90($a3)
    ctx->pc = 0x1d0690u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d0694: 0xc46d0094  lwc1        $f13, 0x94($v1)
    ctx->pc = 0x1d0694u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1d0698: 0xc44e0098  lwc1        $f14, 0x98($v0)
    ctx->pc = 0x1d0698u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1d069c: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x1D069Cu;
    SET_GPR_U32(ctx, 31, 0x1D06A4u);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x1D069Cu, 0x1D06A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D06A4u;
label_1d06a4:
    // 0x1d06a4: 0x2404032e  addiu       $a0, $zero, 0x32E
    ctx->pc = 0x1d06a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 814));
    // 0x1d06a8: 0xc048dd4  jal         func_123750
    ctx->pc = 0x1D06A8u;
    SET_GPR_U32(ctx, 31, 0x1D06B0u);
    ctx->pc = 0x123750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123750u, 0x1D06A8u, 0x1D06B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D06B0u;
label_1d06b0:
    // 0x1d06b0: 0xc075f6c  jal         func_1D7DB0
    ctx->pc = 0x1D06B0u;
    SET_GPR_U32(ctx, 31, 0x1D06B8u);
    ctx->pc = 0x1D7DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7DB0u, 0x1D06B0u, 0x1D06B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D06B8u;
label_1d06b8:
    // 0x1d06b8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d06b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d06bc: 0x8c420178  lw          $v0, 0x178($v0)
    ctx->pc = 0x1d06bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 376)));
    // 0x1d06c0: 0x90420002  lbu         $v0, 0x2($v0)
    ctx->pc = 0x1d06c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1d06c4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d06c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d06c8: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1d06c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1d06cc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1d06ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d06d0: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x1d06d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1d06d4: 0xc076604  jal         func_1D9810
    ctx->pc = 0x1D06D4u;
    SET_GPR_U32(ctx, 31, 0x1D06DCu);
    ctx->pc = 0x1D9810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9810u, 0x1D06D4u, 0x1D06DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D06DCu;
label_1d06dc:
    // 0x1d06dc: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1d06dcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d06e0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1d06e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d06e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1D06E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D06E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D06ECu;
    // 0x1d06ec: 0x0  nop
    ctx->pc = 0x1d06ecu;
    // NOP
    ctx->pc = 0x1d06f0u;
}
