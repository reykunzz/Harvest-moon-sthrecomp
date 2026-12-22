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

// Function: sub_00110938
// Address: 0x110938 - 0x110c40
void sub_00110938_0x110938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00110938_0x110938");
#endif

    switch (ctx->pc) {
        case 0x110984u: goto label_110984;
        case 0x110990u: goto label_110990;
        case 0x110998u: goto label_110998;
        case 0x1109c8u: goto label_1109c8;
        case 0x1109d4u: goto label_1109d4;
        case 0x1109dcu: goto label_1109dc;
        case 0x1109f0u: goto label_1109f0;
        case 0x110a20u: goto label_110a20;
        case 0x110a44u: goto label_110a44;
        case 0x110ac0u: goto label_110ac0;
        case 0x110af8u: goto label_110af8;
        case 0x110b24u: goto label_110b24;
        case 0x110b8cu: goto label_110b8c;
        case 0x110bb0u: goto label_110bb0;
        case 0x110bb8u: goto label_110bb8;
        case 0x110bd8u: goto label_110bd8;
        default: break;
    }

    ctx->pc = 0x110938u;

    // 0x110938: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x110938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x11093c: 0xffb30040  sd          $s3, 0x40($sp)
    ctx->pc = 0x11093cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 19));
    // 0x110940: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x110940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x110944: 0x3c138000  lui         $s3, 0x8000
    ctx->pc = 0x110944u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)32768 << 16));
    // 0x110948: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x110948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x11094c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x11094cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110950: 0xffb50060  sd          $s5, 0x60($sp)
    ctx->pc = 0x110950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 21));
    // 0x110954: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x110954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
    // 0x110958: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x110958u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x11095c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x11095cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110960: 0x2303f  dsra32      $a2, $v0, 0
    ctx->pc = 0x110960u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x110964: 0x2383c  dsll32      $a3, $v0, 0
    ctx->pc = 0x110964u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) << (32 + 0));
    // 0x110968: 0x7383f  dsra32      $a3, $a3, 0
    ctx->pc = 0x110968u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x11096c: 0x3c037ff0  lui         $v1, 0x7FF0
    ctx->pc = 0x11096cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32752 << 16));
    // 0x110970: 0xc31024  and         $v0, $a2, $v1
    ctx->pc = 0x110970u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x110974: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x110974u;
    {
        const bool branch_taken_0x110974 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x110978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110974u;
        // 0x110978: 0xffb10020  sd          $s1, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110974) {
            ctx->pc = 0x110998u;
            goto label_110998;
        }
    }
    ctx->pc = 0x11097Cu;
    // 0x11097c: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x11097Cu;
    SET_GPR_U32(ctx, 31, 0x110984u);
    ctx->pc = 0x110980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11097Cu;
    // 0x110980: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x11097Cu, 0x110984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110984u;
label_110984:
    // 0x110984: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x110984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110988: 0xc046f24  jal         func_11BC90
    ctx->pc = 0x110988u;
    SET_GPR_U32(ctx, 31, 0x110990u);
    ctx->pc = 0x11098Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110988u;
    // 0x11098c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BC90u, 0x110988u, 0x110990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110990u;
label_110990:
    // 0x110990: 0x100000a2  b           . + 4 + (0xA2 << 2)
    ctx->pc = 0x110990u;
    {
        const bool branch_taken_0x110990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110990u;
        // 0x110994: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110990) {
            ctx->pc = 0x110C1Cu;
            goto label_110c1c;
        }
    }
    ctx->pc = 0x110998u;
label_110998:
    // 0x110998: 0x1cc00010  bgtz        $a2, . + 4 + (0x10 << 2)
    ctx->pc = 0x110998u;
    {
        const bool branch_taken_0x110998 = (GPR_S64(ctx, 6) > 0);
        ctx->pc = 0x11099Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110998u;
        // 0x11099c: 0x62d03  sra         $a1, $a2, 20 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 6), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110998) {
            ctx->pc = 0x1109DCu;
            goto label_1109dc;
        }
    }
    ctx->pc = 0x1109A0u;
    // 0x1109a0: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x1109a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x1109a4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1109a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1109a8: 0xc21024  and         $v0, $a2, $v0
    ctx->pc = 0x1109a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x1109ac: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x1109acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
    // 0x1109b0: 0x10400099  beqz        $v0, . + 4 + (0x99 << 2)
    ctx->pc = 0x1109B0u;
    {
        const bool branch_taken_0x1109b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1109B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1109B0u;
        // 0x1109b4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1109b0) {
            ctx->pc = 0x110C18u;
            goto label_110c18;
        }
    }
    ctx->pc = 0x1109B8u;
    // 0x1109b8: 0x4c10008  bgez        $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1109B8u;
    {
        const bool branch_taken_0x1109b8 = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x1109BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1109B8u;
        // 0x1109bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1109b8) {
            ctx->pc = 0x1109DCu;
            goto label_1109dc;
        }
    }
    ctx->pc = 0x1109C0u;
    // 0x1109c0: 0xc046f3a  jal         func_11BCE8
    ctx->pc = 0x1109C0u;
    SET_GPR_U32(ctx, 31, 0x1109C8u);
    ctx->pc = 0x1109C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1109C0u;
    // 0x1109c4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BCE8u, 0x1109C0u, 0x1109C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1109C8u;
label_1109c8:
    // 0x1109c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1109c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1109cc: 0xc046ffe  jal         func_11BFF8
    ctx->pc = 0x1109CCu;
    SET_GPR_U32(ctx, 31, 0x1109D4u);
    ctx->pc = 0x1109D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1109CCu;
    // 0x1109d0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BFF8u, 0x1109CCu, 0x1109D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1109D4u;
label_1109d4:
    // 0x1109d4: 0x10000091  b           . + 4 + (0x91 << 2)
    ctx->pc = 0x1109D4u;
    {
        const bool branch_taken_0x1109d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1109D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1109D4u;
        // 0x1109d8: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1109d4) {
            ctx->pc = 0x110C1Cu;
            goto label_110c1c;
        }
    }
    ctx->pc = 0x1109DCu;
label_1109dc:
    // 0x1109dc: 0x14a00020  bnez        $a1, . + 4 + (0x20 << 2)
    ctx->pc = 0x1109DCu;
    {
        const bool branch_taken_0x1109dc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1109E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1109DCu;
        // 0x1109e0: 0x3c02000f  lui         $v0, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1109dc) {
            ctx->pc = 0x110A60u;
            goto label_110a60;
        }
    }
    ctx->pc = 0x1109E4u;
    // 0x1109e4: 0x14c0000a  bnez        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x1109E4u;
    {
        const bool branch_taken_0x1109e4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1109E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1109E4u;
        // 0x1109e8: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1109e4) {
            ctx->pc = 0x110A10u;
            goto label_110a10;
        }
    }
    ctx->pc = 0x1109ECu;
    // 0x1109ec: 0x0  nop
    ctx->pc = 0x1109ecu;
    // NOP
label_1109f0:
    // 0x1109f0: 0x712c2  srl         $v0, $a3, 11
    ctx->pc = 0x1109f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 7), 11));
    // 0x1109f4: 0x24a5ffeb  addiu       $a1, $a1, -0x15
    ctx->pc = 0x1109f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967275));
    // 0x1109f8: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x1109f8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x1109fc: 0x73d40  sll         $a3, $a3, 21
    ctx->pc = 0x1109fcu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 21));
    // 0x110a00: 0x0  nop
    ctx->pc = 0x110a00u;
    // NOP
    // 0x110a04: 0x10c0fffa  beqz        $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x110A04u;
    {
        const bool branch_taken_0x110a04 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x110a04) {
            ctx->pc = 0x1109F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1109f0;
        }
    }
    ctx->pc = 0x110A0Cu;
    // 0x110a0c: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x110a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
label_110a10:
    // 0x110a10: 0xc21024  and         $v0, $a2, $v0
    ctx->pc = 0x110a10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x110a14: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x110A14u;
    {
        const bool branch_taken_0x110a14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x110A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110A14u;
        // 0x110a18: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110a14) {
            ctx->pc = 0x110A44u;
            goto label_110a44;
        }
    }
    ctx->pc = 0x110A1Cu;
    // 0x110a1c: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x110a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_110a20:
    // 0x110a20: 0x63040  sll         $a2, $a2, 1
    ctx->pc = 0x110a20u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x110a24: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x110a24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x110a28: 0xc21024  and         $v0, $a2, $v0
    ctx->pc = 0x110a28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x110a2c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x110a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x110a30: 0x0  nop
    ctx->pc = 0x110a30u;
    // NOP
    // 0x110a34: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x110A34u;
    {
        const bool branch_taken_0x110a34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x110a34) {
            ctx->pc = 0x110A20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_110a20;
        }
    }
    ctx->pc = 0x110A3Cu;
    // 0x110a3c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x110A3Cu;
    {
        const bool branch_taken_0x110a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110A3Cu;
        // 0x110a40: 0x41023  negu        $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110a3c) {
            ctx->pc = 0x110A4Cu;
            goto label_110a4c;
        }
    }
    ctx->pc = 0x110A44u;
label_110a44:
    // 0x110a44: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x110a44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x110a48: 0x41023  negu        $v0, $a0
    ctx->pc = 0x110a48u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
label_110a4c:
    // 0x110a4c: 0x642823  subu        $a1, $v1, $a0
    ctx->pc = 0x110a4cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x110a50: 0x471006  srlv        $v0, $a3, $v0
    ctx->pc = 0x110a50u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 7), GPR_U32(ctx, 2) & 0x1F));
    // 0x110a54: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x110a54u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x110a58: 0x873804  sllv        $a3, $a3, $a0
    ctx->pc = 0x110a58u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), GPR_U32(ctx, 4) & 0x1F));
    // 0x110a5c: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x110a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
label_110a60:
    // 0x110a60: 0x24a5fc01  addiu       $a1, $a1, -0x3FF
    ctx->pc = 0x110a60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966273));
    // 0x110a64: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x110a64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x110a68: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x110a68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x110a6c: 0xc21024  and         $v0, $a2, $v0
    ctx->pc = 0x110a6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x110a70: 0x30a30001  andi        $v1, $a1, 0x1
    ctx->pc = 0x110a70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x110a74: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x110A74u;
    {
        const bool branch_taken_0x110a74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x110A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110A74u;
        // 0x110a78: 0x443025  or          $a2, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110a74) {
            ctx->pc = 0x110A90u;
            goto label_110a90;
        }
    }
    ctx->pc = 0x110A7Cu;
    // 0x110a7c: 0xf31024  and         $v0, $a3, $s3
    ctx->pc = 0x110a7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & GPR_U64(ctx, 19));
    // 0x110a80: 0x217c2  srl         $v0, $v0, 31
    ctx->pc = 0x110a80u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x110a84: 0x73840  sll         $a3, $a3, 1
    ctx->pc = 0x110a84u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x110a88: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x110a88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x110a8c: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x110a8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_110a90:
    // 0x110a90: 0xf31024  and         $v0, $a3, $s3
    ctx->pc = 0x110a90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & GPR_U64(ctx, 19));
    // 0x110a94: 0x52843  sra         $a1, $a1, 1
    ctx->pc = 0x110a94u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 1));
    // 0x110a98: 0x217c2  srl         $v0, $v0, 31
    ctx->pc = 0x110a98u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x110a9c: 0x5ad00  sll         $s5, $a1, 20
    ctx->pc = 0x110a9cu;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 5), 20));
    // 0x110aa0: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x110aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x110aa4: 0x73840  sll         $a3, $a3, 1
    ctx->pc = 0x110aa4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x110aa8: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x110aa8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x110aac: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x110aacu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110ab0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x110ab0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110ab4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x110ab4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110ab8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x110ab8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110abc: 0x3c090020  lui         $t1, 0x20
    ctx->pc = 0x110abcu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)32 << 16));
label_110ac0:
    // 0x110ac0: 0x1492021  addu        $a0, $t2, $t1
    ctx->pc = 0x110ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
    // 0x110ac4: 0xc4102a  slt         $v0, $a2, $a0
    ctx->pc = 0x110ac4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x110ac8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x110AC8u;
    {
        const bool branch_taken_0x110ac8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x110ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110AC8u;
        // 0x110acc: 0xf31024  and         $v0, $a3, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & GPR_U64(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110ac8) {
            ctx->pc = 0x110ADCu;
            goto label_110adc;
        }
    }
    ctx->pc = 0x110AD0u;
    // 0x110ad0: 0xc43023  subu        $a2, $a2, $a0
    ctx->pc = 0x110ad0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x110ad4: 0x895021  addu        $t2, $a0, $t1
    ctx->pc = 0x110ad4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x110ad8: 0x2499021  addu        $s2, $s2, $t1
    ctx->pc = 0x110ad8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 9)));
label_110adc:
    // 0x110adc: 0x94842  srl         $t1, $t1, 1
    ctx->pc = 0x110adcu;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 9), 1));
    // 0x110ae0: 0x217c2  srl         $v0, $v0, 31
    ctx->pc = 0x110ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x110ae4: 0x73840  sll         $a3, $a3, 1
    ctx->pc = 0x110ae4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x110ae8: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x110ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x110aec: 0x1520fff4  bnez        $t1, . + 4 + (-0xC << 2)
    ctx->pc = 0x110AECu;
    {
        const bool branch_taken_0x110aec = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x110AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110AECu;
        // 0x110af0: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110aec) {
            ctx->pc = 0x110AC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_110ac0;
        }
    }
    ctx->pc = 0x110AF4u;
    // 0x110af4: 0x3c098000  lui         $t1, 0x8000
    ctx->pc = 0x110af4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)32768 << 16));
label_110af8:
    // 0x110af8: 0x140202d  daddu       $a0, $t2, $zero
    ctx->pc = 0x110af8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110afc: 0x86102a  slt         $v0, $a0, $a2
    ctx->pc = 0x110afcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x110b00: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x110B00u;
    {
        const bool branch_taken_0x110b00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x110B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110B00u;
        // 0x110b04: 0x1692821  addu        $a1, $t3, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110b00) {
            ctx->pc = 0x110B24u;
            goto label_110b24;
        }
    }
    ctx->pc = 0x110B08u;
    // 0x110b08: 0x14860012  bne         $a0, $a2, . + 4 + (0x12 << 2)
    ctx->pc = 0x110B08u;
    {
        const bool branch_taken_0x110b08 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        ctx->pc = 0x110B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110B08u;
        // 0x110b0c: 0xf31024  and         $v0, $a3, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & GPR_U64(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110b08) {
            ctx->pc = 0x110B54u;
            goto label_110b54;
        }
    }
    ctx->pc = 0x110B10u;
    // 0x110b10: 0xe5402b  sltu        $t0, $a3, $a1
    ctx->pc = 0x110b10u;
    SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x110b14: 0x55000010  bnel        $t0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x110B14u;
    {
        const bool branch_taken_0x110b14 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x110b14) {
            ctx->pc = 0x110B18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110B14u;
            // 0x110b18: 0x94842  srl         $t1, $t1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 9), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x110B58u;
            goto label_110b58;
        }
    }
    ctx->pc = 0x110B1Cu;
    // 0x110b1c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x110B1Cu;
    {
        const bool branch_taken_0x110b1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110B1Cu;
        // 0x110b20: 0xa95821  addu        $t3, $a1, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110b1c) {
            ctx->pc = 0x110B2Cu;
            goto label_110b2c;
        }
    }
    ctx->pc = 0x110B24u;
label_110b24:
    // 0x110b24: 0xe5402b  sltu        $t0, $a3, $a1
    ctx->pc = 0x110b24u;
    SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x110b28: 0xa95821  addu        $t3, $a1, $t1
    ctx->pc = 0x110b28u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
label_110b2c:
    // 0x110b2c: 0xb31024  and         $v0, $a1, $s3
    ctx->pc = 0x110b2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 19));
    // 0x110b30: 0x14530004  bne         $v0, $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x110B30u;
    {
        const bool branch_taken_0x110b30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x110B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110B30u;
        // 0x110b34: 0xc43023  subu        $a2, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110b30) {
            ctx->pc = 0x110B44u;
            goto label_110b44;
        }
    }
    ctx->pc = 0x110B38u;
    // 0x110b38: 0x1731824  and         $v1, $t3, $s3
    ctx->pc = 0x110b38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 11) & GPR_U64(ctx, 19));
    // 0x110b3c: 0x25420001  addiu       $v0, $t2, 0x1
    ctx->pc = 0x110b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x110b40: 0x43500a  movz        $t2, $v0, $v1
    ctx->pc = 0x110b40u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2));
label_110b44:
    // 0x110b44: 0xe53823  subu        $a3, $a3, $a1
    ctx->pc = 0x110b44u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x110b48: 0xc83023  subu        $a2, $a2, $t0
    ctx->pc = 0x110b48u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x110b4c: 0x2298821  addu        $s1, $s1, $t1
    ctx->pc = 0x110b4cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 9)));
    // 0x110b50: 0xf31024  and         $v0, $a3, $s3
    ctx->pc = 0x110b50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & GPR_U64(ctx, 19));
label_110b54:
    // 0x110b54: 0x94842  srl         $t1, $t1, 1
    ctx->pc = 0x110b54u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 9), 1));
label_110b58:
    // 0x110b58: 0x217c2  srl         $v0, $v0, 31
    ctx->pc = 0x110b58u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x110b5c: 0x73840  sll         $a3, $a3, 1
    ctx->pc = 0x110b5cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x110b60: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x110b60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x110b64: 0x1520ffe4  bnez        $t1, . + 4 + (-0x1C << 2)
    ctx->pc = 0x110B64u;
    {
        const bool branch_taken_0x110b64 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x110B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110B64u;
        // 0x110b68: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110b64) {
            ctx->pc = 0x110AF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_110af8;
        }
    }
    ctx->pc = 0x110B6Cu;
    // 0x110b6c: 0xc71025  or          $v0, $a2, $a3
    ctx->pc = 0x110b6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x110b70: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x110B70u;
    {
        const bool branch_taken_0x110b70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x110B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110B70u;
        // 0x110b74: 0x113842  srl         $a3, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110b70) {
            ctx->pc = 0x110BE4u;
            goto label_110be4;
        }
    }
    ctx->pc = 0x110B78u;
    // 0x110b78: 0x3410ffc0  ori         $s0, $zero, 0xFFC0
    ctx->pc = 0x110b78u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x110b7c: 0x1083bc  dsll32      $s0, $s0, 14
    ctx->pc = 0x110b7cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 14));
    // 0x110b80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x110b80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110b84: 0xc04709e  jal         func_11C278
    ctx->pc = 0x110B84u;
    SET_GPR_U32(ctx, 31, 0x110B8Cu);
    ctx->pc = 0x110B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110B84u;
    // 0x110b88: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C278u, 0x110B84u, 0x110B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110B8Cu;
label_110b8c:
    // 0x110b8c: 0x4400015  bltz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x110B8Cu;
    {
        const bool branch_taken_0x110b8c = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x110B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110B8Cu;
        // 0x110b90: 0x113842  srl         $a3, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110b8c) {
            ctx->pc = 0x110BE4u;
            goto label_110be4;
        }
    }
    ctx->pc = 0x110B94u;
    // 0x110b94: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x110b94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x110b98: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x110b98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x110b9c: 0x16220004  bne         $s1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x110B9Cu;
    {
        const bool branch_taken_0x110b9c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x110BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110B9Cu;
        // 0x110ba0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110b9c) {
            ctx->pc = 0x110BB0u;
            goto label_110bb0;
        }
    }
    ctx->pc = 0x110BA4u;
    // 0x110ba4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x110ba4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110ba8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x110BA8u;
    {
        const bool branch_taken_0x110ba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110BA8u;
        // 0x110bac: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110ba8) {
            ctx->pc = 0x110BE0u;
            goto label_110be0;
        }
    }
    ctx->pc = 0x110BB0u;
label_110bb0:
    // 0x110bb0: 0xc04709e  jal         func_11C278
    ctx->pc = 0x110BB0u;
    SET_GPR_U32(ctx, 31, 0x110BB8u);
    ctx->pc = 0x110BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110BB0u;
    // 0x110bb4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C278u, 0x110BB0u, 0x110BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110BB8u;
label_110bb8:
    // 0x110bb8: 0x18400007  blez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x110BB8u;
    {
        const bool branch_taken_0x110bb8 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x110BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110BB8u;
        // 0x110bbc: 0x26430001  addiu       $v1, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110bb8) {
            ctx->pc = 0x110BD8u;
            goto label_110bd8;
        }
    }
    ctx->pc = 0x110BC0u;
    // 0x110bc0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x110bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x110bc4: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x110bc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x110bc8: 0x2221026  xor         $v0, $s1, $v0
    ctx->pc = 0x110bc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 2));
    // 0x110bcc: 0x62900a  movz        $s2, $v1, $v0
    ctx->pc = 0x110bccu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3));
    // 0x110bd0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x110BD0u;
    {
        const bool branch_taken_0x110bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110BD0u;
        // 0x110bd4: 0x26310002  addiu       $s1, $s1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110bd0) {
            ctx->pc = 0x110BE0u;
            goto label_110be0;
        }
    }
    ctx->pc = 0x110BD8u;
label_110bd8:
    // 0x110bd8: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x110bd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x110bdc: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x110bdcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_110be0:
    // 0x110be0: 0x113842  srl         $a3, $s1, 1
    ctx->pc = 0x110be0u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
label_110be4:
    // 0x110be4: 0x121843  sra         $v1, $s2, 1
    ctx->pc = 0x110be4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 18), 1));
    // 0x110be8: 0x3c023fe0  lui         $v0, 0x3FE0
    ctx->pc = 0x110be8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16352 << 16));
    // 0x110bec: 0x32450001  andi        $a1, $s2, 0x1
    ctx->pc = 0x110becu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
    // 0x110bf0: 0x623021  addu        $a2, $v1, $v0
    ctx->pc = 0x110bf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x110bf4: 0xf32025  or          $a0, $a3, $s3
    ctx->pc = 0x110bf4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) | GPR_U64(ctx, 19));
    // 0x110bf8: 0xd53021  addu        $a2, $a2, $s5
    ctx->pc = 0x110bf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 21)));
    // 0x110bfc: 0x85380b  movn        $a3, $a0, $a1
    ctx->pc = 0x110bfcu;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4));
    // 0x110c00: 0x7103c  dsll32      $v0, $a3, 0
    ctx->pc = 0x110c00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) << (32 + 0));
    // 0x110c04: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x110c04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x110c08: 0x6a03c  dsll32      $s4, $a2, 0
    ctx->pc = 0x110c08u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 6) << (32 + 0));
    // 0x110c0c: 0x2828025  or          $s0, $s4, $v0
    ctx->pc = 0x110c0cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 20) | GPR_U64(ctx, 2));
    // 0x110c10: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x110c10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110c14: 0x0  nop
    ctx->pc = 0x110c14u;
    // NOP
label_110c18:
    // 0x110c18: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x110c18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_110c1c:
    // 0x110c1c: 0xdfb50060  ld          $s5, 0x60($sp)
    ctx->pc = 0x110c1cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x110c20: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x110c20u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x110c24: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x110c24u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x110c28: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x110c28u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x110c2c: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x110c2cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x110c30: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x110c30u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x110c34: 0x3e00008  jr          $ra
    ctx->pc = 0x110C34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110C34u;
        // 0x110c38: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110C34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110C3Cu;
    // 0x110c3c: 0x0  nop
    ctx->pc = 0x110c3cu;
    // NOP
    ctx->pc = 0x110c40u;
}
