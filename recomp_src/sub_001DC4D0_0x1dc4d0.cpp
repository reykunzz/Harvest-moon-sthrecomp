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

// Function: sub_001DC4D0
// Address: 0x1dc4d0 - 0x1dc5e0
void sub_001DC4D0_0x1dc4d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DC4D0_0x1dc4d0");
#endif

    switch (ctx->pc) {
        case 0x1dc4f0u: goto label_1dc4f0;
        case 0x1dc520u: goto label_1dc520;
        case 0x1dc5a4u: goto label_1dc5a4;
        case 0x1dc5c0u: goto label_1dc5c0;
        default: break;
    }

    ctx->pc = 0x1dc4d0u;

    // 0x1dc4d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1dc4d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1dc4d4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1dc4d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1dc4d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1dc4d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1dc4dc: 0xa3a40038  sb          $a0, 0x38($sp)
    ctx->pc = 0x1dc4dcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 4));
    // 0x1dc4e0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1dc4e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1dc4e4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1dc4e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dc4e8: 0xc077858  jal         func_1DE160
    ctx->pc = 0x1DC4E8u;
    SET_GPR_U32(ctx, 31, 0x1DC4F0u);
    ctx->pc = 0x1DE160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE160u, 0x1DC4E8u, 0x1DC4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC4F0u;
label_1dc4f0:
    // 0x1dc4f0: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x1dc4f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1dc4f4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1dc4f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1dc4f8: 0x10600031  beqz        $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x1DC4F8u;
    {
        const bool branch_taken_0x1dc4f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dc4f8) {
            ctx->pc = 0x1DC5C0u;
            goto label_1dc5c0;
        }
    }
    ctx->pc = 0x1DC500u;
    // 0x1dc500: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1dc500u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dc504: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dc504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dc508: 0x80640005  lb          $a0, 0x5($v1)
    ctx->pc = 0x1dc508u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x1dc50c: 0x8045000a  lb          $a1, 0xA($v0)
    ctx->pc = 0x1dc50cu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1dc510: 0x27a6002c  addiu       $a2, $sp, 0x2C
    ctx->pc = 0x1dc510u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x1dc514: 0x27a70028  addiu       $a3, $sp, 0x28
    ctx->pc = 0x1dc514u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1dc518: 0xc07708c  jal         func_1DC230
    ctx->pc = 0x1DC518u;
    SET_GPR_U32(ctx, 31, 0x1DC520u);
    ctx->pc = 0x1DC230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC230u, 0x1DC518u, 0x1DC520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC520u;
label_1dc520:
    // 0x1dc520: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1dc520u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dc524: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1dc524u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1dc528: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1dc528u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1dc52c: 0x10830024  beq         $a0, $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x1DC52Cu;
    {
        const bool branch_taken_0x1dc52c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1dc52c) {
            ctx->pc = 0x1DC5C0u;
            goto label_1dc5c0;
        }
    }
    ctx->pc = 0x1DC534u;
    // 0x1dc534: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1dc534u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1dc538: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1dc538u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1dc53c: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1dc53cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1dc540: 0x24424930  addiu       $v0, $v0, 0x4930
    ctx->pc = 0x1dc540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18736));
    // 0x1dc544: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dc544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dc548: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x1dc548u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1dc54c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dc54cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dc550: 0x0  nop
    ctx->pc = 0x1dc550u;
    // NOP
    // 0x1dc554: 0x46800320  cvt.s.w     $f12, $f0
    ctx->pc = 0x1dc554u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1dc558: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1dc558u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1dc55c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1dc55cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1dc560: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1dc560u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1dc564: 0x24424930  addiu       $v0, $v0, 0x4930
    ctx->pc = 0x1dc564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18736));
    // 0x1dc568: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dc568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dc56c: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x1dc56cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1dc570: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dc570u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dc574: 0x0  nop
    ctx->pc = 0x1dc574u;
    // NOP
    // 0x1dc578: 0x46800360  cvt.s.w     $f13, $f0
    ctx->pc = 0x1dc578u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
    // 0x1dc57c: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1dc57cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1dc580: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x1dc580u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1dc584: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1dc584u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1dc588: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x1dc588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x1dc58c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1dc58cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1dc590: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1dc590u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1dc594: 0x34427180  ori         $v0, $v0, 0x7180
    ctx->pc = 0x1dc594u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29056);
    // 0x1dc598: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1dc598u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1dc59c: 0xc057010  jal         func_15C040
    ctx->pc = 0x1DC59Cu;
    SET_GPR_U32(ctx, 31, 0x1DC5A4u);
    ctx->pc = 0x15C040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C040u, 0x1DC59Cu, 0x1DC5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC5A4u;
label_1dc5a4:
    // 0x1dc5a4: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1dc5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1dc5a8: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x1dc5a8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1dc5ac: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1dc5acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1dc5b0: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x1dc5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x1dc5b4: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1dc5b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1dc5b8: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x1DC5B8u;
    SET_GPR_U32(ctx, 31, 0x1DC5C0u);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x1DC5B8u, 0x1DC5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC5C0u;
label_1dc5c0:
    // 0x1dc5c0: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1dc5c0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dc5c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dc5c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dc5c8: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1dc5c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1dc5cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1DC5CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DC5CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DC5D4u;
    // 0x1dc5d4: 0x0  nop
    ctx->pc = 0x1dc5d4u;
    // NOP
    // 0x1dc5d8: 0x0  nop
    ctx->pc = 0x1dc5d8u;
    // NOP
    // 0x1dc5dc: 0x0  nop
    ctx->pc = 0x1dc5dcu;
    // NOP
    ctx->pc = 0x1dc5e0u;
}
