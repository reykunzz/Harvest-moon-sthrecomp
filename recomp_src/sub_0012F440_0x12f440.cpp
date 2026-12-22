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

// Function: sub_0012F440
// Address: 0x12f440 - 0x12f570
void sub_0012F440_0x12f440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012F440_0x12f440");
#endif

    switch (ctx->pc) {
        case 0x12f4a4u: goto label_12f4a4;
        case 0x12f4f8u: goto label_12f4f8;
        default: break;
    }

    ctx->pc = 0x12f440u;

    // 0x12f440: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x12f440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x12f444: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x12f444u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x12f448: 0xa7a50010  sh          $a1, 0x10($sp)
    ctx->pc = 0x12f448u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 5));
    // 0x12f44c: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x12f44cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x12f450: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x12f450u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12f454: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x12f454u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12f458: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x12f458u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x12f45c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12f45cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12f460: 0x2463ff50  addiu       $v1, $v1, -0xB0
    ctx->pc = 0x12f460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967120));
    // 0x12f464: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12f464u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12f468: 0xac650008  sw          $a1, 0x8($v1)
    ctx->pc = 0x12f468u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 5));
    // 0x12f46c: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x12f46cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12f470: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x12f470u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x12f474: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12f474u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12f478: 0x2463ff50  addiu       $v1, $v1, -0xB0
    ctx->pc = 0x12f478u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967120));
    // 0x12f47c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12f47cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12f480: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x12f480u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12f484: 0x97a30010  lhu         $v1, 0x10($sp)
    ctx->pc = 0x12f484u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12f488: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x12F488u;
    {
        const bool branch_taken_0x12f488 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x12f488) {
            ctx->pc = 0x12F4A4u;
            goto label_12f4a4;
        }
    }
    ctx->pc = 0x12F490u;
    // 0x12f490: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x12f490u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12f494: 0x0  nop
    ctx->pc = 0x12f494u;
    // NOP
    // 0x12f498: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x12f498u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x12f49c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x12F49Cu;
    {
        const bool branch_taken_0x12f49c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12f49c) {
            ctx->pc = 0x12F4C0u;
            goto label_12f4c0;
        }
    }
    ctx->pc = 0x12F4A4u;
label_12f4a4:
    // 0x12f4a4: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x12f4a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x12f4a8: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x12f4a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x12f4ac: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x12f4acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x12f4b0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x12f4b0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12f4b4: 0x0  nop
    ctx->pc = 0x12f4b4u;
    // NOP
    // 0x12f4b8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x12f4b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x12f4bc: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x12f4bcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_12f4c0:
    // 0x12f4c0: 0x46010041  sub.s       $f1, $f0, $f1
    ctx->pc = 0x12f4c0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x12f4c4: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x12f4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12f4c8: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x12f4c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x12f4cc: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12f4ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12f4d0: 0x2463ff50  addiu       $v1, $v1, -0xB0
    ctx->pc = 0x12f4d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967120));
    // 0x12f4d4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12f4d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12f4d8: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x12f4d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x12f4dc: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x12F4DCu;
    {
        const bool branch_taken_0x12f4dc = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x12f4dc) {
            ctx->pc = 0x12F4F8u;
            goto label_12f4f8;
        }
    }
    ctx->pc = 0x12F4E4u;
    // 0x12f4e4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x12f4e4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12f4e8: 0x0  nop
    ctx->pc = 0x12f4e8u;
    // NOP
    // 0x12f4ec: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x12f4ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x12f4f0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x12F4F0u;
    {
        const bool branch_taken_0x12f4f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12f4f0) {
            ctx->pc = 0x12F514u;
            goto label_12f514;
        }
    }
    ctx->pc = 0x12F4F8u;
label_12f4f8:
    // 0x12f4f8: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x12f4f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x12f4fc: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x12f4fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x12f500: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x12f500u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x12f504: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x12f504u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12f508: 0x0  nop
    ctx->pc = 0x12f508u;
    // NOP
    // 0x12f50c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x12f50cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x12f510: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x12f510u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_12f514:
    // 0x12f514: 0x0  nop
    ctx->pc = 0x12f514u;
    // NOP
    // 0x12f518: 0x0  nop
    ctx->pc = 0x12f518u;
    // NOP
    // 0x12f51c: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x12f51cu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x12f520: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x12f520u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12f524: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x12f524u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x12f528: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12f528u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12f52c: 0x2463ff50  addiu       $v1, $v1, -0xB0
    ctx->pc = 0x12f52cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967120));
    // 0x12f530: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12f530u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12f534: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x12f534u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x12f538: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x12f538u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12f53c: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x12f53cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x12f540: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12f540u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12f544: 0x2463ff50  addiu       $v1, $v1, -0xB0
    ctx->pc = 0x12f544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967120));
    // 0x12f548: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x12f548u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12f54c: 0x9483000c  lhu         $v1, 0xC($a0)
    ctx->pc = 0x12f54cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x12f550: 0x34630004  ori         $v1, $v1, 0x4
    ctx->pc = 0x12f550u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
    // 0x12f554: 0xa483000c  sh          $v1, 0xC($a0)
    ctx->pc = 0x12f554u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x12f558: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x12f558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x12f55c: 0x3e00008  jr          $ra
    ctx->pc = 0x12F55Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12F55Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12F564u;
    // 0x12f564: 0x0  nop
    ctx->pc = 0x12f564u;
    // NOP
    // 0x12f568: 0x0  nop
    ctx->pc = 0x12f568u;
    // NOP
    // 0x12f56c: 0x0  nop
    ctx->pc = 0x12f56cu;
    // NOP
    ctx->pc = 0x12f570u;
}
