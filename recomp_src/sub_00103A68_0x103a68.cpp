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

// Function: sub_00103A68
// Address: 0x103a68 - 0x103bd0
void sub_00103A68_0x103a68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00103A68_0x103a68");
#endif

    switch (ctx->pc) {
        case 0x103a68u: goto label_103a68;
        case 0x103a6cu: goto label_103a6c;
        case 0x103a70u: goto label_103a70;
        case 0x103a74u: goto label_103a74;
        case 0x103a78u: goto label_103a78;
        case 0x103a7cu: goto label_103a7c;
        case 0x103a80u: goto label_103a80;
        case 0x103a84u: goto label_103a84;
        case 0x103a88u: goto label_103a88;
        case 0x103a8cu: goto label_103a8c;
        case 0x103a90u: goto label_103a90;
        case 0x103a94u: goto label_103a94;
        case 0x103a98u: goto label_103a98;
        case 0x103a9cu: goto label_103a9c;
        case 0x103aa0u: goto label_103aa0;
        case 0x103aa4u: goto label_103aa4;
        case 0x103aa8u: goto label_103aa8;
        case 0x103aacu: goto label_103aac;
        case 0x103ab0u: goto label_103ab0;
        case 0x103ab4u: goto label_103ab4;
        case 0x103ab8u: goto label_103ab8;
        case 0x103abcu: goto label_103abc;
        case 0x103ac0u: goto label_103ac0;
        case 0x103ac4u: goto label_103ac4;
        case 0x103ac8u: goto label_103ac8;
        case 0x103accu: goto label_103acc;
        case 0x103ad0u: goto label_103ad0;
        case 0x103ad4u: goto label_103ad4;
        case 0x103ad8u: goto label_103ad8;
        case 0x103adcu: goto label_103adc;
        case 0x103ae0u: goto label_103ae0;
        case 0x103ae4u: goto label_103ae4;
        case 0x103ae8u: goto label_103ae8;
        case 0x103aecu: goto label_103aec;
        case 0x103af0u: goto label_103af0;
        case 0x103af4u: goto label_103af4;
        case 0x103af8u: goto label_103af8;
        case 0x103afcu: goto label_103afc;
        case 0x103b00u: goto label_103b00;
        case 0x103b04u: goto label_103b04;
        case 0x103b08u: goto label_103b08;
        case 0x103b0cu: goto label_103b0c;
        case 0x103b10u: goto label_103b10;
        case 0x103b14u: goto label_103b14;
        case 0x103b18u: goto label_103b18;
        case 0x103b1cu: goto label_103b1c;
        case 0x103b20u: goto label_103b20;
        case 0x103b24u: goto label_103b24;
        case 0x103b28u: goto label_103b28;
        case 0x103b2cu: goto label_103b2c;
        case 0x103b30u: goto label_103b30;
        case 0x103b34u: goto label_103b34;
        case 0x103b38u: goto label_103b38;
        case 0x103b3cu: goto label_103b3c;
        case 0x103b40u: goto label_103b40;
        case 0x103b44u: goto label_103b44;
        case 0x103b48u: goto label_103b48;
        case 0x103b4cu: goto label_103b4c;
        case 0x103b50u: goto label_103b50;
        case 0x103b54u: goto label_103b54;
        case 0x103b58u: goto label_103b58;
        case 0x103b5cu: goto label_103b5c;
        case 0x103b60u: goto label_103b60;
        case 0x103b64u: goto label_103b64;
        case 0x103b68u: goto label_103b68;
        case 0x103b6cu: goto label_103b6c;
        case 0x103b70u: goto label_103b70;
        case 0x103b74u: goto label_103b74;
        case 0x103b78u: goto label_103b78;
        case 0x103b7cu: goto label_103b7c;
        case 0x103b80u: goto label_103b80;
        case 0x103b84u: goto label_103b84;
        case 0x103b88u: goto label_103b88;
        case 0x103b8cu: goto label_103b8c;
        case 0x103b90u: goto label_103b90;
        case 0x103b94u: goto label_103b94;
        case 0x103b98u: goto label_103b98;
        case 0x103b9cu: goto label_103b9c;
        case 0x103ba0u: goto label_103ba0;
        case 0x103ba4u: goto label_103ba4;
        case 0x103ba8u: goto label_103ba8;
        case 0x103bacu: goto label_103bac;
        case 0x103bb0u: goto label_103bb0;
        case 0x103bb4u: goto label_103bb4;
        case 0x103bb8u: goto label_103bb8;
        case 0x103bbcu: goto label_103bbc;
        case 0x103bc0u: goto label_103bc0;
        case 0x103bc4u: goto label_103bc4;
        case 0x103bc8u: goto label_103bc8;
        case 0x103bccu: goto label_103bcc;
        default: break;
    }

    ctx->pc = 0x103a68u;

label_103a68:
    // 0x103a68: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x103a68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_103a6c:
    // 0x103a6c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x103a6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_103a70:
    // 0x103a70: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x103a70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_103a74:
    // 0x103a74: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x103a74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_103a78:
    // 0x103a78: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x103a78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
label_103a7c:
    // 0x103a7c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x103a7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_103a80:
    // 0x103a80: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x103a80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_103a84:
    // 0x103a84: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x103a84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_103a88:
    // 0x103a88: 0xc04709e  jal         func_11C278
label_103a8c:
    if (ctx->pc == 0x103A8Cu) {
        ctx->pc = 0x103A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103A88u;
        // 0x103a8c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x103A90u;
        goto label_103a90;
    }
    ctx->pc = 0x103A88u;
    SET_GPR_U32(ctx, 31, 0x103A90u);
    ctx->pc = 0x103A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103A88u;
    // 0x103a8c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C278u, 0x103A88u, 0x103A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103A90u;
label_103a90:
    // 0x103a90: 0x4410008  bgez        $v0, . + 4 + (0x8 << 2)
label_103a94:
    if (ctx->pc == 0x103A94u) {
        ctx->pc = 0x103A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103A90u;
        // 0x103a94: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x103A98u;
        goto label_103a98;
    }
    ctx->pc = 0x103A90u;
    {
        const bool branch_taken_0x103a90 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x103A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103A90u;
        // 0x103a94: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103a90) {
            ctx->pc = 0x103AB4u;
            goto label_103ab4;
        }
    }
    ctx->pc = 0x103A98u;
label_103a98:
    // 0x103a98: 0xc046f3a  jal         func_11BCE8
label_103a9c:
    if (ctx->pc == 0x103A9Cu) {
        ctx->pc = 0x103A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103A98u;
        // 0x103a9c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x103AA0u;
        goto label_103aa0;
    }
    ctx->pc = 0x103A98u;
    SET_GPR_U32(ctx, 31, 0x103AA0u);
    ctx->pc = 0x103A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103A98u;
    // 0x103a9c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BCE8u, 0x103A98u, 0x103AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103AA0u;
label_103aa0:
    // 0x103aa0: 0x3c030022  lui         $v1, 0x22
    ctx->pc = 0x103aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)34 << 16));
label_103aa4:
    // 0x103aa4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x103aa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_103aa8:
    // 0x103aa8: 0x8c627f14  lw          $v0, 0x7F14($v1)
    ctx->pc = 0x103aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32532)));
label_103aac:
    // 0x103aac: 0x40f809  jalr        $v0
label_103ab0:
    if (ctx->pc == 0x103AB0u) {
        ctx->pc = 0x103AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103AACu;
        // 0x103ab0: 0x2404002d  addiu       $a0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        ctx->pc = 0x103AB4u;
        goto label_103ab4;
    }
    ctx->pc = 0x103AACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x103AB4u);
        ctx->pc = 0x103AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103AACu;
        // 0x103ab0: 0x2404002d  addiu       $a0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x103AACu, 0x103AB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x103AB4u;
label_103ab4:
    // 0x103ab4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x103ab4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
label_103ab8:
    // 0x103ab8: 0xdc253848  ld          $a1, 0x3848($at)
    ctx->pc = 0x103ab8u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 1), 14408)));
label_103abc:
    // 0x103abc: 0xc04709e  jal         func_11C278
label_103ac0:
    if (ctx->pc == 0x103AC0u) {
        ctx->pc = 0x103AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103ABCu;
        // 0x103ac0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x103AC4u;
        goto label_103ac4;
    }
    ctx->pc = 0x103ABCu;
    SET_GPR_U32(ctx, 31, 0x103AC4u);
    ctx->pc = 0x103AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103ABCu;
    // 0x103ac0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C278u, 0x103ABCu, 0x103AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103AC4u;
label_103ac4:
    // 0x103ac4: 0x4410011  bgez        $v0, . + 4 + (0x11 << 2)
label_103ac8:
    if (ctx->pc == 0x103AC8u) {
        ctx->pc = 0x103AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103AC4u;
        // 0x103ac8: 0x3c120026  lui         $s2, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x103ACCu;
        goto label_103acc;
    }
    ctx->pc = 0x103AC4u;
    {
        const bool branch_taken_0x103ac4 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x103AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103AC4u;
        // 0x103ac8: 0x3c120026  lui         $s2, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103ac4) {
            ctx->pc = 0x103B0Cu;
            goto label_103b0c;
        }
    }
    ctx->pc = 0x103ACCu;
label_103acc:
    // 0x103acc: 0x10000007  b           . + 4 + (0x7 << 2)
label_103ad0:
    if (ctx->pc == 0x103AD0u) {
        ctx->pc = 0x103AD4u;
        goto label_103ad4;
    }
    ctx->pc = 0x103ACCu;
    {
        const bool branch_taken_0x103acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x103acc) {
            ctx->pc = 0x103AECu;
            goto label_103aec;
        }
    }
    ctx->pc = 0x103AD4u;
label_103ad4:
    // 0x103ad4: 0x0  nop
    ctx->pc = 0x103ad4u;
    // NOP
label_103ad8:
    // 0x103ad8: 0x34058048  ori         $a1, $zero, 0x8048
    ctx->pc = 0x103ad8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32840);
label_103adc:
    // 0x103adc: 0x52bfc  dsll32      $a1, $a1, 15
    ctx->pc = 0x103adcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
label_103ae0:
    // 0x103ae0: 0xc046f54  jal         func_11BD50
label_103ae4:
    if (ctx->pc == 0x103AE4u) {
        ctx->pc = 0x103AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103AE0u;
        // 0x103ae4: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x103AE8u;
        goto label_103ae8;
    }
    ctx->pc = 0x103AE0u;
    SET_GPR_U32(ctx, 31, 0x103AE8u);
    ctx->pc = 0x103AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103AE0u;
    // 0x103ae4: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x103AE0u, 0x103AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103AE8u;
label_103ae8:
    // 0x103ae8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x103ae8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_103aec:
    // 0x103aec: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x103aecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
label_103af0:
    // 0x103af0: 0xdc253850  ld          $a1, 0x3850($at)
    ctx->pc = 0x103af0u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 1), 14416)));
label_103af4:
    // 0x103af4: 0xc04709e  jal         func_11C278
label_103af8:
    if (ctx->pc == 0x103AF8u) {
        ctx->pc = 0x103AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103AF4u;
        // 0x103af8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x103AFCu;
        goto label_103afc;
    }
    ctx->pc = 0x103AF4u;
    SET_GPR_U32(ctx, 31, 0x103AFCu);
    ctx->pc = 0x103AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103AF4u;
    // 0x103af8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C278u, 0x103AF4u, 0x103AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103AFCu;
label_103afc:
    // 0x103afc: 0x440fff6  bltz        $v0, . + 4 + (-0xA << 2)
label_103b00:
    if (ctx->pc == 0x103B00u) {
        ctx->pc = 0x103B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103AFCu;
        // 0x103b00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x103B04u;
        goto label_103b04;
    }
    ctx->pc = 0x103AFCu;
    {
        const bool branch_taken_0x103afc = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x103B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103AFCu;
        // 0x103b00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103afc) {
            ctx->pc = 0x103AD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_103ad8;
        }
    }
    ctx->pc = 0x103B04u;
label_103b04:
    // 0x103b04: 0x10000015  b           . + 4 + (0x15 << 2)
label_103b08:
    if (ctx->pc == 0x103B08u) {
        ctx->pc = 0x103B0Cu;
        goto label_103b0c;
    }
    ctx->pc = 0x103B04u;
    {
        const bool branch_taken_0x103b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x103b04) {
            ctx->pc = 0x103B5Cu;
            goto label_103b5c;
        }
    }
    ctx->pc = 0x103B0Cu;
label_103b0c:
    // 0x103b0c: 0x3405ffc0  ori         $a1, $zero, 0xFFC0
    ctx->pc = 0x103b0cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
label_103b10:
    // 0x103b10: 0x52bbc  dsll32      $a1, $a1, 14
    ctx->pc = 0x103b10u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 14));
label_103b14:
    // 0x103b14: 0xc04709e  jal         func_11C278
label_103b18:
    if (ctx->pc == 0x103B18u) {
        ctx->pc = 0x103B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103B14u;
        // 0x103b18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x103B1Cu;
        goto label_103b1c;
    }
    ctx->pc = 0x103B14u;
    SET_GPR_U32(ctx, 31, 0x103B1Cu);
    ctx->pc = 0x103B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103B14u;
    // 0x103b18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C278u, 0x103B14u, 0x103B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103B1Cu;
label_103b1c:
    // 0x103b1c: 0x440000f  bltz        $v0, . + 4 + (0xF << 2)
label_103b20:
    if (ctx->pc == 0x103B20u) {
        ctx->pc = 0x103B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103B1Cu;
        // 0x103b20: 0x3c120026  lui         $s2, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x103B24u;
        goto label_103b24;
    }
    ctx->pc = 0x103B1Cu;
    {
        const bool branch_taken_0x103b1c = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x103B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103B1Cu;
        // 0x103b20: 0x3c120026  lui         $s2, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103b1c) {
            ctx->pc = 0x103B5Cu;
            goto label_103b5c;
        }
    }
    ctx->pc = 0x103B24u;
label_103b24:
    // 0x103b24: 0x10000007  b           . + 4 + (0x7 << 2)
label_103b28:
    if (ctx->pc == 0x103B28u) {
        ctx->pc = 0x103B2Cu;
        goto label_103b2c;
    }
    ctx->pc = 0x103B24u;
    {
        const bool branch_taken_0x103b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x103b24) {
            ctx->pc = 0x103B44u;
            goto label_103b44;
        }
    }
    ctx->pc = 0x103B2Cu;
label_103b2c:
    // 0x103b2c: 0x0  nop
    ctx->pc = 0x103b2cu;
    // NOP
label_103b30:
    // 0x103b30: 0x34058048  ori         $a1, $zero, 0x8048
    ctx->pc = 0x103b30u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32840);
label_103b34:
    // 0x103b34: 0x52bfc  dsll32      $a1, $a1, 15
    ctx->pc = 0x103b34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
label_103b38:
    // 0x103b38: 0xc046ffe  jal         func_11BFF8
label_103b3c:
    if (ctx->pc == 0x103B3Cu) {
        ctx->pc = 0x103B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103B38u;
        // 0x103b3c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x103B40u;
        goto label_103b40;
    }
    ctx->pc = 0x103B38u;
    SET_GPR_U32(ctx, 31, 0x103B40u);
    ctx->pc = 0x103B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103B38u;
    // 0x103b3c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BFF8u, 0x103B38u, 0x103B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103B40u;
label_103b40:
    // 0x103b40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x103b40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_103b44:
    // 0x103b44: 0x3405ffc0  ori         $a1, $zero, 0xFFC0
    ctx->pc = 0x103b44u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
label_103b48:
    // 0x103b48: 0x52bbc  dsll32      $a1, $a1, 14
    ctx->pc = 0x103b48u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 14));
label_103b4c:
    // 0x103b4c: 0xc04709e  jal         func_11C278
label_103b50:
    if (ctx->pc == 0x103B50u) {
        ctx->pc = 0x103B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103B4Cu;
        // 0x103b50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x103B54u;
        goto label_103b54;
    }
    ctx->pc = 0x103B4Cu;
    SET_GPR_U32(ctx, 31, 0x103B54u);
    ctx->pc = 0x103B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103B4Cu;
    // 0x103b50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C278u, 0x103B4Cu, 0x103B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103B54u;
label_103b54:
    // 0x103b54: 0x441fff6  bgez        $v0, . + 4 + (-0xA << 2)
label_103b58:
    if (ctx->pc == 0x103B58u) {
        ctx->pc = 0x103B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103B54u;
        // 0x103b58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x103B5Cu;
        goto label_103b5c;
    }
    ctx->pc = 0x103B54u;
    {
        const bool branch_taken_0x103b54 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x103B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103B54u;
        // 0x103b58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103b54) {
            ctx->pc = 0x103B30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_103b30;
        }
    }
    ctx->pc = 0x103B5Cu;
label_103b5c:
    // 0x103b5c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x103b5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
label_103b60:
    // 0x103b60: 0xdc253858  ld          $a1, 0x3858($at)
    ctx->pc = 0x103b60u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 1), 14424)));
label_103b64:
    // 0x103b64: 0xc046f54  jal         func_11BD50
label_103b68:
    if (ctx->pc == 0x103B68u) {
        ctx->pc = 0x103B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103B64u;
        // 0x103b68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x103B6Cu;
        goto label_103b6c;
    }
    ctx->pc = 0x103B64u;
    SET_GPR_U32(ctx, 31, 0x103B6Cu);
    ctx->pc = 0x103B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103B64u;
    // 0x103b68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x103B64u, 0x103B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103B6Cu;
label_103b6c:
    // 0x103b6c: 0xc046910  jal         func_11A440
label_103b70:
    if (ctx->pc == 0x103B70u) {
        ctx->pc = 0x103B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103B6Cu;
        // 0x103b70: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x103B74u;
        goto label_103b74;
    }
    ctx->pc = 0x103B6Cu;
    SET_GPR_U32(ctx, 31, 0x103B74u);
    ctx->pc = 0x103B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103B6Cu;
    // 0x103b70: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A440u, 0x103B6Cu, 0x103B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103B74u;
label_103b74:
    // 0x103b74: 0xc040e76  jal         func_1039D8
label_103b78:
    if (ctx->pc == 0x103B78u) {
        ctx->pc = 0x103B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103B74u;
        // 0x103b78: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x103B7Cu;
        goto label_103b7c;
    }
    ctx->pc = 0x103B74u;
    SET_GPR_U32(ctx, 31, 0x103B7Cu);
    ctx->pc = 0x103B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103B74u;
    // 0x103b78: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1039D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1039D8u, 0x103B74u, 0x103B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103B7Cu;
label_103b7c:
    // 0x103b7c: 0x26443830  addiu       $a0, $s2, 0x3830
    ctx->pc = 0x103b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 14384));
label_103b80:
    // 0x103b80: 0xc041066  jal         func_104198
label_103b84:
    if (ctx->pc == 0x103B84u) {
        ctx->pc = 0x103B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103B80u;
        // 0x103b84: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x103B88u;
        goto label_103b88;
    }
    ctx->pc = 0x103B80u;
    SET_GPR_U32(ctx, 31, 0x103B88u);
    ctx->pc = 0x103B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103B80u;
    // 0x103b84: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104198u, 0x103B80u, 0x103B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103B88u;
label_103b88:
    // 0x103b88: 0x6200009  bltz        $s1, . + 4 + (0x9 << 2)
label_103b8c:
    if (ctx->pc == 0x103B8Cu) {
        ctx->pc = 0x103B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103B88u;
        // 0x103b8c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x103B90u;
        goto label_103b90;
    }
    ctx->pc = 0x103B88u;
    {
        const bool branch_taken_0x103b88 = (GPR_S64(ctx, 17) < 0);
        ctx->pc = 0x103B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103B88u;
        // 0x103b8c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103b88) {
            ctx->pc = 0x103BB0u;
            goto label_103bb0;
        }
    }
    ctx->pc = 0x103B90u;
label_103b90:
    // 0x103b90: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x103b90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
label_103b94:
    // 0x103b94: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x103b94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_103b98:
    // 0x103b98: 0x24843838  addiu       $a0, $a0, 0x3838
    ctx->pc = 0x103b98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14392));
label_103b9c:
    // 0x103b9c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x103b9cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_103ba0:
    // 0x103ba0: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x103ba0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_103ba4:
    // 0x103ba4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x103ba4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_103ba8:
    // 0x103ba8: 0x8041066  j           func_104198
label_103bac:
    if (ctx->pc == 0x103BACu) {
        ctx->pc = 0x103BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103BA8u;
        // 0x103bac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x103BB0u;
        goto label_103bb0;
    }
    ctx->pc = 0x103BA8u;
    ctx->pc = 0x103BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103BA8u;
    // 0x103bac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104198u;
    sub_00104198_0x104198(rdram, ctx, runtime); return;
    ctx->pc = 0x103BB0u;
label_103bb0:
    // 0x103bb0: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x103bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
label_103bb4:
    // 0x103bb4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x103bb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_103bb8:
    // 0x103bb8: 0x24843840  addiu       $a0, $a0, 0x3840
    ctx->pc = 0x103bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14400));
label_103bbc:
    // 0x103bbc: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x103bbcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_103bc0:
    // 0x103bc0: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x103bc0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_103bc4:
    // 0x103bc4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x103bc4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_103bc8:
    // 0x103bc8: 0x8041066  j           func_104198
label_103bcc:
    if (ctx->pc == 0x103BCCu) {
        ctx->pc = 0x103BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103BC8u;
        // 0x103bcc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x103BD0u;
        goto label_fallthrough_0x103bc8;
    }
    ctx->pc = 0x103BC8u;
    ctx->pc = 0x103BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103BC8u;
    // 0x103bcc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104198u;
    sub_00104198_0x104198(rdram, ctx, runtime); return;
label_fallthrough_0x103bc8:
    ctx->pc = 0x103BD0u;
}
