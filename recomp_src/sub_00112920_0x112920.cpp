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

// Function: sub_00112920
// Address: 0x112920 - 0x112bc8
void sub_00112920_0x112920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00112920_0x112920");
#endif

    switch (ctx->pc) {
        case 0x11298cu: goto label_11298c;
        case 0x1129a4u: goto label_1129a4;
        case 0x1129f8u: goto label_1129f8;
        case 0x112a00u: goto label_112a00;
        case 0x112a58u: goto label_112a58;
        case 0x112a7cu: goto label_112a7c;
        case 0x112ac0u: goto label_112ac0;
        case 0x112b74u: goto label_112b74;
        default: break;
    }

    ctx->pc = 0x112920u;

    // 0x112920: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x112920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x112924: 0x44026000  mfc1        $v0, $f12
    ctx->pc = 0x112924u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x112928: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x112928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x11292c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x11292cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112930: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x112930u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x112934: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x112934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x112938: 0x3c037fff  lui         $v1, 0x7FFF
    ctx->pc = 0x112938u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32767 << 16));
    // 0x11293c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x11293cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x112940: 0x3c02507f  lui         $v0, 0x507F
    ctx->pc = 0x112940u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20607 << 16));
    // 0x112944: 0x2238024  and         $s0, $s1, $v1
    ctx->pc = 0x112944u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & GPR_U64(ctx, 3));
    // 0x112948: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x112948u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11294c: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x11294cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x112950: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x112950u;
    {
        const bool branch_taken_0x112950 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x112954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112950u;
        // 0x112954: 0x3c027f80  lui         $v0, 0x7F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32640 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112950) {
            ctx->pc = 0x1129A4u;
            goto label_1129a4;
        }
    }
    ctx->pc = 0x112958u;
    // 0x112958: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x112958u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x11295c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x11295Cu;
    {
        const bool branch_taken_0x11295c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11295c) {
            ctx->pc = 0x112970u;
            goto label_112970;
        }
    }
    ctx->pc = 0x112964u;
    // 0x112964: 0x10000093  b           . + 4 + (0x93 << 2)
    ctx->pc = 0x112964u;
    {
        const bool branch_taken_0x112964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112964u;
        // 0x112968: 0x460c6000  add.s       $f0, $f12, $f12 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x112964) {
            ctx->pc = 0x112BB4u;
            goto label_112bb4;
        }
    }
    ctx->pc = 0x11296Cu;
    // 0x11296c: 0x0  nop
    ctx->pc = 0x11296cu;
    // NOP
label_112970:
    // 0x112970: 0x1a200006  blez        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x112970u;
    {
        const bool branch_taken_0x112970 = (GPR_S64(ctx, 17) <= 0);
        ctx->pc = 0x112974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112970u;
        // 0x112974: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112970) {
            ctx->pc = 0x11298Cu;
            goto label_11298c;
        }
    }
    ctx->pc = 0x112978u;
    // 0x112978: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x112978u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x11297c: 0xc441467c  lwc1        $f1, 0x467C($v0)
    ctx->pc = 0x11297cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 18044)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x112980: 0xc460468c  lwc1        $f0, 0x468C($v1)
    ctx->pc = 0x112980u;
    { uint32_t bits = FAST_READ32(0x26468Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x112984: 0x1000008b  b           . + 4 + (0x8B << 2)
    ctx->pc = 0x112984u;
    {
        const bool branch_taken_0x112984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112984u;
        // 0x112988: 0x46000800  add.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x112984) {
            ctx->pc = 0x112BB4u;
            goto label_112bb4;
        }
    }
    ctx->pc = 0x11298Cu;
label_11298c:
    // 0x11298c: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x11298cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x112990: 0xc440467c  lwc1        $f0, 0x467C($v0)
    ctx->pc = 0x112990u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 18044)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x112994: 0xc461468c  lwc1        $f1, 0x468C($v1)
    ctx->pc = 0x112994u;
    { uint32_t bits = FAST_READ32(0x26468Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x112998: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x112998u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x11299c: 0x10000085  b           . + 4 + (0x85 << 2)
    ctx->pc = 0x11299Cu;
    {
        const bool branch_taken_0x11299c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1129A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11299Cu;
        // 0x1129a0: 0x46010001  sub.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11299c) {
            ctx->pc = 0x112BB4u;
            goto label_112bb4;
        }
    }
    ctx->pc = 0x1129A4u;
label_1129a4:
    // 0x1129a4: 0x3c023edf  lui         $v0, 0x3EDF
    ctx->pc = 0x1129a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16095 << 16));
    // 0x1129a8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1129a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1129ac: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x1129acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1129b0: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1129B0u;
    {
        const bool branch_taken_0x1129b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1129B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1129B0u;
        // 0x1129b4: 0x3c0230ff  lui         $v0, 0x30FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12543 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1129b0) {
            ctx->pc = 0x1129F8u;
            goto label_1129f8;
        }
    }
    ctx->pc = 0x1129B8u;
    // 0x1129b8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1129b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1129bc: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x1129bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1129c0: 0x14400044  bnez        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x1129C0u;
    {
        const bool branch_taken_0x1129c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1129C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1129C0u;
        // 0x1129c4: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1129c0) {
            ctx->pc = 0x112AD4u;
            goto label_112ad4;
        }
    }
    ctx->pc = 0x1129C8u;
    // 0x1129c8: 0x3c017149  lui         $at, 0x7149
    ctx->pc = 0x1129c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)29001 << 16));
    // 0x1129cc: 0x3421f2ca  ori         $at, $at, 0xF2CA
    ctx->pc = 0x1129ccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62154);
    // 0x1129d0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1129d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1129d4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x1129d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x1129d8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1129d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1129dc: 0x46006000  add.s       $f0, $f12, $f0
    ctx->pc = 0x1129dcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    // 0x1129e0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1129e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1129e4: 0x0  nop
    ctx->pc = 0x1129e4u;
    // NOP
    // 0x1129e8: 0x4502003b  bc1fl       . + 4 + (0x3B << 2)
    ctx->pc = 0x1129E8u;
    {
        const bool branch_taken_0x1129e8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1129e8) {
            ctx->pc = 0x1129ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1129E8u;
            // 0x1129ec: 0x460c6282  mul.s       $f10, $f12, $f12 (Delay Slot)
            ctx->f[10] = FPU_MUL_S(ctx->f[12], ctx->f[12]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x112AD8u;
            goto label_112ad8;
        }
    }
    ctx->pc = 0x1129F0u;
    // 0x1129f0: 0x10000070  b           . + 4 + (0x70 << 2)
    ctx->pc = 0x1129F0u;
    {
        const bool branch_taken_0x1129f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1129F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1129F0u;
        // 0x1129f4: 0x46006006  mov.s       $f0, $f12 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1129f0) {
            ctx->pc = 0x112BB4u;
            goto label_112bb4;
        }
    }
    ctx->pc = 0x1129F8u;
label_1129f8:
    // 0x1129f8: 0xc044b38  jal         func_112CE0
    ctx->pc = 0x1129F8u;
    SET_GPR_U32(ctx, 31, 0x112A00u);
    ctx->pc = 0x112CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112CE0u, 0x1129F8u, 0x112A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112A00u;
label_112a00:
    // 0x112a00: 0x3c023f97  lui         $v0, 0x3F97
    ctx->pc = 0x112a00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16279 << 16));
    // 0x112a04: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x112a04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x112a08: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x112a08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x112a0c: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x112A0Cu;
    {
        const bool branch_taken_0x112a0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x112A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112A0Cu;
        // 0x112a10: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x112a0c) {
            ctx->pc = 0x112A7Cu;
            goto label_112a7c;
        }
    }
    ctx->pc = 0x112A14u;
    // 0x112a14: 0x3c023f2f  lui         $v0, 0x3F2F
    ctx->pc = 0x112a14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16175 << 16));
    // 0x112a18: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x112a18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x112a1c: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x112a1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x112a20: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x112A20u;
    {
        const bool branch_taken_0x112a20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x112A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112A20u;
        // 0x112a24: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112a20) {
            ctx->pc = 0x112A58u;
            goto label_112a58;
        }
    }
    ctx->pc = 0x112A28u;
    // 0x112a28: 0x460c6000  add.s       $f0, $f12, $f12
    ctx->pc = 0x112a28u;
    ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
    // 0x112a2c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x112a2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x112a30: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x112a30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x112a34: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x112a34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x112a38: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x112a38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x112a3c: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x112a3cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x112a40: 0x46016040  add.s       $f1, $f12, $f1
    ctx->pc = 0x112a40u;
    ctx->f[1] = FPU_ADD_S(ctx->f[12], ctx->f[1]);
    // 0x112a44: 0x0  nop
    ctx->pc = 0x112a44u;
    // NOP
    // 0x112a48: 0x0  nop
    ctx->pc = 0x112a48u;
    // NOP
    // 0x112a4c: 0x46010303  div.s       $f12, $f0, $f1
    ctx->pc = 0x112a4cu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[1]); ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x112a50: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x112A50u;
    {
        const bool branch_taken_0x112a50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112A50u;
        // 0x112a54: 0x460c6282  mul.s       $f10, $f12, $f12 (Delay Slot)
        ctx->f[10] = FPU_MUL_S(ctx->f[12], ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x112a50) {
            ctx->pc = 0x112AD8u;
            goto label_112ad8;
        }
    }
    ctx->pc = 0x112A58u;
label_112a58:
    // 0x112a58: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x112a58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x112a5c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x112a5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x112a60: 0x46006040  add.s       $f1, $f12, $f0
    ctx->pc = 0x112a60u;
    ctx->f[1] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    // 0x112a64: 0x46006001  sub.s       $f0, $f12, $f0
    ctx->pc = 0x112a64u;
    ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x112a68: 0x0  nop
    ctx->pc = 0x112a68u;
    // NOP
    // 0x112a6c: 0x0  nop
    ctx->pc = 0x112a6cu;
    // NOP
    // 0x112a70: 0x46010303  div.s       $f12, $f0, $f1
    ctx->pc = 0x112a70u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[1]); ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x112a74: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x112A74u;
    {
        const bool branch_taken_0x112a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112A74u;
        // 0x112a78: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112a74) {
            ctx->pc = 0x112AD4u;
            goto label_112ad4;
        }
    }
    ctx->pc = 0x112A7Cu;
label_112a7c:
    // 0x112a7c: 0x3c02401b  lui         $v0, 0x401B
    ctx->pc = 0x112a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16411 << 16));
    // 0x112a80: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x112a80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x112a84: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x112a84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x112a88: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x112A88u;
    {
        const bool branch_taken_0x112a88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x112A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112A88u;
        // 0x112a8c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112a88) {
            ctx->pc = 0x112AC0u;
            goto label_112ac0;
        }
    }
    ctx->pc = 0x112A90u;
    // 0x112a90: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x112a90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x112a94: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x112a94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x112a98: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x112a98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x112a9c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x112a9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x112aa0: 0x46006042  mul.s       $f1, $f12, $f0
    ctx->pc = 0x112aa0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x112aa4: 0x46006001  sub.s       $f0, $f12, $f0
    ctx->pc = 0x112aa4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x112aa8: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x112aa8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x112aac: 0x0  nop
    ctx->pc = 0x112aacu;
    // NOP
    // 0x112ab0: 0x0  nop
    ctx->pc = 0x112ab0u;
    // NOP
    // 0x112ab4: 0x46010303  div.s       $f12, $f0, $f1
    ctx->pc = 0x112ab4u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[1]); ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x112ab8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x112AB8u;
    {
        const bool branch_taken_0x112ab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112AB8u;
        // 0x112abc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112ab8) {
            ctx->pc = 0x112AD4u;
            goto label_112ad4;
        }
    }
    ctx->pc = 0x112AC0u;
label_112ac0:
    // 0x112ac0: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x112ac0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x112ac4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x112ac4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x112ac8: 0x0  nop
    ctx->pc = 0x112ac8u;
    // NOP
    // 0x112acc: 0x0  nop
    ctx->pc = 0x112accu;
    // NOP
    // 0x112ad0: 0x460c0303  div.s       $f12, $f0, $f12
    ctx->pc = 0x112ad0u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[12]); ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[12]); }
label_112ad4:
    // 0x112ad4: 0x460c6282  mul.s       $f10, $f12, $f12
    ctx->pc = 0x112ad4u;
    ctx->f[10] = FPU_MUL_S(ctx->f[12], ctx->f[12]);
label_112ad8:
    // 0x112ad8: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x112ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x112adc: 0x24624690  addiu       $v0, $v1, 0x4690
    ctx->pc = 0x112adcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 18064));
    // 0x112ae0: 0xc4694690  lwc1        $f9, 0x4690($v1)
    ctx->pc = 0x112ae0u;
    { uint32_t bits = FAST_READ32(0x264690u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x112ae4: 0xc4430028  lwc1        $f3, 0x28($v0)
    ctx->pc = 0x112ae4u;
    { uint32_t bits = FAST_READ32(0x2646B8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x112ae8: 0x460a5002  mul.s       $f0, $f10, $f10
    ctx->pc = 0x112ae8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[10], ctx->f[10]);
    // 0x112aec: 0xc4450020  lwc1        $f5, 0x20($v0)
    ctx->pc = 0x112aecu;
    { uint32_t bits = FAST_READ32(0x2646B0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x112af0: 0xc4440024  lwc1        $f4, 0x24($v0)
    ctx->pc = 0x112af0u;
    { uint32_t bits = FAST_READ32(0x2646B4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x112af4: 0xc441001c  lwc1        $f1, 0x1C($v0)
    ctx->pc = 0x112af4u;
    { uint32_t bits = FAST_READ32(0x2646ACu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x112af8: 0x460300c2  mul.s       $f3, $f0, $f3
    ctx->pc = 0x112af8u;
    ctx->f[3] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x112afc: 0xc4460018  lwc1        $f6, 0x18($v0)
    ctx->pc = 0x112afcu;
    { uint32_t bits = FAST_READ32(0x2646A8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x112b00: 0x46040102  mul.s       $f4, $f0, $f4
    ctx->pc = 0x112b00u;
    ctx->f[4] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x112b04: 0xc4420014  lwc1        $f2, 0x14($v0)
    ctx->pc = 0x112b04u;
    { uint32_t bits = FAST_READ32(0x2646A4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x112b08: 0xc4470010  lwc1        $f7, 0x10($v0)
    ctx->pc = 0x112b08u;
    { uint32_t bits = FAST_READ32(0x2646A0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x112b0c: 0x46032940  add.s       $f5, $f5, $f3
    ctx->pc = 0x112b0cu;
    ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[3]);
    // 0x112b10: 0xc4480008  lwc1        $f8, 0x8($v0)
    ctx->pc = 0x112b10u;
    { uint32_t bits = FAST_READ32(0x264698u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x112b14: 0x46040840  add.s       $f1, $f1, $f4
    ctx->pc = 0x112b14u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
    // 0x112b18: 0xc443000c  lwc1        $f3, 0xC($v0)
    ctx->pc = 0x112b18u;
    { uint32_t bits = FAST_READ32(0x26469Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x112b1c: 0xc4440004  lwc1        $f4, 0x4($v0)
    ctx->pc = 0x112b1cu;
    { uint32_t bits = FAST_READ32(0x264694u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x112b20: 0x46050142  mul.s       $f5, $f0, $f5
    ctx->pc = 0x112b20u;
    ctx->f[5] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x112b24: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x112b24u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x112b28: 0x46053180  add.s       $f6, $f6, $f5
    ctx->pc = 0x112b28u;
    ctx->f[6] = FPU_ADD_S(ctx->f[6], ctx->f[5]);
    // 0x112b2c: 0x46011080  add.s       $f2, $f2, $f1
    ctx->pc = 0x112b2cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x112b30: 0x46060182  mul.s       $f6, $f0, $f6
    ctx->pc = 0x112b30u;
    ctx->f[6] = FPU_MUL_S(ctx->f[0], ctx->f[6]);
    // 0x112b34: 0x46020082  mul.s       $f2, $f0, $f2
    ctx->pc = 0x112b34u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x112b38: 0x460639c0  add.s       $f7, $f7, $f6
    ctx->pc = 0x112b38u;
    ctx->f[7] = FPU_ADD_S(ctx->f[7], ctx->f[6]);
    // 0x112b3c: 0x460218c0  add.s       $f3, $f3, $f2
    ctx->pc = 0x112b3cu;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x112b40: 0x460701c2  mul.s       $f7, $f0, $f7
    ctx->pc = 0x112b40u;
    ctx->f[7] = FPU_MUL_S(ctx->f[0], ctx->f[7]);
    // 0x112b44: 0x460300c2  mul.s       $f3, $f0, $f3
    ctx->pc = 0x112b44u;
    ctx->f[3] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x112b48: 0x46074200  add.s       $f8, $f8, $f7
    ctx->pc = 0x112b48u;
    ctx->f[8] = FPU_ADD_S(ctx->f[8], ctx->f[7]);
    // 0x112b4c: 0x46032100  add.s       $f4, $f4, $f3
    ctx->pc = 0x112b4cu;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[3]);
    // 0x112b50: 0x46080202  mul.s       $f8, $f0, $f8
    ctx->pc = 0x112b50u;
    ctx->f[8] = FPU_MUL_S(ctx->f[0], ctx->f[8]);
    // 0x112b54: 0x46040042  mul.s       $f1, $f0, $f4
    ctx->pc = 0x112b54u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x112b58: 0x46084a40  add.s       $f9, $f9, $f8
    ctx->pc = 0x112b58u;
    ctx->f[9] = FPU_ADD_S(ctx->f[9], ctx->f[8]);
    // 0x112b5c: 0x4810005  bgez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x112B5Cu;
    {
        const bool branch_taken_0x112b5c = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x112B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112B5Cu;
        // 0x112b60: 0x46095002  mul.s       $f0, $f10, $f9 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[10], ctx->f[9]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x112b5c) {
            ctx->pc = 0x112B74u;
            goto label_112b74;
        }
    }
    ctx->pc = 0x112B64u;
    // 0x112b64: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x112b64u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x112b68: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x112b68u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x112b6c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x112B6Cu;
    {
        const bool branch_taken_0x112b6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112B6Cu;
        // 0x112b70: 0x46006001  sub.s       $f0, $f12, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x112b6c) {
            ctx->pc = 0x112BB4u;
            goto label_112bb4;
        }
    }
    ctx->pc = 0x112B74u;
label_112b74:
    // 0x112b74: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x112b74u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x112b78: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x112b78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x112b7c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x112b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x112b80: 0x24424680  addiu       $v0, $v0, 0x4680
    ctx->pc = 0x112b80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18048));
    // 0x112b84: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x112b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x112b88: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x112b88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x112b8c: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x112b8cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x112b90: 0xc4420000  lwc1        $f2, 0x0($v0)
    ctx->pc = 0x112b90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x112b94: 0x24634670  addiu       $v1, $v1, 0x4670
    ctx->pc = 0x112b94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18032));
    // 0x112b98: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x112b98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x112b9c: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x112b9cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x112ba0: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x112ba0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x112ba4: 0x460c0001  sub.s       $f0, $f0, $f12
    ctx->pc = 0x112ba4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
    // 0x112ba8: 0x6210002  bgez        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x112BA8u;
    {
        const bool branch_taken_0x112ba8 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x112BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112BA8u;
        // 0x112bac: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x112ba8) {
            ctx->pc = 0x112BB4u;
            goto label_112bb4;
        }
    }
    ctx->pc = 0x112BB0u;
    // 0x112bb0: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x112bb0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
label_112bb4:
    // 0x112bb4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x112bb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x112bb8: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x112bb8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x112bbc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x112bbcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x112bc0: 0x3e00008  jr          $ra
    ctx->pc = 0x112BC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x112BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112BC0u;
        // 0x112bc4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x112BC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x112BC8u;
}
