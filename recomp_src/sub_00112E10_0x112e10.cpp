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

// Function: sub_00112E10
// Address: 0x112e10 - 0x112f70
void sub_00112E10_0x112e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00112E10_0x112e10");
#endif

    switch (ctx->pc) {
        case 0x112ea0u: goto label_112ea0;
        case 0x112eb8u: goto label_112eb8;
        case 0x112f2cu: goto label_112f2c;
        case 0x112f34u: goto label_112f34;
        default: break;
    }

    ctx->pc = 0x112e10u;

    // 0x112e10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x112e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x112e14: 0x44056000  mfc1        $a1, $f12
    ctx->pc = 0x112e14u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x112e18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x112e18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x112e1c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x112e1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112e20: 0x3c077f80  lui         $a3, 0x7F80
    ctx->pc = 0x112e20u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)32640 << 16));
    // 0x112e24: 0xc71024  and         $v0, $a2, $a3
    ctx->pc = 0x112e24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 7));
    // 0x112e28: 0x21dc3  sra         $v1, $v0, 23
    ctx->pc = 0x112e28u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 23));
    // 0x112e2c: 0x1460001c  bnez        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x112E2Cu;
    {
        const bool branch_taken_0x112e2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x112E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112E2Cu;
        // 0x112e30: 0xe7b40010  swc1        $f20, 0x10($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x112e2c) {
            ctx->pc = 0x112EA0u;
            goto label_112ea0;
        }
    }
    ctx->pc = 0x112E34u;
    // 0x112e34: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x112e34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x112e38: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x112e38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x112e3c: 0xc21024  and         $v0, $a2, $v0
    ctx->pc = 0x112e3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x112e40: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x112E40u;
    {
        const bool branch_taken_0x112e40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x112E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112E40u;
        // 0x112e44: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112e40) {
            ctx->pc = 0x112E58u;
            goto label_112e58;
        }
    }
    ctx->pc = 0x112E48u;
    // 0x112e48: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x112e48u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x112e4c: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x112E4Cu;
    {
        const bool branch_taken_0x112e4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112E4Cu;
        // 0x112e50: 0xc7b40010  lwc1        $f20, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x112e4c) {
            ctx->pc = 0x112F68u;
            goto label_112f68;
        }
    }
    ctx->pc = 0x112E54u;
    // 0x112e54: 0x0  nop
    ctx->pc = 0x112e54u;
    // NOP
label_112e58:
    // 0x112e58: 0x3c014c00  lui         $at, 0x4C00
    ctx->pc = 0x112e58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)19456 << 16));
    // 0x112e5c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x112e5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x112e60: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x112e60u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x112e64: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x112e64u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x112e68: 0x44050800  mfc1        $a1, $f1
    ctx->pc = 0x112e68u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x112e6c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x112e6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112e70: 0xa71824  and         $v1, $a1, $a3
    ctx->pc = 0x112e70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 7));
    // 0x112e74: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x112e74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x112e78: 0x31dc3  sra         $v1, $v1, 23
    ctx->pc = 0x112e78u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 23));
    // 0x112e7c: 0x34423cb0  ori         $v0, $v0, 0x3CB0
    ctx->pc = 0x112e7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)15536);
    // 0x112e80: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x112e80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x112e84: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x112E84u;
    {
        const bool branch_taken_0x112e84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x112E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112E84u;
        // 0x112e88: 0x2463ffe7  addiu       $v1, $v1, -0x19 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967271));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112e84) {
            ctx->pc = 0x112EA0u;
            goto label_112ea0;
        }
    }
    ctx->pc = 0x112E8Cu;
    // 0x112e8c: 0x3c010da2  lui         $at, 0xDA2
    ctx->pc = 0x112e8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)3490 << 16));
    // 0x112e90: 0x34214260  ori         $at, $at, 0x4260
    ctx->pc = 0x112e90u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)16992);
    // 0x112e94: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x112e94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x112e98: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x112E98u;
    {
        const bool branch_taken_0x112e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112E98u;
        // 0x112e9c: 0x46000802  mul.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x112e98) {
            ctx->pc = 0x112F60u;
            goto label_112f60;
        }
    }
    ctx->pc = 0x112EA0u;
label_112ea0:
    // 0x112ea0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x112ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x112ea4: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x112EA4u;
    {
        const bool branch_taken_0x112ea4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x112EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112EA4u;
        // 0x112ea8: 0x641821  addu        $v1, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112ea4) {
            ctx->pc = 0x112EB8u;
            goto label_112eb8;
        }
    }
    ctx->pc = 0x112EACu;
    // 0x112eac: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x112eacu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x112eb0: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x112EB0u;
    {
        const bool branch_taken_0x112eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112EB0u;
        // 0x112eb4: 0x46021000  add.s       $f0, $f2, $f2 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x112eb0) {
            ctx->pc = 0x112F60u;
            goto label_112f60;
        }
    }
    ctx->pc = 0x112EB8u;
label_112eb8:
    // 0x112eb8: 0x286200ff  slti        $v0, $v1, 0xFF
    ctx->pc = 0x112eb8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)255) ? 1 : 0);
    // 0x112ebc: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x112EBCu;
    {
        const bool branch_taken_0x112ebc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x112ebc) {
            ctx->pc = 0x112F14u;
            goto label_112f14;
        }
    }
    ctx->pc = 0x112EC4u;
    // 0x112ec4: 0x1860000a  blez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x112EC4u;
    {
        const bool branch_taken_0x112ec4 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x112EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112EC4u;
        // 0x112ec8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112ec4) {
            ctx->pc = 0x112EF0u;
            goto label_112ef0;
        }
    }
    ctx->pc = 0x112ECCu;
    // 0x112ecc: 0x3c02807f  lui         $v0, 0x807F
    ctx->pc = 0x112eccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32895 << 16));
    // 0x112ed0: 0x31dc0  sll         $v1, $v1, 23
    ctx->pc = 0x112ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 23));
    // 0x112ed4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x112ed4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x112ed8: 0xc21024  and         $v0, $a2, $v0
    ctx->pc = 0x112ed8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x112edc: 0x432825  or          $a1, $v0, $v1
    ctx->pc = 0x112edcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x112ee0: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x112ee0u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x112ee4: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x112EE4u;
    {
        const bool branch_taken_0x112ee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112EE4u;
        // 0x112ee8: 0xc7b40010  lwc1        $f20, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x112ee4) {
            ctx->pc = 0x112F68u;
            goto label_112f68;
        }
    }
    ctx->pc = 0x112EECu;
    // 0x112eec: 0x0  nop
    ctx->pc = 0x112eecu;
    // NOP
label_112ef0:
    // 0x112ef0: 0x2862ffe8  slti        $v0, $v1, -0x18
    ctx->pc = 0x112ef0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967272) ? 1 : 0);
    // 0x112ef4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x112EF4u;
    {
        const bool branch_taken_0x112ef4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x112EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112EF4u;
        // 0x112ef8: 0x3402c350  ori         $v0, $zero, 0xC350 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)50000);
        ctx->in_delay_slot = false;
        if (branch_taken_0x112ef4) {
            ctx->pc = 0x112F34u;
            goto label_112f34;
        }
    }
    ctx->pc = 0x112EFCu;
    // 0x112efc: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x112efcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x112f00: 0x3c010da2  lui         $at, 0xDA2
    ctx->pc = 0x112f00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)3490 << 16));
    // 0x112f04: 0x34214260  ori         $at, $at, 0x4260
    ctx->pc = 0x112f04u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)16992);
    // 0x112f08: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x112f08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x112f0c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x112F0Cu;
    {
        const bool branch_taken_0x112f0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x112f0c) {
            ctx->pc = 0x112F20u;
            goto label_112f20;
        }
    }
    ctx->pc = 0x112F14u;
label_112f14:
    // 0x112f14: 0x3c017149  lui         $at, 0x7149
    ctx->pc = 0x112f14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)29001 << 16));
    // 0x112f18: 0x3421f2ca  ori         $at, $at, 0xF2CA
    ctx->pc = 0x112f18u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62154);
    // 0x112f1c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x112f1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_112f20:
    // 0x112f20: 0x44856800  mtc1        $a1, $f13
    ctx->pc = 0x112f20u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x112f24: 0xc044af2  jal         func_112BC8
    ctx->pc = 0x112F24u;
    SET_GPR_U32(ctx, 31, 0x112F2Cu);
    ctx->pc = 0x112F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112F24u;
    // 0x112f28: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x112BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112BC8u, 0x112F24u, 0x112F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112F2Cu;
label_112f2c:
    // 0x112f2c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x112F2Cu;
    {
        const bool branch_taken_0x112f2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112F2Cu;
        // 0x112f30: 0x46140002  mul.s       $f0, $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x112f2c) {
            ctx->pc = 0x112F60u;
            goto label_112f60;
        }
    }
    ctx->pc = 0x112F34u;
label_112f34:
    // 0x112f34: 0x24630019  addiu       $v1, $v1, 0x19
    ctx->pc = 0x112f34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25));
    // 0x112f38: 0x3c02807f  lui         $v0, 0x807F
    ctx->pc = 0x112f38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32895 << 16));
    // 0x112f3c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x112f3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x112f40: 0x31dc0  sll         $v1, $v1, 23
    ctx->pc = 0x112f40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 23));
    // 0x112f44: 0xc21024  and         $v0, $a2, $v0
    ctx->pc = 0x112f44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x112f48: 0x432825  or          $a1, $v0, $v1
    ctx->pc = 0x112f48u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x112f4c: 0x3c013300  lui         $at, 0x3300
    ctx->pc = 0x112f4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13056 << 16));
    // 0x112f50: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x112f50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x112f54: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x112f54u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x112f58: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x112f58u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x112f5c: 0x0  nop
    ctx->pc = 0x112f5cu;
    // NOP
label_112f60:
    // 0x112f60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x112f60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x112f64: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x112f64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_112f68:
    // 0x112f68: 0x3e00008  jr          $ra
    ctx->pc = 0x112F68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x112F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112F68u;
        // 0x112f6c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x112F68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x112F70u;
}
