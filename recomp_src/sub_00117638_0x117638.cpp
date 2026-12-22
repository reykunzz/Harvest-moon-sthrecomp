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

// Function: sub_00117638
// Address: 0x117638 - 0x1177b8
void sub_00117638_0x117638(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00117638_0x117638");
#endif

    switch (ctx->pc) {
        case 0x117678u: goto label_117678;
        case 0x1176f4u: goto label_1176f4;
        case 0x117778u: goto label_117778;
        default: break;
    }

    ctx->pc = 0x117638u;

    // 0x117638: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x117638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x11763c: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x11763cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
    // 0x117640: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x117640u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x117644: 0x24940014  addiu       $s4, $a0, 0x14
    ctx->pc = 0x117644u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    // 0x117648: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x117648u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x11764c: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x11764cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x117650: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x117650u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117654: 0xffb30040  sd          $s3, 0x40($sp)
    ctx->pc = 0x117654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 19));
    // 0x117658: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x117658u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x11765c: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x11765cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x117660: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x117660u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x117664: 0x2829021  addu        $s2, $s4, $v0
    ctx->pc = 0x117664u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x117668: 0x2652fffc  addiu       $s2, $s2, -0x4
    ctx->pc = 0x117668u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967292));
    // 0x11766c: 0x8e530000  lw          $s3, 0x0($s2)
    ctx->pc = 0x11766cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x117670: 0xc045b60  jal         func_116D80
    ctx->pc = 0x117670u;
    SET_GPR_U32(ctx, 31, 0x117678u);
    ctx->pc = 0x117674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117670u;
    // 0x117674: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116D80u, 0x117670u, 0x117678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117678u;
label_117678:
    // 0x117678: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x117678u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11767c: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x11767cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x117680: 0x28c3000b  slti        $v1, $a2, 0xB
    ctx->pc = 0x117680u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x117684: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x117684u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x117688: 0x1060001a  beqz        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x117688u;
    {
        const bool branch_taken_0x117688 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x11768Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117688u;
        // 0x11768c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117688) {
            ctx->pc = 0x1176F4u;
            goto label_1176f4;
        }
    }
    ctx->pc = 0x117690u;
    // 0x117690: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x117690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x117694: 0x3c043ff0  lui         $a0, 0x3FF0
    ctx->pc = 0x117694u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16368 << 16));
    // 0x117698: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x117698u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x11769c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x11769cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1176a0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x1176a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x1176a4: 0x531006  srlv        $v0, $s3, $v0
    ctx->pc = 0x1176a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 19), GPR_U32(ctx, 2) & 0x1F));
    // 0x1176a8: 0x2238824  and         $s1, $s1, $v1
    ctx->pc = 0x1176a8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 3));
    // 0x1176ac: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x1176acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x1176b0: 0x292182b  sltu        $v1, $s4, $s2
    ctx->pc = 0x1176b0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x1176b4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1176b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1176b8: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x1176b8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x1176bc: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1176BCu;
    {
        const bool branch_taken_0x1176bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1176C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1176BCu;
        // 0x1176c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1176bc) {
            ctx->pc = 0x1176C8u;
            goto label_1176c8;
        }
    }
    ctx->pc = 0x1176C4u;
    // 0x1176c4: 0x8e44fffc  lw          $a0, -0x4($s2)
    ctx->pc = 0x1176c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294967292)));
label_1176c8:
    // 0x1176c8: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x1176c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1176cc: 0x24c30015  addiu       $v1, $a2, 0x15
    ctx->pc = 0x1176ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 21));
    // 0x1176d0: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x1176d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1176d4: 0x731804  sllv        $v1, $s3, $v1
    ctx->pc = 0x1176d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), GPR_U32(ctx, 3) & 0x1F));
    // 0x1176d8: 0x441006  srlv        $v0, $a0, $v0
    ctx->pc = 0x1176d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), GPR_U32(ctx, 2) & 0x1F));
    // 0x1176dc: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1176dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1176e0: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x1176e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1176e4: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x1176e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1176e8: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1176e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1176ec: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1176ECu;
    {
        const bool branch_taken_0x1176ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1176F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1176ECu;
        // 0x1176f0: 0x2248824  and         $s1, $s1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1176ec) {
            ctx->pc = 0x11776Cu;
            goto label_11776c;
        }
    }
    ctx->pc = 0x1176F4u;
label_1176f4:
    // 0x1176f4: 0x292102b  sltu        $v0, $s4, $s2
    ctx->pc = 0x1176f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x1176f8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1176F8u;
    {
        const bool branch_taken_0x1176f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1176FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1176F8u;
        // 0x1176fc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1176f8) {
            ctx->pc = 0x117708u;
            goto label_117708;
        }
    }
    ctx->pc = 0x117700u;
    // 0x117700: 0x2652fffc  addiu       $s2, $s2, -0x4
    ctx->pc = 0x117700u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967292));
    // 0x117704: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x117704u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_117708:
    // 0x117708: 0x24c6fff5  addiu       $a2, $a2, -0xB
    ctx->pc = 0x117708u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967285));
    // 0x11770c: 0x10c0001a  beqz        $a2, . + 4 + (0x1A << 2)
    ctx->pc = 0x11770Cu;
    {
        const bool branch_taken_0x11770c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x117710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11770Cu;
        // 0x117710: 0x61023  negu        $v0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11770c) {
            ctx->pc = 0x117778u;
            goto label_117778;
        }
    }
    ctx->pc = 0x117714u;
    // 0x117714: 0x3c053ff0  lui         $a1, 0x3FF0
    ctx->pc = 0x117714u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16368 << 16));
    // 0x117718: 0x471006  srlv        $v0, $a3, $v0
    ctx->pc = 0x117718u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 7), GPR_U32(ctx, 2) & 0x1F));
    // 0x11771c: 0xd31804  sllv        $v1, $s3, $a2
    ctx->pc = 0x11771cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), GPR_U32(ctx, 6) & 0x1F));
    // 0x117720: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x117720u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x117724: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x117724u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x117728: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x117728u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x11772c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x11772cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x117730: 0x2248824  and         $s1, $s1, $a0
    ctx->pc = 0x117730u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 4));
    // 0x117734: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x117734u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x117738: 0x292102b  sltu        $v0, $s4, $s2
    ctx->pc = 0x117738u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x11773c: 0x2238825  or          $s1, $s1, $v1
    ctx->pc = 0x11773cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 3));
    // 0x117740: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x117740u;
    {
        const bool branch_taken_0x117740 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x117744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117740u;
        // 0x117744: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117740) {
            ctx->pc = 0x11774Cu;
            goto label_11774c;
        }
    }
    ctx->pc = 0x117748u;
    // 0x117748: 0x8e53fffc  lw          $s3, -0x4($s2)
    ctx->pc = 0x117748u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294967292)));
label_11774c:
    // 0x11774c: 0x61023  negu        $v0, $a2
    ctx->pc = 0x11774cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 6)));
    // 0x117750: 0xc71804  sllv        $v1, $a3, $a2
    ctx->pc = 0x117750u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), GPR_U32(ctx, 6) & 0x1F));
    // 0x117754: 0x531006  srlv        $v0, $s3, $v0
    ctx->pc = 0x117754u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 19), GPR_U32(ctx, 2) & 0x1F));
    // 0x117758: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x117758u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11775c: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x11775cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x117760: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x117760u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x117764: 0x2248824  and         $s1, $s1, $a0
    ctx->pc = 0x117764u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 4));
    // 0x117768: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x117768u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
label_11776c:
    // 0x11776c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x11776cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x117770: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x117770u;
    {
        const bool branch_taken_0x117770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x117774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117770u;
        // 0x117774: 0x2238825  or          $s1, $s1, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117770) {
            ctx->pc = 0x117790u;
            goto label_117790;
        }
    }
    ctx->pc = 0x117778u;
label_117778:
    // 0x117778: 0x3c033ff0  lui         $v1, 0x3FF0
    ctx->pc = 0x117778u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16368 << 16));
    // 0x11777c: 0x2631825  or          $v1, $s3, $v1
    ctx->pc = 0x11777cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) | GPR_U64(ctx, 3));
    // 0x117780: 0x7103c  dsll32      $v0, $a3, 0
    ctx->pc = 0x117780u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) << (32 + 0));
    // 0x117784: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x117784u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x117788: 0x3883c  dsll32      $s1, $v1, 0
    ctx->pc = 0x117788u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 0));
    // 0x11778c: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x11778cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_117790:
    // 0x117790: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x117790u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117794: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x117794u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x117798: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x117798u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x11779c: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x11779cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1177a0: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x1177a0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1177a4: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x1177a4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1177a8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1177a8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1177ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1177ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1177B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1177ACu;
        // 0x1177b0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1177ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1177B4u;
    // 0x1177b4: 0x0  nop
    ctx->pc = 0x1177b4u;
    // NOP
    ctx->pc = 0x1177b8u;
}
