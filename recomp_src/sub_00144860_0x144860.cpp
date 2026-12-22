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

// Function: sub_00144860
// Address: 0x144860 - 0x144ab0
void sub_00144860_0x144860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00144860_0x144860");
#endif

    switch (ctx->pc) {
        case 0x1448c0u: goto label_1448c0;
        case 0x14493cu: goto label_14493c;
        case 0x144944u: goto label_144944;
        case 0x14496cu: goto label_14496c;
        case 0x144a00u: goto label_144a00;
        case 0x144a34u: goto label_144a34;
        default: break;
    }

    ctx->pc = 0x144860u;

    // 0x144860: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x144860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x144864: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x144864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x144868: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x144868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14486c: 0xa3a40048  sb          $a0, 0x48($sp)
    ctx->pc = 0x14486cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 72), (uint8_t)GPR_U32(ctx, 4));
    // 0x144870: 0x93a20048  lbu         $v0, 0x48($sp)
    ctx->pc = 0x144870u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x144874: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x144874u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x144878: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x144878u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x14487c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x14487cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x144880: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x144880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x144884: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x144884u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x144888: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x144888u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14488c: 0x93a20048  lbu         $v0, 0x48($sp)
    ctx->pc = 0x14488cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x144890: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x144890u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x144894: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x144894u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x144898: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x144898u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x14489c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x14489cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1448a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1448a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1448a4: 0xc440004c  lwc1        $f0, 0x4C($v0)
    ctx->pc = 0x1448a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1448a8: 0x46000347  neg.s       $f13, $f0
    ctx->pc = 0x1448a8u;
    ctx->f[13] = FPU_NEG_S(ctx->f[0]);
    // 0x1448ac: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1448acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1448b0: 0x94840008  lhu         $a0, 0x8($a0)
    ctx->pc = 0x1448b0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1448b4: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1448b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1448b8: 0xc049364  jal         func_124D90
    ctx->pc = 0x1448B8u;
    SET_GPR_U32(ctx, 31, 0x1448C0u);
    ctx->pc = 0x124D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124D90u, 0x1448B8u, 0x1448C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1448C0u;
label_1448c0:
    // 0x1448c0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1448c0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1448c4: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x1448C4u;
    {
        const bool branch_taken_0x1448c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1448c4) {
            ctx->pc = 0x1448F0u;
            goto label_1448f0;
        }
    }
    ctx->pc = 0x1448CCu;
    // 0x1448cc: 0xc7a10034  lwc1        $f1, 0x34($sp)
    ctx->pc = 0x1448ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1448d0: 0x3c023f4c  lui         $v0, 0x3F4C
    ctx->pc = 0x1448d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16204 << 16));
    // 0x1448d4: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1448d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1448d8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1448d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1448dc: 0x0  nop
    ctx->pc = 0x1448dcu;
    // NOP
    // 0x1448e0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1448e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1448e4: 0x0  nop
    ctx->pc = 0x1448e4u;
    // NOP
    // 0x1448e8: 0x45000016  bc1f        . + 4 + (0x16 << 2)
    ctx->pc = 0x1448E8u;
    {
        const bool branch_taken_0x1448e8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1448e8) {
            ctx->pc = 0x144944u;
            goto label_144944;
        }
    }
    ctx->pc = 0x1448F0u;
label_1448f0:
    // 0x1448f0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1448f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1448f4: 0x93a20048  lbu         $v0, 0x48($sp)
    ctx->pc = 0x1448f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1448f8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1448f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1448fc: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1448fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x144900: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x144900u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x144904: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x144904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x144908: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x144908u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14490c: 0x93a20048  lbu         $v0, 0x48($sp)
    ctx->pc = 0x14490cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x144910: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x144910u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x144914: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x144914u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x144918: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x144918u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x14491c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x14491cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x144920: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x144920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x144924: 0xc440004c  lwc1        $f0, 0x4C($v0)
    ctx->pc = 0x144924u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x144928: 0x46000347  neg.s       $f13, $f0
    ctx->pc = 0x144928u;
    ctx->f[13] = FPU_NEG_S(ctx->f[0]);
    // 0x14492c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x14492cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x144930: 0x94840008  lhu         $a0, 0x8($a0)
    ctx->pc = 0x144930u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x144934: 0xc049048  jal         func_124120
    ctx->pc = 0x144934u;
    SET_GPR_U32(ctx, 31, 0x14493Cu);
    ctx->pc = 0x124120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124120u, 0x144934u, 0x14493Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14493Cu;
label_14493c:
    // 0x14493c: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x14493Cu;
    {
        const bool branch_taken_0x14493c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14493c) {
            ctx->pc = 0x144A00u;
            goto label_144a00;
        }
    }
    ctx->pc = 0x144944u;
label_144944:
    // 0x144944: 0x93a20048  lbu         $v0, 0x48($sp)
    ctx->pc = 0x144944u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x144948: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x144948u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14494c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x14494cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x144950: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x144950u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x144954: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x144954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x144958: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x144958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14495c: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x14495cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x144960: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x144960u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x144964: 0xc049114  jal         func_124450
    ctx->pc = 0x144964u;
    SET_GPR_U32(ctx, 31, 0x14496Cu);
    ctx->pc = 0x124450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124450u, 0x144964u, 0x14496Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14496Cu;
label_14496c:
    // 0x14496c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x14496cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x144970: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x144970u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x144974: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x144974u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x144978: 0x0  nop
    ctx->pc = 0x144978u;
    // NOP
    // 0x14497c: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x14497Cu;
    {
        const bool branch_taken_0x14497c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x14497c) {
            ctx->pc = 0x1449B4u;
            goto label_1449b4;
        }
    }
    ctx->pc = 0x144984u;
    // 0x144984: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x144984u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x144988: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x144988u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14498c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x14498cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x144990: 0x0  nop
    ctx->pc = 0x144990u;
    // NOP
    // 0x144994: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x144994u;
    {
        const bool branch_taken_0x144994 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x144994) {
            ctx->pc = 0x1449B4u;
            goto label_1449b4;
        }
    }
    ctx->pc = 0x14499Cu;
    // 0x14499c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x14499cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1449a0: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x1449a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1449a4: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1449a4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1449a8: 0x0  nop
    ctx->pc = 0x1449a8u;
    // NOP
    // 0x1449ac: 0x45010014  bc1t        . + 4 + (0x14 << 2)
    ctx->pc = 0x1449ACu;
    {
        const bool branch_taken_0x1449ac = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1449ac) {
            ctx->pc = 0x144A00u;
            goto label_144a00;
        }
    }
    ctx->pc = 0x1449B4u;
label_1449b4:
    // 0x1449b4: 0x93a20048  lbu         $v0, 0x48($sp)
    ctx->pc = 0x1449b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1449b8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1449b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1449bc: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1449bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1449c0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1449c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1449c4: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1449c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1449c8: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1449c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1449cc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1449ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1449d0: 0x93a20048  lbu         $v0, 0x48($sp)
    ctx->pc = 0x1449d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1449d4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1449d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1449d8: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1449d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1449dc: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1449dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1449e0: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1449e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1449e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1449e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1449e8: 0xc440004c  lwc1        $f0, 0x4C($v0)
    ctx->pc = 0x1449e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1449ec: 0x46000347  neg.s       $f13, $f0
    ctx->pc = 0x1449ecu;
    ctx->f[13] = FPU_NEG_S(ctx->f[0]);
    // 0x1449f0: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1449f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1449f4: 0x94840008  lhu         $a0, 0x8($a0)
    ctx->pc = 0x1449f4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1449f8: 0xc049048  jal         func_124120
    ctx->pc = 0x1449F8u;
    SET_GPR_U32(ctx, 31, 0x144A00u);
    ctx->pc = 0x124120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124120u, 0x1449F8u, 0x144A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144A00u;
label_144a00:
    // 0x144a00: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x144A00u;
    {
        const bool branch_taken_0x144a00 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x144a00) {
            ctx->pc = 0x144A34u;
            goto label_144a34;
        }
    }
    ctx->pc = 0x144A08u;
    // 0x144a08: 0x3c034040  lui         $v1, 0x4040
    ctx->pc = 0x144a08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16448 << 16));
    // 0x144a0c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x144a0cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x144a10: 0x93a30048  lbu         $v1, 0x48($sp)
    ctx->pc = 0x144a10u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x144a14: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x144a14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x144a18: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x144a18u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x144a1c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x144a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x144a20: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x144a20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x144a24: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x144a24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x144a28: 0xe460004c  swc1        $f0, 0x4C($v1)
    ctx->pc = 0x144a28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 76), bits); }
    // 0x144a2c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x144A2Cu;
    {
        const bool branch_taken_0x144a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x144a2c) {
            ctx->pc = 0x144A9Cu;
            goto label_144a9c;
        }
    }
    ctx->pc = 0x144A34u;
label_144a34:
    // 0x144a34: 0x93a30048  lbu         $v1, 0x48($sp)
    ctx->pc = 0x144a34u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x144a38: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x144a38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x144a3c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x144a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x144a40: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x144a40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x144a44: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x144a44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x144a48: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x144a48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x144a4c: 0xc461004c  lwc1        $f1, 0x4C($v1)
    ctx->pc = 0x144a4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x144a50: 0x3c034200  lui         $v1, 0x4200
    ctx->pc = 0x144a50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16896 << 16));
    // 0x144a54: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x144a54u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x144a58: 0x0  nop
    ctx->pc = 0x144a58u;
    // NOP
    // 0x144a5c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x144a5cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x144a60: 0x0  nop
    ctx->pc = 0x144a60u;
    // NOP
    // 0x144a64: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x144A64u;
    {
        const bool branch_taken_0x144a64 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x144a64) {
            ctx->pc = 0x144A9Cu;
            goto label_144a9c;
        }
    }
    ctx->pc = 0x144A6Cu;
    // 0x144a6c: 0x93a30048  lbu         $v1, 0x48($sp)
    ctx->pc = 0x144a6cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x144a70: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x144a70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x144a74: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x144a74u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x144a78: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x144a78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x144a7c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x144a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x144a80: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x144a80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x144a84: 0xc481004c  lwc1        $f1, 0x4C($a0)
    ctx->pc = 0x144a84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x144a88: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x144a88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x144a8c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x144a8cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x144a90: 0x0  nop
    ctx->pc = 0x144a90u;
    // NOP
    // 0x144a94: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x144a94u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x144a98: 0xe480004c  swc1        $f0, 0x4C($a0)
    ctx->pc = 0x144a98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 76), bits); }
label_144a9c:
    // 0x144a9c: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x144a9cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x144aa0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x144aa0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x144aa4: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x144aa4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x144aa8: 0x3e00008  jr          $ra
    ctx->pc = 0x144AA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x144AA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x144AB0u;
}
