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

// Function: sub_00124180
// Address: 0x124180 - 0x1243c0
void sub_00124180_0x124180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00124180_0x124180");
#endif

    switch (ctx->pc) {
        case 0x1241f4u: goto label_1241f4;
        case 0x124258u: goto label_124258;
        case 0x124298u: goto label_124298;
        case 0x1242c4u: goto label_1242c4;
        case 0x1242f4u: goto label_1242f4;
        case 0x124324u: goto label_124324;
        case 0x124354u: goto label_124354;
        default: break;
    }

    ctx->pc = 0x124180u;

    // 0x124180: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x124180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x124184: 0x7fbf0050  sq          $ra, 0x50($sp)
    ctx->pc = 0x124184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 31));
    // 0x124188: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x124188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x12418c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x12418cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x124190: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x124190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x124194: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x124194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x124198: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x124198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12419c: 0x8f868760  lw          $a2, -0x78A0($gp)
    ctx->pc = 0x12419cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1241a0: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1241a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1241a4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1241a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1241a8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1241a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1241ac: 0x38180  sll         $s0, $v1, 6
    ctx->pc = 0x1241acu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1241b0: 0x70a0a628  paddub      $s4, $a1, $zero
    ctx->pc = 0x1241b0u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x1241b4: 0x2062821  addu        $a1, $s0, $a2
    ctx->pc = 0x1241b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x1241b8: 0x94a401a6  lhu         $a0, 0x1A6($a1)
    ctx->pc = 0x1241b8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 422)));
    // 0x1241bc: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x1241bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1241c0: 0x10830064  beq         $a0, $v1, . + 4 + (0x64 << 2)
    ctx->pc = 0x1241C0u;
    {
        const bool branch_taken_0x1241c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1241c0) {
            ctx->pc = 0x124354u;
            goto label_124354;
        }
    }
    ctx->pc = 0x1241C8u;
    // 0x1241c8: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1241c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1241cc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1241ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1241d0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1241d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1241d4: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x1241d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1241d8: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1241d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1241dc: 0x94a201a8  lhu         $v0, 0x1A8($a1)
    ctx->pc = 0x1241dcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 424)));
    // 0x1241e0: 0x946301a4  lhu         $v1, 0x1A4($v1)
    ctx->pc = 0x1241e0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 420)));
    // 0x1241e4: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x1241e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1241e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1241e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1241ec: 0xc047f5c  jal         func_11FD70
    ctx->pc = 0x1241ECu;
    SET_GPR_U32(ctx, 31, 0x1241F4u);
    ctx->pc = 0x1241F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1241ECu;
    // 0x1241f0: 0x3044ffff  andi        $a0, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD70u, 0x1241ECu, 0x1241F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1241F4u;
label_1241f4:
    // 0x1241f4: 0x8f858760  lw          $a1, -0x78A0($gp)
    ctx->pc = 0x1241f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1241f8: 0x27b10090  addiu       $s1, $sp, 0x90
    ctx->pc = 0x1241f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1241fc: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1241fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x124200: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x124200u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x124204: 0x27b20094  addiu       $s2, $sp, 0x94
    ctx->pc = 0x124204u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x124208: 0x2051021  addu        $v0, $s0, $a1
    ctx->pc = 0x124208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x12420c: 0xc4410040  lwc1        $f1, 0x40($v0)
    ctx->pc = 0x12420cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x124210: 0x27b30098  addiu       $s3, $sp, 0x98
    ctx->pc = 0x124210u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x124214: 0x70803628  paddub      $a2, $a0, $zero
    ctx->pc = 0x124214u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x124218: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x124218u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x12421c: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x12421cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x124220: 0xc4410044  lwc1        $f1, 0x44($v0)
    ctx->pc = 0x124220u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x124224: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x124224u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x124228: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x124228u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x12422c: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x12422cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x124230: 0xc4410048  lwc1        $f1, 0x48($v0)
    ctx->pc = 0x124230u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x124234: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x124234u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x124238: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x124238u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x12423c: 0xe6600000  swc1        $f0, 0x0($s3)
    ctx->pc = 0x12423cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x124240: 0x944301a6  lhu         $v1, 0x1A6($v0)
    ctx->pc = 0x124240u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 422)));
    // 0x124244: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x124244u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x124248: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x124248u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12424c: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x12424cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x124250: 0xc04a274  jal         func_1289D0
    ctx->pc = 0x124250u;
    SET_GPR_U32(ctx, 31, 0x124258u);
    ctx->pc = 0x124254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124250u;
    // 0x124254: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1289D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1289D0u, 0x124250u, 0x124258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124258u;
label_124258:
    // 0x124258: 0x8f848760  lw          $a0, -0x78A0($gp)
    ctx->pc = 0x124258u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x12425c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x12425cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x124260: 0x2042821  addu        $a1, $s0, $a0
    ctx->pc = 0x124260u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x124264: 0x90a401bd  lbu         $a0, 0x1BD($a1)
    ctx->pc = 0x124264u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 445)));
    // 0x124268: 0x1083002e  beq         $a0, $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x124268u;
    {
        const bool branch_taken_0x124268 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x124268) {
            ctx->pc = 0x124324u;
            goto label_124324;
        }
    }
    ctx->pc = 0x124270u;
    // 0x124270: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x124270u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x124274: 0x1083001f  beq         $a0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x124274u;
    {
        const bool branch_taken_0x124274 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x124274) {
            ctx->pc = 0x1242F4u;
            goto label_1242f4;
        }
    }
    ctx->pc = 0x12427Cu;
    // 0x12427c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x12427cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x124280: 0x10830010  beq         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x124280u;
    {
        const bool branch_taken_0x124280 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x124280) {
            ctx->pc = 0x1242C4u;
            goto label_1242c4;
        }
    }
    ctx->pc = 0x124288u;
    // 0x124288: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x124288u;
    {
        const bool branch_taken_0x124288 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x124288) {
            ctx->pc = 0x124298u;
            goto label_124298;
        }
    }
    ctx->pc = 0x124290u;
    // 0x124290: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x124290u;
    {
        const bool branch_taken_0x124290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124290u;
        // 0x124294: 0x7bbf0050  lq          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124290) {
            ctx->pc = 0x124398u;
            goto label_124398;
        }
    }
    ctx->pc = 0x124298u;
label_124298:
    // 0x124298: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x124298u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12429c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x12429cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1242a0: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x1242a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x1242a4: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x1242a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1242a8: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1242a8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1242ac: 0xe6800004  swc1        $f0, 0x4($s4)
    ctx->pc = 0x1242acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4), bits); }
    // 0x1242b0: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x1242b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1242b4: 0xe6800008  swc1        $f0, 0x8($s4)
    ctx->pc = 0x1242b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 8), bits); }
    // 0x1242b8: 0xc7a0009c  lwc1        $f0, 0x9C($sp)
    ctx->pc = 0x1242b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 156)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1242bc: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x1242BCu;
    {
        const bool branch_taken_0x1242bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1242C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1242BCu;
        // 0x1242c0: 0xe680000c  swc1        $f0, 0xC($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1242bc) {
            ctx->pc = 0x124394u;
            goto label_124394;
        }
    }
    ctx->pc = 0x1242C4u;
label_1242c4:
    // 0x1242c4: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x1242c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1242c8: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1242c8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1242cc: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x1242ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x1242d0: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x1242d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1242d4: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x1242d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1242d8: 0xc4600044  lwc1        $f0, 0x44($v1)
    ctx->pc = 0x1242d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1242dc: 0xe6800004  swc1        $f0, 0x4($s4)
    ctx->pc = 0x1242dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4), bits); }
    // 0x1242e0: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x1242e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1242e4: 0xe6800008  swc1        $f0, 0x8($s4)
    ctx->pc = 0x1242e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 8), bits); }
    // 0x1242e8: 0xc7a0009c  lwc1        $f0, 0x9C($sp)
    ctx->pc = 0x1242e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 156)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1242ec: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x1242ECu;
    {
        const bool branch_taken_0x1242ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1242F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1242ECu;
        // 0x1242f0: 0xe680000c  swc1        $f0, 0xC($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1242ec) {
            ctx->pc = 0x124394u;
            goto label_124394;
        }
    }
    ctx->pc = 0x1242F4u;
label_1242f4:
    // 0x1242f4: 0xc4a00040  lwc1        $f0, 0x40($a1)
    ctx->pc = 0x1242f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1242f8: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x1242f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x1242fc: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x1242fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x124300: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x124300u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x124304: 0xe6800004  swc1        $f0, 0x4($s4)
    ctx->pc = 0x124304u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4), bits); }
    // 0x124308: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x124308u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x12430c: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x12430cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x124310: 0xc4600048  lwc1        $f0, 0x48($v1)
    ctx->pc = 0x124310u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x124314: 0xe6800008  swc1        $f0, 0x8($s4)
    ctx->pc = 0x124314u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 8), bits); }
    // 0x124318: 0xc7a0009c  lwc1        $f0, 0x9C($sp)
    ctx->pc = 0x124318u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 156)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12431c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x12431Cu;
    {
        const bool branch_taken_0x12431c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12431Cu;
        // 0x124320: 0xe680000c  swc1        $f0, 0xC($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12431c) {
            ctx->pc = 0x124394u;
            goto label_124394;
        }
    }
    ctx->pc = 0x124324u;
label_124324:
    // 0x124324: 0xc4a00040  lwc1        $f0, 0x40($a1)
    ctx->pc = 0x124324u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x124328: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x124328u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x12432c: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x12432cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x124330: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x124330u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x124334: 0xe6800004  swc1        $f0, 0x4($s4)
    ctx->pc = 0x124334u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4), bits); }
    // 0x124338: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x124338u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x12433c: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x12433cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x124340: 0xc4600048  lwc1        $f0, 0x48($v1)
    ctx->pc = 0x124340u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x124344: 0xe6800008  swc1        $f0, 0x8($s4)
    ctx->pc = 0x124344u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 8), bits); }
    // 0x124348: 0xc7a0009c  lwc1        $f0, 0x9C($sp)
    ctx->pc = 0x124348u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 156)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12434c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x12434Cu;
    {
        const bool branch_taken_0x12434c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12434Cu;
        // 0x124350: 0xe680000c  swc1        $f0, 0xC($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12434c) {
            ctx->pc = 0x124394u;
            goto label_124394;
        }
    }
    ctx->pc = 0x124354u;
label_124354:
    // 0x124354: 0xc4a00040  lwc1        $f0, 0x40($a1)
    ctx->pc = 0x124354u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x124358: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x124358u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x12435c: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x12435cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x124360: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x124360u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x124364: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x124364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x124368: 0xc4600044  lwc1        $f0, 0x44($v1)
    ctx->pc = 0x124368u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12436c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x12436cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x124370: 0xe6800004  swc1        $f0, 0x4($s4)
    ctx->pc = 0x124370u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4), bits); }
    // 0x124374: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x124374u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x124378: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x124378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x12437c: 0xc4600048  lwc1        $f0, 0x48($v1)
    ctx->pc = 0x12437cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x124380: 0xe6800008  swc1        $f0, 0x8($s4)
    ctx->pc = 0x124380u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 8), bits); }
    // 0x124384: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x124384u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x124388: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x124388u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x12438c: 0xc460004c  lwc1        $f0, 0x4C($v1)
    ctx->pc = 0x12438cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x124390: 0xe680000c  swc1        $f0, 0xC($s4)
    ctx->pc = 0x124390u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 12), bits); }
label_124394:
    // 0x124394: 0x7bbf0050  lq          $ra, 0x50($sp)
    ctx->pc = 0x124394u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_124398:
    // 0x124398: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x124398u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x12439c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x12439cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1243a0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1243a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1243a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1243a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1243a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1243a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1243ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1243ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1243B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1243ACu;
        // 0x1243b0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1243ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1243B4u;
    // 0x1243b4: 0x0  nop
    ctx->pc = 0x1243b4u;
    // NOP
    // 0x1243b8: 0x0  nop
    ctx->pc = 0x1243b8u;
    // NOP
    // 0x1243bc: 0x0  nop
    ctx->pc = 0x1243bcu;
    // NOP
    ctx->pc = 0x1243c0u;
}
