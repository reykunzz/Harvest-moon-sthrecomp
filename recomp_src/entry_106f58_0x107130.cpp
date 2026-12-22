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

// Function: entry_106f58
// Address: 0x106f58 - 0x107130
void entry_106f58_0x107130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("entry_106f58_0x107130");
#endif

    switch (ctx->pc) {
        case 0x106fa0u: goto label_106fa0;
        case 0x106facu: goto label_106fac;
        case 0x106fc4u: goto label_106fc4;
        case 0x106fe0u: goto label_106fe0;
        case 0x106fe8u: goto label_106fe8;
        case 0x107000u: goto label_107000;
        case 0x107010u: goto label_107010;
        case 0x10701cu: goto label_10701c;
        case 0x107048u: goto label_107048;
        case 0x107074u: goto label_107074;
        case 0x1070a8u: goto label_1070a8;
        case 0x1070b8u: goto label_1070b8;
        case 0x1070c0u: goto label_1070c0;
        case 0x1070c8u: goto label_1070c8;
        case 0x1070d4u: goto label_1070d4;
        case 0x1070e4u: goto label_1070e4;
        case 0x1070ecu: goto label_1070ec;
        case 0x1070f4u: goto label_1070f4;
        case 0x1070fcu: goto label_1070fc;
        default: break;
    }

    ctx->pc = 0x106f58u;

    // 0x106f58: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x106f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x106f5c: 0xffb700b0  sd          $s7, 0xB0($sp)
    ctx->pc = 0x106f5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 23));
    // 0x106f60: 0xffb50090  sd          $s5, 0x90($sp)
    ctx->pc = 0x106f60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 21));
    // 0x106f64: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x106f64u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106f68: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x106f68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x106f6c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x106f6cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106f70: 0xffb30070  sd          $s3, 0x70($sp)
    ctx->pc = 0x106f70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    // 0x106f74: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x106f74u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106f78: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x106f78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x106f7c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x106f7cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106f80: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x106f80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x106f84: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x106f84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106f88: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x106f88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x106f8c: 0x3c160027  lui         $s6, 0x27
    ctx->pc = 0x106f8cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)39 << 16));
    // 0x106f90: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x106f90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x106f94: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x106f94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x106f98: 0xc041670  jal         func_1059C0
    ctx->pc = 0x106F98u;
    SET_GPR_U32(ctx, 31, 0x106FA0u);
    ctx->pc = 0x106F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106F98u;
    // 0x106f9c: 0x26d1a400  addiu       $s1, $s6, -0x5C00 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 22), 4294943744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1059C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059C0u, 0x106F98u, 0x106FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106FA0u;
label_106fa0:
    // 0x106fa0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x106fa0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106fa4: 0xc04178e  jal         func_105E38
    ctx->pc = 0x106FA4u;
    SET_GPR_U32(ctx, 31, 0x106FACu);
    ctx->pc = 0x106FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106FA4u;
    // 0x106fa8: 0x2404001a  addiu       $a0, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E38u, 0x106FA4u, 0x106FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106FACu;
label_106fac:
    // 0x106fac: 0x3c020022  lui         $v0, 0x22
    ctx->pc = 0x106facu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34 << 16));
    // 0x106fb0: 0x8c437fa8  lw          $v1, 0x7FA8($v0)
    ctx->pc = 0x106fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x227FA8u));
    // 0x106fb4: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x106FB4u;
    {
        const bool branch_taken_0x106fb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x106fb4) {
            ctx->pc = 0x106FC4u;
            goto label_106fc4;
        }
    }
    ctx->pc = 0x106FBCu;
    // 0x106fbc: 0xc04179e  jal         func_105E78
    ctx->pc = 0x106FBCu;
    SET_GPR_U32(ctx, 31, 0x106FC4u);
    ctx->pc = 0x105E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E78u, 0x106FBCu, 0x106FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106FC4u;
label_106fc4:
    // 0x106fc4: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x106FC4u;
    {
        const bool branch_taken_0x106fc4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x106fc4) {
            ctx->pc = 0x106FD8u;
            goto label_106fd8;
        }
    }
    ctx->pc = 0x106FCCu;
    // 0x106fcc: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x106fccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x106fd0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x106FD0u;
    {
        const bool branch_taken_0x106fd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x106FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106FD0u;
        // 0x106fd4: 0x2e620401  sltiu       $v0, $s3, 0x401 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)1025) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x106fd0) {
            ctx->pc = 0x106FE8u;
            goto label_106fe8;
        }
    }
    ctx->pc = 0x106FD8u;
label_106fd8:
    // 0x106fd8: 0xc04179a  jal         func_105E68
    ctx->pc = 0x106FD8u;
    SET_GPR_U32(ctx, 31, 0x106FE0u);
    ctx->pc = 0x105E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E68u, 0x106FD8u, 0x106FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106FE0u;
label_106fe0:
    // 0x106fe0: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x106FE0u;
    {
        const bool branch_taken_0x106fe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x106FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106FE0u;
        // 0x106fe4: 0x2402fff7  addiu       $v0, $zero, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106fe0) {
            ctx->pc = 0x107100u;
            goto label_107100;
        }
    }
    ctx->pc = 0x106FE8u;
label_106fe8:
    // 0x106fe8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x106FE8u;
    {
        const bool branch_taken_0x106fe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x106FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106FE8u;
        // 0x106fec: 0x2e820401  sltiu       $v0, $s4, 0x401 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)1025) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x106fe8) {
            ctx->pc = 0x106FF8u;
            goto label_106ff8;
        }
    }
    ctx->pc = 0x106FF0u;
    // 0x106ff0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x106FF0u;
    {
        const bool branch_taken_0x106ff0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x106ff0) {
            ctx->pc = 0x107000u;
            goto label_107000;
        }
    }
    ctx->pc = 0x106FF8u;
label_106ff8:
    // 0x106ff8: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x106FF8u;
    {
        const bool branch_taken_0x106ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x106FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106FF8u;
        // 0x106ffc: 0x2402ffea  addiu       $v0, $zero, -0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967274));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106ff8) {
            ctx->pc = 0x107100u;
            goto label_107100;
        }
    }
    ctx->pc = 0x107000u;
label_107000:
    // 0x107000: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x107000u;
    {
        const bool branch_taken_0x107000 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x107004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107000u;
        // 0x107004: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107000) {
            ctx->pc = 0x107010u;
            goto label_107010;
        }
    }
    ctx->pc = 0x107008u;
    // 0x107008: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x107008u;
    {
        const bool branch_taken_0x107008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10700Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107008u;
        // 0x10700c: 0xae20041c  sw          $zero, 0x41C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 1052), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107008) {
            ctx->pc = 0x10701Cu;
            goto label_10701c;
        }
    }
    ctx->pc = 0x107010u;
label_107010:
    // 0x107010: 0x26240014  addiu       $a0, $s1, 0x14
    ctx->pc = 0x107010u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x107014: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x107014u;
    SET_GPR_U32(ctx, 31, 0x10701Cu);
    ctx->pc = 0x107018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107014u;
    // 0x107018: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x107014u, 0x10701Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10701Cu;
label_10701c:
    // 0x10701c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x10701cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x107020: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x107020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x107024: 0xae350010  sw          $s5, 0x10($s1)
    ctx->pc = 0x107024u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 21));
    // 0x107028: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x107028u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x10702c: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x10702cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x107030: 0x26d0a400  addiu       $s0, $s6, -0x5C00
    ctx->pc = 0x107030u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 4294943744));
    // 0x107034: 0xae33041c  sw          $s3, 0x41C($s1)
    ctx->pc = 0x107034u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1052), GPR_U32(ctx, 19));
    // 0x107038: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x107038u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x10703c: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x10703cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x107040: 0xc040838  jal         func_1020E0
    ctx->pc = 0x107040u;
    SET_GPR_U32(ctx, 31, 0x107048u);
    ctx->pc = 0x107044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107040u;
    // 0x107044: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020E0u, 0x107040u, 0x107048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107048u;
label_107048:
    // 0x107048: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x107048u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10704c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x10704cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x107050: 0x27a20030  addiu       $v0, $sp, 0x30
    ctx->pc = 0x107050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x107054: 0xae340418  sw          $s4, 0x418($s1)
    ctx->pc = 0x107054u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1048), GPR_U32(ctx, 20));
    // 0x107058: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x107058u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x10705c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10705cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107060: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x107060u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x107064: 0x24050420  addiu       $a1, $zero, 0x420
    ctx->pc = 0x107064u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1056));
    // 0x107068: 0xae370414  sw          $s7, 0x414($s1)
    ctx->pc = 0x107068u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1044), GPR_U32(ctx, 23));
    // 0x10706c: 0xc041232  jal         func_1048C8
    ctx->pc = 0x10706Cu;
    SET_GPR_U32(ctx, 31, 0x107074u);
    ctx->pc = 0x107070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10706Cu;
    // 0x107070: 0xae320000  sw          $s2, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1048C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1048C8u, 0x10706Cu, 0x107074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107074u;
label_107074:
    // 0x107074: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x107074u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x107078: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x107078u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x10707c: 0x2451b040  addiu       $s1, $v0, -0x4FC0
    ctx->pc = 0x10707cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946880));
    // 0x107080: 0x2484b6c0  addiu       $a0, $a0, -0x4940
    ctx->pc = 0x107080u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948544));
    // 0x107084: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x107084u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107088: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x107088u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x10708c: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x10708cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x107090: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x107090u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107094: 0x24080420  addiu       $t0, $zero, 0x420
    ctx->pc = 0x107094u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1056));
    // 0x107098: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x107098u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10709c: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x10709cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1070a0: 0xc04146e  jal         func_1051B8
    ctx->pc = 0x1070A0u;
    SET_GPR_U32(ctx, 31, 0x1070A8u);
    ctx->pc = 0x1070A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1070A0u;
    // 0x1070a4: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051B8u, 0x1070A0u, 0x1070A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1070A8u;
label_1070a8:
    // 0x1070a8: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1070A8u;
    {
        const bool branch_taken_0x1070a8 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1070ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1070A8u;
        // 0x1070ac: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1070a8) {
            ctx->pc = 0x1070C8u;
            goto label_1070c8;
        }
    }
    ctx->pc = 0x1070B0u;
    // 0x1070b0: 0xc04083c  jal         func_1020F0
    ctx->pc = 0x1070B0u;
    SET_GPR_U32(ctx, 31, 0x1070B8u);
    ctx->pc = 0x1070B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1070B0u;
    // 0x1070b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020F0u, 0x1070B0u, 0x1070B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1070B8u;
label_1070b8:
    // 0x1070b8: 0xc04179a  jal         func_105E68
    ctx->pc = 0x1070B8u;
    SET_GPR_U32(ctx, 31, 0x1070C0u);
    ctx->pc = 0x105E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E68u, 0x1070B8u, 0x1070C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1070C0u;
label_1070c0:
    // 0x1070c0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1070C0u;
    {
        const bool branch_taken_0x1070c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1070C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1070C0u;
        // 0x1070c4: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1070c0) {
            ctx->pc = 0x107100u;
            goto label_107100;
        }
    }
    ctx->pc = 0x1070C8u;
label_1070c8:
    // 0x1070c8: 0x2221025  or          $v0, $s1, $v0
    ctx->pc = 0x1070c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x1070cc: 0xc04179a  jal         func_105E68
    ctx->pc = 0x1070CCu;
    SET_GPR_U32(ctx, 31, 0x1070D4u);
    ctx->pc = 0x1070D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1070CCu;
    // 0x1070d0: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E68u, 0x1070CCu, 0x1070D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1070D4u;
label_1070d4:
    // 0x1070d4: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1070D4u;
    {
        const bool branch_taken_0x1070d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1070d4) {
            ctx->pc = 0x1070ECu;
            goto label_1070ec;
        }
    }
    ctx->pc = 0x1070DCu;
    // 0x1070dc: 0xc04083c  jal         func_1020F0
    ctx->pc = 0x1070DCu;
    SET_GPR_U32(ctx, 31, 0x1070E4u);
    ctx->pc = 0x1070E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1070DCu;
    // 0x1070e0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020F0u, 0x1070DCu, 0x1070E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1070E4u;
label_1070e4:
    // 0x1070e4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1070E4u;
    {
        const bool branch_taken_0x1070e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1070E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1070E4u;
        // 0x1070e8: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1070e4) {
            ctx->pc = 0x107100u;
            goto label_107100;
        }
    }
    ctx->pc = 0x1070ECu;
label_1070ec:
    // 0x1070ec: 0xc040848  jal         func_102120
    ctx->pc = 0x1070ECu;
    SET_GPR_U32(ctx, 31, 0x1070F4u);
    ctx->pc = 0x1070F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1070ECu;
    // 0x1070f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102120u, 0x1070ECu, 0x1070F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1070F4u;
label_1070f4:
    // 0x1070f4: 0xc04083c  jal         func_1020F0
    ctx->pc = 0x1070F4u;
    SET_GPR_U32(ctx, 31, 0x1070FCu);
    ctx->pc = 0x1070F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1070F4u;
    // 0x1070f8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020F0u, 0x1070F4u, 0x1070FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1070FCu;
label_1070fc:
    // 0x1070fc: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x1070fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_107100:
    // 0x107100: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x107100u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x107104: 0xdfb700b0  ld          $s7, 0xB0($sp)
    ctx->pc = 0x107104u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x107108: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x107108u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x10710c: 0xdfb50090  ld          $s5, 0x90($sp)
    ctx->pc = 0x10710cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x107110: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x107110u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x107114: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x107114u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x107118: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x107118u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x10711c: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x10711cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x107120: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x107120u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x107124: 0x3e00008  jr          $ra
    ctx->pc = 0x107124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x107128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107124u;
        // 0x107128: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x107124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10712Cu;
    // 0x10712c: 0x0  nop
    ctx->pc = 0x10712cu;
    // NOP
    ctx->pc = 0x107130u;
}
