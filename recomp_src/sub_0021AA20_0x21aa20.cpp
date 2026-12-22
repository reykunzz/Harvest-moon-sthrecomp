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

// Function: sub_0021AA20
// Address: 0x21aa20 - 0x21ad10
void sub_0021AA20_0x21aa20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021AA20_0x21aa20");
#endif

    switch (ctx->pc) {
        case 0x21aa54u: goto label_21aa54;
        case 0x21acbcu: goto label_21acbc;
        default: break;
    }

    ctx->pc = 0x21aa20u;

    // 0x21aa20: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x21aa20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x21aa24: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x21aa24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x21aa28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21aa28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21aa2c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21aa2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21aa30: 0xafa40038  sw          $a0, 0x38($sp)
    ctx->pc = 0x21aa30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 4));
    // 0x21aa34: 0xafa50040  sw          $a1, 0x40($sp)
    ctx->pc = 0x21aa34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 5));
    // 0x21aa38: 0xafa60048  sw          $a2, 0x48($sp)
    ctx->pc = 0x21aa38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 6));
    // 0x21aa3c: 0xafa70050  sw          $a3, 0x50($sp)
    ctx->pc = 0x21aa3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 7));
    // 0x21aa40: 0xafa80058  sw          $t0, 0x58($sp)
    ctx->pc = 0x21aa40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 8));
    // 0x21aa44: 0xafa90060  sw          $t1, 0x60($sp)
    ctx->pc = 0x21aa44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 9));
    // 0x21aa48: 0xa3aa0068  sb          $t2, 0x68($sp)
    ctx->pc = 0x21aa48u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 104), (uint8_t)GPR_U32(ctx, 10));
    // 0x21aa4c: 0xc086a2c  jal         func_21A8B0
    ctx->pc = 0x21AA4Cu;
    SET_GPR_U32(ctx, 31, 0x21AA54u);
    ctx->pc = 0x21A8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A8B0u, 0x21AA4Cu, 0x21AA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AA54u;
label_21aa54:
    // 0x21aa54: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x21aa54u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21aa58: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x21aa58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x21aa5c: 0x9023a2f7  lbu         $v1, -0x5D09($at)
    ctx->pc = 0x21aa5cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x21aa60: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x21aa60u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21aa64: 0x93a30068  lbu         $v1, 0x68($sp)
    ctx->pc = 0x21aa64u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x21aa68: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x21aa68u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21aa6c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x21aa6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x21aa70: 0x10830092  beq         $a0, $v1, . + 4 + (0x92 << 2)
    ctx->pc = 0x21AA70u;
    {
        const bool branch_taken_0x21aa70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21aa70) {
            ctx->pc = 0x21ACBCu;
            goto label_21acbc;
        }
    }
    ctx->pc = 0x21AA78u;
    // 0x21aa78: 0x93a30068  lbu         $v1, 0x68($sp)
    ctx->pc = 0x21aa78u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x21aa7c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x21aa7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21aa80: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21aa80u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21aa84: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x21aa84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x21aa88: 0x24632f10  addiu       $v1, $v1, 0x2F10
    ctx->pc = 0x21aa88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12048));
    // 0x21aa8c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x21aa8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21aa90: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x21aa90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21aa94: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21aa94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21aa98: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x21aa98u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21aa9c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x21aa9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21aaa0: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x21aaa0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x21aaa4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21aaa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21aaa8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21aaa8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21aaac: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x21aaacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x21aab0: 0x24632e50  addiu       $v1, $v1, 0x2E50
    ctx->pc = 0x21aab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11856));
    // 0x21aab4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x21aab4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21aab8: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x21aab8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x21aabc: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x21aabcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21aac0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21aac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21aac4: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x21aac4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21aac8: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x21aac8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x21aacc: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x21aaccu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x21aad0: 0x93a30068  lbu         $v1, 0x68($sp)
    ctx->pc = 0x21aad0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x21aad4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x21aad4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21aad8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21aad8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21aadc: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x21aadcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x21aae0: 0x24632f10  addiu       $v1, $v1, 0x2F10
    ctx->pc = 0x21aae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12048));
    // 0x21aae4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x21aae4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21aae8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x21aae8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21aaec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21aaecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21aaf0: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x21aaf0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21aaf4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x21aaf4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21aaf8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x21aaf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x21aafc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21aafcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21ab00: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21ab00u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21ab04: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x21ab04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x21ab08: 0x24632e50  addiu       $v1, $v1, 0x2E50
    ctx->pc = 0x21ab08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11856));
    // 0x21ab0c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21ab0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21ab10: 0x94640008  lhu         $a0, 0x8($v1)
    ctx->pc = 0x21ab10u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x21ab14: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x21ab14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21ab18: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x21ab18u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x21ab1c: 0x93a30068  lbu         $v1, 0x68($sp)
    ctx->pc = 0x21ab1cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x21ab20: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x21ab20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21ab24: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21ab24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21ab28: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x21ab28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x21ab2c: 0x24632f10  addiu       $v1, $v1, 0x2F10
    ctx->pc = 0x21ab2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12048));
    // 0x21ab30: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x21ab30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21ab34: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x21ab34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21ab38: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21ab38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21ab3c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x21ab3cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21ab40: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x21ab40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21ab44: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x21ab44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x21ab48: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21ab48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21ab4c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21ab4cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21ab50: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x21ab50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x21ab54: 0x24632e50  addiu       $v1, $v1, 0x2E50
    ctx->pc = 0x21ab54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11856));
    // 0x21ab58: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21ab58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21ab5c: 0x9464000a  lhu         $a0, 0xA($v1)
    ctx->pc = 0x21ab5cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x21ab60: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x21ab60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x21ab64: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x21ab64u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x21ab68: 0x93a30068  lbu         $v1, 0x68($sp)
    ctx->pc = 0x21ab68u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x21ab6c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x21ab6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21ab70: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21ab70u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21ab74: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x21ab74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x21ab78: 0x24632f90  addiu       $v1, $v1, 0x2F90
    ctx->pc = 0x21ab78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12176));
    // 0x21ab7c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x21ab7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21ab80: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x21ab80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21ab84: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21ab84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21ab88: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x21ab88u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21ab8c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x21ab8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21ab90: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x21ab90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x21ab94: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21ab94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21ab98: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21ab98u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21ab9c: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x21ab9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x21aba0: 0x24632e50  addiu       $v1, $v1, 0x2E50
    ctx->pc = 0x21aba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11856));
    // 0x21aba4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x21aba4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21aba8: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x21aba8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x21abac: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x21abacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21abb0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21abb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21abb4: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x21abb4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21abb8: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x21abb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21abbc: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x21abbcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x21abc0: 0x93a30068  lbu         $v1, 0x68($sp)
    ctx->pc = 0x21abc0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x21abc4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x21abc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21abc8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21abc8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21abcc: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x21abccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x21abd0: 0x24632f90  addiu       $v1, $v1, 0x2F90
    ctx->pc = 0x21abd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12176));
    // 0x21abd4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x21abd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21abd8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x21abd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21abdc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21abdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21abe0: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x21abe0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21abe4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x21abe4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21abe8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x21abe8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x21abec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21abecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21abf0: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21abf0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21abf4: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x21abf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x21abf8: 0x24632e50  addiu       $v1, $v1, 0x2E50
    ctx->pc = 0x21abf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11856));
    // 0x21abfc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21abfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21ac00: 0x94640008  lhu         $a0, 0x8($v1)
    ctx->pc = 0x21ac00u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x21ac04: 0x8fa30058  lw          $v1, 0x58($sp)
    ctx->pc = 0x21ac04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x21ac08: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x21ac08u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x21ac0c: 0x93a30068  lbu         $v1, 0x68($sp)
    ctx->pc = 0x21ac0cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x21ac10: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x21ac10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21ac14: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21ac14u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21ac18: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x21ac18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x21ac1c: 0x24632f90  addiu       $v1, $v1, 0x2F90
    ctx->pc = 0x21ac1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12176));
    // 0x21ac20: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x21ac20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21ac24: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x21ac24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21ac28: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21ac28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21ac2c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x21ac2cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21ac30: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x21ac30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21ac34: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x21ac34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x21ac38: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21ac38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21ac3c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21ac3cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21ac40: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x21ac40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x21ac44: 0x24632e50  addiu       $v1, $v1, 0x2E50
    ctx->pc = 0x21ac44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11856));
    // 0x21ac48: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21ac48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21ac4c: 0x9464000a  lhu         $a0, 0xA($v1)
    ctx->pc = 0x21ac4cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x21ac50: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x21ac50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x21ac54: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x21ac54u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x21ac58: 0x93a30068  lbu         $v1, 0x68($sp)
    ctx->pc = 0x21ac58u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x21ac5c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x21ac5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21ac60: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x21ac60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x21ac64: 0x14830023  bne         $a0, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x21AC64u;
    {
        const bool branch_taken_0x21ac64 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x21ac64) {
            ctx->pc = 0x21ACF4u;
            goto label_21acf4;
        }
    }
    ctx->pc = 0x21AC6Cu;
    // 0x21ac6c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x21ac6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x21ac70: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x21ac70u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x21ac74: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x21ac74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21ac78: 0x28630012  slti        $v1, $v1, 0x12
    ctx->pc = 0x21ac78u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x21ac7c: 0x1460001d  bnez        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x21AC7Cu;
    {
        const bool branch_taken_0x21ac7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21ac7c) {
            ctx->pc = 0x21ACF4u;
            goto label_21acf4;
        }
    }
    ctx->pc = 0x21AC84u;
    // 0x21ac84: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x21ac84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21ac88: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x21ac88u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21ac8c: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x21ac8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x21ac90: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x21ac90u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x21ac94: 0x8fa30058  lw          $v1, 0x58($sp)
    ctx->pc = 0x21ac94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x21ac98: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x21ac98u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21ac9c: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x21ac9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21aca0: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x21aca0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x21aca4: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x21aca4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x21aca8: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x21aca8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21acac: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x21acacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x21acb0: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x21acb0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x21acb4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x21ACB4u;
    {
        const bool branch_taken_0x21acb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21acb4) {
            ctx->pc = 0x21ACF4u;
            goto label_21acf4;
        }
    }
    ctx->pc = 0x21ACBCu;
label_21acbc:
    // 0x21acbc: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x21acbcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x21acc0: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x21acc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x21acc4: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x21acc4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x21acc8: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x21acc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21accc: 0xa4600000  sh          $zero, 0x0($v1)
    ctx->pc = 0x21acccu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x21acd0: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x21acd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x21acd4: 0xa4600000  sh          $zero, 0x0($v1)
    ctx->pc = 0x21acd4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x21acd8: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x21acd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x21acdc: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x21acdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21ace0: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x21ace0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x21ace4: 0x8fa30058  lw          $v1, 0x58($sp)
    ctx->pc = 0x21ace4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x21ace8: 0xa4600000  sh          $zero, 0x0($v1)
    ctx->pc = 0x21ace8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x21acec: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x21acecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x21acf0: 0xa4600000  sh          $zero, 0x0($v1)
    ctx->pc = 0x21acf0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 0));
label_21acf4:
    // 0x21acf4: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x21acf4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21acf8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21acf8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21acfc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21acfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21ad00: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x21ad00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x21ad04: 0x3e00008  jr          $ra
    ctx->pc = 0x21AD04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21AD04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21AD0Cu;
    // 0x21ad0c: 0x0  nop
    ctx->pc = 0x21ad0cu;
    // NOP
    ctx->pc = 0x21ad10u;
}
