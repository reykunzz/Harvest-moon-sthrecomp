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

// Function: sub_001138E0
// Address: 0x1138e0 - 0x113af8
void sub_001138E0_0x1138e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001138E0_0x1138e0");
#endif

    switch (ctx->pc) {
        case 0x113970u: goto label_113970;
        case 0x1139e8u: goto label_1139e8;
        case 0x113a14u: goto label_113a14;
        case 0x113a30u: goto label_113a30;
        case 0x113aa8u: goto label_113aa8;
        default: break;
    }

    ctx->pc = 0x1138e0u;

    // 0x1138e0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1138e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1138e4: 0xa0702d  daddu       $t6, $a1, $zero
    ctx->pc = 0x1138e4u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1138e8: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x1138e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x1138ec: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1138ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1138f0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1138f0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1138f4: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x1138f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
    // 0x1138f8: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x1138f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x1138fc: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x1138fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x113900: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x113900u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x113904: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x113904u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x113908: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x113908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11390c: 0x8dd00010  lw          $s0, 0x10($t6)
    ctx->pc = 0x11390cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x113910: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x113910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x113914: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x113914u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x113918: 0x1440006c  bnez        $v0, . + 4 + (0x6C << 2)
    ctx->pc = 0x113918u;
    {
        const bool branch_taken_0x113918 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11391Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113918u;
        // 0x11391c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113918) {
            ctx->pc = 0x113ACCu;
            goto label_113acc;
        }
    }
    ctx->pc = 0x113920u;
    // 0x113920: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x113920u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x113924: 0x25cb0014  addiu       $t3, $t6, 0x14
    ctx->pc = 0x113924u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 14), 20));
    // 0x113928: 0x103880  sll         $a3, $s0, 2
    ctx->pc = 0x113928u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x11392c: 0x26910014  addiu       $s1, $s4, 0x14
    ctx->pc = 0x11392cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 20));
    // 0x113930: 0x1679821  addu        $s3, $t3, $a3
    ctx->pc = 0x113930u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 7)));
    // 0x113934: 0x2274021  addu        $t0, $s1, $a3
    ctx->pc = 0x113934u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
    // 0x113938: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x113938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x11393c: 0x8d0d0000  lw          $t5, 0x0($t0)
    ctx->pc = 0x11393cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x113940: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x113940u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113944: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x113944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x113948: 0x1a2001b  divu        $zero, $t5, $v0
    ctx->pc = 0x113948u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 13) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 13) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,13); } }
    // 0x11394c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11394Cu;
    {
        const bool branch_taken_0x11394c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11394c) {
            ctx->pc = 0x113950u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11394Cu;
            // 0x113950: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x113954u;
            goto label_113954;
        }
    }
    ctx->pc = 0x113954u;
label_113954:
    // 0x113954: 0xa812  mflo        $s5
    ctx->pc = 0x113954u;
    SET_GPR_U64(ctx, 21, ctx->lo);
    // 0x113958: 0x2a0902d  daddu       $s2, $s5, $zero
    ctx->pc = 0x113958u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11395c: 0x1240002a  beqz        $s2, . + 4 + (0x2A << 2)
    ctx->pc = 0x11395Cu;
    {
        const bool branch_taken_0x11395c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x113960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11395Cu;
        // 0x113960: 0x160b02d  daddu       $s6, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11395c) {
            ctx->pc = 0x113A08u;
            goto label_113a08;
        }
    }
    ctx->pc = 0x113964u;
    // 0x113964: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x113964u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113968: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x113968u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11396c: 0x0  nop
    ctx->pc = 0x11396cu;
    // NOP
label_113970:
    // 0x113970: 0x8d640000  lw          $a0, 0x0($t3)
    ctx->pc = 0x113970u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x113974: 0x8d460000  lw          $a2, 0x0($t2)
    ctx->pc = 0x113974u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x113978: 0x256b0004  addiu       $t3, $t3, 0x4
    ctx->pc = 0x113978u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
    // 0x11397c: 0x3082ffff  andi        $v0, $a0, 0xFFFF
    ctx->pc = 0x11397cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x113980: 0x26b382b  sltu        $a3, $s3, $t3
    ctx->pc = 0x113980u;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x113984: 0x522818  mult        $a1, $v0, $s2
    ctx->pc = 0x113984u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x113988: 0x42402  srl         $a0, $a0, 16
    ctx->pc = 0x113988u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 16));
    // 0x11398c: 0x922018  mult        $a0, $a0, $s2
    ctx->pc = 0x11398cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x113990: 0xa31021  addu        $v0, $a1, $v1
    ctx->pc = 0x113990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x113994: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x113994u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x113998: 0x30c3ffff  andi        $v1, $a2, 0xFFFF
    ctx->pc = 0x113998u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x11399c: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x11399cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x1139a0: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x1139a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1139a4: 0x824821  addu        $t1, $a0, $v0
    ctx->pc = 0x1139a4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1139a8: 0x6c1821  addu        $v1, $v1, $t4
    ctx->pc = 0x1139a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 12)));
    // 0x1139ac: 0x63402  srl         $a2, $a2, 16
    ctx->pc = 0x1139acu;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 16));
    // 0x1139b0: 0x3122ffff  andi        $v0, $t1, 0xFFFF
    ctx->pc = 0x1139b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x1139b4: 0x36403  sra         $t4, $v1, 16
    ctx->pc = 0x1139b4u;
    SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 3), 16));
    // 0x1139b8: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x1139b8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1139bc: 0xcc2821  addu        $a1, $a2, $t4
    ctx->pc = 0x1139bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 12)));
    // 0x1139c0: 0xa5430000  sh          $v1, 0x0($t2)
    ctx->pc = 0x1139c0u;
    WRITE16(ADD32(GPR_U32(ctx, 10), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1139c4: 0xa5450002  sh          $a1, 0x2($t2)
    ctx->pc = 0x1139c4u;
    WRITE16(ADD32(GPR_U32(ctx, 10), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x1139c8: 0x91c02  srl         $v1, $t1, 16
    ctx->pc = 0x1139c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 9), 16));
    // 0x1139cc: 0x56403  sra         $t4, $a1, 16
    ctx->pc = 0x1139ccu;
    SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 5), 16));
    // 0x1139d0: 0x10e0ffe7  beqz        $a3, . + 4 + (-0x19 << 2)
    ctx->pc = 0x1139D0u;
    {
        const bool branch_taken_0x1139d0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x1139D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1139D0u;
        // 0x1139d4: 0x254a0004  addiu       $t2, $t2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1139d0) {
            ctx->pc = 0x113970u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113970;
        }
    }
    ctx->pc = 0x1139D8u;
    // 0x1139d8: 0x15a0000c  bnez        $t5, . + 4 + (0xC << 2)
    ctx->pc = 0x1139D8u;
    {
        const bool branch_taken_0x1139d8 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x1139DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1139D8u;
        // 0x1139dc: 0x1c0282d  daddu       $a1, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1139d8) {
            ctx->pc = 0x113A0Cu;
            goto label_113a0c;
        }
    }
    ctx->pc = 0x1139E0u;
    // 0x1139e0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1139E0u;
    {
        const bool branch_taken_0x1139e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1139E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1139E0u;
        // 0x1139e4: 0x2508fffc  addiu       $t0, $t0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1139e0) {
            ctx->pc = 0x1139ECu;
            goto label_1139ec;
        }
    }
    ctx->pc = 0x1139E8u;
label_1139e8:
    // 0x1139e8: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x1139e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_1139ec:
    // 0x1139ec: 0x228102b  sltu        $v0, $s1, $t0
    ctx->pc = 0x1139ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x1139f0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1139F0u;
    {
        const bool branch_taken_0x1139f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1139f0) {
            ctx->pc = 0x1139F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1139F0u;
            // 0x1139f4: 0xae900010  sw          $s0, 0x10($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x113A08u;
            goto label_113a08;
        }
    }
    ctx->pc = 0x1139F8u;
    // 0x1139f8: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x1139f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1139fc: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1139FCu;
    {
        const bool branch_taken_0x1139fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x113A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1139FCu;
        // 0x113a00: 0x2508fffc  addiu       $t0, $t0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1139fc) {
            ctx->pc = 0x1139E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1139e8;
        }
    }
    ctx->pc = 0x113A04u;
    // 0x113a04: 0xae900010  sw          $s0, 0x10($s4)
    ctx->pc = 0x113a04u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 16));
label_113a08:
    // 0x113a08: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x113a08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_113a0c:
    // 0x113a0c: 0xc045cea  jal         func_1173A8
    ctx->pc = 0x113A0Cu;
    SET_GPR_U32(ctx, 31, 0x113A14u);
    ctx->pc = 0x113A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113A0Cu;
    // 0x113a10: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1173A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1173A8u, 0x113A0Cu, 0x113A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113A14u;
label_113a14:
    // 0x113a14: 0x440002c  bltz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x113A14u;
    {
        const bool branch_taken_0x113a14 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x113A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113A14u;
        // 0x113a18: 0x2c0582d  daddu       $t3, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113a14) {
            ctx->pc = 0x113AC8u;
            goto label_113ac8;
        }
    }
    ctx->pc = 0x113A1Cu;
    // 0x113a1c: 0x26b20001  addiu       $s2, $s5, 0x1
    ctx->pc = 0x113a1cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x113a20: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x113a20u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113a24: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x113a24u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113a28: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x113a28u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113a2c: 0x103880  sll         $a3, $s0, 2
    ctx->pc = 0x113a2cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_113a30:
    // 0x113a30: 0x8d640000  lw          $a0, 0x0($t3)
    ctx->pc = 0x113a30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x113a34: 0x8d450000  lw          $a1, 0x0($t2)
    ctx->pc = 0x113a34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x113a38: 0x256b0004  addiu       $t3, $t3, 0x4
    ctx->pc = 0x113a38u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
    // 0x113a3c: 0x3082ffff  andi        $v0, $a0, 0xFFFF
    ctx->pc = 0x113a3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x113a40: 0x43402  srl         $a2, $a0, 16
    ctx->pc = 0x113a40u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 4), 16));
    // 0x113a44: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x113a44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x113a48: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x113a48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x113a4c: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x113a4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x113a50: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x113a50u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x113a54: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x113a54u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x113a58: 0xc24821  addu        $t1, $a2, $v0
    ctx->pc = 0x113a58u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x113a5c: 0x6c1821  addu        $v1, $v1, $t4
    ctx->pc = 0x113a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 12)));
    // 0x113a60: 0x3122ffff  andi        $v0, $t1, 0xFFFF
    ctx->pc = 0x113a60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x113a64: 0x52c02  srl         $a1, $a1, 16
    ctx->pc = 0x113a64u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    // 0x113a68: 0x36403  sra         $t4, $v1, 16
    ctx->pc = 0x113a68u;
    SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 3), 16));
    // 0x113a6c: 0xa22823  subu        $a1, $a1, $v0
    ctx->pc = 0x113a6cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x113a70: 0xac2821  addu        $a1, $a1, $t4
    ctx->pc = 0x113a70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    // 0x113a74: 0xa5430000  sh          $v1, 0x0($t2)
    ctx->pc = 0x113a74u;
    WRITE16(ADD32(GPR_U32(ctx, 10), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x113a78: 0xa5450002  sh          $a1, 0x2($t2)
    ctx->pc = 0x113a78u;
    WRITE16(ADD32(GPR_U32(ctx, 10), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x113a7c: 0x91c02  srl         $v1, $t1, 16
    ctx->pc = 0x113a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 9), 16));
    // 0x113a80: 0x56403  sra         $t4, $a1, 16
    ctx->pc = 0x113a80u;
    SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 5), 16));
    // 0x113a84: 0x26b102b  sltu        $v0, $s3, $t3
    ctx->pc = 0x113a84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x113a88: 0x1040ffe9  beqz        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x113A88u;
    {
        const bool branch_taken_0x113a88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x113A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113A88u;
        // 0x113a8c: 0x254a0004  addiu       $t2, $t2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113a88) {
            ctx->pc = 0x113A30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113a30;
        }
    }
    ctx->pc = 0x113A90u;
    // 0x113a90: 0x2274021  addu        $t0, $s1, $a3
    ctx->pc = 0x113a90u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
    // 0x113a94: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x113a94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x113a98: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x113A98u;
    {
        const bool branch_taken_0x113a98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x113A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113A98u;
        // 0x113a9c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113a98) {
            ctx->pc = 0x113ACCu;
            goto label_113acc;
        }
    }
    ctx->pc = 0x113AA0u;
    // 0x113aa0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x113AA0u;
    {
        const bool branch_taken_0x113aa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x113AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113AA0u;
        // 0x113aa4: 0x2508fffc  addiu       $t0, $t0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113aa0) {
            ctx->pc = 0x113AACu;
            goto label_113aac;
        }
    }
    ctx->pc = 0x113AA8u;
label_113aa8:
    // 0x113aa8: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x113aa8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_113aac:
    // 0x113aac: 0x228102b  sltu        $v0, $s1, $t0
    ctx->pc = 0x113aacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x113ab0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x113AB0u;
    {
        const bool branch_taken_0x113ab0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x113ab0) {
            ctx->pc = 0x113AB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x113AB0u;
            // 0x113ab4: 0xae900010  sw          $s0, 0x10($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x113AC8u;
            goto label_113ac8;
        }
    }
    ctx->pc = 0x113AB8u;
    // 0x113ab8: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x113ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x113abc: 0x5040fffa  beql        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x113ABCu;
    {
        const bool branch_taken_0x113abc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x113abc) {
            ctx->pc = 0x113AC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x113ABCu;
            // 0x113ac0: 0x2508fffc  addiu       $t0, $t0, -0x4 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967292));
            ctx->in_delay_slot = false;
            ctx->pc = 0x113AA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113aa8;
        }
    }
    ctx->pc = 0x113AC4u;
    // 0x113ac4: 0xae900010  sw          $s0, 0x10($s4)
    ctx->pc = 0x113ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 16));
label_113ac8:
    // 0x113ac8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x113ac8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_113acc:
    // 0x113acc: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x113accu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x113ad0: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x113ad0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x113ad4: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x113ad4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x113ad8: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x113ad8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x113adc: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x113adcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x113ae0: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x113ae0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x113ae4: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x113ae4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x113ae8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x113ae8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x113aec: 0x3e00008  jr          $ra
    ctx->pc = 0x113AECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x113AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113AECu;
        // 0x113af0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x113AECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x113AF4u;
    // 0x113af4: 0x0  nop
    ctx->pc = 0x113af4u;
    // NOP
    ctx->pc = 0x113af8u;
}
