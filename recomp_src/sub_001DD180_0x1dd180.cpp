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

// Function: sub_001DD180
// Address: 0x1dd180 - 0x1dd330
void sub_001DD180_0x1dd180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DD180_0x1dd180");
#endif

    switch (ctx->pc) {
        case 0x1dd1acu: goto label_1dd1ac;
        case 0x1dd1c4u: goto label_1dd1c4;
        case 0x1dd1dcu: goto label_1dd1dc;
        case 0x1dd200u: goto label_1dd200;
        case 0x1dd218u: goto label_1dd218;
        case 0x1dd224u: goto label_1dd224;
        case 0x1dd22cu: goto label_1dd22c;
        case 0x1dd234u: goto label_1dd234;
        case 0x1dd250u: goto label_1dd250;
        case 0x1dd26cu: goto label_1dd26c;
        case 0x1dd288u: goto label_1dd288;
        case 0x1dd2bcu: goto label_1dd2bc;
        case 0x1dd2d4u: goto label_1dd2d4;
        case 0x1dd2f8u: goto label_1dd2f8;
        case 0x1dd304u: goto label_1dd304;
        case 0x1dd310u: goto label_1dd310;
        default: break;
    }

    ctx->pc = 0x1dd180u;

    // 0x1dd180: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1dd180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1dd184: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1dd184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1dd188: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1dd188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1dd18c: 0x93828950  lbu         $v0, -0x76B0($gp)
    ctx->pc = 0x1dd18cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936912)));
    // 0x1dd190: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1dd190u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dd194: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1dd194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1dd198: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DD198u;
    {
        const bool branch_taken_0x1dd198 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1dd198) {
            ctx->pc = 0x1DD1ACu;
            goto label_1dd1ac;
        }
    }
    ctx->pc = 0x1DD1A0u;
    // 0x1dd1a0: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x1dd1a0u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1dd1a4: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x1DD1A4u;
    {
        const bool branch_taken_0x1dd1a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd1a4) {
            ctx->pc = 0x1DD314u;
            goto label_1dd314;
        }
    }
    ctx->pc = 0x1DD1ACu;
label_1dd1ac:
    // 0x1dd1ac: 0x93828b00  lbu         $v0, -0x7500($gp)
    ctx->pc = 0x1dd1acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937344)));
    // 0x1dd1b0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1dd1b0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dd1b4: 0x93848b00  lbu         $a0, -0x7500($gp)
    ctx->pc = 0x1dd1b4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937344)));
    // 0x1dd1b8: 0x27a5002f  addiu       $a1, $sp, 0x2F
    ctx->pc = 0x1dd1b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 47));
    // 0x1dd1bc: 0xc077638  jal         func_1DD8E0
    ctx->pc = 0x1DD1BCu;
    SET_GPR_U32(ctx, 31, 0x1DD1C4u);
    ctx->pc = 0x1DD8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD8E0u, 0x1DD1BCu, 0x1DD1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD1C4u;
label_1dd1c4:
    // 0x1dd1c4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DD1C4u;
    {
        const bool branch_taken_0x1dd1c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dd1c4) {
            ctx->pc = 0x1DD1E0u;
            goto label_1dd1e0;
        }
    }
    ctx->pc = 0x1DD1CCu;
    // 0x1dd1cc: 0x93848b00  lbu         $a0, -0x7500($gp)
    ctx->pc = 0x1dd1ccu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937344)));
    // 0x1dd1d0: 0x27a5002f  addiu       $a1, $sp, 0x2F
    ctx->pc = 0x1dd1d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 47));
    // 0x1dd1d4: 0xc0775a8  jal         func_1DD6A0
    ctx->pc = 0x1DD1D4u;
    SET_GPR_U32(ctx, 31, 0x1DD1DCu);
    ctx->pc = 0x1DD6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD6A0u, 0x1DD1D4u, 0x1DD1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD1DCu;
label_1dd1dc:
    // 0x1dd1dc: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1dd1dcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1dd1e0:
    // 0x1dd1e0: 0x93a2002f  lbu         $v0, 0x2F($sp)
    ctx->pc = 0x1dd1e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 47)));
    // 0x1dd1e4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1dd1e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dd1e8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1dd1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1dd1ec: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DD1ECu;
    {
        const bool branch_taken_0x1dd1ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1dd1ec) {
            ctx->pc = 0x1DD200u;
            goto label_1dd200;
        }
    }
    ctx->pc = 0x1DD1F4u;
    // 0x1dd1f4: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x1dd1f4u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1dd1f8: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x1DD1F8u;
    {
        const bool branch_taken_0x1dd1f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd1f8) {
            ctx->pc = 0x1DD314u;
            goto label_1dd314;
        }
    }
    ctx->pc = 0x1DD200u;
label_1dd200:
    // 0x1dd200: 0xa3908b00  sb          $s0, -0x7500($gp)
    ctx->pc = 0x1dd200u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937344), (uint8_t)GPR_U32(ctx, 16));
    // 0x1dd204: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1dd204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1dd208: 0xa7828860  sh          $v0, -0x77A0($gp)
    ctx->pc = 0x1dd208u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 2));
    // 0x1dd20c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1dd20cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1dd210: 0xc049994  jal         func_126650
    ctx->pc = 0x1DD210u;
    SET_GPR_U32(ctx, 31, 0x1DD218u);
    ctx->pc = 0x126650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126650u, 0x1DD210u, 0x1DD218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD218u;
label_1dd218:
    // 0x1dd218: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1dd218u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1dd21c: 0xc0499a8  jal         func_1266A0
    ctx->pc = 0x1DD21Cu;
    SET_GPR_U32(ctx, 31, 0x1DD224u);
    ctx->pc = 0x1266A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1266A0u, 0x1DD21Cu, 0x1DD224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD224u;
label_1dd224:
    // 0x1dd224: 0xc0584c4  jal         func_161310
    ctx->pc = 0x1DD224u;
    SET_GPR_U32(ctx, 31, 0x1DD22Cu);
    ctx->pc = 0x161310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161310u, 0x1DD224u, 0x1DD22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD22Cu;
label_1dd22c:
    // 0x1dd22c: 0xc059aac  jal         func_166AB0
    ctx->pc = 0x1DD22Cu;
    SET_GPR_U32(ctx, 31, 0x1DD234u);
    ctx->pc = 0x166AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166AB0u, 0x1DD22Cu, 0x1DD234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD234u;
label_1dd234:
    // 0x1dd234: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x1dd234u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x1dd238: 0x3445a000  ori         $a1, $v0, 0xA000
    ctx->pc = 0x1dd238u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40960);
    // 0x1dd23c: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x1dd23cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x1dd240: 0x34467000  ori         $a2, $v0, 0x7000
    ctx->pc = 0x1dd240u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28672);
    // 0x1dd244: 0x24040066  addiu       $a0, $zero, 0x66
    ctx->pc = 0x1dd244u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    // 0x1dd248: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1DD248u;
    SET_GPR_U32(ctx, 31, 0x1DD250u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1DD248u, 0x1DD250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD250u;
label_1dd250:
    // 0x1dd250: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x1dd250u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x1dd254: 0x3445a000  ori         $a1, $v0, 0xA000
    ctx->pc = 0x1dd254u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40960);
    // 0x1dd258: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x1dd258u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x1dd25c: 0x34468000  ori         $a2, $v0, 0x8000
    ctx->pc = 0x1dd25cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x1dd260: 0x24040065  addiu       $a0, $zero, 0x65
    ctx->pc = 0x1dd260u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x1dd264: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1DD264u;
    SET_GPR_U32(ctx, 31, 0x1DD26Cu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1DD264u, 0x1DD26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD26Cu;
label_1dd26c:
    // 0x1dd26c: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x1dd26cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x1dd270: 0x34458000  ori         $a1, $v0, 0x8000
    ctx->pc = 0x1dd270u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x1dd274: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x1dd274u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x1dd278: 0x34467000  ori         $a2, $v0, 0x7000
    ctx->pc = 0x1dd278u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28672);
    // 0x1dd27c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1dd27cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1dd280: 0xc054bb4  jal         func_152ED0
    ctx->pc = 0x1DD280u;
    SET_GPR_U32(ctx, 31, 0x1DD288u);
    ctx->pc = 0x152ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152ED0u, 0x1DD280u, 0x1DD288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD288u;
label_1dd288:
    // 0x1dd288: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x1dd288u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x1dd28c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1dd28cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1dd290: 0x3c023e80  lui         $v0, 0x3E80
    ctx->pc = 0x1dd290u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16000 << 16));
    // 0x1dd294: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1dd294u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1dd298: 0x3c023ec0  lui         $v0, 0x3EC0
    ctx->pc = 0x1dd298u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16064 << 16));
    // 0x1dd29c: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1dd29cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1dd2a0: 0x3c023ec0  lui         $v0, 0x3EC0
    ctx->pc = 0x1dd2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16064 << 16));
    // 0x1dd2a4: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x1dd2a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1dd2a8: 0x2404010f  addiu       $a0, $zero, 0x10F
    ctx->pc = 0x1dd2a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 271));
    // 0x1dd2ac: 0x24050060  addiu       $a1, $zero, 0x60
    ctx->pc = 0x1dd2acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1dd2b0: 0x24060060  addiu       $a2, $zero, 0x60
    ctx->pc = 0x1dd2b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1dd2b4: 0xc056b8c  jal         func_15AE30
    ctx->pc = 0x1DD2B4u;
    SET_GPR_U32(ctx, 31, 0x1DD2BCu);
    ctx->pc = 0x15AE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AE30u, 0x1DD2B4u, 0x1DD2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD2BCu;
label_1dd2bc:
    // 0x1dd2bc: 0x2404010f  addiu       $a0, $zero, 0x10F
    ctx->pc = 0x1dd2bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 271));
    // 0x1dd2c0: 0x2405032d  addiu       $a1, $zero, 0x32D
    ctx->pc = 0x1dd2c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 813));
    // 0x1dd2c4: 0x24060d3d  addiu       $a2, $zero, 0xD3D
    ctx->pc = 0x1dd2c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3389));
    // 0x1dd2c8: 0x240700cf  addiu       $a3, $zero, 0xCF
    ctx->pc = 0x1dd2c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 207));
    // 0x1dd2cc: 0xc056f34  jal         func_15BCD0
    ctx->pc = 0x1DD2CCu;
    SET_GPR_U32(ctx, 31, 0x1DD2D4u);
    ctx->pc = 0x15BCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BCD0u, 0x1DD2CCu, 0x1DD2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD2D4u;
label_1dd2d4:
    // 0x1dd2d4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1dd2d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1dd2d8: 0x3c024320  lui         $v0, 0x4320
    ctx->pc = 0x1dd2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17184 << 16));
    // 0x1dd2dc: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1dd2dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1dd2e0: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1dd2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1dd2e4: 0x34425000  ori         $v0, $v0, 0x5000
    ctx->pc = 0x1dd2e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x1dd2e8: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1dd2e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1dd2ec: 0x2404010f  addiu       $a0, $zero, 0x10F
    ctx->pc = 0x1dd2ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 271));
    // 0x1dd2f0: 0xc057010  jal         func_15C040
    ctx->pc = 0x1DD2F0u;
    SET_GPR_U32(ctx, 31, 0x1DD2F8u);
    ctx->pc = 0x15C040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C040u, 0x1DD2F0u, 0x1DD2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD2F8u;
label_1dd2f8:
    // 0x1dd2f8: 0x2404010f  addiu       $a0, $zero, 0x10F
    ctx->pc = 0x1dd2f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 271));
    // 0x1dd2fc: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x1DD2FCu;
    SET_GPR_U32(ctx, 31, 0x1DD304u);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x1DD2FCu, 0x1DD304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD304u;
label_1dd304:
    // 0x1dd304: 0x93848b00  lbu         $a0, -0x7500($gp)
    ctx->pc = 0x1dd304u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937344)));
    // 0x1dd308: 0xc07766c  jal         func_1DD9B0
    ctx->pc = 0x1DD308u;
    SET_GPR_U32(ctx, 31, 0x1DD310u);
    ctx->pc = 0x1DD9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD9B0u, 0x1DD308u, 0x1DD310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD310u;
label_1dd310:
    // 0x1dd310: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1dd310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1dd314:
    // 0x1dd314: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1dd314u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dd318: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dd318u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dd31c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1dd31cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1dd320: 0x3e00008  jr          $ra
    ctx->pc = 0x1DD320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DD320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DD328u;
    // 0x1dd328: 0x0  nop
    ctx->pc = 0x1dd328u;
    // NOP
    // 0x1dd32c: 0x0  nop
    ctx->pc = 0x1dd32cu;
    // NOP
    ctx->pc = 0x1dd330u;
}
