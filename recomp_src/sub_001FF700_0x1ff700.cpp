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

// Function: sub_001FF700
// Address: 0x1ff700 - 0x1ff910
void sub_001FF700_0x1ff700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FF700_0x1ff700");
#endif

    switch (ctx->pc) {
        case 0x1ff760u: goto label_1ff760;
        default: break;
    }

    ctx->pc = 0x1ff700u;

    // 0x1ff700: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1ff700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1ff704: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1ff704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1ff708: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ff708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ff70c: 0xa7a40028  sh          $a0, 0x28($sp)
    ctx->pc = 0x1ff70cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 4));
    // 0x1ff710: 0xa7a50030  sh          $a1, 0x30($sp)
    ctx->pc = 0x1ff710u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 5));
    // 0x1ff714: 0xa7a60038  sh          $a2, 0x38($sp)
    ctx->pc = 0x1ff714u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 56), (uint16_t)GPR_U32(ctx, 6));
    // 0x1ff718: 0xe7ac0040  swc1        $f12, 0x40($sp)
    ctx->pc = 0x1ff718u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x1ff71c: 0xe7ad0048  swc1        $f13, 0x48($sp)
    ctx->pc = 0x1ff71cu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x1ff720: 0xe7ae0050  swc1        $f14, 0x50($sp)
    ctx->pc = 0x1ff720u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x1ff724: 0xa7a70058  sh          $a3, 0x58($sp)
    ctx->pc = 0x1ff724u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 88), (uint16_t)GPR_U32(ctx, 7));
    // 0x1ff728: 0x97a30028  lhu         $v1, 0x28($sp)
    ctx->pc = 0x1ff728u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1ff72c: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1ff72cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1ff730: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1ff730u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1ff734: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff738: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1ff738u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ff73c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ff73cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ff740: 0x2463ab30  addiu       $v1, $v1, -0x54D0
    ctx->pc = 0x1ff740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945584));
    // 0x1ff744: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff748: 0x9463001e  lhu         $v1, 0x1E($v1)
    ctx->pc = 0x1ff748u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 30)));
    // 0x1ff74c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1ff74cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1ff750: 0x1460006a  bnez        $v1, . + 4 + (0x6A << 2)
    ctx->pc = 0x1FF750u;
    {
        const bool branch_taken_0x1ff750 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ff750) {
            ctx->pc = 0x1FF8FCu;
            goto label_1ff8fc;
        }
    }
    ctx->pc = 0x1FF758u;
    // 0x1ff758: 0xc080234  jal         func_2008D0
    ctx->pc = 0x1FF758u;
    SET_GPR_U32(ctx, 31, 0x1FF760u);
    ctx->pc = 0x2008D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2008D0u, 0x1FF758u, 0x1FF760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF760u;
label_1ff760:
    // 0x1ff760: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1ff760u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ff764: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x1ff764u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff768: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x1ff768u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1ff76c: 0x10830063  beq         $a0, $v1, . + 4 + (0x63 << 2)
    ctx->pc = 0x1FF76Cu;
    {
        const bool branch_taken_0x1ff76c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ff76c) {
            ctx->pc = 0x1FF8FCu;
            goto label_1ff8fc;
        }
    }
    ctx->pc = 0x1FF774u;
    // 0x1ff774: 0x97a50028  lhu         $a1, 0x28($sp)
    ctx->pc = 0x1ff774u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1ff778: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1ff778u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff77c: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x1ff77cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1ff780: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ff780u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ff784: 0x2463b090  addiu       $v1, $v1, -0x4F70
    ctx->pc = 0x1ff784u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946960));
    // 0x1ff788: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff788u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff78c: 0xa4650026  sh          $a1, 0x26($v1)
    ctx->pc = 0x1ff78cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 38), (uint16_t)GPR_U32(ctx, 5));
    // 0x1ff790: 0x97a50038  lhu         $a1, 0x38($sp)
    ctx->pc = 0x1ff790u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1ff794: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1ff794u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff798: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x1ff798u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1ff79c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ff79cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ff7a0: 0x2463b090  addiu       $v1, $v1, -0x4F70
    ctx->pc = 0x1ff7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946960));
    // 0x1ff7a4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff7a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff7a8: 0xa465002a  sh          $a1, 0x2A($v1)
    ctx->pc = 0x1ff7a8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 42), (uint16_t)GPR_U32(ctx, 5));
    // 0x1ff7ac: 0x97a50030  lhu         $a1, 0x30($sp)
    ctx->pc = 0x1ff7acu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ff7b0: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1ff7b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff7b4: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x1ff7b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1ff7b8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ff7b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ff7bc: 0x2463b090  addiu       $v1, $v1, -0x4F70
    ctx->pc = 0x1ff7bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946960));
    // 0x1ff7c0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff7c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff7c4: 0xa465002c  sh          $a1, 0x2C($v1)
    ctx->pc = 0x1ff7c4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 44), (uint16_t)GPR_U32(ctx, 5));
    // 0x1ff7c8: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x1ff7c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ff7cc: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1ff7ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff7d0: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x1ff7d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1ff7d4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ff7d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ff7d8: 0x2463b090  addiu       $v1, $v1, -0x4F70
    ctx->pc = 0x1ff7d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946960));
    // 0x1ff7dc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff7dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff7e0: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1ff7e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1ff7e4: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x1ff7e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ff7e8: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1ff7e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff7ec: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x1ff7ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1ff7f0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ff7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ff7f4: 0x2463b090  addiu       $v1, $v1, -0x4F70
    ctx->pc = 0x1ff7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946960));
    // 0x1ff7f8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff7f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff7fc: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x1ff7fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x1ff800: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x1ff800u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ff804: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1ff804u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff808: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x1ff808u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1ff80c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ff80cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ff810: 0x2463b090  addiu       $v1, $v1, -0x4F70
    ctx->pc = 0x1ff810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946960));
    // 0x1ff814: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff818: 0xe4600008  swc1        $f0, 0x8($v1)
    ctx->pc = 0x1ff818u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x1ff81c: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1ff81cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff820: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x1ff820u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1ff824: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ff824u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ff828: 0x2463b090  addiu       $v1, $v1, -0x4F70
    ctx->pc = 0x1ff828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946960));
    // 0x1ff82c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff82cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff830: 0xa4600028  sh          $zero, 0x28($v1)
    ctx->pc = 0x1ff830u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 40), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ff834: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1ff834u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff838: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x1ff838u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1ff83c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ff83cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ff840: 0x2463b090  addiu       $v1, $v1, -0x4F70
    ctx->pc = 0x1ff840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946960));
    // 0x1ff844: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff844u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff848: 0xa4600030  sh          $zero, 0x30($v1)
    ctx->pc = 0x1ff848u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 48), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ff84c: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1ff84cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff850: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x1ff850u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1ff854: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ff854u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ff858: 0x2463b090  addiu       $v1, $v1, -0x4F70
    ctx->pc = 0x1ff858u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946960));
    // 0x1ff85c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff85cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff860: 0xa460002e  sh          $zero, 0x2E($v1)
    ctx->pc = 0x1ff860u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 46), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ff864: 0x97a50058  lhu         $a1, 0x58($sp)
    ctx->pc = 0x1ff864u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1ff868: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1ff868u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff86c: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x1ff86cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1ff870: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ff870u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ff874: 0x2463b090  addiu       $v1, $v1, -0x4F70
    ctx->pc = 0x1ff874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946960));
    // 0x1ff878: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff878u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff87c: 0xa4650032  sh          $a1, 0x32($v1)
    ctx->pc = 0x1ff87cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 50), (uint16_t)GPR_U32(ctx, 5));
    // 0x1ff880: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1ff880u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ff884: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1ff884u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff888: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x1ff888u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1ff88c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ff88cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ff890: 0x2463b090  addiu       $v1, $v1, -0x4F70
    ctx->pc = 0x1ff890u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946960));
    // 0x1ff894: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff894u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff898: 0xa4650034  sh          $a1, 0x34($v1)
    ctx->pc = 0x1ff898u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 52), (uint16_t)GPR_U32(ctx, 5));
    // 0x1ff89c: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1ff89cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff8a0: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x1ff8a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1ff8a4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ff8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ff8a8: 0x2463b090  addiu       $v1, $v1, -0x4F70
    ctx->pc = 0x1ff8a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946960));
    // 0x1ff8ac: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1ff8acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff8b0: 0x94830034  lhu         $v1, 0x34($a0)
    ctx->pc = 0x1ff8b0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x1ff8b4: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x1ff8b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x1ff8b8: 0xa4830034  sh          $v1, 0x34($a0)
    ctx->pc = 0x1ff8b8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 52), (uint16_t)GPR_U32(ctx, 3));
    // 0x1ff8bc: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1ff8bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff8c0: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x1ff8c0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1ff8c4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ff8c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ff8c8: 0x2463b090  addiu       $v1, $v1, -0x4F70
    ctx->pc = 0x1ff8c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946960));
    // 0x1ff8cc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff8ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff8d0: 0x94630026  lhu         $v1, 0x26($v1)
    ctx->pc = 0x1ff8d0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 38)));
    // 0x1ff8d4: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1ff8d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1ff8d8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1ff8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1ff8dc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff8dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff8e0: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1ff8e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ff8e4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ff8e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ff8e8: 0x2463ab30  addiu       $v1, $v1, -0x54D0
    ctx->pc = 0x1ff8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945584));
    // 0x1ff8ec: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1ff8ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff8f0: 0x94830022  lhu         $v1, 0x22($a0)
    ctx->pc = 0x1ff8f0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 34)));
    // 0x1ff8f4: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x1ff8f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x1ff8f8: 0xa4830022  sh          $v1, 0x22($a0)
    ctx->pc = 0x1ff8f8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 34), (uint16_t)GPR_U32(ctx, 3));
label_1ff8fc:
    // 0x1ff8fc: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1ff8fcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ff900: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ff900u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ff904: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x1ff904u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1ff908: 0x3e00008  jr          $ra
    ctx->pc = 0x1FF908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FF908u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FF910u;
}
