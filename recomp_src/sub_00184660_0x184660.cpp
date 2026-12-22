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

// Function: sub_00184660
// Address: 0x184660 - 0x184910
void sub_00184660_0x184660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00184660_0x184660");
#endif

    switch (ctx->pc) {
        case 0x184690u: goto label_184690;
        case 0x1846a4u: goto label_1846a4;
        case 0x184800u: goto label_184800;
        case 0x184808u: goto label_184808;
        case 0x184824u: goto label_184824;
        case 0x184848u: goto label_184848;
        case 0x184854u: goto label_184854;
        case 0x18485cu: goto label_18485c;
        case 0x184898u: goto label_184898;
        case 0x1848bcu: goto label_1848bc;
        case 0x1848c8u: goto label_1848c8;
        case 0x1848f4u: goto label_1848f4;
        default: break;
    }

    ctx->pc = 0x184660u;

    // 0x184660: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x184660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x184664: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x184664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x184668: 0xafa40038  sw          $a0, 0x38($sp)
    ctx->pc = 0x184668u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 4));
    // 0x18466c: 0xa3a50040  sb          $a1, 0x40($sp)
    ctx->pc = 0x18466cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 5));
    // 0x184670: 0xa3a60048  sb          $a2, 0x48($sp)
    ctx->pc = 0x184670u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 72), (uint8_t)GPR_U32(ctx, 6));
    // 0x184674: 0xa3a70050  sb          $a3, 0x50($sp)
    ctx->pc = 0x184674u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 7));
    // 0x184678: 0xa3a80058  sb          $t0, 0x58($sp)
    ctx->pc = 0x184678u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 88), (uint8_t)GPR_U32(ctx, 8));
    // 0x18467c: 0x93a40050  lbu         $a0, 0x50($sp)
    ctx->pc = 0x18467cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x184680: 0x93a50058  lbu         $a1, 0x58($sp)
    ctx->pc = 0x184680u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x184684: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x184684u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x184688: 0xc053f94  jal         func_14FE50
    ctx->pc = 0x184688u;
    SET_GPR_U32(ctx, 31, 0x184690u);
    ctx->pc = 0x14FE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FE50u, 0x184688u, 0x184690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184690u;
label_184690:
    // 0x184690: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x184690u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x184694: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x184694u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x184698: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x184698u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x18469c: 0xc049060  jal         func_124180
    ctx->pc = 0x18469Cu;
    SET_GPR_U32(ctx, 31, 0x1846A4u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x18469Cu, 0x1846A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1846A4u;
label_1846a4:
    // 0x1846a4: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x1846a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1846a8: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x1846a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x1846ac: 0x93828944  lbu         $v0, -0x76BC($gp)
    ctx->pc = 0x1846acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x1846b0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1846b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1846b4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1846B4u;
    {
        const bool branch_taken_0x1846b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1846b4) {
            ctx->pc = 0x1846F4u;
            goto label_1846f4;
        }
    }
    ctx->pc = 0x1846BCu;
    // 0x1846bc: 0x93828944  lbu         $v0, -0x76BC($gp)
    ctx->pc = 0x1846bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x1846c0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1846c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1846c4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1846c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1846c8: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1846C8u;
    {
        const bool branch_taken_0x1846c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1846c8) {
            ctx->pc = 0x1846F4u;
            goto label_1846f4;
        }
    }
    ctx->pc = 0x1846D0u;
    // 0x1846d0: 0x93a20040  lbu         $v0, 0x40($sp)
    ctx->pc = 0x1846d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1846d4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1846d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1846d8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1846d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1846dc: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1846dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1846e0: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x1846e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1846e4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1846e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1846e8: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x1846e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1846ec: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x1846ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x1846f0: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x1846f0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
label_1846f4:
    // 0x1846f4: 0x93a20040  lbu         $v0, 0x40($sp)
    ctx->pc = 0x1846f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1846f8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1846f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1846fc: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1846fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x184700: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x184700u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x184704: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x184704u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x184708: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x184708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18470c: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x18470cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x184710: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x184710u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184714: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x184714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x184718: 0x10620050  beq         $v1, $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x184718u;
    {
        const bool branch_taken_0x184718 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x184718) {
            ctx->pc = 0x18485Cu;
            goto label_18485c;
        }
    }
    ctx->pc = 0x184720u;
    // 0x184720: 0x93a20040  lbu         $v0, 0x40($sp)
    ctx->pc = 0x184720u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x184724: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x184724u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184728: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x184728u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x18472c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x18472cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x184730: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x184730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x184734: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x184734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x184738: 0x90420002  lbu         $v0, 0x2($v0)
    ctx->pc = 0x184738u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x18473c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18473cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184740: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x184740u;
    {
        const bool branch_taken_0x184740 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x184740) {
            ctx->pc = 0x184774u;
            goto label_184774;
        }
    }
    ctx->pc = 0x184748u;
    // 0x184748: 0x93a20040  lbu         $v0, 0x40($sp)
    ctx->pc = 0x184748u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18474c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18474cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184750: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x184750u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x184754: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x184754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x184758: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x184758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x18475c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18475cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x184760: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x184760u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x184764: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x184764u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184768: 0x240200fe  addiu       $v0, $zero, 0xFE
    ctx->pc = 0x184768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x18476c: 0x14620036  bne         $v1, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x18476Cu;
    {
        const bool branch_taken_0x18476c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x18476c) {
            ctx->pc = 0x184848u;
            goto label_184848;
        }
    }
    ctx->pc = 0x184774u;
label_184774:
    // 0x184774: 0x240400fe  addiu       $a0, $zero, 0xFE
    ctx->pc = 0x184774u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x184778: 0x93a20040  lbu         $v0, 0x40($sp)
    ctx->pc = 0x184778u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18477c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18477cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184780: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x184780u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x184784: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x184784u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x184788: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x184788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x18478c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18478cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x184790: 0xa0440001  sb          $a0, 0x1($v0)
    ctx->pc = 0x184790u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x184794: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x184794u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x184798: 0x93a20040  lbu         $v0, 0x40($sp)
    ctx->pc = 0x184798u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18479c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18479cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1847a0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1847a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1847a4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1847a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1847a8: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x1847a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1847ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1847acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1847b0: 0xa0440002  sb          $a0, 0x2($v0)
    ctx->pc = 0x1847b0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x1847b4: 0x93a20040  lbu         $v0, 0x40($sp)
    ctx->pc = 0x1847b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1847b8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1847b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1847bc: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1847bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1847c0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1847c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1847c4: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x1847c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1847c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1847c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1847cc: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1847ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1847d0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1847d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1847d4: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x1847d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1847d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1847d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1847dc: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1847DCu;
    {
        const bool branch_taken_0x1847dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1847dc) {
            ctx->pc = 0x184808u;
            goto label_184808;
        }
    }
    ctx->pc = 0x1847E4u;
    // 0x1847e4: 0x93a20048  lbu         $v0, 0x48($sp)
    ctx->pc = 0x1847e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1847e8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1847e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1847ec: 0x24420028  addiu       $v0, $v0, 0x28
    ctx->pc = 0x1847ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x1847f0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1847f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1847f4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1847f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1847f8: 0xc04e648  jal         func_139920
    ctx->pc = 0x1847F8u;
    SET_GPR_U32(ctx, 31, 0x184800u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1847F8u, 0x184800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184800u;
label_184800:
    // 0x184800: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x184800u;
    {
        const bool branch_taken_0x184800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x184800) {
            ctx->pc = 0x184824u;
            goto label_184824;
        }
    }
    ctx->pc = 0x184808u;
label_184808:
    // 0x184808: 0x93a20048  lbu         $v0, 0x48($sp)
    ctx->pc = 0x184808u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x18480c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18480cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184810: 0x24420028  addiu       $v0, $v0, 0x28
    ctx->pc = 0x184810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x184814: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x184814u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184818: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x184818u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18481c: 0xc04e648  jal         func_139920
    ctx->pc = 0x18481Cu;
    SET_GPR_U32(ctx, 31, 0x184824u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x18481Cu, 0x184824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184824u;
label_184824:
    // 0x184824: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x184824u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x184828: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x184828u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18482c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18482cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x184830: 0x94264058  lhu         $a2, 0x4058($at)
    ctx->pc = 0x184830u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)FAST_READ16(0x834058u));
    // 0x184834: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x184834u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x184838: 0xc7ad0014  lwc1        $f13, 0x14($sp)
    ctx->pc = 0x184838u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x18483c: 0xc7ae0018  lwc1        $f14, 0x18($sp)
    ctx->pc = 0x18483cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x184840: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x184840u;
    SET_GPR_U32(ctx, 31, 0x184848u);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x184840u, 0x184848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184848u;
label_184848:
    // 0x184848: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x184848u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18484c: 0xc05e300  jal         func_178C00
    ctx->pc = 0x18484Cu;
    SET_GPR_U32(ctx, 31, 0x184854u);
    ctx->pc = 0x178C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178C00u, 0x18484Cu, 0x184854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184854u;
label_184854:
    // 0x184854: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x184854u;
    {
        const bool branch_taken_0x184854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x184854) {
            ctx->pc = 0x1848F4u;
            goto label_1848f4;
        }
    }
    ctx->pc = 0x18485Cu;
label_18485c:
    // 0x18485c: 0x240400fe  addiu       $a0, $zero, 0xFE
    ctx->pc = 0x18485cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x184860: 0x93a20040  lbu         $v0, 0x40($sp)
    ctx->pc = 0x184860u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x184864: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x184864u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184868: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x184868u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x18486c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x18486cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x184870: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x184870u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x184874: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x184874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x184878: 0xa0440001  sb          $a0, 0x1($v0)
    ctx->pc = 0x184878u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x18487c: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x18487cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x184880: 0x93a50040  lbu         $a1, 0x40($sp)
    ctx->pc = 0x184880u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x184884: 0x93a60048  lbu         $a2, 0x48($sp)
    ctx->pc = 0x184884u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x184888: 0x93a70050  lbu         $a3, 0x50($sp)
    ctx->pc = 0x184888u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18488c: 0x93a80058  lbu         $t0, 0x58($sp)
    ctx->pc = 0x18488cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x184890: 0xc05f594  jal         func_17D650
    ctx->pc = 0x184890u;
    SET_GPR_U32(ctx, 31, 0x184898u);
    ctx->pc = 0x17D650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D650u, 0x184890u, 0x184898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184898u;
label_184898:
    // 0x184898: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x184898u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x18489c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x18489cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1848a0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1848a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1848a4: 0x94264058  lhu         $a2, 0x4058($at)
    ctx->pc = 0x1848a4u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)FAST_READ16(0x834058u));
    // 0x1848a8: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x1848a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1848ac: 0xc7ad0014  lwc1        $f13, 0x14($sp)
    ctx->pc = 0x1848acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1848b0: 0xc7ae0018  lwc1        $f14, 0x18($sp)
    ctx->pc = 0x1848b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1848b4: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x1848B4u;
    SET_GPR_U32(ctx, 31, 0x1848BCu);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x1848B4u, 0x1848BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1848BCu;
label_1848bc:
    // 0x1848bc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1848bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1848c0: 0xc05e300  jal         func_178C00
    ctx->pc = 0x1848C0u;
    SET_GPR_U32(ctx, 31, 0x1848C8u);
    ctx->pc = 0x178C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178C00u, 0x1848C0u, 0x1848C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1848C8u;
label_1848c8:
    // 0x1848c8: 0x93a20048  lbu         $v0, 0x48($sp)
    ctx->pc = 0x1848c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1848cc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1848ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1848d0: 0x24420028  addiu       $v0, $v0, 0x28
    ctx->pc = 0x1848d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x1848d4: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1848d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1848d8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1848d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1848dc: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1848dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1848e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1848e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1848e4: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x1848e4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1848e8: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1848e8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1848ec: 0xc048978  jal         func_1225E0
    ctx->pc = 0x1848ECu;
    SET_GPR_U32(ctx, 31, 0x1848F4u);
    ctx->pc = 0x1225E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1225E0u, 0x1848ECu, 0x1848F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1848F4u;
label_1848f4:
    // 0x1848f4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1848f4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1848f8: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x1848f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1848fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1848FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1848FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x184904u;
    // 0x184904: 0x0  nop
    ctx->pc = 0x184904u;
    // NOP
    // 0x184908: 0x0  nop
    ctx->pc = 0x184908u;
    // NOP
    // 0x18490c: 0x0  nop
    ctx->pc = 0x18490cu;
    // NOP
    ctx->pc = 0x184910u;
}
