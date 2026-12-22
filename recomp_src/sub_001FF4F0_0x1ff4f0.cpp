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

// Function: sub_001FF4F0
// Address: 0x1ff4f0 - 0x1ff700
void sub_001FF4F0_0x1ff4f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FF4F0_0x1ff4f0");
#endif

    switch (ctx->pc) {
        case 0x1ff54cu: goto label_1ff54c;
        default: break;
    }

    ctx->pc = 0x1ff4f0u;

    // 0x1ff4f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1ff4f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1ff4f4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1ff4f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1ff4f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ff4f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ff4fc: 0xa7a40020  sh          $a0, 0x20($sp)
    ctx->pc = 0x1ff4fcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 4));
    // 0x1ff500: 0xa7a50028  sh          $a1, 0x28($sp)
    ctx->pc = 0x1ff500u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 5));
    // 0x1ff504: 0xa7a60030  sh          $a2, 0x30($sp)
    ctx->pc = 0x1ff504u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 6));
    // 0x1ff508: 0xe7ac0038  swc1        $f12, 0x38($sp)
    ctx->pc = 0x1ff508u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x1ff50c: 0xe7ad0040  swc1        $f13, 0x40($sp)
    ctx->pc = 0x1ff50cu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x1ff510: 0xe7ae0048  swc1        $f14, 0x48($sp)
    ctx->pc = 0x1ff510u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x1ff514: 0x97a30020  lhu         $v1, 0x20($sp)
    ctx->pc = 0x1ff514u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ff518: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1ff518u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1ff51c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1ff51cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1ff520: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff520u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff524: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1ff524u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ff528: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ff528u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ff52c: 0x2463ab30  addiu       $v1, $v1, -0x54D0
    ctx->pc = 0x1ff52cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945584));
    // 0x1ff530: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff530u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff534: 0x9463001e  lhu         $v1, 0x1E($v1)
    ctx->pc = 0x1ff534u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 30)));
    // 0x1ff538: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1ff538u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1ff53c: 0x14600069  bnez        $v1, . + 4 + (0x69 << 2)
    ctx->pc = 0x1FF53Cu;
    {
        const bool branch_taken_0x1ff53c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ff53c) {
            ctx->pc = 0x1FF6E4u;
            goto label_1ff6e4;
        }
    }
    ctx->pc = 0x1FF544u;
    // 0x1ff544: 0xc080234  jal         func_2008D0
    ctx->pc = 0x1FF544u;
    SET_GPR_U32(ctx, 31, 0x1FF54Cu);
    ctx->pc = 0x2008D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2008D0u, 0x1FF544u, 0x1FF54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF54Cu;
label_1ff54c:
    // 0x1ff54c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1ff54cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ff550: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x1ff550u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff554: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x1ff554u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1ff558: 0x10830062  beq         $a0, $v1, . + 4 + (0x62 << 2)
    ctx->pc = 0x1FF558u;
    {
        const bool branch_taken_0x1ff558 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ff558) {
            ctx->pc = 0x1FF6E4u;
            goto label_1ff6e4;
        }
    }
    ctx->pc = 0x1FF560u;
    // 0x1ff560: 0x97a50020  lhu         $a1, 0x20($sp)
    ctx->pc = 0x1ff560u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ff564: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1ff564u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff568: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x1ff568u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1ff56c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ff56cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ff570: 0x2463b090  addiu       $v1, $v1, -0x4F70
    ctx->pc = 0x1ff570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946960));
    // 0x1ff574: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff574u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff578: 0xa4650026  sh          $a1, 0x26($v1)
    ctx->pc = 0x1ff578u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 38), (uint16_t)GPR_U32(ctx, 5));
    // 0x1ff57c: 0x97a50030  lhu         $a1, 0x30($sp)
    ctx->pc = 0x1ff57cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ff580: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1ff580u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff584: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x1ff584u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1ff588: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ff588u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ff58c: 0x2463b090  addiu       $v1, $v1, -0x4F70
    ctx->pc = 0x1ff58cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946960));
    // 0x1ff590: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff590u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff594: 0xa465002a  sh          $a1, 0x2A($v1)
    ctx->pc = 0x1ff594u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 42), (uint16_t)GPR_U32(ctx, 5));
    // 0x1ff598: 0x97a50028  lhu         $a1, 0x28($sp)
    ctx->pc = 0x1ff598u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1ff59c: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1ff59cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff5a0: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x1ff5a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1ff5a4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ff5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ff5a8: 0x2463b090  addiu       $v1, $v1, -0x4F70
    ctx->pc = 0x1ff5a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946960));
    // 0x1ff5ac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff5acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff5b0: 0xa465002c  sh          $a1, 0x2C($v1)
    ctx->pc = 0x1ff5b0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 44), (uint16_t)GPR_U32(ctx, 5));
    // 0x1ff5b4: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x1ff5b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ff5b8: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1ff5b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff5bc: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x1ff5bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1ff5c0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ff5c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ff5c4: 0x2463b090  addiu       $v1, $v1, -0x4F70
    ctx->pc = 0x1ff5c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946960));
    // 0x1ff5c8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff5c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff5cc: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1ff5ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1ff5d0: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x1ff5d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ff5d4: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1ff5d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff5d8: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x1ff5d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1ff5dc: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ff5dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ff5e0: 0x2463b090  addiu       $v1, $v1, -0x4F70
    ctx->pc = 0x1ff5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946960));
    // 0x1ff5e4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff5e8: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x1ff5e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x1ff5ec: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x1ff5ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ff5f0: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1ff5f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff5f4: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x1ff5f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1ff5f8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ff5f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ff5fc: 0x2463b090  addiu       $v1, $v1, -0x4F70
    ctx->pc = 0x1ff5fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946960));
    // 0x1ff600: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff604: 0xe4600008  swc1        $f0, 0x8($v1)
    ctx->pc = 0x1ff604u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x1ff608: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1ff608u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff60c: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x1ff60cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1ff610: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ff610u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ff614: 0x2463b090  addiu       $v1, $v1, -0x4F70
    ctx->pc = 0x1ff614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946960));
    // 0x1ff618: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff618u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff61c: 0xa4600028  sh          $zero, 0x28($v1)
    ctx->pc = 0x1ff61cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 40), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ff620: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1ff620u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff624: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x1ff624u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1ff628: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ff628u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ff62c: 0x2463b090  addiu       $v1, $v1, -0x4F70
    ctx->pc = 0x1ff62cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946960));
    // 0x1ff630: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff634: 0xa4600030  sh          $zero, 0x30($v1)
    ctx->pc = 0x1ff634u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 48), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ff638: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1ff638u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff63c: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x1ff63cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1ff640: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ff640u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ff644: 0x2463b090  addiu       $v1, $v1, -0x4F70
    ctx->pc = 0x1ff644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946960));
    // 0x1ff648: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff648u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff64c: 0xa460002e  sh          $zero, 0x2E($v1)
    ctx->pc = 0x1ff64cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 46), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ff650: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1ff650u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff654: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x1ff654u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1ff658: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ff658u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ff65c: 0x2463b090  addiu       $v1, $v1, -0x4F70
    ctx->pc = 0x1ff65cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946960));
    // 0x1ff660: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff664: 0xa4600032  sh          $zero, 0x32($v1)
    ctx->pc = 0x1ff664u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 50), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ff668: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1ff668u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ff66c: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1ff66cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff670: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x1ff670u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1ff674: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ff674u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ff678: 0x2463b090  addiu       $v1, $v1, -0x4F70
    ctx->pc = 0x1ff678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946960));
    // 0x1ff67c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff67cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff680: 0xa4650034  sh          $a1, 0x34($v1)
    ctx->pc = 0x1ff680u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 52), (uint16_t)GPR_U32(ctx, 5));
    // 0x1ff684: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1ff684u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff688: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x1ff688u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1ff68c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ff68cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ff690: 0x2463b090  addiu       $v1, $v1, -0x4F70
    ctx->pc = 0x1ff690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946960));
    // 0x1ff694: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1ff694u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff698: 0x94830034  lhu         $v1, 0x34($a0)
    ctx->pc = 0x1ff698u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x1ff69c: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x1ff69cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x1ff6a0: 0xa4830034  sh          $v1, 0x34($a0)
    ctx->pc = 0x1ff6a0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 52), (uint16_t)GPR_U32(ctx, 3));
    // 0x1ff6a4: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1ff6a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff6a8: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x1ff6a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1ff6ac: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ff6acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ff6b0: 0x2463b090  addiu       $v1, $v1, -0x4F70
    ctx->pc = 0x1ff6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946960));
    // 0x1ff6b4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff6b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff6b8: 0x94630026  lhu         $v1, 0x26($v1)
    ctx->pc = 0x1ff6b8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 38)));
    // 0x1ff6bc: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1ff6bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1ff6c0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1ff6c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1ff6c4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff6c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff6c8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1ff6c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ff6cc: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ff6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ff6d0: 0x2463ab30  addiu       $v1, $v1, -0x54D0
    ctx->pc = 0x1ff6d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945584));
    // 0x1ff6d4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1ff6d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff6d8: 0x94830022  lhu         $v1, 0x22($a0)
    ctx->pc = 0x1ff6d8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 34)));
    // 0x1ff6dc: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x1ff6dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x1ff6e0: 0xa4830022  sh          $v1, 0x22($a0)
    ctx->pc = 0x1ff6e0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 34), (uint16_t)GPR_U32(ctx, 3));
label_1ff6e4:
    // 0x1ff6e4: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1ff6e4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ff6e8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ff6e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ff6ec: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1ff6ecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1ff6f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1FF6F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FF6F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FF6F8u;
    // 0x1ff6f8: 0x0  nop
    ctx->pc = 0x1ff6f8u;
    // NOP
    // 0x1ff6fc: 0x0  nop
    ctx->pc = 0x1ff6fcu;
    // NOP
    ctx->pc = 0x1ff700u;
}
