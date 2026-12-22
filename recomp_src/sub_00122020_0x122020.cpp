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

// Function: sub_00122020
// Address: 0x122020 - 0x122240
void sub_00122020_0x122020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00122020_0x122020");
#endif

    switch (ctx->pc) {
        case 0x122044u: goto label_122044;
        case 0x122090u: goto label_122090;
        case 0x1220a4u: goto label_1220a4;
        case 0x1220bcu: goto label_1220bc;
        case 0x1220d8u: goto label_1220d8;
        case 0x122108u: goto label_122108;
        case 0x122118u: goto label_122118;
        case 0x12212cu: goto label_12212c;
        case 0x122140u: goto label_122140;
        case 0x1221e8u: goto label_1221e8;
        default: break;
    }

    ctx->pc = 0x122020u;

    // 0x122020: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x122020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x122024: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x122024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x122028: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x122028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12202c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12202cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x122030: 0xaf848760  sw          $a0, -0x78A0($gp)
    ctx->pc = 0x122030u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936416), GPR_U32(ctx, 4));
    // 0x122034: 0xa7868764  sh          $a2, -0x789C($gp)
    ctx->pc = 0x122034u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936420), (uint16_t)GPR_U32(ctx, 6));
    // 0x122038: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x122038u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12203c: 0x1000006e  b           . + 4 + (0x6E << 2)
    ctx->pc = 0x12203Cu;
    {
        const bool branch_taken_0x12203c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12203Cu;
        // 0x122040: 0x70008e28  paddub      $s1, $zero, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12203c) {
            ctx->pc = 0x1221F8u;
            goto label_1221f8;
        }
    }
    ctx->pc = 0x122044u;
label_122044:
    // 0x122044: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x122044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x122048: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x122048u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x12204c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x12204cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x122050: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x122050u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x122054: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x122054u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x122058: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x122058u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x12205c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x12205cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x122060: 0x460063c6  mov.s       $f15, $f12
    ctx->pc = 0x122060u;
    ctx->f[15] = FPU_MOV_S(ctx->f[12]);
    // 0x122064: 0xa44001b8  sh          $zero, 0x1B8($v0)
    ctx->pc = 0x122064u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 440), (uint16_t)GPR_U32(ctx, 0));
    // 0x122068: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x122068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x12206c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x12206cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x122070: 0xa04001bf  sb          $zero, 0x1BF($v0)
    ctx->pc = 0x122070u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 447), (uint8_t)GPR_U32(ctx, 0));
    // 0x122074: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x122074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x122078: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x122078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x12207c: 0xa0400135  sb          $zero, 0x135($v0)
    ctx->pc = 0x12207cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 309), (uint8_t)GPR_U32(ctx, 0));
    // 0x122080: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x122080u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x122084: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x122084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x122088: 0xc048fb4  jal         func_123ED0
    ctx->pc = 0x122088u;
    SET_GPR_U32(ctx, 31, 0x122090u);
    ctx->pc = 0x12208Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122088u;
    // 0x12208c: 0xa04301bb  sb          $v1, 0x1BB($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 443), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x123ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123ED0u, 0x122088u, 0x122090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122090u;
label_122090:
    // 0x122090: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x122090u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x122094: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x122094u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x122098: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x122098u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x12209c: 0xc048fd4  jal         func_123F50
    ctx->pc = 0x12209Cu;
    SET_GPR_U32(ctx, 31, 0x1220A4u);
    ctx->pc = 0x1220A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12209Cu;
    // 0x1220a0: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x123F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123F50u, 0x12209Cu, 0x1220A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1220A4u;
label_1220a4:
    // 0x1220a4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1220a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1220a8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1220a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1220ac: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1220acu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1220b0: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1220b0u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1220b4: 0xc049004  jal         func_124010
    ctx->pc = 0x1220B4u;
    SET_GPR_U32(ctx, 31, 0x1220BCu);
    ctx->pc = 0x1220B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1220B4u;
    // 0x1220b8: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x124010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124010u, 0x1220B4u, 0x1220BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1220BCu;
label_1220bc:
    // 0x1220bc: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1220bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1220c0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1220c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1220c4: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1220c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1220c8: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1220c8u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1220cc: 0x460073c6  mov.s       $f15, $f14
    ctx->pc = 0x1220ccu;
    ctx->f[15] = FPU_MOV_S(ctx->f[14]);
    // 0x1220d0: 0xc049144  jal         func_124510
    ctx->pc = 0x1220D0u;
    SET_GPR_U32(ctx, 31, 0x1220D8u);
    ctx->pc = 0x1220D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1220D0u;
    // 0x1220d4: 0x72002628  paddub      $a0, $s0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124510u, 0x1220D0u, 0x1220D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1220D8u;
label_1220d8:
    // 0x1220d8: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x1220d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1220dc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1220dcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1220e0: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1220e0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1220e4: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1220e4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1220e8: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x1220e8u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x1220ec: 0x460063c6  mov.s       $f15, $f12
    ctx->pc = 0x1220ecu;
    ctx->f[15] = FPU_MOV_S(ctx->f[12]);
    // 0x1220f0: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1220f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1220f4: 0xac400180  sw          $zero, 0x180($v0)
    ctx->pc = 0x1220f4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 384), GPR_U32(ctx, 0));
    // 0x1220f8: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x1220f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1220fc: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1220fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x122100: 0xc049018  jal         func_124060
    ctx->pc = 0x122100u;
    SET_GPR_U32(ctx, 31, 0x122108u);
    ctx->pc = 0x122104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122100u;
    // 0x122104: 0xac400184  sw          $zero, 0x184($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 388), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124060u, 0x122100u, 0x122108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122108u;
label_122108:
    // 0x122108: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x122108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x12210c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x12210cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x122110: 0xc04a21c  jal         func_128870
    ctx->pc = 0x122110u;
    SET_GPR_U32(ctx, 31, 0x122118u);
    ctx->pc = 0x122114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122110u;
    // 0x122114: 0x24440090  addiu       $a0, $v0, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128870u, 0x122110u, 0x122118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122118u;
label_122118:
    // 0x122118: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x122118u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x12211c: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x12211cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x122120: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x122120u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x122124: 0xc049044  jal         func_124110
    ctx->pc = 0x122124u;
    SET_GPR_U32(ctx, 31, 0x12212Cu);
    ctx->pc = 0x122128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122124u;
    // 0x122128: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x124110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124110u, 0x122124u, 0x12212Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12212Cu;
label_12212c:
    // 0x12212c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x12212cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x122130: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x122130u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x122134: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x122134u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x122138: 0xc048fa0  jal         func_123E80
    ctx->pc = 0x122138u;
    SET_GPR_U32(ctx, 31, 0x122140u);
    ctx->pc = 0x12213Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122138u;
    // 0x12213c: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x123E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123E80u, 0x122138u, 0x122140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122140u;
label_122140:
    // 0x122140: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x122140u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x122144: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x122144u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x122148: 0x3c04bf80  lui         $a0, 0xBF80
    ctx->pc = 0x122148u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)49024 << 16));
    // 0x12214c: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x12214cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x122150: 0xa46201a4  sh          $v0, 0x1A4($v1)
    ctx->pc = 0x122150u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 420), (uint16_t)GPR_U32(ctx, 2));
    // 0x122154: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x122154u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x122158: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x122158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x12215c: 0xa06001bc  sb          $zero, 0x1BC($v1)
    ctx->pc = 0x12215cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 444), (uint8_t)GPR_U32(ctx, 0));
    // 0x122160: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x122160u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x122164: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x122164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x122168: 0xa46201a6  sh          $v0, 0x1A6($v1)
    ctx->pc = 0x122168u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 422), (uint16_t)GPR_U32(ctx, 2));
    // 0x12216c: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x12216cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x122170: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x122170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x122174: 0xa46201a8  sh          $v0, 0x1A8($v1)
    ctx->pc = 0x122174u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 424), (uint16_t)GPR_U32(ctx, 2));
    // 0x122178: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x122178u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x12217c: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x12217cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x122180: 0xa46201aa  sh          $v0, 0x1AA($v1)
    ctx->pc = 0x122180u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 426), (uint16_t)GPR_U32(ctx, 2));
    // 0x122184: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x122184u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x122188: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x122188u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x12218c: 0xa46201ac  sh          $v0, 0x1AC($v1)
    ctx->pc = 0x12218cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 428), (uint16_t)GPR_U32(ctx, 2));
    // 0x122190: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x122190u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x122194: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x122194u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x122198: 0xa06001be  sb          $zero, 0x1BE($v1)
    ctx->pc = 0x122198u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 446), (uint8_t)GPR_U32(ctx, 0));
    // 0x12219c: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x12219cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1221a0: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x1221a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1221a4: 0xac64019c  sw          $a0, 0x19C($v1)
    ctx->pc = 0x1221a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 412), GPR_U32(ctx, 4));
    // 0x1221a8: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x1221a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1221ac: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x1221acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1221b0: 0xa46201b0  sh          $v0, 0x1B0($v1)
    ctx->pc = 0x1221b0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 432), (uint16_t)GPR_U32(ctx, 2));
    // 0x1221b4: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x1221b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1221b8: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x1221b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1221bc: 0xa46201b2  sh          $v0, 0x1B2($v1)
    ctx->pc = 0x1221bcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 434), (uint16_t)GPR_U32(ctx, 2));
    // 0x1221c0: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x1221c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1221c4: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x1221c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1221c8: 0xa46201b4  sh          $v0, 0x1B4($v1)
    ctx->pc = 0x1221c8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 436), (uint16_t)GPR_U32(ctx, 2));
    // 0x1221cc: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x1221ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1221d0: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x1221d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1221d4: 0xa46201b6  sh          $v0, 0x1B6($v1)
    ctx->pc = 0x1221d4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 438), (uint16_t)GPR_U32(ctx, 2));
    // 0x1221d8: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x1221d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1221dc: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1221dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1221e0: 0xc04a018  jal         func_128060
    ctx->pc = 0x1221E0u;
    SET_GPR_U32(ctx, 31, 0x1221E8u);
    ctx->pc = 0x1221E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1221E0u;
    // 0x1221e4: 0x24440060  addiu       $a0, $v0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128060u, 0x1221E0u, 0x1221E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1221E8u;
label_1221e8:
    // 0x1221e8: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1221e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1221ec: 0x263101c0  addiu       $s1, $s1, 0x1C0
    ctx->pc = 0x1221ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 448));
    // 0x1221f0: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x1221f0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1221f4: 0x0  nop
    ctx->pc = 0x1221f4u;
    // NOP
label_1221f8:
    // 0x1221f8: 0x97838764  lhu         $v1, -0x789C($gp)
    ctx->pc = 0x1221f8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936420)));
    // 0x1221fc: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x1221fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x122200: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x122200u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x122204: 0x1460ff8f  bnez        $v1, . + 4 + (-0x71 << 2)
    ctx->pc = 0x122204u;
    {
        const bool branch_taken_0x122204 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x122204) {
            ctx->pc = 0x122044u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_122044;
        }
    }
    ctx->pc = 0x12220Cu;
    // 0x12220c: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x12220cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x122210: 0xa7838768  sh          $v1, -0x7898($gp)
    ctx->pc = 0x122210u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936424), (uint16_t)GPR_U32(ctx, 3));
    // 0x122214: 0xa783876c  sh          $v1, -0x7894($gp)
    ctx->pc = 0x122214u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936428), (uint16_t)GPR_U32(ctx, 3));
    // 0x122218: 0xa7838770  sh          $v1, -0x7890($gp)
    ctx->pc = 0x122218u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936432), (uint16_t)GPR_U32(ctx, 3));
    // 0x12221c: 0xa7838774  sh          $v1, -0x788C($gp)
    ctx->pc = 0x12221cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936436), (uint16_t)GPR_U32(ctx, 3));
    // 0x122220: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x122220u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x122224: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x122224u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x122228: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x122228u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12222c: 0x3e00008  jr          $ra
    ctx->pc = 0x12222Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x122230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12222Cu;
        // 0x122230: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12222Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x122234u;
    // 0x122234: 0x0  nop
    ctx->pc = 0x122234u;
    // NOP
    // 0x122238: 0x0  nop
    ctx->pc = 0x122238u;
    // NOP
    // 0x12223c: 0x0  nop
    ctx->pc = 0x12223cu;
    // NOP
    ctx->pc = 0x122240u;
}
