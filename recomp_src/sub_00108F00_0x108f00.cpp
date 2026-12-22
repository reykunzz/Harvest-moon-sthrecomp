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

// Function: sub_00108F00
// Address: 0x108f00 - 0x109068
void sub_00108F00_0x108f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00108F00_0x108f00");
#endif

    switch (ctx->pc) {
        case 0x108f24u: goto label_108f24;
        case 0x108f5cu: goto label_108f5c;
        case 0x108f78u: goto label_108f78;
        case 0x108f9cu: goto label_108f9c;
        case 0x108fc8u: goto label_108fc8;
        case 0x108ff8u: goto label_108ff8;
        case 0x10904cu: goto label_10904c;
        default: break;
    }

    ctx->pc = 0x108f00u;

    // 0x108f00: 0x3c030022  lui         $v1, 0x22
    ctx->pc = 0x108f00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)34 << 16));
    // 0x108f04: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x108f04u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x108f08: 0x8c627fc0  lw          $v0, 0x7FC0($v1)
    ctx->pc = 0x108f08u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x227FC0u));
    // 0x108f0c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x108f0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108f10: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x108f10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x108f14: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x108F14u;
    {
        const bool branch_taken_0x108f14 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x108F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108F14u;
        // 0x108f18: 0xffb00010  sd          $s0, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108f14) {
            ctx->pc = 0x108F24u;
            goto label_108f24;
        }
    }
    ctx->pc = 0x108F1Cu;
    // 0x108f1c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x108F1Cu;
    {
        const bool branch_taken_0x108f1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108F1Cu;
        // 0x108f20: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108f1c) {
            ctx->pc = 0x108F68u;
            goto label_108f68;
        }
    }
    ctx->pc = 0x108F24u;
label_108f24:
    // 0x108f24: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x108f24u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x108f28: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x108f28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x108f2c: 0xace5b800  sw          $a1, -0x4800($a3)
    ctx->pc = 0x108f2cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x26B800u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26B800u, _value); } while (0);
    // 0x108f30: 0x3c100027  lui         $s0, 0x27
    ctx->pc = 0x108f30u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)39 << 16));
    // 0x108f34: 0x2484b740  addiu       $a0, $a0, -0x48C0
    ctx->pc = 0x108f34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948672));
    // 0x108f38: 0x24e7b800  addiu       $a3, $a3, -0x4800
    ctx->pc = 0x108f38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294948864));
    // 0x108f3c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x108f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x108f40: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x108f40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x108f44: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x108f44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108f48: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x108f48u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x108f4c: 0x2609b780  addiu       $t1, $s0, -0x4880
    ctx->pc = 0x108f4cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948736));
    // 0x108f50: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x108f50u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x108f54: 0xc04146e  jal         func_1051B8
    ctx->pc = 0x108F54u;
    SET_GPR_U32(ctx, 31, 0x108F5Cu);
    ctx->pc = 0x108F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108F54u;
    // 0x108f58: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051B8u, 0x108F54u, 0x108F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108F5Cu;
label_108f5c:
    // 0x108f5c: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x108F5Cu;
    {
        const bool branch_taken_0x108f5c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x108F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108F5Cu;
        // 0x108f60: 0x8e02b780  lw          $v0, -0x4880($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294948736)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108f5c) {
            ctx->pc = 0x108F68u;
            goto label_108f68;
        }
    }
    ctx->pc = 0x108F64u;
    // 0x108f64: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x108f64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_108f68:
    // 0x108f68: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x108f68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x108f6c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x108f6cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x108f70: 0x3e00008  jr          $ra
    ctx->pc = 0x108F70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x108F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108F70u;
        // 0x108f74: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x108F70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x108F78u;
label_108f78:
    // 0x108f78: 0x3c020022  lui         $v0, 0x22
    ctx->pc = 0x108f78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34 << 16));
    // 0x108f7c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x108f7cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x108f80: 0x8c437fc0  lw          $v1, 0x7FC0($v0)
    ctx->pc = 0x108f80u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x227FC0u));
    // 0x108f84: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x108f84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108f88: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x108f88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x108f8c: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x108F8Cu;
    {
        const bool branch_taken_0x108f8c = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x108F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108F8Cu;
        // 0x108f90: 0xffb00010  sd          $s0, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108f8c) {
            ctx->pc = 0x108F9Cu;
            goto label_108f9c;
        }
    }
    ctx->pc = 0x108F94u;
    // 0x108f94: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x108F94u;
    {
        const bool branch_taken_0x108f94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108F94u;
        // 0x108f98: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108f94) {
            ctx->pc = 0x109058u;
            goto label_109058;
        }
    }
    ctx->pc = 0x108F9Cu;
label_108f9c:
    // 0x108f9c: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x108f9cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x108fa0: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x108fa0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x108fa4: 0x24e3b840  addiu       $v1, $a3, -0x47C0
    ctx->pc = 0x108fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294948928));
    // 0x108fa8: 0xa0620004  sb          $v0, 0x4($v1)
    ctx->pc = 0x108fa8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x26B844u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x26B844u, _value); } while (0);
    // 0x108fac: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x108facu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x108fb0: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x108FB0u;
    {
        const bool branch_taken_0x108fb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x108FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108FB0u;
        // 0x108fb4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108fb0) {
            ctx->pc = 0x108FF8u;
            goto label_108ff8;
        }
    }
    ctx->pc = 0x108FB8u;
    // 0x108fb8: 0x3c090027  lui         $t1, 0x27
    ctx->pc = 0x108fb8u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)39 << 16));
    // 0x108fbc: 0x3c100027  lui         $s0, 0x27
    ctx->pc = 0x108fbcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)39 << 16));
    // 0x108fc0: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x108fc0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x108fc4: 0x0  nop
    ctx->pc = 0x108fc4u;
    // NOP
label_108fc8:
    // 0x108fc8: 0x290200fc  slti        $v0, $t0, 0xFC
    ctx->pc = 0x108fc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)252) ? 1 : 0);
    // 0x108fcc: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x108FCCu;
    {
        const bool branch_taken_0x108fcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x108FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108FCCu;
        // 0x108fd0: 0xc81021  addu        $v0, $a2, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108fcc) {
            ctx->pc = 0x109000u;
            goto label_109000;
        }
    }
    ctx->pc = 0x108FD4u;
    // 0x108fd4: 0x24e3b840  addiu       $v1, $a3, -0x47C0
    ctx->pc = 0x108fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294948928));
    // 0x108fd8: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x108fd8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x108fdc: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x108fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x108fe0: 0xa0640004  sb          $a0, 0x4($v1)
    ctx->pc = 0x108fe0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x108fe4: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x108fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x108fe8: 0x5480fff7  bnel        $a0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x108FE8u;
    {
        const bool branch_taken_0x108fe8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x108fe8) {
            ctx->pc = 0x108FECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x108FE8u;
            // 0x108fec: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x108FC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_108fc8;
        }
    }
    ctx->pc = 0x108FF0u;
    // 0x108ff0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x108FF0u;
    {
        const bool branch_taken_0x108ff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108FF0u;
        // 0x108ff4: 0x240200fc  addiu       $v0, $zero, 0xFC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108ff0) {
            ctx->pc = 0x109004u;
            goto label_109004;
        }
    }
    ctx->pc = 0x108FF8u;
label_108ff8:
    // 0x108ff8: 0x3c090027  lui         $t1, 0x27
    ctx->pc = 0x108ff8u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)39 << 16));
    // 0x108ffc: 0x3c100027  lui         $s0, 0x27
    ctx->pc = 0x108ffcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)39 << 16));
label_109000:
    // 0x109000: 0x240200fc  addiu       $v0, $zero, 0xFC
    ctx->pc = 0x109000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
label_109004:
    // 0x109004: 0x55020005  bnel        $t0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x109004u;
    {
        const bool branch_taken_0x109004 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        if (branch_taken_0x109004) {
            ctx->pc = 0x109008u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x109004u;
            // 0x109008: 0xace5b840  sw          $a1, -0x47C0($a3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 7), 4294948928), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10901Cu;
            goto label_10901c;
        }
    }
    ctx->pc = 0x10900Cu;
    // 0x10900c: 0x24e2b840  addiu       $v0, $a3, -0x47C0
    ctx->pc = 0x10900cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294948928));
    // 0x109010: 0x240800fb  addiu       $t0, $zero, 0xFB
    ctx->pc = 0x109010u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 251));
    // 0x109014: 0xa04000ff  sb          $zero, 0xFF($v0)
    ctx->pc = 0x109014u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 255), (uint8_t)GPR_U32(ctx, 0));
    // 0x109018: 0xace5b840  sw          $a1, -0x47C0($a3)
    ctx->pc = 0x109018u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4294948928), GPR_U32(ctx, 5));
label_10901c:
    // 0x10901c: 0x24e2b840  addiu       $v0, $a3, -0x47C0
    ctx->pc = 0x10901cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294948928));
    // 0x109020: 0x2524b740  addiu       $a0, $t1, -0x48C0
    ctx->pc = 0x109020u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), 4294948672));
    // 0x109024: 0xa04000ff  sb          $zero, 0xFF($v0)
    ctx->pc = 0x109024u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 255), (uint8_t)GPR_U32(ctx, 0));
    // 0x109028: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x109028u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10902c: 0x25080005  addiu       $t0, $t0, 0x5
    ctx->pc = 0x10902cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 5));
    // 0x109030: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x109030u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x109034: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x109034u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x109038: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x109038u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10903c: 0x2609b780  addiu       $t1, $s0, -0x4880
    ctx->pc = 0x10903cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948736));
    // 0x109040: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x109040u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x109044: 0xc04146e  jal         func_1051B8
    ctx->pc = 0x109044u;
    SET_GPR_U32(ctx, 31, 0x10904Cu);
    ctx->pc = 0x109048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109044u;
    // 0x109048: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051B8u, 0x109044u, 0x10904Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10904Cu;
label_10904c:
    // 0x10904c: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x10904Cu;
    {
        const bool branch_taken_0x10904c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x109050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10904Cu;
        // 0x109050: 0x8e02b780  lw          $v0, -0x4880($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294948736)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10904c) {
            ctx->pc = 0x109058u;
            goto label_109058;
        }
    }
    ctx->pc = 0x109054u;
    // 0x109054: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x109054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_109058:
    // 0x109058: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x109058u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10905c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x10905cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x109060: 0x3e00008  jr          $ra
    ctx->pc = 0x109060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x109064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109060u;
        // 0x109064: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x109060u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x109068u;
}
