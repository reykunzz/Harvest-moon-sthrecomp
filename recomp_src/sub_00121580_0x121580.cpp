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

// Function: sub_00121580
// Address: 0x121580 - 0x121720
void sub_00121580_0x121580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00121580_0x121580");
#endif

    switch (ctx->pc) {
        case 0x121618u: goto label_121618;
        case 0x121640u: goto label_121640;
        case 0x121654u: goto label_121654;
        case 0x121680u: goto label_121680;
        case 0x1216e4u: goto label_1216e4;
        case 0x1216f8u: goto label_1216f8;
        default: break;
    }

    ctx->pc = 0x121580u;

    // 0x121580: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x121580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x121584: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x121584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x121588: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x121588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12158c: 0xc4c30000  lwc1        $f3, 0x0($a2)
    ctx->pc = 0x12158cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x121590: 0xc4c20004  lwc1        $f2, 0x4($a2)
    ctx->pc = 0x121590u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x121594: 0xc4c10008  lwc1        $f1, 0x8($a2)
    ctx->pc = 0x121594u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x121598: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x121598u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x12159c: 0xc4c0000c  lwc1        $f0, 0xC($a2)
    ctx->pc = 0x12159cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1215a0: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1215a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1215a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1215a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1215a8: 0xe4a30000  swc1        $f3, 0x0($a1)
    ctx->pc = 0x1215a8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x1215ac: 0xe4a20004  swc1        $f2, 0x4($a1)
    ctx->pc = 0x1215acu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x1215b0: 0xe4a10008  swc1        $f1, 0x8($a1)
    ctx->pc = 0x1215b0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
    // 0x1215b4: 0x14620032  bne         $v1, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x1215B4u;
    {
        const bool branch_taken_0x1215b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1215B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1215B4u;
        // 0x1215b8: 0xe4a0000c  swc1        $f0, 0xC($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1215b4) {
            ctx->pc = 0x121680u;
            goto label_121680;
        }
    }
    ctx->pc = 0x1215BCu;
    // 0x1215bc: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1215bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1215c0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1215c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1215c4: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x1215c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1215c8: 0x460f0003  div.s       $f0, $f0, $f15
    ctx->pc = 0x1215c8u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[15]); ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[15]); }
    // 0x1215cc: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1215ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1215d0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1215d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1215d4: 0x8f858754  lw          $a1, -0x78AC($gp)
    ctx->pc = 0x1215d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x1215d8: 0x28180  sll         $s0, $v0, 6
    ctx->pc = 0x1215d8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1215dc: 0x2051021  addu        $v0, $s0, $a1
    ctx->pc = 0x1215dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x1215e0: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1215e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1215e4: 0xe44001b0  swc1        $f0, 0x1B0($v0)
    ctx->pc = 0x1215e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 432), bits); }
    // 0x1215e8: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x1215e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x1215ec: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1215ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1215f0: 0xc44001b0  lwc1        $f0, 0x1B0($v0)
    ctx->pc = 0x1215f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1215f4: 0xe44001b4  swc1        $f0, 0x1B4($v0)
    ctx->pc = 0x1215f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 436), bits); }
    // 0x1215f8: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x1215f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x1215fc: 0xe7ac0030  swc1        $f12, 0x30($sp)
    ctx->pc = 0x1215fcu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x121600: 0xe7ad0034  swc1        $f13, 0x34($sp)
    ctx->pc = 0x121600u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x121604: 0xe7ae0038  swc1        $f14, 0x38($sp)
    ctx->pc = 0x121604u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x121608: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x121608u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    // 0x12160c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x12160cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x121610: 0xc04a20c  jal         func_128830
    ctx->pc = 0x121610u;
    SET_GPR_U32(ctx, 31, 0x121618u);
    ctx->pc = 0x121614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121610u;
    // 0x121614: 0x244400c0  addiu       $a0, $v0, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128830u, 0x121610u, 0x121618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121618u;
label_121618:
    // 0x121618: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x121618u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x12161c: 0x24020200  addiu       $v0, $zero, 0x200
    ctx->pc = 0x12161cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x121620: 0x2032021  addu        $a0, $s0, $v1
    ctx->pc = 0x121620u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x121624: 0x948301be  lhu         $v1, 0x1BE($a0)
    ctx->pc = 0x121624u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 446)));
    // 0x121628: 0x30630200  andi        $v1, $v1, 0x200
    ctx->pc = 0x121628u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
    // 0x12162c: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x12162Cu;
    {
        const bool branch_taken_0x12162c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x12162c) {
            ctx->pc = 0x121640u;
            goto label_121640;
        }
    }
    ctx->pc = 0x121634u;
    // 0x121634: 0x248400b0  addiu       $a0, $a0, 0xB0
    ctx->pc = 0x121634u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 176));
    // 0x121638: 0xc04a20c  jal         func_128830
    ctx->pc = 0x121638u;
    SET_GPR_U32(ctx, 31, 0x121640u);
    ctx->pc = 0x12163Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121638u;
    // 0x12163c: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128830u, 0x121638u, 0x121640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121640u;
label_121640:
    // 0x121640: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x121640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x121644: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x121644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x121648: 0x244400d0  addiu       $a0, $v0, 0xD0
    ctx->pc = 0x121648u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 208));
    // 0x12164c: 0xc04a01c  jal         func_128070
    ctx->pc = 0x12164Cu;
    SET_GPR_U32(ctx, 31, 0x121654u);
    ctx->pc = 0x121650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12164Cu;
    // 0x121650: 0x244500b0  addiu       $a1, $v0, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128070u, 0x12164Cu, 0x121654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121654u;
label_121654:
    // 0x121654: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x121654u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x121658: 0x2032021  addu        $a0, $s0, $v1
    ctx->pc = 0x121658u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x12165c: 0x948301be  lhu         $v1, 0x1BE($a0)
    ctx->pc = 0x12165cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 446)));
    // 0x121660: 0x34630200  ori         $v1, $v1, 0x200
    ctx->pc = 0x121660u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)512);
    // 0x121664: 0xa48301be  sh          $v1, 0x1BE($a0)
    ctx->pc = 0x121664u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 446), (uint16_t)GPR_U32(ctx, 3));
    // 0x121668: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x121668u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x12166c: 0x2032021  addu        $a0, $s0, $v1
    ctx->pc = 0x12166cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x121670: 0x948301be  lhu         $v1, 0x1BE($a0)
    ctx->pc = 0x121670u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 446)));
    // 0x121674: 0x3063fbff  andi        $v1, $v1, 0xFBFF
    ctx->pc = 0x121674u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64511);
    // 0x121678: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x121678u;
    {
        const bool branch_taken_0x121678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12167Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121678u;
        // 0x12167c: 0xa48301be  sh          $v1, 0x1BE($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 446), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121678) {
            ctx->pc = 0x12170Cu;
            goto label_12170c;
        }
    }
    ctx->pc = 0x121680u;
label_121680:
    // 0x121680: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x121680u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x121684: 0x8f848754  lw          $a0, -0x78AC($gp)
    ctx->pc = 0x121684u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x121688: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x121688u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x12168c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x12168cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x121690: 0x28180  sll         $s0, $v0, 6
    ctx->pc = 0x121690u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x121694: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x121694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x121698: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x121698u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x12169c: 0x948301be  lhu         $v1, 0x1BE($a0)
    ctx->pc = 0x12169cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 446)));
    // 0x1216a0: 0x30630400  andi        $v1, $v1, 0x400
    ctx->pc = 0x1216a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1024);
    // 0x1216a4: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1216A4u;
    {
        const bool branch_taken_0x1216a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1216a4) {
            ctx->pc = 0x1216D0u;
            goto label_1216d0;
        }
    }
    ctx->pc = 0x1216ACu;
    // 0x1216ac: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1216acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1216b0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1216b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1216b4: 0x0  nop
    ctx->pc = 0x1216b4u;
    // NOP
    // 0x1216b8: 0x460f0003  div.s       $f0, $f0, $f15
    ctx->pc = 0x1216b8u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[15]); ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[15]); }
    // 0x1216bc: 0xe48001b0  swc1        $f0, 0x1B0($a0)
    ctx->pc = 0x1216bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 432), bits); }
    // 0x1216c0: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x1216c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x1216c4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1216c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1216c8: 0xc44001b0  lwc1        $f0, 0x1B0($v0)
    ctx->pc = 0x1216c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1216cc: 0xe44001b4  swc1        $f0, 0x1B4($v0)
    ctx->pc = 0x1216ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 436), bits); }
label_1216d0:
    // 0x1216d0: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x1216d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x1216d4: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1216d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1216d8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1216d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1216dc: 0xc04a20c  jal         func_128830
    ctx->pc = 0x1216DCu;
    SET_GPR_U32(ctx, 31, 0x1216E4u);
    ctx->pc = 0x1216E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1216DCu;
    // 0x1216e0: 0x244400c0  addiu       $a0, $v0, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128830u, 0x1216DCu, 0x1216E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1216E4u;
label_1216e4:
    // 0x1216e4: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x1216e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x1216e8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1216e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1216ec: 0x244400d0  addiu       $a0, $v0, 0xD0
    ctx->pc = 0x1216ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 208));
    // 0x1216f0: 0xc04a01c  jal         func_128070
    ctx->pc = 0x1216F0u;
    SET_GPR_U32(ctx, 31, 0x1216F8u);
    ctx->pc = 0x1216F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1216F0u;
    // 0x1216f4: 0x244500b0  addiu       $a1, $v0, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128070u, 0x1216F0u, 0x1216F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1216F8u;
label_1216f8:
    // 0x1216f8: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x1216f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x1216fc: 0x2032021  addu        $a0, $s0, $v1
    ctx->pc = 0x1216fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x121700: 0x948301be  lhu         $v1, 0x1BE($a0)
    ctx->pc = 0x121700u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 446)));
    // 0x121704: 0x34630400  ori         $v1, $v1, 0x400
    ctx->pc = 0x121704u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1024);
    // 0x121708: 0xa48301be  sh          $v1, 0x1BE($a0)
    ctx->pc = 0x121708u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 446), (uint16_t)GPR_U32(ctx, 3));
label_12170c:
    // 0x12170c: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x12170cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x121710: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x121710u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x121714: 0x3e00008  jr          $ra
    ctx->pc = 0x121714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x121718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121714u;
        // 0x121718: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x121714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12171Cu;
    // 0x12171c: 0x0  nop
    ctx->pc = 0x12171cu;
    // NOP
    ctx->pc = 0x121720u;
}
