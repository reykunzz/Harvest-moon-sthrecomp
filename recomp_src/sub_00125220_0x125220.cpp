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

// Function: sub_00125220
// Address: 0x125220 - 0x125920
void sub_00125220_0x125220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00125220_0x125220");
#endif

    switch (ctx->pc) {
        case 0x125298u: goto label_125298;
        case 0x1252fcu: goto label_1252fc;
        case 0x12533cu: goto label_12533c;
        case 0x125368u: goto label_125368;
        case 0x125384u: goto label_125384;
        case 0x125390u: goto label_125390;
        case 0x12539cu: goto label_12539c;
        case 0x1253c4u: goto label_1253c4;
        case 0x1253ecu: goto label_1253ec;
        case 0x125434u: goto label_125434;
        case 0x125460u: goto label_125460;
        case 0x12548cu: goto label_12548c;
        case 0x1254a8u: goto label_1254a8;
        case 0x1254ecu: goto label_1254ec;
        case 0x12558cu: goto label_12558c;
        case 0x1255f4u: goto label_1255f4;
        case 0x12565cu: goto label_12565c;
        case 0x125680u: goto label_125680;
        case 0x1257a8u: goto label_1257a8;
        case 0x12583cu: goto label_12583c;
        case 0x12588cu: goto label_12588c;
        case 0x1258b8u: goto label_1258b8;
        case 0x1258e4u: goto label_1258e4;
        default: break;
    }

    ctx->pc = 0x125220u;

    // 0x125220: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x125220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x125224: 0x7fbf0040  sq          $ra, 0x40($sp)
    ctx->pc = 0x125224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 31));
    // 0x125228: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x125228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x12522c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x12522cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x125230: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x125230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x125234: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x125234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x125238: 0x8f878760  lw          $a3, -0x78A0($gp)
    ctx->pc = 0x125238u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x12523c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x12523cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x125240: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x125240u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x125244: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x125244u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x125248: 0x38180  sll         $s0, $v1, 6
    ctx->pc = 0x125248u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x12524c: 0x3406ffff  ori         $a2, $zero, 0xFFFF
    ctx->pc = 0x12524cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x125250: 0x2071821  addu        $v1, $s0, $a3
    ctx->pc = 0x125250u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
    // 0x125254: 0x946401a8  lhu         $a0, 0x1A8($v1)
    ctx->pc = 0x125254u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 424)));
    // 0x125258: 0x10860093  beq         $a0, $a2, . + 4 + (0x93 << 2)
    ctx->pc = 0x125258u;
    {
        const bool branch_taken_0x125258 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 6));
        if (branch_taken_0x125258) {
            ctx->pc = 0x1254A8u;
            goto label_1254a8;
        }
    }
    ctx->pc = 0x125260u;
    // 0x125260: 0x906201bd  lbu         $v0, 0x1BD($v1)
    ctx->pc = 0x125260u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 445)));
    // 0x125264: 0x28410004  slti        $at, $v0, 0x4
    ctx->pc = 0x125264u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x125268: 0x1020004c  beqz        $at, . + 4 + (0x4C << 2)
    ctx->pc = 0x125268u;
    {
        const bool branch_taken_0x125268 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x125268) {
            ctx->pc = 0x12539Cu;
            goto label_12539c;
        }
    }
    ctx->pc = 0x125270u;
    // 0x125270: 0x946301a6  lhu         $v1, 0x1A6($v1)
    ctx->pc = 0x125270u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 422)));
    // 0x125274: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x125274u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x125278: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x125278u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x12527c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x12527cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x125280: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x125280u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x125284: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x125284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x125288: 0x944201a4  lhu         $v0, 0x1A4($v0)
    ctx->pc = 0x125288u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 420)));
    // 0x12528c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x12528cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x125290: 0xc047f5c  jal         func_11FD70
    ctx->pc = 0x125290u;
    SET_GPR_U32(ctx, 31, 0x125298u);
    ctx->pc = 0x125294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125290u;
    // 0x125294: 0x3044ffff  andi        $a0, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD70u, 0x125290u, 0x125298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125298u;
label_125298:
    // 0x125298: 0x8f858760  lw          $a1, -0x78A0($gp)
    ctx->pc = 0x125298u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x12529c: 0x27b10080  addiu       $s1, $sp, 0x80
    ctx->pc = 0x12529cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1252a0: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1252a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1252a4: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x1252a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1252a8: 0x27b20084  addiu       $s2, $sp, 0x84
    ctx->pc = 0x1252a8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x1252ac: 0x2051021  addu        $v0, $s0, $a1
    ctx->pc = 0x1252acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x1252b0: 0xc4410040  lwc1        $f1, 0x40($v0)
    ctx->pc = 0x1252b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1252b4: 0x27b30088  addiu       $s3, $sp, 0x88
    ctx->pc = 0x1252b4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x1252b8: 0x70803628  paddub      $a2, $a0, $zero
    ctx->pc = 0x1252b8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x1252bc: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1252bcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1252c0: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x1252c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x1252c4: 0xc4410044  lwc1        $f1, 0x44($v0)
    ctx->pc = 0x1252c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1252c8: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x1252c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1252cc: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1252ccu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1252d0: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x1252d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x1252d4: 0xc4410048  lwc1        $f1, 0x48($v0)
    ctx->pc = 0x1252d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1252d8: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x1252d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1252dc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1252dcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1252e0: 0xe6600000  swc1        $f0, 0x0($s3)
    ctx->pc = 0x1252e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x1252e4: 0x944301a6  lhu         $v1, 0x1A6($v0)
    ctx->pc = 0x1252e4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 422)));
    // 0x1252e8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1252e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1252ec: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1252ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1252f0: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x1252f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1252f4: 0xc04a274  jal         func_1289D0
    ctx->pc = 0x1252F4u;
    SET_GPR_U32(ctx, 31, 0x1252FCu);
    ctx->pc = 0x1252F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1252F4u;
    // 0x1252f8: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1289D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1289D0u, 0x1252F4u, 0x1252FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1252FCu;
label_1252fc:
    // 0x1252fc: 0x8f848760  lw          $a0, -0x78A0($gp)
    ctx->pc = 0x1252fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x125300: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x125300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x125304: 0x2042821  addu        $a1, $s0, $a0
    ctx->pc = 0x125304u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x125308: 0x90a401bd  lbu         $a0, 0x1BD($a1)
    ctx->pc = 0x125308u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 445)));
    // 0x12530c: 0x10830020  beq         $a0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x12530Cu;
    {
        const bool branch_taken_0x12530c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x12530c) {
            ctx->pc = 0x125390u;
            goto label_125390;
        }
    }
    ctx->pc = 0x125314u;
    // 0x125314: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x125314u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x125318: 0x1083001a  beq         $a0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x125318u;
    {
        const bool branch_taken_0x125318 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x125318) {
            ctx->pc = 0x125384u;
            goto label_125384;
        }
    }
    ctx->pc = 0x125320u;
    // 0x125320: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x125320u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x125324: 0x10830010  beq         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x125324u;
    {
        const bool branch_taken_0x125324 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x125324) {
            ctx->pc = 0x125368u;
            goto label_125368;
        }
    }
    ctx->pc = 0x12532Cu;
    // 0x12532c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x12532Cu;
    {
        const bool branch_taken_0x12532c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x12532c) {
            ctx->pc = 0x12533Cu;
            goto label_12533c;
        }
    }
    ctx->pc = 0x125334u;
    // 0x125334: 0x10000172  b           . + 4 + (0x172 << 2)
    ctx->pc = 0x125334u;
    {
        const bool branch_taken_0x125334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125334u;
        // 0x125338: 0x7bbf0040  lq          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125334) {
            ctx->pc = 0x125900u;
            goto label_125900;
        }
    }
    ctx->pc = 0x12533Cu;
label_12533c:
    // 0x12533c: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x12533cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125340: 0xe4a00030  swc1        $f0, 0x30($a1)
    ctx->pc = 0x125340u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 48), bits); }
    // 0x125344: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x125344u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x125348: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x125348u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12534c: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x12534cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x125350: 0xe4600034  swc1        $f0, 0x34($v1)
    ctx->pc = 0x125350u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 52), bits); }
    // 0x125354: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x125354u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x125358: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x125358u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12535c: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x12535cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x125360: 0x10000166  b           . + 4 + (0x166 << 2)
    ctx->pc = 0x125360u;
    {
        const bool branch_taken_0x125360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125360u;
        // 0x125364: 0xe4600038  swc1        $f0, 0x38($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 56), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x125360) {
            ctx->pc = 0x1258FCu;
            goto label_1258fc;
        }
    }
    ctx->pc = 0x125368u;
label_125368:
    // 0x125368: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x125368u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12536c: 0xe4a00030  swc1        $f0, 0x30($a1)
    ctx->pc = 0x12536cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 48), bits); }
    // 0x125370: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x125370u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x125374: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x125374u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125378: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x125378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x12537c: 0x1000015f  b           . + 4 + (0x15F << 2)
    ctx->pc = 0x12537Cu;
    {
        const bool branch_taken_0x12537c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12537Cu;
        // 0x125380: 0xe4600038  swc1        $f0, 0x38($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 56), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12537c) {
            ctx->pc = 0x1258FCu;
            goto label_1258fc;
        }
    }
    ctx->pc = 0x125384u;
label_125384:
    // 0x125384: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x125384u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125388: 0x1000015c  b           . + 4 + (0x15C << 2)
    ctx->pc = 0x125388u;
    {
        const bool branch_taken_0x125388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12538Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125388u;
        // 0x12538c: 0xe4a00034  swc1        $f0, 0x34($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 52), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x125388) {
            ctx->pc = 0x1258FCu;
            goto label_1258fc;
        }
    }
    ctx->pc = 0x125390u;
label_125390:
    // 0x125390: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x125390u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125394: 0x10000159  b           . + 4 + (0x159 << 2)
    ctx->pc = 0x125394u;
    {
        const bool branch_taken_0x125394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125394u;
        // 0x125398: 0xe4a00034  swc1        $f0, 0x34($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 52), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x125394) {
            ctx->pc = 0x1258FCu;
            goto label_1258fc;
        }
    }
    ctx->pc = 0x12539Cu;
label_12539c:
    // 0x12539c: 0x946301a6  lhu         $v1, 0x1A6($v1)
    ctx->pc = 0x12539cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 422)));
    // 0x1253a0: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x1253a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1253a4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1253a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1253a8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1253a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1253ac: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x1253acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1253b0: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x1253b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1253b4: 0x944201a4  lhu         $v0, 0x1A4($v0)
    ctx->pc = 0x1253b4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 420)));
    // 0x1253b8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1253b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1253bc: 0xc047f5c  jal         func_11FD70
    ctx->pc = 0x1253BCu;
    SET_GPR_U32(ctx, 31, 0x1253C4u);
    ctx->pc = 0x1253C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1253BCu;
    // 0x1253c0: 0x3044ffff  andi        $a0, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD70u, 0x1253BCu, 0x1253C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1253C4u;
label_1253c4:
    // 0x1253c4: 0x8f858760  lw          $a1, -0x78A0($gp)
    ctx->pc = 0x1253c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1253c8: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1253c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1253cc: 0x70803628  paddub      $a2, $a0, $zero
    ctx->pc = 0x1253ccu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x1253d0: 0x2051021  addu        $v0, $s0, $a1
    ctx->pc = 0x1253d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x1253d4: 0x944301a6  lhu         $v1, 0x1A6($v0)
    ctx->pc = 0x1253d4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 422)));
    // 0x1253d8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1253d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1253dc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1253dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1253e0: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x1253e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1253e4: 0xc04a274  jal         func_1289D0
    ctx->pc = 0x1253E4u;
    SET_GPR_U32(ctx, 31, 0x1253ECu);
    ctx->pc = 0x1253E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1253E4u;
    // 0x1253e8: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1289D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1289D0u, 0x1253E4u, 0x1253ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1253ECu;
label_1253ec:
    // 0x1253ec: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x1253ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1253f0: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1253f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1253f4: 0x27b10094  addiu       $s1, $sp, 0x94
    ctx->pc = 0x1253f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x1253f8: 0x27b20098  addiu       $s2, $sp, 0x98
    ctx->pc = 0x1253f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x1253fc: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x1253fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x125400: 0xc4600040  lwc1        $f0, 0x40($v1)
    ctx->pc = 0x125400u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125404: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x125404u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x125408: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x125408u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x12540c: 0x70803628  paddub      $a2, $a0, $zero
    ctx->pc = 0x12540cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x125410: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x125410u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x125414: 0xe7a00090  swc1        $f0, 0x90($sp)
    ctx->pc = 0x125414u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x125418: 0xc4600044  lwc1        $f0, 0x44($v1)
    ctx->pc = 0x125418u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12541c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x12541cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x125420: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x125420u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x125424: 0xc4600048  lwc1        $f0, 0x48($v1)
    ctx->pc = 0x125424u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125428: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x125428u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x12542c: 0xc04a29c  jal         func_128A70
    ctx->pc = 0x12542Cu;
    SET_GPR_U32(ctx, 31, 0x125434u);
    ctx->pc = 0x125430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12542Cu;
    // 0x125430: 0xafa2009c  sw          $v0, 0x9C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128A70u, 0x12542Cu, 0x125434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125434u;
label_125434:
    // 0x125434: 0x8f848760  lw          $a0, -0x78A0($gp)
    ctx->pc = 0x125434u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x125438: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x125438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x12543c: 0x2042821  addu        $a1, $s0, $a0
    ctx->pc = 0x12543cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x125440: 0x90a401bd  lbu         $a0, 0x1BD($a1)
    ctx->pc = 0x125440u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 445)));
    // 0x125444: 0x10830011  beq         $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x125444u;
    {
        const bool branch_taken_0x125444 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x125444) {
            ctx->pc = 0x12548Cu;
            goto label_12548c;
        }
    }
    ctx->pc = 0x12544Cu;
    // 0x12544c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x12544cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x125450: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x125450u;
    {
        const bool branch_taken_0x125450 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x125450) {
            ctx->pc = 0x125460u;
            goto label_125460;
        }
    }
    ctx->pc = 0x125458u;
    // 0x125458: 0x10000128  b           . + 4 + (0x128 << 2)
    ctx->pc = 0x125458u;
    {
        const bool branch_taken_0x125458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x125458) {
            ctx->pc = 0x1258FCu;
            goto label_1258fc;
        }
    }
    ctx->pc = 0x125460u;
label_125460:
    // 0x125460: 0xc7a00090  lwc1        $f0, 0x90($sp)
    ctx->pc = 0x125460u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125464: 0xe4a00030  swc1        $f0, 0x30($a1)
    ctx->pc = 0x125464u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 48), bits); }
    // 0x125468: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x125468u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x12546c: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x12546cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125470: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x125470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x125474: 0xe4600034  swc1        $f0, 0x34($v1)
    ctx->pc = 0x125474u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 52), bits); }
    // 0x125478: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x125478u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x12547c: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x12547cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125480: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x125480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x125484: 0x1000011d  b           . + 4 + (0x11D << 2)
    ctx->pc = 0x125484u;
    {
        const bool branch_taken_0x125484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125484u;
        // 0x125488: 0xe4600038  swc1        $f0, 0x38($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 56), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x125484) {
            ctx->pc = 0x1258FCu;
            goto label_1258fc;
        }
    }
    ctx->pc = 0x12548Cu;
label_12548c:
    // 0x12548c: 0xc7a00090  lwc1        $f0, 0x90($sp)
    ctx->pc = 0x12548cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125490: 0xe4a00030  swc1        $f0, 0x30($a1)
    ctx->pc = 0x125490u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 48), bits); }
    // 0x125494: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x125494u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x125498: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x125498u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12549c: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x12549cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1254a0: 0x10000116  b           . + 4 + (0x116 << 2)
    ctx->pc = 0x1254A0u;
    {
        const bool branch_taken_0x1254a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1254A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1254A0u;
        // 0x1254a4: 0xe4600038  swc1        $f0, 0x38($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 56), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1254a0) {
            ctx->pc = 0x1258FCu;
            goto label_1258fc;
        }
    }
    ctx->pc = 0x1254A8u;
label_1254a8:
    // 0x1254a8: 0x906501bd  lbu         $a1, 0x1BD($v1)
    ctx->pc = 0x1254a8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 445)));
    // 0x1254ac: 0x28a10004  slti        $at, $a1, 0x4
    ctx->pc = 0x1254acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1254b0: 0x102000e2  beqz        $at, . + 4 + (0xE2 << 2)
    ctx->pc = 0x1254B0u;
    {
        const bool branch_taken_0x1254b0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1254b0) {
            ctx->pc = 0x12583Cu;
            goto label_12583c;
        }
    }
    ctx->pc = 0x1254B8u;
    // 0x1254b8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1254b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1254bc: 0x10a40071  beq         $a1, $a0, . + 4 + (0x71 << 2)
    ctx->pc = 0x1254BCu;
    {
        const bool branch_taken_0x1254bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x1254C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1254BCu;
        // 0x1254c0: 0x24e801a6  addiu       $t0, $a3, 0x1A6 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 422));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1254bc) {
            ctx->pc = 0x125684u;
            goto label_125684;
        }
    }
    ctx->pc = 0x1254C4u;
    // 0x1254c4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1254c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1254c8: 0x10a4004b  beq         $a1, $a0, . + 4 + (0x4B << 2)
    ctx->pc = 0x1254C8u;
    {
        const bool branch_taken_0x1254c8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x1254CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1254C8u;
        // 0x1254cc: 0x24e801a6  addiu       $t0, $a3, 0x1A6 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 422));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1254c8) {
            ctx->pc = 0x1255F8u;
            goto label_1255f8;
        }
    }
    ctx->pc = 0x1254D0u;
    // 0x1254d0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1254d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1254d4: 0x10a4002d  beq         $a1, $a0, . + 4 + (0x2D << 2)
    ctx->pc = 0x1254D4u;
    {
        const bool branch_taken_0x1254d4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x1254d4) {
            ctx->pc = 0x12558Cu;
            goto label_12558c;
        }
    }
    ctx->pc = 0x1254DCu;
    // 0x1254dc: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1254DCu;
    {
        const bool branch_taken_0x1254dc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1254dc) {
            ctx->pc = 0x1254ECu;
            goto label_1254ec;
        }
    }
    ctx->pc = 0x1254E4u;
    // 0x1254e4: 0x10000105  b           . + 4 + (0x105 << 2)
    ctx->pc = 0x1254E4u;
    {
        const bool branch_taken_0x1254e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1254e4) {
            ctx->pc = 0x1258FCu;
            goto label_1258fc;
        }
    }
    ctx->pc = 0x1254ECu;
label_1254ec:
    // 0x1254ec: 0x946501a6  lhu         $a1, 0x1A6($v1)
    ctx->pc = 0x1254ecu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 422)));
    // 0x1254f0: 0xc4600040  lwc1        $f0, 0x40($v1)
    ctx->pc = 0x1254f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1254f4: 0x24e60030  addiu       $a2, $a3, 0x30
    ctx->pc = 0x1254f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 48));
    // 0x1254f8: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x1254f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1254fc: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x1254fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x125500: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x125500u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x125504: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x125504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x125508: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x125508u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x12550c: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x12550cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x125510: 0xd01821  addu        $v1, $a2, $s0
    ctx->pc = 0x125510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x125514: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x125514u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x125518: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x125518u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x12551c: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x12551cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x125520: 0x24660034  addiu       $a2, $v1, 0x34
    ctx->pc = 0x125520u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 52));
    // 0x125524: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x125524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x125528: 0x946501a6  lhu         $a1, 0x1A6($v1)
    ctx->pc = 0x125528u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 422)));
    // 0x12552c: 0xc4600044  lwc1        $f0, 0x44($v1)
    ctx->pc = 0x12552cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125530: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x125530u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x125534: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x125534u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x125538: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x125538u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x12553c: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x12553cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x125540: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x125540u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x125544: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x125544u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x125548: 0xd01821  addu        $v1, $a2, $s0
    ctx->pc = 0x125548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x12554c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x12554cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x125550: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x125550u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x125554: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x125554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x125558: 0x2032021  addu        $a0, $s0, $v1
    ctx->pc = 0x125558u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x12555c: 0x948501a6  lhu         $a1, 0x1A6($a0)
    ctx->pc = 0x12555cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 422)));
    // 0x125560: 0xc4800048  lwc1        $f0, 0x48($a0)
    ctx->pc = 0x125560u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125564: 0x24660038  addiu       $a2, $v1, 0x38
    ctx->pc = 0x125564u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 56));
    // 0x125568: 0xd01821  addu        $v1, $a2, $s0
    ctx->pc = 0x125568u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x12556c: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x12556cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x125570: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x125570u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x125574: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x125574u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x125578: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x125578u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x12557c: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x12557cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x125580: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x125580u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x125584: 0x100000dd  b           . + 4 + (0xDD << 2)
    ctx->pc = 0x125584u;
    {
        const bool branch_taken_0x125584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125584u;
        // 0x125588: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x125584) {
            ctx->pc = 0x1258FCu;
            goto label_1258fc;
        }
    }
    ctx->pc = 0x12558Cu;
label_12558c:
    // 0x12558c: 0x946501a6  lhu         $a1, 0x1A6($v1)
    ctx->pc = 0x12558cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 422)));
    // 0x125590: 0xc4600040  lwc1        $f0, 0x40($v1)
    ctx->pc = 0x125590u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125594: 0x24e60030  addiu       $a2, $a3, 0x30
    ctx->pc = 0x125594u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 48));
    // 0x125598: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x125598u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x12559c: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x12559cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1255a0: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x1255a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x1255a4: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x1255a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x1255a8: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1255a8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1255ac: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x1255acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1255b0: 0xd01821  addu        $v1, $a2, $s0
    ctx->pc = 0x1255b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x1255b4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1255b4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1255b8: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1255b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1255bc: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x1255bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1255c0: 0x2032021  addu        $a0, $s0, $v1
    ctx->pc = 0x1255c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1255c4: 0x948501a6  lhu         $a1, 0x1A6($a0)
    ctx->pc = 0x1255c4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 422)));
    // 0x1255c8: 0xc4800048  lwc1        $f0, 0x48($a0)
    ctx->pc = 0x1255c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1255cc: 0x24660038  addiu       $a2, $v1, 0x38
    ctx->pc = 0x1255ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 56));
    // 0x1255d0: 0xd01821  addu        $v1, $a2, $s0
    ctx->pc = 0x1255d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x1255d4: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x1255d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1255d8: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x1255d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1255dc: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x1255dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x1255e0: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x1255e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x1255e4: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x1255e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1255e8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1255e8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1255ec: 0x100000c3  b           . + 4 + (0xC3 << 2)
    ctx->pc = 0x1255ECu;
    {
        const bool branch_taken_0x1255ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1255F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1255ECu;
        // 0x1255f0: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1255ec) {
            ctx->pc = 0x1258FCu;
            goto label_1258fc;
        }
    }
    ctx->pc = 0x1255F4u;
label_1255f4:
    // 0x1255f4: 0x24e801a6  addiu       $t0, $a3, 0x1A6
    ctx->pc = 0x1255f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 422));
label_1255f8:
    // 0x1255f8: 0x1102021  addu        $a0, $t0, $s0
    ctx->pc = 0x1255f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 16)));
    // 0x1255fc: 0x94850000  lhu         $a1, 0x0($a0)
    ctx->pc = 0x1255fcu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x125600: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x125600u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x125604: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x125604u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x125608: 0x44980  sll         $t1, $a0, 6
    ctx->pc = 0x125608u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x12560c: 0x1092021  addu        $a0, $t0, $t1
    ctx->pc = 0x12560cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x125610: 0x94840000  lhu         $a0, 0x0($a0)
    ctx->pc = 0x125610u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x125614: 0x10860012  beq         $a0, $a2, . + 4 + (0x12 << 2)
    ctx->pc = 0x125614u;
    {
        const bool branch_taken_0x125614 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 6));
        ctx->pc = 0x125618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125614u;
        // 0x125618: 0x24e50034  addiu       $a1, $a3, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125614) {
            ctx->pc = 0x125660u;
            goto label_125660;
        }
    }
    ctx->pc = 0x12561Cu;
    // 0x12561c: 0xc4600044  lwc1        $f0, 0x44($v1)
    ctx->pc = 0x12561cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125620: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x125620u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x125624: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x125624u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x125628: 0x24e60034  addiu       $a2, $a3, 0x34
    ctx->pc = 0x125628u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 52));
    // 0x12562c: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x12562cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x125630: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x125630u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x125634: 0xc91821  addu        $v1, $a2, $t1
    ctx->pc = 0x125634u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x125638: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x125638u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x12563c: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x12563cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x125640: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x125640u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x125644: 0xc4820000  lwc1        $f2, 0x0($a0)
    ctx->pc = 0x125644u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x125648: 0xd01821  addu        $v1, $a2, $s0
    ctx->pc = 0x125648u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x12564c: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x12564cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x125650: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x125650u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x125654: 0x100000a9  b           . + 4 + (0xA9 << 2)
    ctx->pc = 0x125654u;
    {
        const bool branch_taken_0x125654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125654u;
        // 0x125658: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x125654) {
            ctx->pc = 0x1258FCu;
            goto label_1258fc;
        }
    }
    ctx->pc = 0x12565Cu;
label_12565c:
    // 0x12565c: 0x24e50034  addiu       $a1, $a3, 0x34
    ctx->pc = 0x12565cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 52));
label_125660:
    // 0x125660: 0xc4610044  lwc1        $f1, 0x44($v1)
    ctx->pc = 0x125660u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x125664: 0xa92021  addu        $a0, $a1, $t1
    ctx->pc = 0x125664u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x125668: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x125668u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12566c: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x12566cu;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x125670: 0xb01821  addu        $v1, $a1, $s0
    ctx->pc = 0x125670u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x125674: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x125674u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x125678: 0x100000a0  b           . + 4 + (0xA0 << 2)
    ctx->pc = 0x125678u;
    {
        const bool branch_taken_0x125678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12567Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125678u;
        // 0x12567c: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x125678) {
            ctx->pc = 0x1258FCu;
            goto label_1258fc;
        }
    }
    ctx->pc = 0x125680u;
label_125680:
    // 0x125680: 0x24e801a6  addiu       $t0, $a3, 0x1A6
    ctx->pc = 0x125680u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 422));
label_125684:
    // 0x125684: 0x1102021  addu        $a0, $t0, $s0
    ctx->pc = 0x125684u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 16)));
    // 0x125688: 0x94850000  lhu         $a1, 0x0($a0)
    ctx->pc = 0x125688u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x12568c: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x12568cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x125690: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x125690u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x125694: 0x42980  sll         $a1, $a0, 6
    ctx->pc = 0x125694u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x125698: 0x1052021  addu        $a0, $t0, $a1
    ctx->pc = 0x125698u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x12569c: 0x94840000  lhu         $a0, 0x0($a0)
    ctx->pc = 0x12569cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1256a0: 0x10860041  beq         $a0, $a2, . + 4 + (0x41 << 2)
    ctx->pc = 0x1256A0u;
    {
        const bool branch_taken_0x1256a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 6));
        if (branch_taken_0x1256a0) {
            ctx->pc = 0x1257A8u;
            goto label_1257a8;
        }
    }
    ctx->pc = 0x1256A8u;
    // 0x1256a8: 0xc4600040  lwc1        $f0, 0x40($v1)
    ctx->pc = 0x1256a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1256ac: 0x24e60030  addiu       $a2, $a3, 0x30
    ctx->pc = 0x1256acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 48));
    // 0x1256b0: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1256b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1256b4: 0xc51821  addu        $v1, $a2, $a1
    ctx->pc = 0x1256b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x1256b8: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1256b8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1256bc: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x1256bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1256c0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1256c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1256c4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1256c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1256c8: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x1256c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1256cc: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x1256ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x1256d0: 0xc4620000  lwc1        $f2, 0x0($v1)
    ctx->pc = 0x1256d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1256d4: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x1256d4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x1256d8: 0xd01821  addu        $v1, $a2, $s0
    ctx->pc = 0x1256d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x1256dc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1256dcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1256e0: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1256e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1256e4: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x1256e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1256e8: 0x24680034  addiu       $t0, $v1, 0x34
    ctx->pc = 0x1256e8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 52));
    // 0x1256ec: 0x246601a6  addiu       $a2, $v1, 0x1A6
    ctx->pc = 0x1256ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 422));
    // 0x1256f0: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x1256f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1256f4: 0xc4600044  lwc1        $f0, 0x44($v1)
    ctx->pc = 0x1256f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1256f8: 0xd01821  addu        $v1, $a2, $s0
    ctx->pc = 0x1256f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x1256fc: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1256fcu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x125700: 0x94650000  lhu         $a1, 0x0($v1)
    ctx->pc = 0x125700u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x125704: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x125704u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x125708: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x125708u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x12570c: 0x43980  sll         $a3, $a0, 6
    ctx->pc = 0x12570cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x125710: 0xc72021  addu        $a0, $a2, $a3
    ctx->pc = 0x125710u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x125714: 0x94850000  lhu         $a1, 0x0($a0)
    ctx->pc = 0x125714u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x125718: 0x1101821  addu        $v1, $t0, $s0
    ctx->pc = 0x125718u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 16)));
    // 0x12571c: 0x1072021  addu        $a0, $t0, $a3
    ctx->pc = 0x12571cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x125720: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x125720u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x125724: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x125724u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x125728: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x125728u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x12572c: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x12572cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x125730: 0x1042021  addu        $a0, $t0, $a0
    ctx->pc = 0x125730u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x125734: 0xc4820000  lwc1        $f2, 0x0($a0)
    ctx->pc = 0x125734u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x125738: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x125738u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x12573c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x12573cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x125740: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x125740u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x125744: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x125744u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x125748: 0x24680038  addiu       $t0, $v1, 0x38
    ctx->pc = 0x125748u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 56));
    // 0x12574c: 0x246601a6  addiu       $a2, $v1, 0x1A6
    ctx->pc = 0x12574cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 422));
    // 0x125750: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x125750u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x125754: 0xc4600048  lwc1        $f0, 0x48($v1)
    ctx->pc = 0x125754u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125758: 0xd01821  addu        $v1, $a2, $s0
    ctx->pc = 0x125758u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x12575c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x12575cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x125760: 0x94650000  lhu         $a1, 0x0($v1)
    ctx->pc = 0x125760u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x125764: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x125764u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x125768: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x125768u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x12576c: 0x43980  sll         $a3, $a0, 6
    ctx->pc = 0x12576cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x125770: 0xc72021  addu        $a0, $a2, $a3
    ctx->pc = 0x125770u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x125774: 0x94850000  lhu         $a1, 0x0($a0)
    ctx->pc = 0x125774u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x125778: 0x1101821  addu        $v1, $t0, $s0
    ctx->pc = 0x125778u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 16)));
    // 0x12577c: 0x1072021  addu        $a0, $t0, $a3
    ctx->pc = 0x12577cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x125780: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x125780u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x125784: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x125784u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x125788: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x125788u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x12578c: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x12578cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x125790: 0x1042021  addu        $a0, $t0, $a0
    ctx->pc = 0x125790u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x125794: 0xc4820000  lwc1        $f2, 0x0($a0)
    ctx->pc = 0x125794u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x125798: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x125798u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x12579c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x12579cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1257a0: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x1257A0u;
    {
        const bool branch_taken_0x1257a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1257A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1257A0u;
        // 0x1257a4: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1257a0) {
            ctx->pc = 0x1258FCu;
            goto label_1258fc;
        }
    }
    ctx->pc = 0x1257A8u;
label_1257a8:
    // 0x1257a8: 0xc4610040  lwc1        $f1, 0x40($v1)
    ctx->pc = 0x1257a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1257ac: 0x24e40030  addiu       $a0, $a3, 0x30
    ctx->pc = 0x1257acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 48));
    // 0x1257b0: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x1257b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1257b4: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x1257b4u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x1257b8: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1257b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1257bc: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1257bcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1257c0: 0x901821  addu        $v1, $a0, $s0
    ctx->pc = 0x1257c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x1257c4: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1257c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1257c8: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x1257c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1257cc: 0x24660034  addiu       $a2, $v1, 0x34
    ctx->pc = 0x1257ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 52));
    // 0x1257d0: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x1257d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1257d4: 0x946501a6  lhu         $a1, 0x1A6($v1)
    ctx->pc = 0x1257d4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 422)));
    // 0x1257d8: 0xc4600044  lwc1        $f0, 0x44($v1)
    ctx->pc = 0x1257d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1257dc: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x1257dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1257e0: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x1257e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1257e4: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x1257e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x1257e8: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x1257e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x1257ec: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1257ecu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1257f0: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x1257f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1257f4: 0xd01821  addu        $v1, $a2, $s0
    ctx->pc = 0x1257f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x1257f8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1257f8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1257fc: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1257fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x125800: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x125800u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x125804: 0x2032021  addu        $a0, $s0, $v1
    ctx->pc = 0x125804u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x125808: 0xc4800048  lwc1        $f0, 0x48($a0)
    ctx->pc = 0x125808u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12580c: 0x948501a6  lhu         $a1, 0x1A6($a0)
    ctx->pc = 0x12580cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 422)));
    // 0x125810: 0x24660038  addiu       $a2, $v1, 0x38
    ctx->pc = 0x125810u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 56));
    // 0x125814: 0xd01821  addu        $v1, $a2, $s0
    ctx->pc = 0x125814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x125818: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x125818u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x12581c: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x12581cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x125820: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x125820u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x125824: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x125824u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x125828: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x125828u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x12582c: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x12582cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x125830: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x125830u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x125834: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x125834u;
    {
        const bool branch_taken_0x125834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125834u;
        // 0x125838: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x125834) {
            ctx->pc = 0x1258FCu;
            goto label_1258fc;
        }
    }
    ctx->pc = 0x12583Cu;
label_12583c:
    // 0x12583c: 0xc4600040  lwc1        $f0, 0x40($v1)
    ctx->pc = 0x12583cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125840: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x125840u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x125844: 0x27b10094  addiu       $s1, $sp, 0x94
    ctx->pc = 0x125844u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x125848: 0x27b20098  addiu       $s2, $sp, 0x98
    ctx->pc = 0x125848u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x12584c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x12584cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x125850: 0xe7a00090  swc1        $f0, 0x90($sp)
    ctx->pc = 0x125850u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x125854: 0xc4600044  lwc1        $f0, 0x44($v1)
    ctx->pc = 0x125854u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125858: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x125858u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x12585c: 0x70803628  paddub      $a2, $a0, $zero
    ctx->pc = 0x12585cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x125860: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x125860u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x125864: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x125864u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x125868: 0xc4600048  lwc1        $f0, 0x48($v1)
    ctx->pc = 0x125868u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12586c: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x12586cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x125870: 0xafa2009c  sw          $v0, 0x9C($sp)
    ctx->pc = 0x125870u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
    // 0x125874: 0x946301a6  lhu         $v1, 0x1A6($v1)
    ctx->pc = 0x125874u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 422)));
    // 0x125878: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x125878u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x12587c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x12587cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x125880: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x125880u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x125884: 0xc04a29c  jal         func_128A70
    ctx->pc = 0x125884u;
    SET_GPR_U32(ctx, 31, 0x12588Cu);
    ctx->pc = 0x125888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125884u;
    // 0x125888: 0xe22821  addu        $a1, $a3, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128A70u, 0x125884u, 0x12588Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12588Cu;
label_12588c:
    // 0x12588c: 0x8f848760  lw          $a0, -0x78A0($gp)
    ctx->pc = 0x12588cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x125890: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x125890u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x125894: 0x2042821  addu        $a1, $s0, $a0
    ctx->pc = 0x125894u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x125898: 0x90a401bd  lbu         $a0, 0x1BD($a1)
    ctx->pc = 0x125898u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 445)));
    // 0x12589c: 0x10830011  beq         $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x12589Cu;
    {
        const bool branch_taken_0x12589c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x12589c) {
            ctx->pc = 0x1258E4u;
            goto label_1258e4;
        }
    }
    ctx->pc = 0x1258A4u;
    // 0x1258a4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1258a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1258a8: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1258A8u;
    {
        const bool branch_taken_0x1258a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1258a8) {
            ctx->pc = 0x1258B8u;
            goto label_1258b8;
        }
    }
    ctx->pc = 0x1258B0u;
    // 0x1258b0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1258B0u;
    {
        const bool branch_taken_0x1258b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1258b0) {
            ctx->pc = 0x1258FCu;
            goto label_1258fc;
        }
    }
    ctx->pc = 0x1258B8u;
label_1258b8:
    // 0x1258b8: 0xc7a00090  lwc1        $f0, 0x90($sp)
    ctx->pc = 0x1258b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1258bc: 0xe4a00030  swc1        $f0, 0x30($a1)
    ctx->pc = 0x1258bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 48), bits); }
    // 0x1258c0: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x1258c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1258c4: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x1258c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1258c8: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x1258c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1258cc: 0xe4600034  swc1        $f0, 0x34($v1)
    ctx->pc = 0x1258ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 52), bits); }
    // 0x1258d0: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x1258d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1258d4: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x1258d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1258d8: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x1258d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1258dc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1258DCu;
    {
        const bool branch_taken_0x1258dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1258E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1258DCu;
        // 0x1258e0: 0xe4600038  swc1        $f0, 0x38($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 56), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1258dc) {
            ctx->pc = 0x1258FCu;
            goto label_1258fc;
        }
    }
    ctx->pc = 0x1258E4u;
label_1258e4:
    // 0x1258e4: 0xc7a00090  lwc1        $f0, 0x90($sp)
    ctx->pc = 0x1258e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1258e8: 0xe4a00030  swc1        $f0, 0x30($a1)
    ctx->pc = 0x1258e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 48), bits); }
    // 0x1258ec: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x1258ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1258f0: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x1258f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1258f4: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x1258f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1258f8: 0xe4600038  swc1        $f0, 0x38($v1)
    ctx->pc = 0x1258f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 56), bits); }
label_1258fc:
    // 0x1258fc: 0x7bbf0040  lq          $ra, 0x40($sp)
    ctx->pc = 0x1258fcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_125900:
    // 0x125900: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x125900u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x125904: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x125904u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x125908: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x125908u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12590c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12590cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x125910: 0x3e00008  jr          $ra
    ctx->pc = 0x125910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x125914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125910u;
        // 0x125914: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x125910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x125918u;
    // 0x125918: 0x0  nop
    ctx->pc = 0x125918u;
    // NOP
    // 0x12591c: 0x0  nop
    ctx->pc = 0x12591cu;
    // NOP
    ctx->pc = 0x125920u;
}
