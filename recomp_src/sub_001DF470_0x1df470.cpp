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

// Function: sub_001DF470
// Address: 0x1df470 - 0x1df5e0
void sub_001DF470_0x1df470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DF470_0x1df470");
#endif

    switch (ctx->pc) {
        case 0x1df494u: goto label_1df494;
        case 0x1df4b0u: goto label_1df4b0;
        case 0x1df4ccu: goto label_1df4cc;
        case 0x1df4e8u: goto label_1df4e8;
        case 0x1df504u: goto label_1df504;
        case 0x1df520u: goto label_1df520;
        case 0x1df53cu: goto label_1df53c;
        case 0x1df558u: goto label_1df558;
        case 0x1df574u: goto label_1df574;
        case 0x1df590u: goto label_1df590;
        case 0x1df5acu: goto label_1df5ac;
        case 0x1df5c8u: goto label_1df5c8;
        default: break;
    }

    ctx->pc = 0x1df470u;

    // 0x1df470: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1df470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1df474: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1df474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1df478: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1df478u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1df47c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1df47cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1df480: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1df480u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1df484: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1df484u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1df488: 0x2444c510  addiu       $a0, $v0, -0x3AF0
    ctx->pc = 0x1df488u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952208));
    // 0x1df48c: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x1DF48Cu;
    SET_GPR_U32(ctx, 31, 0x1DF494u);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x1DF48Cu, 0x1DF494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF494u;
label_1df494:
    // 0x1df494: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1df494u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1df498: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1df498u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1df49c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1df49cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1df4a0: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1df4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1df4a4: 0x2444c4d0  addiu       $a0, $v0, -0x3B30
    ctx->pc = 0x1df4a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952144));
    // 0x1df4a8: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x1DF4A8u;
    SET_GPR_U32(ctx, 31, 0x1DF4B0u);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x1DF4A8u, 0x1DF4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF4B0u;
label_1df4b0:
    // 0x1df4b0: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1df4b0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1df4b4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1df4b4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1df4b8: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1df4b8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1df4bc: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1df4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1df4c0: 0x2444c390  addiu       $a0, $v0, -0x3C70
    ctx->pc = 0x1df4c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951824));
    // 0x1df4c4: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x1DF4C4u;
    SET_GPR_U32(ctx, 31, 0x1DF4CCu);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x1DF4C4u, 0x1DF4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF4CCu;
label_1df4cc:
    // 0x1df4cc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1df4ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1df4d0: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1df4d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1df4d4: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1df4d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1df4d8: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1df4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1df4dc: 0x2444c350  addiu       $a0, $v0, -0x3CB0
    ctx->pc = 0x1df4dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951760));
    // 0x1df4e0: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x1DF4E0u;
    SET_GPR_U32(ctx, 31, 0x1DF4E8u);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x1DF4E0u, 0x1DF4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF4E8u;
label_1df4e8:
    // 0x1df4e8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1df4e8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1df4ec: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1df4ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1df4f0: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1df4f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1df4f4: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1df4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1df4f8: 0x2444c310  addiu       $a0, $v0, -0x3CF0
    ctx->pc = 0x1df4f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951696));
    // 0x1df4fc: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x1DF4FCu;
    SET_GPR_U32(ctx, 31, 0x1DF504u);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x1DF4FCu, 0x1DF504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF504u;
label_1df504:
    // 0x1df504: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1df504u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1df508: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1df508u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1df50c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1df50cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1df510: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1df510u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1df514: 0x2444c2d0  addiu       $a0, $v0, -0x3D30
    ctx->pc = 0x1df514u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951632));
    // 0x1df518: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x1DF518u;
    SET_GPR_U32(ctx, 31, 0x1DF520u);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x1DF518u, 0x1DF520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF520u;
label_1df520:
    // 0x1df520: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1df520u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1df524: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1df524u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1df528: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1df528u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1df52c: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1df52cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1df530: 0x2444c490  addiu       $a0, $v0, -0x3B70
    ctx->pc = 0x1df530u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952080));
    // 0x1df534: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x1DF534u;
    SET_GPR_U32(ctx, 31, 0x1DF53Cu);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x1DF534u, 0x1DF53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF53Cu;
label_1df53c:
    // 0x1df53c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1df53cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1df540: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1df540u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1df544: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1df544u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1df548: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1df548u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1df54c: 0x2444c450  addiu       $a0, $v0, -0x3BB0
    ctx->pc = 0x1df54cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952016));
    // 0x1df550: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x1DF550u;
    SET_GPR_U32(ctx, 31, 0x1DF558u);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x1DF550u, 0x1DF558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF558u;
label_1df558:
    // 0x1df558: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1df558u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1df55c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1df55cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1df560: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1df560u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1df564: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1df564u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1df568: 0x2444c410  addiu       $a0, $v0, -0x3BF0
    ctx->pc = 0x1df568u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951952));
    // 0x1df56c: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x1DF56Cu;
    SET_GPR_U32(ctx, 31, 0x1DF574u);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x1DF56Cu, 0x1DF574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF574u;
label_1df574:
    // 0x1df574: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1df574u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1df578: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1df578u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1df57c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1df57cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1df580: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1df580u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1df584: 0x2444c3d0  addiu       $a0, $v0, -0x3C30
    ctx->pc = 0x1df584u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951888));
    // 0x1df588: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x1DF588u;
    SET_GPR_U32(ctx, 31, 0x1DF590u);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x1DF588u, 0x1DF590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF590u;
label_1df590:
    // 0x1df590: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1df590u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1df594: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1df594u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1df598: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1df598u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1df59c: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1df59cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1df5a0: 0x2444c290  addiu       $a0, $v0, -0x3D70
    ctx->pc = 0x1df5a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951568));
    // 0x1df5a4: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x1DF5A4u;
    SET_GPR_U32(ctx, 31, 0x1DF5ACu);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x1DF5A4u, 0x1DF5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF5ACu;
label_1df5ac:
    // 0x1df5ac: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1df5acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1df5b0: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1df5b0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1df5b4: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1df5b4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1df5b8: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1df5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1df5bc: 0x2444c250  addiu       $a0, $v0, -0x3DB0
    ctx->pc = 0x1df5bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951504));
    // 0x1df5c0: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x1DF5C0u;
    SET_GPR_U32(ctx, 31, 0x1DF5C8u);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x1DF5C0u, 0x1DF5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF5C8u;
label_1df5c8:
    // 0x1df5c8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1df5c8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1df5cc: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1df5ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1df5d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1DF5D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DF5D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DF5D8u;
    // 0x1df5d8: 0x0  nop
    ctx->pc = 0x1df5d8u;
    // NOP
    // 0x1df5dc: 0x0  nop
    ctx->pc = 0x1df5dcu;
    // NOP
    ctx->pc = 0x1df5e0u;
}
