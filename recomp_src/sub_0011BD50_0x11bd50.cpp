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

// Function: sub_0011BD50
// Address: 0x11bd50 - 0x11bff8
void sub_0011BD50_0x11bd50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011BD50_0x11bd50");
#endif

    switch (ctx->pc) {
        case 0x11bd8cu: goto label_11bd8c;
        case 0x11bd9cu: goto label_11bd9c;
        case 0x11bddcu: goto label_11bddc;
        case 0x11bdf8u: goto label_11bdf8;
        case 0x11be1cu: goto label_11be1c;
        case 0x11be40u: goto label_11be40;
        case 0x11be68u: goto label_11be68;
        case 0x11be78u: goto label_11be78;
        case 0x11be88u: goto label_11be88;
        case 0x11be98u: goto label_11be98;
        case 0x11bf10u: goto label_11bf10;
        case 0x11bf68u: goto label_11bf68;
        case 0x11bfb0u: goto label_11bfb0;
        case 0x11bfccu: goto label_11bfcc;
        default: break;
    }

    ctx->pc = 0x11bd50u;

    // 0x11bd50: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x11bd50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x11bd54: 0xffa40060  sd          $a0, 0x60($sp)
    ctx->pc = 0x11bd54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 4));
    // 0x11bd58: 0xffa50068  sd          $a1, 0x68($sp)
    ctx->pc = 0x11bd58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 5));
    // 0x11bd5c: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x11bd5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x11bd60: 0xffb700e0  sd          $s7, 0xE0($sp)
    ctx->pc = 0x11bd60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 23));
    // 0x11bd64: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x11bd64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11bd68: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x11bd68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
    // 0x11bd6c: 0xffbf00f0  sd          $ra, 0xF0($sp)
    ctx->pc = 0x11bd6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31));
    // 0x11bd70: 0xffb600d0  sd          $s6, 0xD0($sp)
    ctx->pc = 0x11bd70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 22));
    // 0x11bd74: 0xffb500c0  sd          $s5, 0xC0($sp)
    ctx->pc = 0x11bd74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 21));
    // 0x11bd78: 0xffb400b0  sd          $s4, 0xB0($sp)
    ctx->pc = 0x11bd78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 20));
    // 0x11bd7c: 0xffb300a0  sd          $s3, 0xA0($sp)
    ctx->pc = 0x11bd7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 19));
    // 0x11bd80: 0xffb20090  sd          $s2, 0x90($sp)
    ctx->pc = 0x11bd80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 18));
    // 0x11bd84: 0xc046e6c  jal         func_11B9B0
    ctx->pc = 0x11BD84u;
    SET_GPR_U32(ctx, 31, 0x11BD8Cu);
    ctx->pc = 0x11BD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BD84u;
    // 0x11bd88: 0xffb10080  sd          $s1, 0x80($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B9B0u, 0x11BD84u, 0x11BD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BD8Cu;
label_11bd8c:
    // 0x11bd8c: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x11bd8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x11bd90: 0x27a40068  addiu       $a0, $sp, 0x68
    ctx->pc = 0x11bd90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x11bd94: 0xc046e6c  jal         func_11B9B0
    ctx->pc = 0x11BD94u;
    SET_GPR_U32(ctx, 31, 0x11BD9Cu);
    ctx->pc = 0x11BD98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BD94u;
    // 0x11bd98: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B9B0u, 0x11BD94u, 0x11BD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BD9Cu;
label_11bd9c:
    // 0x11bd9c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x11bd9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11bda0: 0x2c820002  sltiu       $v0, $a0, 0x2
    ctx->pc = 0x11bda0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x11bda4: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x11BDA4u;
    {
        const bool branch_taken_0x11bda4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11BDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BDA4u;
        // 0x11bda8: 0x27b70040  addiu       $s7, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bda4) {
            ctx->pc = 0x11BE00u;
            goto label_11be00;
        }
    }
    ctx->pc = 0x11BDACu;
    // 0x11bdac: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x11bdacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11bdb0: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x11bdb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x11bdb4: 0x5440001c  bnel        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x11BDB4u;
    {
        const bool branch_taken_0x11bdb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11bdb4) {
            ctx->pc = 0x11BDB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11BDB4u;
            // 0x11bdb8: 0x8fa30024  lw          $v1, 0x24($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11BE28u;
            goto label_11be28;
        }
    }
    ctx->pc = 0x11BDBCu;
    // 0x11bdbc: 0x38820004  xori        $v0, $a0, 0x4
    ctx->pc = 0x11bdbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)4);
    // 0x11bdc0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11BDC0u;
    {
        const bool branch_taken_0x11bdc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11BDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BDC0u;
        // 0x11bdc4: 0x38620004  xori        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bdc0) {
            ctx->pc = 0x11BDDCu;
            goto label_11bddc;
        }
    }
    ctx->pc = 0x11BDC8u;
    // 0x11bdc8: 0x38620002  xori        $v0, $v1, 0x2
    ctx->pc = 0x11bdc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
    // 0x11bdcc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x11BDCCu;
    {
        const bool branch_taken_0x11bdcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BDCCu;
        // 0x11bdd0: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bdcc) {
            ctx->pc = 0x11BDECu;
            goto label_11bdec;
        }
    }
    ctx->pc = 0x11BDD4u;
    // 0x11bdd4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x11BDD4u;
    {
        const bool branch_taken_0x11bdd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BDD4u;
        // 0x11bdd8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bdd4) {
            ctx->pc = 0x11BE08u;
            goto label_11be08;
        }
    }
    ctx->pc = 0x11BDDCu;
label_11bddc:
    // 0x11bddc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11BDDCu;
    {
        const bool branch_taken_0x11bddc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11BDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BDDCu;
        // 0x11bde0: 0x38820002  xori        $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bddc) {
            ctx->pc = 0x11BDF8u;
            goto label_11bdf8;
        }
    }
    ctx->pc = 0x11BDE4u;
    // 0x11bde4: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x11BDE4u;
    {
        const bool branch_taken_0x11bde4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11BDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BDE4u;
        // 0x11bde8: 0x8fa30024  lw          $v1, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bde4) {
            ctx->pc = 0x11BE28u;
            goto label_11be28;
        }
    }
    ctx->pc = 0x11BDECu;
label_11bdec:
    // 0x11bdec: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x11bdecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x11bdf0: 0x10000074  b           . + 4 + (0x74 << 2)
    ctx->pc = 0x11BDF0u;
    {
        const bool branch_taken_0x11bdf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BDF0u;
        // 0x11bdf4: 0x2444ed68  addiu       $a0, $v0, -0x1298 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962536));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bdf0) {
            ctx->pc = 0x11BFC4u;
            goto label_11bfc4;
        }
    }
    ctx->pc = 0x11BDF8u;
label_11bdf8:
    // 0x11bdf8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x11BDF8u;
    {
        const bool branch_taken_0x11bdf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11BDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BDF8u;
        // 0x11bdfc: 0x38620002  xori        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bdf8) {
            ctx->pc = 0x11BE1Cu;
            goto label_11be1c;
        }
    }
    ctx->pc = 0x11BE00u;
label_11be00:
    // 0x11be00: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x11be00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x11be04: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x11be04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_11be08:
    // 0x11be08: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x11be08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x11be0c: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x11be0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x11be10: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x11be10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x11be14: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x11BE14u;
    {
        const bool branch_taken_0x11be14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BE14u;
        // 0x11be18: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11be14) {
            ctx->pc = 0x11BFC4u;
            goto label_11bfc4;
        }
    }
    ctx->pc = 0x11BE1Cu;
label_11be1c:
    // 0x11be1c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x11BE1Cu;
    {
        const bool branch_taken_0x11be1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11BE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BE1Cu;
        // 0x11be20: 0xdfb30010  ld          $s3, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11be1c) {
            ctx->pc = 0x11BE40u;
            goto label_11be40;
        }
    }
    ctx->pc = 0x11BE24u;
    // 0x11be24: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x11be24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_11be28:
    // 0x11be28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11be28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11be2c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x11be2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x11be30: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x11be30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x11be34: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x11be34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x11be38: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x11BE38u;
    {
        const bool branch_taken_0x11be38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BE38u;
        // 0x11be3c: 0xafa20024  sw          $v0, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11be38) {
            ctx->pc = 0x11BFC4u;
            goto label_11bfc4;
        }
    }
    ctx->pc = 0x11BE40u;
label_11be40:
    // 0x11be40: 0x3c16ffff  lui         $s6, 0xFFFF
    ctx->pc = 0x11be40u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)65535 << 16));
    // 0x11be44: 0x16b03e  dsrl32      $s6, $s6, 0
    ctx->pc = 0x11be44u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) >> (32 + 0));
    // 0x11be48: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x11be48u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11be4c: 0x2768024  and         $s0, $s3, $s6
    ctx->pc = 0x11be4cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 19) & GPR_U64(ctx, 22));
    // 0x11be50: 0x256a824  and         $s5, $s2, $s6
    ctx->pc = 0x11be50u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 18) & GPR_U64(ctx, 22));
    // 0x11be54: 0x13983e  dsrl32      $s3, $s3, 0
    ctx->pc = 0x11be54u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) >> (32 + 0));
    // 0x11be58: 0x12903e  dsrl32      $s2, $s2, 0
    ctx->pc = 0x11be58u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) >> (32 + 0));
    // 0x11be5c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x11be5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11be60: 0xc046b44  jal         func_11AD10
    ctx->pc = 0x11BE60u;
    SET_GPR_U32(ctx, 31, 0x11BE68u);
    ctx->pc = 0x11BE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BE60u;
    // 0x11be64: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11AD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11AD10u, 0x11BE60u, 0x11BE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BE68u;
label_11be68:
    // 0x11be68: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x11be68u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11be6c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x11be6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11be70: 0xc046b44  jal         func_11AD10
    ctx->pc = 0x11BE70u;
    SET_GPR_U32(ctx, 31, 0x11BE78u);
    ctx->pc = 0x11BE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BE70u;
    // 0x11be74: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11AD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11AD10u, 0x11BE70u, 0x11BE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BE78u;
label_11be78:
    // 0x11be78: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x11be78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11be7c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x11be7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11be80: 0xc046b44  jal         func_11AD10
    ctx->pc = 0x11BE80u;
    SET_GPR_U32(ctx, 31, 0x11BE88u);
    ctx->pc = 0x11BE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BE80u;
    // 0x11be84: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11AD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11AD10u, 0x11BE80u, 0x11BE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BE88u;
label_11be88:
    // 0x11be88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x11be88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11be8c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x11be8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11be90: 0xc046b44  jal         func_11AD10
    ctx->pc = 0x11BE90u;
    SET_GPR_U32(ctx, 31, 0x11BE98u);
    ctx->pc = 0x11BE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BE90u;
    // 0x11be94: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11AD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11AD10u, 0x11BE90u, 0x11BE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BE98u;
label_11be98:
    // 0x11be98: 0x230802d  daddu       $s0, $s1, $s0
    ctx->pc = 0x11be98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 16));
    // 0x11be9c: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x11be9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11bea0: 0x10203c  dsll32      $a0, $s0, 0
    ctx->pc = 0x11bea0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 0));
    // 0x11bea4: 0x211882b  sltu        $s1, $s0, $s1
    ctx->pc = 0x11bea4u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x11bea8: 0x284202d  daddu       $a0, $s4, $a0
    ctx->pc = 0x11bea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 4));
    // 0x11beac: 0x10803e  dsrl32      $s0, $s0, 0
    ctx->pc = 0x11beacu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) >> (32 + 0));
    // 0x11beb0: 0x8fa70028  lw          $a3, 0x28($sp)
    ctx->pc = 0x11beb0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x11beb4: 0x2168024  and         $s0, $s0, $s6
    ctx->pc = 0x11beb4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 22));
    // 0x11beb8: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x11beb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x11bebc: 0x11883c  dsll32      $s1, $s1, 0
    ctx->pc = 0x11bebcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) << (32 + 0));
    // 0x11bec0: 0x8fa60024  lw          $a2, 0x24($sp)
    ctx->pc = 0x11bec0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x11bec4: 0x94a02b  sltu        $s4, $a0, $s4
    ctx->pc = 0x11bec4u;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x11bec8: 0x202802d  daddu       $s0, $s0, $v0
    ctx->pc = 0x11bec8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 2));
    // 0x11becc: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x11beccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x11bed0: 0x661826  xor         $v1, $v1, $a2
    ctx->pc = 0x11bed0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 6));
    // 0x11bed4: 0x2348825  or          $s1, $s1, $s4
    ctx->pc = 0x11bed4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 20));
    // 0x11bed8: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x11bed8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x11bedc: 0x230882d  daddu       $s1, $s1, $s0
    ctx->pc = 0x11bedcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 16));
    // 0x11bee0: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x11bee0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x11bee4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x11bee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11bee8: 0x210fa  dsrl        $v0, $v0, 3
    ctx->pc = 0x11bee8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 3);
    // 0x11beec: 0xafa30044  sw          $v1, 0x44($sp)
    ctx->pc = 0x11beecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 3));
    // 0x11bef0: 0x51102b  sltu        $v0, $v0, $s1
    ctx->pc = 0x11bef0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x11bef4: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x11BEF4u;
    {
        const bool branch_taken_0x11bef4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BEF4u;
        // 0x11bef8: 0xafa50048  sw          $a1, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bef4) {
            ctx->pc = 0x11BF3Cu;
            goto label_11bf3c;
        }
    }
    ctx->pc = 0x11BEFCu;
    // 0x11befc: 0x34068000  ori         $a2, $zero, 0x8000
    ctx->pc = 0x11befcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x11bf00: 0x6343c  dsll32      $a2, $a2, 16
    ctx->pc = 0x11bf00u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 16));
    // 0x11bf04: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x11bf04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11bf08: 0x318fa  dsrl        $v1, $v1, 3
    ctx->pc = 0x11bf08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> 3);
    // 0x11bf0c: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x11bf0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_11bf10:
    // 0x11bf10: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11bf10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11bf14: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11bf14u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11bf18: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x11BF18u;
    {
        const bool branch_taken_0x11bf18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BF18u;
        // 0x11bf1c: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bf18) {
            ctx->pc = 0x11BF28u;
            goto label_11bf28;
        }
    }
    ctx->pc = 0x11BF20u;
    // 0x11bf20: 0x4207a  dsrl        $a0, $a0, 1
    ctx->pc = 0x11bf20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> 1);
    // 0x11bf24: 0x862025  or          $a0, $a0, $a2
    ctx->pc = 0x11bf24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 6));
label_11bf28:
    // 0x11bf28: 0x11887a  dsrl        $s1, $s1, 1
    ctx->pc = 0x11bf28u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) >> 1);
    // 0x11bf2c: 0x71102b  sltu        $v0, $v1, $s1
    ctx->pc = 0x11bf2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x11bf30: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x11BF30u;
    {
        const bool branch_taken_0x11bf30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11BF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BF30u;
        // 0x11bf34: 0x32220001  andi        $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bf30) {
            ctx->pc = 0x11BF10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11bf10;
        }
    }
    ctx->pc = 0x11BF38u;
    // 0x11bf38: 0xafa50048  sw          $a1, 0x48($sp)
    ctx->pc = 0x11bf38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 5));
label_11bf3c:
    // 0x11bf3c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x11bf3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11bf40: 0x2113a  dsrl        $v0, $v0, 4
    ctx->pc = 0x11bf40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 4);
    // 0x11bf44: 0x51102b  sltu        $v0, $v0, $s1
    ctx->pc = 0x11bf44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x11bf48: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x11BF48u;
    {
        const bool branch_taken_0x11bf48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11BF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BF48u;
        // 0x11bf4c: 0x322300ff  andi        $v1, $s1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bf48) {
            ctx->pc = 0x11BF90u;
            goto label_11bf90;
        }
    }
    ctx->pc = 0x11BF50u;
    // 0x11bf50: 0x8fa50048  lw          $a1, 0x48($sp)
    ctx->pc = 0x11bf50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x11bf54: 0x34088000  ori         $t0, $zero, 0x8000
    ctx->pc = 0x11bf54u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x11bf58: 0x8443c  dsll32      $t0, $t0, 16
    ctx->pc = 0x11bf58u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 16));
    // 0x11bf5c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x11bf5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11bf60: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x11bf60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11bf64: 0x6313a  dsrl        $a2, $a2, 4
    ctx->pc = 0x11bf64u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> 4);
label_11bf68:
    // 0x11bf68: 0x118878  dsll        $s1, $s1, 1
    ctx->pc = 0x11bf68u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) << 1);
    // 0x11bf6c: 0x881824  and         $v1, $a0, $t0
    ctx->pc = 0x11bf6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 8));
    // 0x11bf70: 0x2271025  or          $v0, $s1, $a3
    ctx->pc = 0x11bf70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | GPR_U64(ctx, 7));
    // 0x11bf74: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x11bf74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x11bf78: 0x43880b  movn        $s1, $v0, $v1
    ctx->pc = 0x11bf78u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2));
    // 0x11bf7c: 0xd1102b  sltu        $v0, $a2, $s1
    ctx->pc = 0x11bf7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x11bf80: 0x1040fff9  beqz        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x11BF80u;
    {
        const bool branch_taken_0x11bf80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BF80u;
        // 0x11bf84: 0x42078  dsll        $a0, $a0, 1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bf80) {
            ctx->pc = 0x11BF68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11bf68;
        }
    }
    ctx->pc = 0x11BF88u;
    // 0x11bf88: 0xafa50048  sw          $a1, 0x48($sp)
    ctx->pc = 0x11bf88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 5));
    // 0x11bf8c: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x11bf8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_11bf90:
    // 0x11bf90: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x11bf90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x11bf94: 0x54620008  bnel        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x11BF94u;
    {
        const bool branch_taken_0x11bf94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x11bf94) {
            ctx->pc = 0x11BF98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11BF94u;
            // 0x11bf98: 0xffb10050  sd          $s1, 0x50($sp) (Delay Slot)
            WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11BFB8u;
            goto label_11bfb8;
        }
    }
    ctx->pc = 0x11BF9Cu;
    // 0x11bf9c: 0x32220100  andi        $v0, $s1, 0x100
    ctx->pc = 0x11bf9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)256);
    // 0x11bfa0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x11BFA0u;
    {
        const bool branch_taken_0x11bfa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BFA0u;
        // 0x11bfa4: 0x66220080  daddiu      $v0, $s1, 0x80 (Delay Slot)
        SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 17) + (int64_t)(int32_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bfa0) {
            ctx->pc = 0x11BFB0u;
            goto label_11bfb0;
        }
    }
    ctx->pc = 0x11BFA8u;
    // 0x11bfa8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x11BFA8u;
    {
        const bool branch_taken_0x11bfa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BFA8u;
        // 0x11bfac: 0x66310080  daddiu      $s1, $s1, 0x80 (Delay Slot)
        SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 17) + (int64_t)(int32_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bfa8) {
            ctx->pc = 0x11BFB4u;
            goto label_11bfb4;
        }
    }
    ctx->pc = 0x11BFB0u;
label_11bfb0:
    // 0x11bfb0: 0x44880b  movn        $s1, $v0, $a0
    ctx->pc = 0x11bfb0u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2));
label_11bfb4:
    // 0x11bfb4: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x11bfb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
label_11bfb8:
    // 0x11bfb8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x11bfb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x11bfbc: 0xaee20000  sw          $v0, 0x0($s7)
    ctx->pc = 0x11bfbcu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 2));
    // 0x11bfc0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x11bfc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_11bfc4:
    // 0x11bfc4: 0xc046e20  jal         func_11B880
    ctx->pc = 0x11BFC4u;
    SET_GPR_U32(ctx, 31, 0x11BFCCu);
    ctx->pc = 0x11B880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B880u, 0x11BFC4u, 0x11BFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BFCCu;
label_11bfcc:
    // 0x11bfcc: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    ctx->pc = 0x11bfccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x11bfd0: 0xdfb700e0  ld          $s7, 0xE0($sp)
    ctx->pc = 0x11bfd0u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x11bfd4: 0xdfb600d0  ld          $s6, 0xD0($sp)
    ctx->pc = 0x11bfd4u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x11bfd8: 0xdfb500c0  ld          $s5, 0xC0($sp)
    ctx->pc = 0x11bfd8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x11bfdc: 0xdfb400b0  ld          $s4, 0xB0($sp)
    ctx->pc = 0x11bfdcu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x11bfe0: 0xdfb300a0  ld          $s3, 0xA0($sp)
    ctx->pc = 0x11bfe0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x11bfe4: 0xdfb20090  ld          $s2, 0x90($sp)
    ctx->pc = 0x11bfe4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x11bfe8: 0xdfb10080  ld          $s1, 0x80($sp)
    ctx->pc = 0x11bfe8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x11bfec: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x11bfecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x11bff0: 0x3e00008  jr          $ra
    ctx->pc = 0x11BFF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11BFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BFF0u;
        // 0x11bff4: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11BFF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11BFF8u;
}
