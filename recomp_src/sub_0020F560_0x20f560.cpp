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

// Function: sub_0020F560
// Address: 0x20f560 - 0x20fff0
void sub_0020F560_0x20f560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020F560_0x20f560");
#endif

    switch (ctx->pc) {
        case 0x20f6a4u: goto label_20f6a4;
        case 0x20f830u: goto label_20f830;
        case 0x20f83cu: goto label_20f83c;
        case 0x20f860u: goto label_20f860;
        case 0x20f868u: goto label_20f868;
        case 0x20f874u: goto label_20f874;
        case 0x20f898u: goto label_20f898;
        case 0x20f954u: goto label_20f954;
        case 0x20f9d0u: goto label_20f9d0;
        case 0x20faa4u: goto label_20faa4;
        case 0x20fac0u: goto label_20fac0;
        case 0x20fb28u: goto label_20fb28;
        case 0x20fb84u: goto label_20fb84;
        case 0x20fc2cu: goto label_20fc2c;
        case 0x20fc34u: goto label_20fc34;
        case 0x20fd50u: goto label_20fd50;
        case 0x20fd5cu: goto label_20fd5c;
        case 0x20fd64u: goto label_20fd64;
        case 0x20fd74u: goto label_20fd74;
        case 0x20fd80u: goto label_20fd80;
        case 0x20fe48u: goto label_20fe48;
        case 0x20fe4cu: goto label_20fe4c;
        case 0x20fe50u: goto label_20fe50;
        case 0x20fe88u: goto label_20fe88;
        case 0x20ff04u: goto label_20ff04;
        default: break;
    }

    ctx->pc = 0x20f560u;

    // 0x20f560: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x20f560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x20f564: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x20f564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x20f568: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20f568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20f56c: 0xa3a40030  sb          $a0, 0x30($sp)
    ctx->pc = 0x20f56cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 4));
    // 0x20f570: 0xa3a50038  sb          $a1, 0x38($sp)
    ctx->pc = 0x20f570u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 5));
    // 0x20f574: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x20f574u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20f578: 0x0  nop
    ctx->pc = 0x20f578u;
    // NOP
    // 0x20f57c: 0xe7a0002c  swc1        $f0, 0x2C($sp)
    ctx->pc = 0x20f57cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x20f580: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x20f580u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20f584: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x20f584u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20f588: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x20f588u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x20f58c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20f58cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20f590: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x20f590u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20f594: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x20f594u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x20f598: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x20f598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x20f59c: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x20f59cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20f5a0: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x20f5a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20f5a4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x20f5a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20f5a8: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x20f5a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x20f5ac: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x20f5acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x20f5b0: 0x22880  sll         $a1, $v0, 2
    ctx->pc = 0x20f5b0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x20f5b4: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x20f5b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x20f5b8: 0x2483f090  addiu       $v1, $a0, -0xF70
    ctx->pc = 0x20f5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963344));
    // 0x20f5bc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x20f5bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x20f5c0: 0x9065001a  lbu         $a1, 0x1A($v1)
    ctx->pc = 0x20f5c0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 26)));
    // 0x20f5c4: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x20f5c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x20f5c8: 0x8cc30010  lw          $v1, 0x10($a2)
    ctx->pc = 0x20f5c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x20f5cc: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x20f5ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20f5d0: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x20f5d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x20f5d4: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x20f5d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20f5d8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x20f5d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x20f5dc: 0x28630080  slti        $v1, $v1, 0x80
    ctx->pc = 0x20f5dcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x20f5e0: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x20F5E0u;
    {
        const bool branch_taken_0x20f5e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f5e0) {
            ctx->pc = 0x20F5F8u;
            goto label_20f5f8;
        }
    }
    ctx->pc = 0x20F5E8u;
    // 0x20f5e8: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x20f5e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x20f5ec: 0x28a100bc  slti        $at, $a1, 0xBC
    ctx->pc = 0x20f5ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)188) ? 1 : 0);
    // 0x20f5f0: 0x14200009  bnez        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x20F5F0u;
    {
        const bool branch_taken_0x20f5f0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f5f0) {
            ctx->pc = 0x20F618u;
            goto label_20f618;
        }
    }
    ctx->pc = 0x20F5F8u;
label_20f5f8:
    // 0x20f5f8: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x20f5f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x20f5fc: 0x240300fc  addiu       $v1, $zero, 0xFC
    ctx->pc = 0x20f5fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
    // 0x20f600: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x20F600u;
    {
        const bool branch_taken_0x20f600 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x20f600) {
            ctx->pc = 0x20F618u;
            goto label_20f618;
        }
    }
    ctx->pc = 0x20F608u;
    // 0x20f608: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x20f608u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x20f60c: 0x240400fd  addiu       $a0, $zero, 0xFD
    ctx->pc = 0x20f60cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
    // 0x20f610: 0x14a40124  bne         $a1, $a0, . + 4 + (0x124 << 2)
    ctx->pc = 0x20F610u;
    {
        const bool branch_taken_0x20f610 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        if (branch_taken_0x20f610) {
            ctx->pc = 0x20FAA4u;
            goto label_20faa4;
        }
    }
    ctx->pc = 0x20F618u;
label_20f618:
    // 0x20f618: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x20f618u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20f61c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x20f61cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20f620: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x20f620u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x20f624: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x20f624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20f628: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x20f628u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x20f62c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x20f62cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x20f630: 0x2462f090  addiu       $v0, $v1, -0xF70
    ctx->pc = 0x20f630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x20f634: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x20f634u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x20f638: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x20f638u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x20f63c: 0x34620020  ori         $v0, $v1, 0x20
    ctx->pc = 0x20f63cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x20f640: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x20f640u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x20f644: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x20f644u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x20f648: 0x240400fc  addiu       $a0, $zero, 0xFC
    ctx->pc = 0x20f648u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
    // 0x20f64c: 0x10440015  beq         $v0, $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x20F64Cu;
    {
        const bool branch_taken_0x20f64c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x20f64c) {
            ctx->pc = 0x20F6A4u;
            goto label_20f6a4;
        }
    }
    ctx->pc = 0x20F654u;
    // 0x20f654: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x20f654u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x20f658: 0x240200fd  addiu       $v0, $zero, 0xFD
    ctx->pc = 0x20f658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
    // 0x20f65c: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x20F65Cu;
    {
        const bool branch_taken_0x20f65c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x20f65c) {
            ctx->pc = 0x20F6A4u;
            goto label_20f6a4;
        }
    }
    ctx->pc = 0x20F664u;
    // 0x20f664: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x20f664u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x20f668: 0x2442ff80  addiu       $v0, $v0, -0x80
    ctx->pc = 0x20f668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967168));
    // 0x20f66c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x20f66cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x20f670: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x20f670u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x20f674: 0x24422360  addiu       $v0, $v0, 0x2360
    ctx->pc = 0x20f674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9056));
    // 0x20f678: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x20f678u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20f67c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x20f67cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x20f680: 0x2462ff80  addiu       $v0, $v1, -0x80
    ctx->pc = 0x20f680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967168));
    // 0x20f684: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x20f684u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x20f688: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x20f688u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x20f68c: 0x24432360  addiu       $v1, $v0, 0x2360
    ctx->pc = 0x20f68cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 9056));
    // 0x20f690: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x20f690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20f694: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x20f694u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x20f698: 0x90450001  lbu         $a1, 0x1($v0)
    ctx->pc = 0x20f698u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x20f69c: 0xc054080  jal         func_150200
    ctx->pc = 0x20F69Cu;
    SET_GPR_U32(ctx, 31, 0x20F6A4u);
    ctx->pc = 0x150200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150200u, 0x20F69Cu, 0x20F6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F6A4u;
label_20f6a4:
    // 0x20f6a4: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x20f6a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x20f6a8: 0x240200fc  addiu       $v0, $zero, 0xFC
    ctx->pc = 0x20f6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
    // 0x20f6ac: 0x1062006e  beq         $v1, $v0, . + 4 + (0x6E << 2)
    ctx->pc = 0x20F6ACu;
    {
        const bool branch_taken_0x20f6ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x20f6ac) {
            ctx->pc = 0x20F868u;
            goto label_20f868;
        }
    }
    ctx->pc = 0x20F6B4u;
    // 0x20f6b4: 0x240200bb  addiu       $v0, $zero, 0xBB
    ctx->pc = 0x20f6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 187));
    // 0x20f6b8: 0x1062006b  beq         $v1, $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x20F6B8u;
    {
        const bool branch_taken_0x20f6b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x20f6b8) {
            ctx->pc = 0x20F868u;
            goto label_20f868;
        }
    }
    ctx->pc = 0x20F6C0u;
    // 0x20f6c0: 0x240200b9  addiu       $v0, $zero, 0xB9
    ctx->pc = 0x20f6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 185));
    // 0x20f6c4: 0x10620068  beq         $v1, $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x20F6C4u;
    {
        const bool branch_taken_0x20f6c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x20f6c4) {
            ctx->pc = 0x20F868u;
            goto label_20f868;
        }
    }
    ctx->pc = 0x20F6CCu;
    // 0x20f6cc: 0x240400b7  addiu       $a0, $zero, 0xB7
    ctx->pc = 0x20f6ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 183));
    // 0x20f6d0: 0x10640065  beq         $v1, $a0, . + 4 + (0x65 << 2)
    ctx->pc = 0x20F6D0u;
    {
        const bool branch_taken_0x20f6d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x20f6d0) {
            ctx->pc = 0x20F868u;
            goto label_20f868;
        }
    }
    ctx->pc = 0x20F6D8u;
    // 0x20f6d8: 0x240200b5  addiu       $v0, $zero, 0xB5
    ctx->pc = 0x20f6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 181));
    // 0x20f6dc: 0x10620062  beq         $v1, $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x20F6DCu;
    {
        const bool branch_taken_0x20f6dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x20f6dc) {
            ctx->pc = 0x20F868u;
            goto label_20f868;
        }
    }
    ctx->pc = 0x20F6E4u;
    // 0x20f6e4: 0x240400b3  addiu       $a0, $zero, 0xB3
    ctx->pc = 0x20f6e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 179));
    // 0x20f6e8: 0x1064005f  beq         $v1, $a0, . + 4 + (0x5F << 2)
    ctx->pc = 0x20F6E8u;
    {
        const bool branch_taken_0x20f6e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x20f6e8) {
            ctx->pc = 0x20F868u;
            goto label_20f868;
        }
    }
    ctx->pc = 0x20F6F0u;
    // 0x20f6f0: 0x240200b1  addiu       $v0, $zero, 0xB1
    ctx->pc = 0x20f6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 177));
    // 0x20f6f4: 0x1062005c  beq         $v1, $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x20F6F4u;
    {
        const bool branch_taken_0x20f6f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x20f6f4) {
            ctx->pc = 0x20F868u;
            goto label_20f868;
        }
    }
    ctx->pc = 0x20F6FCu;
    // 0x20f6fc: 0x240200af  addiu       $v0, $zero, 0xAF
    ctx->pc = 0x20f6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
    // 0x20f700: 0x10620059  beq         $v1, $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x20F700u;
    {
        const bool branch_taken_0x20f700 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x20f700) {
            ctx->pc = 0x20F868u;
            goto label_20f868;
        }
    }
    ctx->pc = 0x20F708u;
    // 0x20f708: 0x240400ad  addiu       $a0, $zero, 0xAD
    ctx->pc = 0x20f708u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 173));
    // 0x20f70c: 0x10640056  beq         $v1, $a0, . + 4 + (0x56 << 2)
    ctx->pc = 0x20F70Cu;
    {
        const bool branch_taken_0x20f70c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x20f70c) {
            ctx->pc = 0x20F868u;
            goto label_20f868;
        }
    }
    ctx->pc = 0x20F714u;
    // 0x20f714: 0x240200ab  addiu       $v0, $zero, 0xAB
    ctx->pc = 0x20f714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 171));
    // 0x20f718: 0x10620053  beq         $v1, $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x20F718u;
    {
        const bool branch_taken_0x20f718 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x20f718) {
            ctx->pc = 0x20F868u;
            goto label_20f868;
        }
    }
    ctx->pc = 0x20F720u;
    // 0x20f720: 0x240200a9  addiu       $v0, $zero, 0xA9
    ctx->pc = 0x20f720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 169));
    // 0x20f724: 0x10620050  beq         $v1, $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x20F724u;
    {
        const bool branch_taken_0x20f724 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x20f724) {
            ctx->pc = 0x20F868u;
            goto label_20f868;
        }
    }
    ctx->pc = 0x20F72Cu;
    // 0x20f72c: 0x240400a7  addiu       $a0, $zero, 0xA7
    ctx->pc = 0x20f72cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 167));
    // 0x20f730: 0x1064004d  beq         $v1, $a0, . + 4 + (0x4D << 2)
    ctx->pc = 0x20F730u;
    {
        const bool branch_taken_0x20f730 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x20f730) {
            ctx->pc = 0x20F868u;
            goto label_20f868;
        }
    }
    ctx->pc = 0x20F738u;
    // 0x20f738: 0x240200a5  addiu       $v0, $zero, 0xA5
    ctx->pc = 0x20f738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 165));
    // 0x20f73c: 0x1062004a  beq         $v1, $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x20F73Cu;
    {
        const bool branch_taken_0x20f73c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x20f73c) {
            ctx->pc = 0x20F868u;
            goto label_20f868;
        }
    }
    ctx->pc = 0x20F744u;
    // 0x20f744: 0x240200a3  addiu       $v0, $zero, 0xA3
    ctx->pc = 0x20f744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 163));
    // 0x20f748: 0x10620047  beq         $v1, $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x20F748u;
    {
        const bool branch_taken_0x20f748 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x20f748) {
            ctx->pc = 0x20F868u;
            goto label_20f868;
        }
    }
    ctx->pc = 0x20F750u;
    // 0x20f750: 0x240200a1  addiu       $v0, $zero, 0xA1
    ctx->pc = 0x20f750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 161));
    // 0x20f754: 0x10620044  beq         $v1, $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x20F754u;
    {
        const bool branch_taken_0x20f754 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x20f754) {
            ctx->pc = 0x20F868u;
            goto label_20f868;
        }
    }
    ctx->pc = 0x20F75Cu;
    // 0x20f75c: 0x2402009f  addiu       $v0, $zero, 0x9F
    ctx->pc = 0x20f75cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 159));
    // 0x20f760: 0x10620041  beq         $v1, $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x20F760u;
    {
        const bool branch_taken_0x20f760 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x20f760) {
            ctx->pc = 0x20F868u;
            goto label_20f868;
        }
    }
    ctx->pc = 0x20F768u;
    // 0x20f768: 0x240200fd  addiu       $v0, $zero, 0xFD
    ctx->pc = 0x20f768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
    // 0x20f76c: 0x10620030  beq         $v1, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x20F76Cu;
    {
        const bool branch_taken_0x20f76c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x20f76c) {
            ctx->pc = 0x20F830u;
            goto label_20f830;
        }
    }
    ctx->pc = 0x20F774u;
    // 0x20f774: 0x2405009c  addiu       $a1, $zero, 0x9C
    ctx->pc = 0x20f774u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 156));
    // 0x20f778: 0x1065002d  beq         $v1, $a1, . + 4 + (0x2D << 2)
    ctx->pc = 0x20F778u;
    {
        const bool branch_taken_0x20f778 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x20f778) {
            ctx->pc = 0x20F830u;
            goto label_20f830;
        }
    }
    ctx->pc = 0x20F780u;
    // 0x20f780: 0x2402009a  addiu       $v0, $zero, 0x9A
    ctx->pc = 0x20f780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 154));
    // 0x20f784: 0x1062002a  beq         $v1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x20F784u;
    {
        const bool branch_taken_0x20f784 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x20f784) {
            ctx->pc = 0x20F830u;
            goto label_20f830;
        }
    }
    ctx->pc = 0x20F78Cu;
    // 0x20f78c: 0x24040098  addiu       $a0, $zero, 0x98
    ctx->pc = 0x20f78cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
    // 0x20f790: 0x10640027  beq         $v1, $a0, . + 4 + (0x27 << 2)
    ctx->pc = 0x20F790u;
    {
        const bool branch_taken_0x20f790 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x20f790) {
            ctx->pc = 0x20F830u;
            goto label_20f830;
        }
    }
    ctx->pc = 0x20F798u;
    // 0x20f798: 0x24020096  addiu       $v0, $zero, 0x96
    ctx->pc = 0x20f798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x20f79c: 0x10620024  beq         $v1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x20F79Cu;
    {
        const bool branch_taken_0x20f79c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x20f79c) {
            ctx->pc = 0x20F830u;
            goto label_20f830;
        }
    }
    ctx->pc = 0x20F7A4u;
    // 0x20f7a4: 0x24020094  addiu       $v0, $zero, 0x94
    ctx->pc = 0x20f7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
    // 0x20f7a8: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x20F7A8u;
    {
        const bool branch_taken_0x20f7a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x20f7a8) {
            ctx->pc = 0x20F830u;
            goto label_20f830;
        }
    }
    ctx->pc = 0x20F7B0u;
    // 0x20f7b0: 0x24040092  addiu       $a0, $zero, 0x92
    ctx->pc = 0x20f7b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 146));
    // 0x20f7b4: 0x1064001e  beq         $v1, $a0, . + 4 + (0x1E << 2)
    ctx->pc = 0x20F7B4u;
    {
        const bool branch_taken_0x20f7b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x20f7b4) {
            ctx->pc = 0x20F830u;
            goto label_20f830;
        }
    }
    ctx->pc = 0x20F7BCu;
    // 0x20f7bc: 0x24020090  addiu       $v0, $zero, 0x90
    ctx->pc = 0x20f7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x20f7c0: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x20F7C0u;
    {
        const bool branch_taken_0x20f7c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x20f7c0) {
            ctx->pc = 0x20F830u;
            goto label_20f830;
        }
    }
    ctx->pc = 0x20F7C8u;
    // 0x20f7c8: 0x2402008e  addiu       $v0, $zero, 0x8E
    ctx->pc = 0x20f7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 142));
    // 0x20f7cc: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x20F7CCu;
    {
        const bool branch_taken_0x20f7cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x20f7cc) {
            ctx->pc = 0x20F830u;
            goto label_20f830;
        }
    }
    ctx->pc = 0x20F7D4u;
    // 0x20f7d4: 0x2402008c  addiu       $v0, $zero, 0x8C
    ctx->pc = 0x20f7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
    // 0x20f7d8: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x20F7D8u;
    {
        const bool branch_taken_0x20f7d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x20f7d8) {
            ctx->pc = 0x20F830u;
            goto label_20f830;
        }
    }
    ctx->pc = 0x20F7E0u;
    // 0x20f7e0: 0x2402008a  addiu       $v0, $zero, 0x8A
    ctx->pc = 0x20f7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 138));
    // 0x20f7e4: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x20F7E4u;
    {
        const bool branch_taken_0x20f7e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x20f7e4) {
            ctx->pc = 0x20F830u;
            goto label_20f830;
        }
    }
    ctx->pc = 0x20F7ECu;
    // 0x20f7ec: 0x24020088  addiu       $v0, $zero, 0x88
    ctx->pc = 0x20f7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
    // 0x20f7f0: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x20F7F0u;
    {
        const bool branch_taken_0x20f7f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x20f7f0) {
            ctx->pc = 0x20F830u;
            goto label_20f830;
        }
    }
    ctx->pc = 0x20F7F8u;
    // 0x20f7f8: 0x24020086  addiu       $v0, $zero, 0x86
    ctx->pc = 0x20f7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 134));
    // 0x20f7fc: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x20F7FCu;
    {
        const bool branch_taken_0x20f7fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x20f7fc) {
            ctx->pc = 0x20F830u;
            goto label_20f830;
        }
    }
    ctx->pc = 0x20F804u;
    // 0x20f804: 0x24100084  addiu       $s0, $zero, 0x84
    ctx->pc = 0x20f804u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x20f808: 0x10700009  beq         $v1, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x20F808u;
    {
        const bool branch_taken_0x20f808 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        if (branch_taken_0x20f808) {
            ctx->pc = 0x20F830u;
            goto label_20f830;
        }
    }
    ctx->pc = 0x20F810u;
    // 0x20f810: 0x24060082  addiu       $a2, $zero, 0x82
    ctx->pc = 0x20f810u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
    // 0x20f814: 0x10660006  beq         $v1, $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x20F814u;
    {
        const bool branch_taken_0x20f814 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x20f814) {
            ctx->pc = 0x20F830u;
            goto label_20f830;
        }
    }
    ctx->pc = 0x20F81Cu;
    // 0x20f81c: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x20f81cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x20f820: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20F820u;
    {
        const bool branch_taken_0x20f820 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x20f820) {
            ctx->pc = 0x20F830u;
            goto label_20f830;
        }
    }
    ctx->pc = 0x20F828u;
    // 0x20f828: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x20F828u;
    {
        const bool branch_taken_0x20f828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20f828) {
            ctx->pc = 0x20F8C4u;
            goto label_20f8c4;
        }
    }
    ctx->pc = 0x20F830u;
label_20f830:
    // 0x20f830: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x20f830u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x20f834: 0xc050620  jal         func_141880
    ctx->pc = 0x20F834u;
    SET_GPR_U32(ctx, 31, 0x20F83Cu);
    ctx->pc = 0x141880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141880u, 0x20F834u, 0x20F83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F83Cu;
label_20f83c:
    // 0x20f83c: 0xe7a0002c  swc1        $f0, 0x2C($sp)
    ctx->pc = 0x20f83cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x20f840: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x20f840u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x20f844: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x20f844u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x20f848: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x20f848u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x20f84c: 0xc7ad002c  lwc1        $f13, 0x2C($sp)
    ctx->pc = 0x20f84cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x20f850: 0xc7af002c  lwc1        $f15, 0x2C($sp)
    ctx->pc = 0x20f850u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x20f854: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x20f854u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20f858: 0xc04e8f8  jal         func_13A3E0
    ctx->pc = 0x20F858u;
    SET_GPR_U32(ctx, 31, 0x20F860u);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x20F858u, 0x20F860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F860u;
label_20f860:
    // 0x20f860: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x20F860u;
    {
        const bool branch_taken_0x20f860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20f860) {
            ctx->pc = 0x20F8C4u;
            goto label_20f8c4;
        }
    }
    ctx->pc = 0x20F868u;
label_20f868:
    // 0x20f868: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x20f868u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x20f86c: 0xc050620  jal         func_141880
    ctx->pc = 0x20F86Cu;
    SET_GPR_U32(ctx, 31, 0x20F874u);
    ctx->pc = 0x141880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141880u, 0x20F86Cu, 0x20F874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F874u;
label_20f874:
    // 0x20f874: 0xe7a0002c  swc1        $f0, 0x2C($sp)
    ctx->pc = 0x20f874u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x20f878: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x20f878u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x20f87c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x20f87cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x20f880: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x20f880u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x20f884: 0xc7ad002c  lwc1        $f13, 0x2C($sp)
    ctx->pc = 0x20f884u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x20f888: 0xc7af002c  lwc1        $f15, 0x2C($sp)
    ctx->pc = 0x20f888u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x20f88c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x20f88cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x20f890: 0xc04e8f8  jal         func_13A3E0
    ctx->pc = 0x20F890u;
    SET_GPR_U32(ctx, 31, 0x20F898u);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x20F890u, 0x20F898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F898u;
label_20f898:
    // 0x20f898: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x20f898u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20f89c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x20f89cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x20f8a0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x20f8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x20f8a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20f8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20f8a8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x20f8a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x20f8ac: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x20f8acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x20f8b0: 0x2442f090  addiu       $v0, $v0, -0xF70
    ctx->pc = 0x20f8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963344));
    // 0x20f8b4: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x20f8b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20f8b8: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x20f8b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x20f8bc: 0x304200df  andi        $v0, $v0, 0xDF
    ctx->pc = 0x20f8bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)223);
    // 0x20f8c0: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x20f8c0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
label_20f8c4:
    // 0x20f8c4: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x20f8c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20f8c8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x20f8c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x20f8cc: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x20f8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x20f8d0: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x20f8d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x20f8d4: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x20f8d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20f8d8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x20f8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x20f8dc: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x20f8dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x20f8e0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x20f8e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20f8e4: 0x9083001a  lbu         $v1, 0x1A($a0)
    ctx->pc = 0x20f8e4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 26)));
    // 0x20f8e8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x20f8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x20f8ec: 0xa083001a  sb          $v1, 0x1A($a0)
    ctx->pc = 0x20f8ecu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 26), (uint8_t)GPR_U32(ctx, 3));
    // 0x20f8f0: 0x93a50030  lbu         $a1, 0x30($sp)
    ctx->pc = 0x20f8f0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20f8f4: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x20f8f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x20f8f8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x20f8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x20f8fc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20f8fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20f900: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x20f900u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20f904: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x20f904u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x20f908: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x20f908u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x20f90c: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x20f90cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20f910: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x20f910u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20f914: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x20f914u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20f918: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x20f918u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x20f91c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x20f91cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x20f920: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x20f920u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20f924: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x20f924u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x20f928: 0x2464f090  addiu       $a0, $v1, -0xF70
    ctx->pc = 0x20f928u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x20f92c: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x20f92cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x20f930: 0x9063001a  lbu         $v1, 0x1A($v1)
    ctx->pc = 0x20f930u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 26)));
    // 0x20f934: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x20f934u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20f938: 0x8cc30010  lw          $v1, 0x10($a2)
    ctx->pc = 0x20f938u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x20f93c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20f93cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20f940: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x20f940u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20f944: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x20f944u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20f948: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x20f948u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x20f94c: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x20F94Cu;
    SET_GPR_U32(ctx, 31, 0x20F954u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x20F94Cu, 0x20F954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F954u;
label_20f954:
    // 0x20f954: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x20f954u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x20f958: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x20f958u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20f95c: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x20f95cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20f960: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x20f960u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x20f964: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x20f964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x20f968: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x20f968u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x20f96c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x20f96cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x20f970: 0x2444f090  addiu       $a0, $v0, -0xF70
    ctx->pc = 0x20f970u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963344));
    // 0x20f974: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x20f974u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x20f978: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x20f978u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x20f97c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x20f97cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x20f980: 0x8c64000c  lw          $a0, 0xC($v1)
    ctx->pc = 0x20f980u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x20f984: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x20f984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x20f988: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x20f988u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x20f98c: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x20f98cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20f990: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x20f990u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20f994: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x20f994u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x20f998: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20f998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20f99c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x20f99cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20f9a0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x20f9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x20f9a4: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x20f9a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x20f9a8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x20f9a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20f9ac: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x20f9acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x20f9b0: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x20f9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x20f9b4: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x20f9b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x20f9b8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x20f9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x20f9bc: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x20f9bcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x20f9c0: 0xc44c0000  lwc1        $f12, 0x0($v0)
    ctx->pc = 0x20f9c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x20f9c4: 0xc46e0008  lwc1        $f14, 0x8($v1)
    ctx->pc = 0x20f9c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x20f9c8: 0xc04e1d8  jal         func_138760
    ctx->pc = 0x20F9C8u;
    SET_GPR_U32(ctx, 31, 0x20F9D0u);
    ctx->pc = 0x138760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138760u, 0x20F9C8u, 0x20F9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F9D0u;
label_20f9d0:
    // 0x20f9d0: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x20f9d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x20f9d4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x20f9d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20f9d8: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x20f9d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x20f9dc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x20f9dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x20f9e0: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x20f9e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x20f9e4: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x20f9e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20f9e8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x20f9e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x20f9ec: 0x34640100  ori         $a0, $v1, 0x100
    ctx->pc = 0x20f9ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)256);
    // 0x20f9f0: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x20f9f0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
    // 0x20f9f4: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x20f9f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20f9f8: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x20f9f8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20f9fc: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x20f9fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x20fa00: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x20fa00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x20fa04: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x20fa04u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20fa08: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x20fa08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x20fa0c: 0x2464f090  addiu       $a0, $v1, -0xF70
    ctx->pc = 0x20fa0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x20fa10: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x20fa10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x20fa14: 0x9063001a  lbu         $v1, 0x1A($v1)
    ctx->pc = 0x20fa14u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 26)));
    // 0x20fa18: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x20fa18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20fa1c: 0x42840  sll         $a1, $a0, 1
    ctx->pc = 0x20fa1cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x20fa20: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x20fa20u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20fa24: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x20fa24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20fa28: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x20fa28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x20fa2c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x20fa2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20fa30: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x20fa30u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x20fa34: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x20fa34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x20fa38: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x20fa38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x20fa3c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x20fa3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20fa40: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x20fa40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x20fa44: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x20fa44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x20fa48: 0x94660000  lhu         $a2, 0x0($v1)
    ctx->pc = 0x20fa48u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20fa4c: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x20fa4cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20fa50: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x20fa50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20fa54: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x20fa54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x20fa58: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20fa58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20fa5c: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x20fa5cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20fa60: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x20fa60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x20fa64: 0x2464f090  addiu       $a0, $v1, -0xF70
    ctx->pc = 0x20fa64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x20fa68: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x20fa68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x20fa6c: 0xa4660018  sh          $a2, 0x18($v1)
    ctx->pc = 0x20fa6cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 24), (uint16_t)GPR_U32(ctx, 6));
    // 0x20fa70: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x20fa70u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20fa74: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x20fa74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20fa78: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x20fa78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x20fa7c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20fa7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20fa80: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x20fa80u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20fa84: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x20fa84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x20fa88: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x20fa88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x20fa8c: 0x662021  addu        $a0, $v1, $a2
    ctx->pc = 0x20fa8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x20fa90: 0x9083001a  lbu         $v1, 0x1A($a0)
    ctx->pc = 0x20fa90u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 26)));
    // 0x20fa94: 0x24650001  addiu       $a1, $v1, 0x1
    ctx->pc = 0x20fa94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x20fa98: 0xa085001a  sb          $a1, 0x1A($a0)
    ctx->pc = 0x20fa98u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 26), (uint8_t)GPR_U32(ctx, 5));
    // 0x20fa9c: 0x1000014d  b           . + 4 + (0x14D << 2)
    ctx->pc = 0x20FA9Cu;
    {
        const bool branch_taken_0x20fa9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20fa9c) {
            ctx->pc = 0x20FFD4u;
            goto label_20ffd4;
        }
    }
    ctx->pc = 0x20FAA4u;
label_20faa4:
    // 0x20faa4: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x20faa4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x20faa8: 0x240300fe  addiu       $v1, $zero, 0xFE
    ctx->pc = 0x20faa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x20faac: 0x14830035  bne         $a0, $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x20FAACu;
    {
        const bool branch_taken_0x20faac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x20faac) {
            ctx->pc = 0x20FB84u;
            goto label_20fb84;
        }
    }
    ctx->pc = 0x20FAB4u;
    // 0x20fab4: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x20fab4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x20fab8: 0xc04de4c  jal         func_137930
    ctx->pc = 0x20FAB8u;
    SET_GPR_U32(ctx, 31, 0x20FAC0u);
    ctx->pc = 0x137930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137930u, 0x20FAB8u, 0x20FAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20FAC0u;
label_20fac0:
    // 0x20fac0: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x20fac0u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x20fac4: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x20fac4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20fac8: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x20fac8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20facc: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x20faccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x20fad0: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x20fad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x20fad4: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x20fad4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20fad8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x20fad8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x20fadc: 0x2465f090  addiu       $a1, $v1, -0xF70
    ctx->pc = 0x20fadcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x20fae0: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x20fae0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x20fae4: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x20fae4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x20fae8: 0x306300fd  andi        $v1, $v1, 0xFD
    ctx->pc = 0x20fae8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)253);
    // 0x20faec: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x20faecu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x20faf0: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x20faf0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20faf4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x20faf4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20faf8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x20faf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x20fafc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20fafcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20fb00: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x20fb00u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20fb04: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x20fb04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x20fb08: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x20fb08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x20fb0c: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x20fb0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20fb10: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x20fb10u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20fb14: 0x306300df  andi        $v1, $v1, 0xDF
    ctx->pc = 0x20fb14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)223);
    // 0x20fb18: 0xa0c30000  sb          $v1, 0x0($a2)
    ctx->pc = 0x20fb18u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x20fb1c: 0x93a40030  lbu         $a0, 0x30($sp)
    ctx->pc = 0x20fb1cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20fb20: 0xc084010  jal         func_210040
    ctx->pc = 0x20FB20u;
    SET_GPR_U32(ctx, 31, 0x20FB28u);
    ctx->pc = 0x210040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x210040u, 0x20FB20u, 0x20FB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20FB28u;
label_20fb28:
    // 0x20fb28: 0x93a50030  lbu         $a1, 0x30($sp)
    ctx->pc = 0x20fb28u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20fb2c: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x20fb2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x20fb30: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x20fb30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x20fb34: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20fb34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20fb38: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x20fb38u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20fb3c: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x20fb3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x20fb40: 0x2483f090  addiu       $v1, $a0, -0xF70
    ctx->pc = 0x20fb40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963344));
    // 0x20fb44: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x20fb44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x20fb48: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x20fb48u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x20fb4c: 0x34700008  ori         $s0, $v1, 0x8
    ctx->pc = 0x20fb4cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
    // 0x20fb50: 0xa0900000  sb          $s0, 0x0($a0)
    ctx->pc = 0x20fb50u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 16));
    // 0x20fb54: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x20fb54u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x20fb58: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x20fb58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20fb5c: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x20fb5cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x20fb60: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x20fb60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x20fb64: 0x24834050  addiu       $v1, $a0, 0x4050
    ctx->pc = 0x20fb64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x20fb68: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x20fb68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x20fb6c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x20fb6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x20fb70: 0x2403feff  addiu       $v1, $zero, -0x101
    ctx->pc = 0x20fb70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
    // 0x20fb74: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x20fb74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x20fb78: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x20fb78u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
    // 0x20fb7c: 0x10000115  b           . + 4 + (0x115 << 2)
    ctx->pc = 0x20FB7Cu;
    {
        const bool branch_taken_0x20fb7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20fb7c) {
            ctx->pc = 0x20FFD4u;
            goto label_20ffd4;
        }
    }
    ctx->pc = 0x20FB84u;
label_20fb84:
    // 0x20fb84: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x20fb84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x20fb88: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x20fb88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x20fb8c: 0x146200b0  bne         $v1, $v0, . + 4 + (0xB0 << 2)
    ctx->pc = 0x20FB8Cu;
    {
        const bool branch_taken_0x20fb8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x20fb8c) {
            ctx->pc = 0x20FE50u;
            goto label_20fe50;
        }
    }
    ctx->pc = 0x20FB94u;
    // 0x20fb94: 0x93a40030  lbu         $a0, 0x30($sp)
    ctx->pc = 0x20fb94u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20fb98: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x20fb98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x20fb9c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x20fb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x20fba0: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x20fba0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20fba4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x20fba4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x20fba8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x20fba8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x20fbac: 0x2442f090  addiu       $v0, $v0, -0xF70
    ctx->pc = 0x20fbacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963344));
    // 0x20fbb0: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x20fbb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20fbb4: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x20fbb4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x20fbb8: 0x34620010  ori         $v0, $v1, 0x10
    ctx->pc = 0x20fbb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
    // 0x20fbbc: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x20fbbcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x20fbc0: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x20fbc0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x20fbc4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x20fbc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x20fbc8: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x20fbc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x20fbcc: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x20fbccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x20fbd0: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x20fbd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x20fbd4: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x20fbd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20fbd8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x20fbd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x20fbdc: 0x2402feff  addiu       $v0, $zero, -0x101
    ctx->pc = 0x20fbdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
    // 0x20fbe0: 0x622024  and         $a0, $v1, $v0
    ctx->pc = 0x20fbe0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x20fbe4: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x20fbe4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
    // 0x20fbe8: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x20fbe8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20fbec: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x20fbecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x20fbf0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x20fbf0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x20fbf4: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x20fbf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20fbf8: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x20fbf8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x20fbfc: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x20fbfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x20fc00: 0x2443f090  addiu       $v1, $v0, -0xF70
    ctx->pc = 0x20fc00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963344));
    // 0x20fc04: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x20fc04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x20fc08: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x20fc08u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x20fc0c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x20fc0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x20fc10: 0x30440020  andi        $a0, $v0, 0x20
    ctx->pc = 0x20fc10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x20fc14: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x20fc14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x20fc18: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x20FC18u;
    {
        const bool branch_taken_0x20fc18 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x20fc18) {
            ctx->pc = 0x20FC34u;
            goto label_20fc34;
        }
    }
    ctx->pc = 0x20FC20u;
    // 0x20fc20: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x20fc20u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x20fc24: 0xc04de4c  jal         func_137930
    ctx->pc = 0x20FC24u;
    SET_GPR_U32(ctx, 31, 0x20FC2Cu);
    ctx->pc = 0x137930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137930u, 0x20FC24u, 0x20FC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20FC2Cu;
label_20fc2c:
    // 0x20fc2c: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x20FC2Cu;
    {
        const bool branch_taken_0x20fc2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20fc2c) {
            ctx->pc = 0x20FD80u;
            goto label_20fd80;
        }
    }
    ctx->pc = 0x20FC34u;
label_20fc34:
    // 0x20fc34: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x20fc34u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20fc38: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x20fc38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x20fc3c: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x20fc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x20fc40: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x20fc40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x20fc44: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x20fc44u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x20fc48: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x20fc48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x20fc4c: 0x2442f090  addiu       $v0, $v0, -0xF70
    ctx->pc = 0x20fc4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963344));
    // 0x20fc50: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x20fc50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x20fc54: 0x9042001a  lbu         $v0, 0x1A($v0)
    ctx->pc = 0x20fc54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 26)));
    // 0x20fc58: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x20fc58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x20fc5c: 0x2445fffe  addiu       $a1, $v0, -0x2
    ctx->pc = 0x20fc5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x20fc60: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x20fc60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20fc64: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x20fc64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x20fc68: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x20fc68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x20fc6c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x20fc6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x20fc70: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x20fc70u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x20fc74: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x20fc74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x20fc78: 0x2442f090  addiu       $v0, $v0, -0xF70
    ctx->pc = 0x20fc78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963344));
    // 0x20fc7c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x20fc7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x20fc80: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x20fc80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x20fc84: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x20fc84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x20fc88: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x20fc88u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x20fc8c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x20fc8cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x20fc90: 0x320600ff  andi        $a2, $s0, 0xFF
    ctx->pc = 0x20fc90u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x20fc94: 0x240200ba  addiu       $v0, $zero, 0xBA
    ctx->pc = 0x20fc94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 186));
    // 0x20fc98: 0x10c2002d  beq         $a2, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x20FC98u;
    {
        const bool branch_taken_0x20fc98 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x20fc98) {
            ctx->pc = 0x20FD50u;
            goto label_20fd50;
        }
    }
    ctx->pc = 0x20FCA0u;
    // 0x20fca0: 0x240400b8  addiu       $a0, $zero, 0xB8
    ctx->pc = 0x20fca0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 184));
    // 0x20fca4: 0x10c4002a  beq         $a2, $a0, . + 4 + (0x2A << 2)
    ctx->pc = 0x20FCA4u;
    {
        const bool branch_taken_0x20fca4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        if (branch_taken_0x20fca4) {
            ctx->pc = 0x20FD50u;
            goto label_20fd50;
        }
    }
    ctx->pc = 0x20FCACu;
    // 0x20fcac: 0x240400b6  addiu       $a0, $zero, 0xB6
    ctx->pc = 0x20fcacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    // 0x20fcb0: 0x10c40027  beq         $a2, $a0, . + 4 + (0x27 << 2)
    ctx->pc = 0x20FCB0u;
    {
        const bool branch_taken_0x20fcb0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        if (branch_taken_0x20fcb0) {
            ctx->pc = 0x20FD50u;
            goto label_20fd50;
        }
    }
    ctx->pc = 0x20FCB8u;
    // 0x20fcb8: 0x240500b4  addiu       $a1, $zero, 0xB4
    ctx->pc = 0x20fcb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x20fcbc: 0x10c50024  beq         $a2, $a1, . + 4 + (0x24 << 2)
    ctx->pc = 0x20FCBCu;
    {
        const bool branch_taken_0x20fcbc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x20fcbc) {
            ctx->pc = 0x20FD50u;
            goto label_20fd50;
        }
    }
    ctx->pc = 0x20FCC4u;
    // 0x20fcc4: 0x240200b2  addiu       $v0, $zero, 0xB2
    ctx->pc = 0x20fcc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 178));
    // 0x20fcc8: 0x10c20021  beq         $a2, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x20FCC8u;
    {
        const bool branch_taken_0x20fcc8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x20fcc8) {
            ctx->pc = 0x20FD50u;
            goto label_20fd50;
        }
    }
    ctx->pc = 0x20FCD0u;
    // 0x20fcd0: 0x240400b0  addiu       $a0, $zero, 0xB0
    ctx->pc = 0x20fcd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
    // 0x20fcd4: 0x10c4001e  beq         $a2, $a0, . + 4 + (0x1E << 2)
    ctx->pc = 0x20FCD4u;
    {
        const bool branch_taken_0x20fcd4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        if (branch_taken_0x20fcd4) {
            ctx->pc = 0x20FD50u;
            goto label_20fd50;
        }
    }
    ctx->pc = 0x20FCDCu;
    // 0x20fcdc: 0x240400ae  addiu       $a0, $zero, 0xAE
    ctx->pc = 0x20fcdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 174));
    // 0x20fce0: 0x10c4001b  beq         $a2, $a0, . + 4 + (0x1B << 2)
    ctx->pc = 0x20FCE0u;
    {
        const bool branch_taken_0x20fce0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        if (branch_taken_0x20fce0) {
            ctx->pc = 0x20FD50u;
            goto label_20fd50;
        }
    }
    ctx->pc = 0x20FCE8u;
    // 0x20fce8: 0x240200ac  addiu       $v0, $zero, 0xAC
    ctx->pc = 0x20fce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 172));
    // 0x20fcec: 0x10c20018  beq         $a2, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x20FCECu;
    {
        const bool branch_taken_0x20fcec = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x20fcec) {
            ctx->pc = 0x20FD50u;
            goto label_20fd50;
        }
    }
    ctx->pc = 0x20FCF4u;
    // 0x20fcf4: 0x240200aa  addiu       $v0, $zero, 0xAA
    ctx->pc = 0x20fcf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 170));
    // 0x20fcf8: 0x10c20015  beq         $a2, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x20FCF8u;
    {
        const bool branch_taken_0x20fcf8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x20fcf8) {
            ctx->pc = 0x20FD50u;
            goto label_20fd50;
        }
    }
    ctx->pc = 0x20FD00u;
    // 0x20fd00: 0x240300a8  addiu       $v1, $zero, 0xA8
    ctx->pc = 0x20fd00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
    // 0x20fd04: 0x10c30012  beq         $a2, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x20FD04u;
    {
        const bool branch_taken_0x20fd04 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x20fd04) {
            ctx->pc = 0x20FD50u;
            goto label_20fd50;
        }
    }
    ctx->pc = 0x20FD0Cu;
    // 0x20fd0c: 0x240200a6  addiu       $v0, $zero, 0xA6
    ctx->pc = 0x20fd0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 166));
    // 0x20fd10: 0x10c2000f  beq         $a2, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x20FD10u;
    {
        const bool branch_taken_0x20fd10 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x20fd10) {
            ctx->pc = 0x20FD50u;
            goto label_20fd50;
        }
    }
    ctx->pc = 0x20FD18u;
    // 0x20fd18: 0x240200a4  addiu       $v0, $zero, 0xA4
    ctx->pc = 0x20fd18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 164));
    // 0x20fd1c: 0x10c2000c  beq         $a2, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x20FD1Cu;
    {
        const bool branch_taken_0x20fd1c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x20fd1c) {
            ctx->pc = 0x20FD50u;
            goto label_20fd50;
        }
    }
    ctx->pc = 0x20FD24u;
    // 0x20fd24: 0x240300a2  addiu       $v1, $zero, 0xA2
    ctx->pc = 0x20fd24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 162));
    // 0x20fd28: 0x10c30009  beq         $a2, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x20FD28u;
    {
        const bool branch_taken_0x20fd28 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x20fd28) {
            ctx->pc = 0x20FD50u;
            goto label_20fd50;
        }
    }
    ctx->pc = 0x20FD30u;
    // 0x20fd30: 0x240200a0  addiu       $v0, $zero, 0xA0
    ctx->pc = 0x20fd30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x20fd34: 0x10c20006  beq         $a2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x20FD34u;
    {
        const bool branch_taken_0x20fd34 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x20fd34) {
            ctx->pc = 0x20FD50u;
            goto label_20fd50;
        }
    }
    ctx->pc = 0x20FD3Cu;
    // 0x20fd3c: 0x2402009e  addiu       $v0, $zero, 0x9E
    ctx->pc = 0x20fd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 158));
    // 0x20fd40: 0x10c20003  beq         $a2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20FD40u;
    {
        const bool branch_taken_0x20fd40 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x20fd40) {
            ctx->pc = 0x20FD50u;
            goto label_20fd50;
        }
    }
    ctx->pc = 0x20FD48u;
    // 0x20fd48: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x20FD48u;
    {
        const bool branch_taken_0x20fd48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20fd48) {
            ctx->pc = 0x20FD64u;
            goto label_20fd64;
        }
    }
    ctx->pc = 0x20FD50u;
label_20fd50:
    // 0x20fd50: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x20fd50u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x20fd54: 0xc04de4c  jal         func_137930
    ctx->pc = 0x20FD54u;
    SET_GPR_U32(ctx, 31, 0x20FD5Cu);
    ctx->pc = 0x137930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137930u, 0x20FD54u, 0x20FD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20FD5Cu;
label_20fd5c:
    // 0x20fd5c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x20FD5Cu;
    {
        const bool branch_taken_0x20fd5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20fd5c) {
            ctx->pc = 0x20FD80u;
            goto label_20fd80;
        }
    }
    ctx->pc = 0x20FD64u;
label_20fd64:
    // 0x20fd64: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x20fd64u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x20fd68: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x20fd68u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x20fd6c: 0xc04e338  jal         func_138CE0
    ctx->pc = 0x20FD6Cu;
    SET_GPR_U32(ctx, 31, 0x20FD74u);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x20FD6Cu, 0x20FD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20FD74u;
label_20fd74:
    // 0x20fd74: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x20fd74u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x20fd78: 0xc0821b8  jal         func_2086E0
    ctx->pc = 0x20FD78u;
    SET_GPR_U32(ctx, 31, 0x20FD80u);
    ctx->pc = 0x2086E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2086E0u, 0x20FD78u, 0x20FD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20FD80u;
label_20fd80:
    // 0x20fd80: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x20fd80u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20fd84: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x20fd84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20fd88: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x20fd88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x20fd8c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20fd8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20fd90: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x20fd90u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20fd94: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x20fd94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x20fd98: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x20fd98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x20fd9c: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x20fd9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20fda0: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x20fda0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x20fda4: 0x308300df  andi        $v1, $a0, 0xDF
    ctx->pc = 0x20fda4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)223);
    // 0x20fda8: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x20fda8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x20fdac: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x20fdacu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20fdb0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x20fdb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20fdb4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x20fdb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x20fdb8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20fdb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20fdbc: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x20fdbcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20fdc0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x20fdc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x20fdc4: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x20fdc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x20fdc8: 0x662021  addu        $a0, $v1, $a2
    ctx->pc = 0x20fdc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x20fdcc: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x20fdccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x20fdd0: 0x306500fd  andi        $a1, $v1, 0xFD
    ctx->pc = 0x20fdd0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)253);
    // 0x20fdd4: 0xa0850000  sb          $a1, 0x0($a0)
    ctx->pc = 0x20fdd4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x20fdd8: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x20fdd8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20fddc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x20fddcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20fde0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x20fde0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x20fde4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20fde4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20fde8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x20fde8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20fdec: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x20fdecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x20fdf0: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x20fdf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x20fdf4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20fdf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20fdf8: 0x90700000  lbu         $s0, 0x0($v1)
    ctx->pc = 0x20fdf8u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20fdfc: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x20fdfcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x20fe00: 0x30840040  andi        $a0, $a0, 0x40
    ctx->pc = 0x20fe00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)64);
    // 0x20fe04: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x20fe04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x20fe08: 0x14830072  bne         $a0, $v1, . + 4 + (0x72 << 2)
    ctx->pc = 0x20FE08u;
    {
        const bool branch_taken_0x20fe08 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x20fe08) {
            ctx->pc = 0x20FFD4u;
            goto label_20ffd4;
        }
    }
    ctx->pc = 0x20FE10u;
    // 0x20fe10: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x20fe10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x20fe14: 0x9025a2f5  lbu         $a1, -0x5D0B($at)
    ctx->pc = 0x20fe14u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x20fe18: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x20fe18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20fe1c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x20fe1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x20fe20: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x20fe20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x20fe24: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x20fe24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x20fe28: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x20fe28u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x20fe2c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x20fe2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x20fe30: 0x2462f090  addiu       $v0, $v1, -0xF70
    ctx->pc = 0x20fe30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x20fe34: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x20fe34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x20fe38: 0xa0450020  sb          $a1, 0x20($v0)
    ctx->pc = 0x20fe38u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 32), (uint8_t)GPR_U32(ctx, 5));
    // 0x20fe3c: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x20fe3cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x20fe40: 0xc04de4c  jal         func_137930
    ctx->pc = 0x20FE40u;
    SET_GPR_U32(ctx, 31, 0x20FE48u);
    ctx->pc = 0x137930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137930u, 0x20FE40u, 0x20FE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20FE48u;
label_20fe48:
    // 0x20fe48: 0x10000062  b           . + 4 + (0x62 << 2)
label_20fe4c:
    if (ctx->pc == 0x20FE4Cu) {
        ctx->pc = 0x20FE50u;
        goto label_20fe50;
    }
    ctx->pc = 0x20FE48u;
    {
        const bool branch_taken_0x20fe48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20fe48) {
            ctx->pc = 0x20FFD4u;
            goto label_20ffd4;
        }
    }
    ctx->pc = 0x20FE50u;
label_20fe50:
    // 0x20fe50: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x20fe50u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20fe54: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x20fe54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20fe58: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x20fe58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x20fe5c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20fe5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20fe60: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x20fe60u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20fe64: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x20fe64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x20fe68: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x20fe68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x20fe6c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x20fe6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20fe70: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x20fe70u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x20fe74: 0x306300df  andi        $v1, $v1, 0xDF
    ctx->pc = 0x20fe74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)223);
    // 0x20fe78: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x20fe78u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x20fe7c: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x20fe7cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x20fe80: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x20FE80u;
    SET_GPR_U32(ctx, 31, 0x20FE88u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x20FE80u, 0x20FE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20FE88u;
label_20fe88:
    // 0x20fe88: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x20fe88u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x20fe8c: 0x93a40030  lbu         $a0, 0x30($sp)
    ctx->pc = 0x20fe8cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20fe90: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x20fe90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x20fe94: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x20fe94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x20fe98: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x20fe98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x20fe9c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x20fe9cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20fea0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x20fea0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x20fea4: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x20fea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x20fea8: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x20fea8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20feac: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x20feacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x20feb0: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x20feb0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x20feb4: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x20feb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x20feb8: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x20feb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20febc: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x20febcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x20fec0: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x20fec0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20fec4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x20fec4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20fec8: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x20fec8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x20fecc: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x20feccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x20fed0: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x20fed0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20fed4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x20fed4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x20fed8: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x20fed8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x20fedc: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x20fedcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20fee0: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x20fee0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x20fee4: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x20fee4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x20fee8: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x20fee8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x20feec: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x20feecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x20fef0: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x20fef0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x20fef4: 0xc4cc0000  lwc1        $f12, 0x0($a2)
    ctx->pc = 0x20fef4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x20fef8: 0xc46e0008  lwc1        $f14, 0x8($v1)
    ctx->pc = 0x20fef8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x20fefc: 0xc04e1d8  jal         func_138760
    ctx->pc = 0x20FEFCu;
    SET_GPR_U32(ctx, 31, 0x20FF04u);
    ctx->pc = 0x138760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138760u, 0x20FEFCu, 0x20FF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20FF04u;
label_20ff04:
    // 0x20ff04: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x20ff04u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x20ff08: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x20ff08u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x20ff0c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x20ff0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20ff10: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x20ff10u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x20ff14: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x20ff14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x20ff18: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x20ff18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x20ff1c: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x20ff1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20ff20: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x20ff20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20ff24: 0x34640100  ori         $a0, $v1, 0x100
    ctx->pc = 0x20ff24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)256);
    // 0x20ff28: 0xacc40000  sw          $a0, 0x0($a2)
    ctx->pc = 0x20ff28u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
    // 0x20ff2c: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x20ff2cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20ff30: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x20ff30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20ff34: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x20ff34u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x20ff38: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x20ff38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x20ff3c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x20ff3cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20ff40: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x20ff40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x20ff44: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x20ff44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x20ff48: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x20ff48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20ff4c: 0x9083001a  lbu         $v1, 0x1A($a0)
    ctx->pc = 0x20ff4cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 26)));
    // 0x20ff50: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x20ff50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20ff54: 0x33040  sll         $a2, $v1, 1
    ctx->pc = 0x20ff54u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x20ff58: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x20ff58u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20ff5c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x20ff5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20ff60: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x20ff60u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x20ff64: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x20ff64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x20ff68: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x20ff68u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20ff6c: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x20ff6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x20ff70: 0x2483f090  addiu       $v1, $a0, -0xF70
    ctx->pc = 0x20ff70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963344));
    // 0x20ff74: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x20ff74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x20ff78: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x20ff78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x20ff7c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x20ff7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x20ff80: 0x94660000  lhu         $a2, 0x0($v1)
    ctx->pc = 0x20ff80u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20ff84: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x20ff84u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20ff88: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x20ff88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20ff8c: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x20ff8cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x20ff90: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x20ff90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x20ff94: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x20ff94u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20ff98: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x20ff98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x20ff9c: 0x2483f090  addiu       $v1, $a0, -0xF70
    ctx->pc = 0x20ff9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963344));
    // 0x20ffa0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x20ffa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x20ffa4: 0xa4660018  sh          $a2, 0x18($v1)
    ctx->pc = 0x20ffa4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 24), (uint16_t)GPR_U32(ctx, 6));
    // 0x20ffa8: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x20ffa8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20ffac: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x20ffacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20ffb0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x20ffb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x20ffb4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20ffb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20ffb8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x20ffb8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20ffbc: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x20ffbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x20ffc0: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x20ffc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x20ffc4: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x20ffc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20ffc8: 0x90c3001a  lbu         $v1, 0x1A($a2)
    ctx->pc = 0x20ffc8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 26)));
    // 0x20ffcc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x20ffccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x20ffd0: 0xa0c3001a  sb          $v1, 0x1A($a2)
    ctx->pc = 0x20ffd0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 26), (uint8_t)GPR_U32(ctx, 3));
label_20ffd4:
    // 0x20ffd4: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x20ffd4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20ffd8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20ffd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20ffdc: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x20ffdcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x20ffe0: 0x3e00008  jr          $ra
    ctx->pc = 0x20FFE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20FFE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20FFE8u;
    // 0x20ffe8: 0x0  nop
    ctx->pc = 0x20ffe8u;
    // NOP
    // 0x20ffec: 0x0  nop
    ctx->pc = 0x20ffecu;
    // NOP
    ctx->pc = 0x20fff0u;
}
