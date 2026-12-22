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

// Function: sub_00110C40
// Address: 0x110c40 - 0x111070
void sub_00110C40_0x110c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00110C40_0x110c40");
#endif

    switch (ctx->pc) {
        case 0x110cbcu: goto label_110cbc;
        case 0x110cf0u: goto label_110cf0;
        case 0x110df4u: goto label_110df4;
        case 0x110ee0u: goto label_110ee0;
        case 0x110f20u: goto label_110f20;
        case 0x110f40u: goto label_110f40;
        default: break;
    }

    ctx->pc = 0x110c40u;

    // 0x110c40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x110c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x110c44: 0x460062c6  mov.s       $f11, $f12
    ctx->pc = 0x110c44u;
    ctx->f[11] = FPU_MOV_S(ctx->f[12]);
    // 0x110c48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x110c48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x110c4c: 0xe7b60020  swc1        $f22, 0x20($sp)
    ctx->pc = 0x110c4cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x110c50: 0xe7b50018  swc1        $f21, 0x18($sp)
    ctx->pc = 0x110c50u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x110c54: 0x44025800  mfc1        $v0, $f11
    ctx->pc = 0x110c54u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[11], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x110c58: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x110c58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110c5c: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x110c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x110c60: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x110c60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x110c64: 0x3c053f80  lui         $a1, 0x3F80
    ctx->pc = 0x110c64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
    // 0x110c68: 0x821824  and         $v1, $a0, $v0
    ctx->pc = 0x110c68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x110c6c: 0x1465000a  bne         $v1, $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x110C6Cu;
    {
        const bool branch_taken_0x110c6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x110C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110C6Cu;
        // 0x110c70: 0xe7b40010  swc1        $f20, 0x10($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x110c6c) {
            ctx->pc = 0x110C98u;
            goto label_110c98;
        }
    }
    ctx->pc = 0x110C74u;
    // 0x110c74: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x110c74u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x110c78: 0x1c8000f8  bgtz        $a0, . + 4 + (0xF8 << 2)
    ctx->pc = 0x110C78u;
    {
        const bool branch_taken_0x110c78 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x110C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110C78u;
        // 0x110c7c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110c78) {
            ctx->pc = 0x11105Cu;
            goto label_11105c;
        }
    }
    ctx->pc = 0x110C80u;
    // 0x110c80: 0x3c014049  lui         $at, 0x4049
    ctx->pc = 0x110c80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16457 << 16));
    // 0x110c84: 0x34210fdb  ori         $at, $at, 0xFDB
    ctx->pc = 0x110c84u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x110c88: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x110c88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x110c8c: 0x100000f4  b           . + 4 + (0xF4 << 2)
    ctx->pc = 0x110C8Cu;
    {
        const bool branch_taken_0x110c8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110C8Cu;
        // 0x110c90: 0xc7b60020  lwc1        $f22, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x110c8c) {
            ctx->pc = 0x111060u;
            goto label_111060;
        }
    }
    ctx->pc = 0x110C94u;
    // 0x110c94: 0x0  nop
    ctx->pc = 0x110c94u;
    // NOP
label_110c98:
    // 0x110c98: 0xa3102a  slt         $v0, $a1, $v1
    ctx->pc = 0x110c98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x110c9c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x110C9Cu;
    {
        const bool branch_taken_0x110c9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x110CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110C9Cu;
        // 0x110ca0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110c9c) {
            ctx->pc = 0x110CBCu;
            goto label_110cbc;
        }
    }
    ctx->pc = 0x110CA4u;
    // 0x110ca4: 0x460b5801  sub.s       $f0, $f11, $f11
    ctx->pc = 0x110ca4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[11], ctx->f[11]);
    // 0x110ca8: 0x0  nop
    ctx->pc = 0x110ca8u;
    // NOP
    // 0x110cac: 0x0  nop
    ctx->pc = 0x110cacu;
    // NOP
    // 0x110cb0: 0x46000003  div.s       $f0, $f0, $f0
    ctx->pc = 0x110cb0u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[0]); }
    // 0x110cb4: 0x100000ea  b           . + 4 + (0xEA << 2)
    ctx->pc = 0x110CB4u;
    {
        const bool branch_taken_0x110cb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110CB4u;
        // 0x110cb8: 0xc7b60020  lwc1        $f22, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x110cb4) {
            ctx->pc = 0x111060u;
            goto label_111060;
        }
    }
    ctx->pc = 0x110CBCu;
label_110cbc:
    // 0x110cbc: 0x3c023eff  lui         $v0, 0x3EFF
    ctx->pc = 0x110cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16127 << 16));
    // 0x110cc0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x110cc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x110cc4: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x110cc4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x110cc8: 0x1440004a  bnez        $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x110CC8u;
    {
        const bool branch_taken_0x110cc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x110CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110CC8u;
        // 0x110ccc: 0x3c022300  lui         $v0, 0x2300 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8960 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110cc8) {
            ctx->pc = 0x110DF4u;
            goto label_110df4;
        }
    }
    ctx->pc = 0x110CD0u;
    // 0x110cd0: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x110cd0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x110cd4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x110CD4u;
    {
        const bool branch_taken_0x110cd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x110cd4) {
            ctx->pc = 0x110CD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110CD4u;
            // 0x110cd8: 0x460b5d42  mul.s       $f21, $f11, $f11 (Delay Slot)
            ctx->f[21] = FPU_MUL_S(ctx->f[11], ctx->f[11]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x110CF0u;
            goto label_110cf0;
        }
    }
    ctx->pc = 0x110CDCu;
    // 0x110cdc: 0x3c013fc9  lui         $at, 0x3FC9
    ctx->pc = 0x110cdcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16329 << 16));
    // 0x110ce0: 0x34210fdb  ori         $at, $at, 0xFDB
    ctx->pc = 0x110ce0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x110ce4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x110ce4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x110ce8: 0x100000dc  b           . + 4 + (0xDC << 2)
    ctx->pc = 0x110CE8u;
    {
        const bool branch_taken_0x110ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110CE8u;
        // 0x110cec: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110ce8) {
            ctx->pc = 0x11105Cu;
            goto label_11105c;
        }
    }
    ctx->pc = 0x110CF0u;
label_110cf0:
    // 0x110cf0: 0x3c013811  lui         $at, 0x3811
    ctx->pc = 0x110cf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14353 << 16));
    // 0x110cf4: 0x3421ef08  ori         $at, $at, 0xEF08
    ctx->pc = 0x110cf4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)61192);
    // 0x110cf8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x110cf8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x110cfc: 0x3c013a4f  lui         $at, 0x3A4F
    ctx->pc = 0x110cfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14927 << 16));
    // 0x110d00: 0x34217f04  ori         $at, $at, 0x7F04
    ctx->pc = 0x110d00u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32516);
    // 0x110d04: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x110d04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x110d08: 0x3c01bd24  lui         $at, 0xBD24
    ctx->pc = 0x110d08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48420 << 16));
    // 0x110d0c: 0x34211146  ori         $at, $at, 0x1146
    ctx->pc = 0x110d0cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4422);
    // 0x110d10: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x110d10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x110d14: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x110d14u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x110d18: 0x3c013d9d  lui         $at, 0x3D9D
    ctx->pc = 0x110d18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15773 << 16));
    // 0x110d1c: 0x3421c62e  ori         $at, $at, 0xC62E
    ctx->pc = 0x110d1cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)50734);
    // 0x110d20: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x110d20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x110d24: 0x3c01bf30  lui         $at, 0xBF30
    ctx->pc = 0x110d24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48944 << 16));
    // 0x110d28: 0x34213361  ori         $at, $at, 0x3361
    ctx->pc = 0x110d28u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13153);
    // 0x110d2c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x110d2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x110d30: 0x4602a882  mul.s       $f2, $f21, $f2
    ctx->pc = 0x110d30u;
    ctx->f[2] = FPU_MUL_S(ctx->f[21], ctx->f[2]);
    // 0x110d34: 0x3c013e4e  lui         $at, 0x3E4E
    ctx->pc = 0x110d34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15950 << 16));
    // 0x110d38: 0x34210aa8  ori         $at, $at, 0xAA8
    ctx->pc = 0x110d38u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2728);
    // 0x110d3c: 0x44813800  mtc1        $at, $f7
    ctx->pc = 0x110d3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x110d40: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x110d40u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x110d44: 0x3c014001  lui         $at, 0x4001
    ctx->pc = 0x110d44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16385 << 16));
    // 0x110d48: 0x3421572d  ori         $at, $at, 0x572D
    ctx->pc = 0x110d48u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)22317);
    // 0x110d4c: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x110d4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x110d50: 0x3c01bea6  lui         $at, 0xBEA6
    ctx->pc = 0x110d50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48806 << 16));
    // 0x110d54: 0x3421b090  ori         $at, $at, 0xB090
    ctx->pc = 0x110d54u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)45200);
    // 0x110d58: 0x44814800  mtc1        $at, $f9
    ctx->pc = 0x110d58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[9], &bits, sizeof(bits)); }
    // 0x110d5c: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x110d5cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x110d60: 0x3c01c019  lui         $at, 0xC019
    ctx->pc = 0x110d60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49177 << 16));
    // 0x110d64: 0x3421d139  ori         $at, $at, 0xD139
    ctx->pc = 0x110d64u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)53561);
    // 0x110d68: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x110d68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x110d6c: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x110d6cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x110d70: 0x3c013e2a  lui         $at, 0x3E2A
    ctx->pc = 0x110d70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15914 << 16));
    // 0x110d74: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x110d74u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x110d78: 0x44814000  mtc1        $at, $f8
    ctx->pc = 0x110d78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x110d7c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x110d7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x110d80: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x110d80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x110d84: 0x4602a882  mul.s       $f2, $f21, $f2
    ctx->pc = 0x110d84u;
    ctx->f[2] = FPU_MUL_S(ctx->f[21], ctx->f[2]);
    // 0x110d88: 0x3c0133a2  lui         $at, 0x33A2
    ctx->pc = 0x110d88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13218 << 16));
    // 0x110d8c: 0x34212168  ori         $at, $at, 0x2168
    ctx->pc = 0x110d8cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8552);
    // 0x110d90: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x110d90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x110d94: 0x46060840  add.s       $f1, $f1, $f6
    ctx->pc = 0x110d94u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[6]);
    // 0x110d98: 0x3c013fc9  lui         $at, 0x3FC9
    ctx->pc = 0x110d98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16329 << 16));
    // 0x110d9c: 0x34210fda  ori         $at, $at, 0xFDA
    ctx->pc = 0x110d9cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4058);
    // 0x110da0: 0x44815000  mtc1        $at, $f10
    ctx->pc = 0x110da0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[10], &bits, sizeof(bits)); }
    // 0x110da4: 0x46041080  add.s       $f2, $f2, $f4
    ctx->pc = 0x110da4u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[4]);
    // 0x110da8: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x110da8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x110dac: 0x4602a882  mul.s       $f2, $f21, $f2
    ctx->pc = 0x110dacu;
    ctx->f[2] = FPU_MUL_S(ctx->f[21], ctx->f[2]);
    // 0x110db0: 0x46070840  add.s       $f1, $f1, $f7
    ctx->pc = 0x110db0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[7]);
    // 0x110db4: 0x46031080  add.s       $f2, $f2, $f3
    ctx->pc = 0x110db4u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x110db8: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x110db8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x110dbc: 0x4602a882  mul.s       $f2, $f21, $f2
    ctx->pc = 0x110dbcu;
    ctx->f[2] = FPU_MUL_S(ctx->f[21], ctx->f[2]);
    // 0x110dc0: 0x46090840  add.s       $f1, $f1, $f9
    ctx->pc = 0x110dc0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[9]);
    // 0x110dc4: 0x46051580  add.s       $f22, $f2, $f5
    ctx->pc = 0x110dc4u;
    ctx->f[22] = FPU_ADD_S(ctx->f[2], ctx->f[5]);
    // 0x110dc8: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x110dc8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x110dcc: 0x46080840  add.s       $f1, $f1, $f8
    ctx->pc = 0x110dccu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[8]);
    // 0x110dd0: 0x4601ad02  mul.s       $f20, $f21, $f1
    ctx->pc = 0x110dd0u;
    ctx->f[20] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x110dd4: 0x0  nop
    ctx->pc = 0x110dd4u;
    // NOP
    // 0x110dd8: 0x0  nop
    ctx->pc = 0x110dd8u;
    // NOP
    // 0x110ddc: 0x4616a303  div.s       $f12, $f20, $f22
    ctx->pc = 0x110ddcu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[20], ctx->f[22]); ctx->f[12] = FPU_DIV_S(ctx->f[20], ctx->f[22]); }
    // 0x110de0: 0x460c5842  mul.s       $f1, $f11, $f12
    ctx->pc = 0x110de0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[11], ctx->f[12]);
    // 0x110de4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x110de4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x110de8: 0x46005801  sub.s       $f0, $f11, $f0
    ctx->pc = 0x110de8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[11], ctx->f[0]);
    // 0x110dec: 0x1000009a  b           . + 4 + (0x9A << 2)
    ctx->pc = 0x110DECu;
    {
        const bool branch_taken_0x110dec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110DECu;
        // 0x110df0: 0x46005001  sub.s       $f0, $f10, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[10], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x110dec) {
            ctx->pc = 0x111058u;
            goto label_111058;
        }
    }
    ctx->pc = 0x110DF4u;
label_110df4:
    // 0x110df4: 0x481004a  bgez        $a0, . + 4 + (0x4A << 2)
    ctx->pc = 0x110DF4u;
    {
        const bool branch_taken_0x110df4 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x110df4) {
            ctx->pc = 0x110F20u;
            goto label_110f20;
        }
    }
    ctx->pc = 0x110DFCu;
    // 0x110dfc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x110dfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x110e00: 0x44815000  mtc1        $at, $f10
    ctx->pc = 0x110e00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[10], &bits, sizeof(bits)); }
    // 0x110e04: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x110e04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x110e08: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x110e08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x110e0c: 0x460a5880  add.s       $f2, $f11, $f10
    ctx->pc = 0x110e0cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[11], ctx->f[10]);
    // 0x110e10: 0x3c013811  lui         $at, 0x3811
    ctx->pc = 0x110e10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14353 << 16));
    // 0x110e14: 0x3421ef08  ori         $at, $at, 0xEF08
    ctx->pc = 0x110e14u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)61192);
    // 0x110e18: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x110e18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x110e1c: 0x3c013a4f  lui         $at, 0x3A4F
    ctx->pc = 0x110e1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14927 << 16));
    // 0x110e20: 0x34217f04  ori         $at, $at, 0x7F04
    ctx->pc = 0x110e20u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32516);
    // 0x110e24: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x110e24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x110e28: 0x3c01bd24  lui         $at, 0xBD24
    ctx->pc = 0x110e28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48420 << 16));
    // 0x110e2c: 0x34211146  ori         $at, $at, 0x1146
    ctx->pc = 0x110e2cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4422);
    // 0x110e30: 0x44813800  mtc1        $at, $f7
    ctx->pc = 0x110e30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x110e34: 0x46031542  mul.s       $f21, $f2, $f3
    ctx->pc = 0x110e34u;
    ctx->f[21] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x110e38: 0x3c013d9d  lui         $at, 0x3D9D
    ctx->pc = 0x110e38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15773 << 16));
    // 0x110e3c: 0x3421c62e  ori         $at, $at, 0xC62E
    ctx->pc = 0x110e3cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)50734);
    // 0x110e40: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x110e40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x110e44: 0x3c01bf30  lui         $at, 0xBF30
    ctx->pc = 0x110e44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48944 << 16));
    // 0x110e48: 0x34213361  ori         $at, $at, 0x3361
    ctx->pc = 0x110e48u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13153);
    // 0x110e4c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x110e4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x110e50: 0x3c013e4e  lui         $at, 0x3E4E
    ctx->pc = 0x110e50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15950 << 16));
    // 0x110e54: 0x34210aa8  ori         $at, $at, 0xAA8
    ctx->pc = 0x110e54u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2728);
    // 0x110e58: 0x44814000  mtc1        $at, $f8
    ctx->pc = 0x110e58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x110e5c: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x110e5cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x110e60: 0x3c014001  lui         $at, 0x4001
    ctx->pc = 0x110e60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16385 << 16));
    // 0x110e64: 0x3421572d  ori         $at, $at, 0x572D
    ctx->pc = 0x110e64u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)22317);
    // 0x110e68: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x110e68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x110e6c: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x110e6cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x110e70: 0x3c01bea6  lui         $at, 0xBEA6
    ctx->pc = 0x110e70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48806 << 16));
    // 0x110e74: 0x3421b090  ori         $at, $at, 0xB090
    ctx->pc = 0x110e74u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)45200);
    // 0x110e78: 0x44814800  mtc1        $at, $f9
    ctx->pc = 0x110e78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[9], &bits, sizeof(bits)); }
    // 0x110e7c: 0x3c01c019  lui         $at, 0xC019
    ctx->pc = 0x110e7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49177 << 16));
    // 0x110e80: 0x3421d139  ori         $at, $at, 0xD139
    ctx->pc = 0x110e80u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)53561);
    // 0x110e84: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x110e84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x110e88: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x110e88u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x110e8c: 0x46040000  add.s       $f0, $f0, $f4
    ctx->pc = 0x110e8cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x110e90: 0x3c013e2a  lui         $at, 0x3E2A
    ctx->pc = 0x110e90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15914 << 16));
    // 0x110e94: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x110e94u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x110e98: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x110e98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x110e9c: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x110e9cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x110ea0: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x110ea0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x110ea4: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x110ea4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x110ea8: 0x46070000  add.s       $f0, $f0, $f7
    ctx->pc = 0x110ea8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[7]);
    // 0x110eac: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x110eacu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x110eb0: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x110eb0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x110eb4: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x110eb4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x110eb8: 0x46080000  add.s       $f0, $f0, $f8
    ctx->pc = 0x110eb8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[8]);
    // 0x110ebc: 0x46050840  add.s       $f1, $f1, $f5
    ctx->pc = 0x110ebcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[5]);
    // 0x110ec0: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x110ec0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x110ec4: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x110ec4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x110ec8: 0x46090000  add.s       $f0, $f0, $f9
    ctx->pc = 0x110ec8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[9]);
    // 0x110ecc: 0x460a0d80  add.s       $f22, $f1, $f10
    ctx->pc = 0x110eccu;
    ctx->f[22] = FPU_ADD_S(ctx->f[1], ctx->f[10]);
    // 0x110ed0: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x110ed0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x110ed4: 0x46060000  add.s       $f0, $f0, $f6
    ctx->pc = 0x110ed4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[6]);
    // 0x110ed8: 0xc0445ce  jal         func_111738
    ctx->pc = 0x110ED8u;
    SET_GPR_U32(ctx, 31, 0x110EE0u);
    ctx->pc = 0x110EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110ED8u;
    // 0x110edc: 0x4600ad02  mul.s       $f20, $f21, $f0 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x111738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111738u, 0x110ED8u, 0x110EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110EE0u;
label_110ee0:
    // 0x110ee0: 0x46000286  mov.s       $f10, $f0
    ctx->pc = 0x110ee0u;
    ctx->f[10] = FPU_MOV_S(ctx->f[0]);
    // 0x110ee4: 0x3c0133a2  lui         $at, 0x33A2
    ctx->pc = 0x110ee4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13218 << 16));
    // 0x110ee8: 0x34212168  ori         $at, $at, 0x2168
    ctx->pc = 0x110ee8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8552);
    // 0x110eec: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x110eecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x110ef0: 0x0  nop
    ctx->pc = 0x110ef0u;
    // NOP
    // 0x110ef4: 0x0  nop
    ctx->pc = 0x110ef4u;
    // NOP
    // 0x110ef8: 0x4616a303  div.s       $f12, $f20, $f22
    ctx->pc = 0x110ef8u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[20], ctx->f[22]); ctx->f[12] = FPU_DIV_S(ctx->f[20], ctx->f[22]); }
    // 0x110efc: 0x3c014049  lui         $at, 0x4049
    ctx->pc = 0x110efcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16457 << 16));
    // 0x110f00: 0x34210fda  ori         $at, $at, 0xFDA
    ctx->pc = 0x110f00u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4058);
    // 0x110f04: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x110f04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x110f08: 0x460a6002  mul.s       $f0, $f12, $f10
    ctx->pc = 0x110f08u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[10]);
    // 0x110f0c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x110f0cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x110f10: 0x46005000  add.s       $f0, $f10, $f0
    ctx->pc = 0x110f10u;
    ctx->f[0] = FPU_ADD_S(ctx->f[10], ctx->f[0]);
    // 0x110f14: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x110f14u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x110f18: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x110F18u;
    {
        const bool branch_taken_0x110f18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110F18u;
        // 0x110f1c: 0x46001001  sub.s       $f0, $f2, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x110f18) {
            ctx->pc = 0x111058u;
            goto label_111058;
        }
    }
    ctx->pc = 0x110F20u;
label_110f20:
    // 0x110f20: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x110f20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x110f24: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x110f24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x110f28: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x110f28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x110f2c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x110f2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x110f30: 0x460ba001  sub.s       $f0, $f20, $f11
    ctx->pc = 0x110f30u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[11]);
    // 0x110f34: 0x46010542  mul.s       $f21, $f0, $f1
    ctx->pc = 0x110f34u;
    ctx->f[21] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x110f38: 0xc0445ce  jal         func_111738
    ctx->pc = 0x110F38u;
    SET_GPR_U32(ctx, 31, 0x110F40u);
    ctx->pc = 0x110F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110F38u;
    // 0x110f3c: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x111738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111738u, 0x110F38u, 0x110F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110F40u;
label_110f40:
    // 0x110f40: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x110f40u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x110f44: 0x44835000  mtc1        $v1, $f10
    ctx->pc = 0x110f44u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[10], &bits, sizeof(bits)); }
    // 0x110f48: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x110f48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x110f4c: 0x3442f000  ori         $v0, $v0, 0xF000
    ctx->pc = 0x110f4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
    // 0x110f50: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x110f50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x110f54: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x110f54u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x110f58: 0x46000082  mul.s       $f2, $f0, $f0
    ctx->pc = 0x110f58u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x110f5c: 0x3c013811  lui         $at, 0x3811
    ctx->pc = 0x110f5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14353 << 16));
    // 0x110f60: 0x3421ef08  ori         $at, $at, 0xEF08
    ctx->pc = 0x110f60u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)61192);
    // 0x110f64: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x110f64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x110f68: 0x3c013a4f  lui         $at, 0x3A4F
    ctx->pc = 0x110f68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14927 << 16));
    // 0x110f6c: 0x34217f04  ori         $at, $at, 0x7F04
    ctx->pc = 0x110f6cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32516);
    // 0x110f70: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x110f70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x110f74: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x110f74u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x110f78: 0x3c013d9d  lui         $at, 0x3D9D
    ctx->pc = 0x110f78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15773 << 16));
    // 0x110f7c: 0x3421c62e  ori         $at, $at, 0xC62E
    ctx->pc = 0x110f7cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)50734);
    // 0x110f80: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x110f80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x110f84: 0x3c01bd24  lui         $at, 0xBD24
    ctx->pc = 0x110f84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48420 << 16));
    // 0x110f88: 0x34211146  ori         $at, $at, 0x1146
    ctx->pc = 0x110f88u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4422);
    // 0x110f8c: 0x44814800  mtc1        $at, $f9
    ctx->pc = 0x110f8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[9], &bits, sizeof(bits)); }
    // 0x110f90: 0x4602a881  sub.s       $f2, $f21, $f2
    ctx->pc = 0x110f90u;
    ctx->f[2] = FPU_SUB_S(ctx->f[21], ctx->f[2]);
    // 0x110f94: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x110f94u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x110f98: 0x3c01bf30  lui         $at, 0xBF30
    ctx->pc = 0x110f98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48944 << 16));
    // 0x110f9c: 0x34213361  ori         $at, $at, 0x3361
    ctx->pc = 0x110f9cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13153);
    // 0x110fa0: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x110fa0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x110fa4: 0x46040000  add.s       $f0, $f0, $f4
    ctx->pc = 0x110fa4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x110fa8: 0x3c01bea6  lui         $at, 0xBEA6
    ctx->pc = 0x110fa8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48806 << 16));
    // 0x110fac: 0x3421b090  ori         $at, $at, 0xB090
    ctx->pc = 0x110facu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)45200);
    // 0x110fb0: 0x44814000  mtc1        $at, $f8
    ctx->pc = 0x110fb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x110fb4: 0x44833000  mtc1        $v1, $f6
    ctx->pc = 0x110fb4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x110fb8: 0x46050840  add.s       $f1, $f1, $f5
    ctx->pc = 0x110fb8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[5]);
    // 0x110fbc: 0x3c014001  lui         $at, 0x4001
    ctx->pc = 0x110fbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16385 << 16));
    // 0x110fc0: 0x3421572d  ori         $at, $at, 0x572D
    ctx->pc = 0x110fc0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)22317);
    // 0x110fc4: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x110fc4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x110fc8: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x110fc8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x110fcc: 0x3c013e2a  lui         $at, 0x3E2A
    ctx->pc = 0x110fccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15914 << 16));
    // 0x110fd0: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x110fd0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x110fd4: 0x44813800  mtc1        $at, $f7
    ctx->pc = 0x110fd4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x110fd8: 0x460650c0  add.s       $f3, $f10, $f6
    ctx->pc = 0x110fd8u;
    ctx->f[3] = FPU_ADD_S(ctx->f[10], ctx->f[6]);
    // 0x110fdc: 0x3c013e4e  lui         $at, 0x3E4E
    ctx->pc = 0x110fdcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15950 << 16));
    // 0x110fe0: 0x34210aa8  ori         $at, $at, 0xAA8
    ctx->pc = 0x110fe0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2728);
    // 0x110fe4: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x110fe4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x110fe8: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x110fe8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x110fec: 0x46090000  add.s       $f0, $f0, $f9
    ctx->pc = 0x110fecu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[9]);
    // 0x110ff0: 0x0  nop
    ctx->pc = 0x110ff0u;
    // NOP
    // 0x110ff4: 0x0  nop
    ctx->pc = 0x110ff4u;
    // NOP
    // 0x110ff8: 0x46031083  div.s       $f2, $f2, $f3
    ctx->pc = 0x110ff8u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[2], ctx->f[3]); ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[3]); }
    // 0x110ffc: 0x46040840  add.s       $f1, $f1, $f4
    ctx->pc = 0x110ffcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
    // 0x111000: 0x3c01c019  lui         $at, 0xC019
    ctx->pc = 0x111000u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49177 << 16));
    // 0x111004: 0x3421d139  ori         $at, $at, 0xD139
    ctx->pc = 0x111004u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)53561);
    // 0x111008: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x111008u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x11100c: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x11100cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x111010: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x111010u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x111014: 0x46060000  add.s       $f0, $f0, $f6
    ctx->pc = 0x111014u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[6]);
    // 0x111018: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x111018u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x11101c: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x11101cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x111020: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x111020u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x111024: 0x46080000  add.s       $f0, $f0, $f8
    ctx->pc = 0x111024u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[8]);
    // 0x111028: 0x46140d80  add.s       $f22, $f1, $f20
    ctx->pc = 0x111028u;
    ctx->f[22] = FPU_ADD_S(ctx->f[1], ctx->f[20]);
    // 0x11102c: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x11102cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x111030: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x111030u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x111034: 0x46070000  add.s       $f0, $f0, $f7
    ctx->pc = 0x111034u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[7]);
    // 0x111038: 0x4600ad02  mul.s       $f20, $f21, $f0
    ctx->pc = 0x111038u;
    ctx->f[20] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x11103c: 0x0  nop
    ctx->pc = 0x11103cu;
    // NOP
    // 0x111040: 0x0  nop
    ctx->pc = 0x111040u;
    // NOP
    // 0x111044: 0x4616a303  div.s       $f12, $f20, $f22
    ctx->pc = 0x111044u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[20], ctx->f[22]); ctx->f[12] = FPU_DIV_S(ctx->f[20], ctx->f[22]); }
    // 0x111048: 0x460a6002  mul.s       $f0, $f12, $f10
    ctx->pc = 0x111048u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[10]);
    // 0x11104c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x11104cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x111050: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x111050u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x111054: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x111054u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_111058:
    // 0x111058: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x111058u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_11105c:
    // 0x11105c: 0xc7b60020  lwc1        $f22, 0x20($sp)
    ctx->pc = 0x11105cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_111060:
    // 0x111060: 0xc7b50018  lwc1        $f21, 0x18($sp)
    ctx->pc = 0x111060u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x111064: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x111064u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x111068: 0x3e00008  jr          $ra
    ctx->pc = 0x111068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11106Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111068u;
        // 0x11106c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x111068u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x111070u;
}
