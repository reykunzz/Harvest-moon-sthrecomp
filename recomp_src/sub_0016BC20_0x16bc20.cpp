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

// Function: sub_0016BC20
// Address: 0x16bc20 - 0x16be80
void sub_0016BC20_0x16bc20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016BC20_0x16bc20");
#endif

    switch (ctx->pc) {
        case 0x16bc20u: goto label_16bc20;
        case 0x16bc24u: goto label_16bc24;
        case 0x16bc28u: goto label_16bc28;
        case 0x16bc2cu: goto label_16bc2c;
        case 0x16bc30u: goto label_16bc30;
        case 0x16bc34u: goto label_16bc34;
        case 0x16bc38u: goto label_16bc38;
        case 0x16bc3cu: goto label_16bc3c;
        case 0x16bc40u: goto label_16bc40;
        case 0x16bc44u: goto label_16bc44;
        case 0x16bc48u: goto label_16bc48;
        case 0x16bc4cu: goto label_16bc4c;
        case 0x16bc50u: goto label_16bc50;
        case 0x16bc54u: goto label_16bc54;
        case 0x16bc58u: goto label_16bc58;
        case 0x16bc5cu: goto label_16bc5c;
        case 0x16bc60u: goto label_16bc60;
        case 0x16bc64u: goto label_16bc64;
        case 0x16bc68u: goto label_16bc68;
        case 0x16bc6cu: goto label_16bc6c;
        case 0x16bc70u: goto label_16bc70;
        case 0x16bc74u: goto label_16bc74;
        case 0x16bc78u: goto label_16bc78;
        case 0x16bc7cu: goto label_16bc7c;
        case 0x16bc80u: goto label_16bc80;
        case 0x16bc84u: goto label_16bc84;
        case 0x16bc88u: goto label_16bc88;
        case 0x16bc8cu: goto label_16bc8c;
        case 0x16bc90u: goto label_16bc90;
        case 0x16bc94u: goto label_16bc94;
        case 0x16bc98u: goto label_16bc98;
        case 0x16bc9cu: goto label_16bc9c;
        case 0x16bca0u: goto label_16bca0;
        case 0x16bca4u: goto label_16bca4;
        case 0x16bca8u: goto label_16bca8;
        case 0x16bcacu: goto label_16bcac;
        case 0x16bcb0u: goto label_16bcb0;
        case 0x16bcb4u: goto label_16bcb4;
        case 0x16bcb8u: goto label_16bcb8;
        case 0x16bcbcu: goto label_16bcbc;
        case 0x16bcc0u: goto label_16bcc0;
        case 0x16bcc4u: goto label_16bcc4;
        case 0x16bcc8u: goto label_16bcc8;
        case 0x16bcccu: goto label_16bccc;
        case 0x16bcd0u: goto label_16bcd0;
        case 0x16bcd4u: goto label_16bcd4;
        case 0x16bcd8u: goto label_16bcd8;
        case 0x16bcdcu: goto label_16bcdc;
        case 0x16bce0u: goto label_16bce0;
        case 0x16bce4u: goto label_16bce4;
        case 0x16bce8u: goto label_16bce8;
        case 0x16bcecu: goto label_16bcec;
        case 0x16bcf0u: goto label_16bcf0;
        case 0x16bcf4u: goto label_16bcf4;
        case 0x16bcf8u: goto label_16bcf8;
        case 0x16bcfcu: goto label_16bcfc;
        case 0x16bd00u: goto label_16bd00;
        case 0x16bd04u: goto label_16bd04;
        case 0x16bd08u: goto label_16bd08;
        case 0x16bd0cu: goto label_16bd0c;
        case 0x16bd10u: goto label_16bd10;
        case 0x16bd14u: goto label_16bd14;
        case 0x16bd18u: goto label_16bd18;
        case 0x16bd1cu: goto label_16bd1c;
        case 0x16bd20u: goto label_16bd20;
        case 0x16bd24u: goto label_16bd24;
        case 0x16bd28u: goto label_16bd28;
        case 0x16bd2cu: goto label_16bd2c;
        case 0x16bd30u: goto label_16bd30;
        case 0x16bd34u: goto label_16bd34;
        case 0x16bd38u: goto label_16bd38;
        case 0x16bd3cu: goto label_16bd3c;
        case 0x16bd40u: goto label_16bd40;
        case 0x16bd44u: goto label_16bd44;
        case 0x16bd48u: goto label_16bd48;
        case 0x16bd4cu: goto label_16bd4c;
        case 0x16bd50u: goto label_16bd50;
        case 0x16bd54u: goto label_16bd54;
        case 0x16bd58u: goto label_16bd58;
        case 0x16bd5cu: goto label_16bd5c;
        case 0x16bd60u: goto label_16bd60;
        case 0x16bd64u: goto label_16bd64;
        case 0x16bd68u: goto label_16bd68;
        case 0x16bd6cu: goto label_16bd6c;
        case 0x16bd70u: goto label_16bd70;
        case 0x16bd74u: goto label_16bd74;
        case 0x16bd78u: goto label_16bd78;
        case 0x16bd7cu: goto label_16bd7c;
        case 0x16bd80u: goto label_16bd80;
        case 0x16bd84u: goto label_16bd84;
        case 0x16bd88u: goto label_16bd88;
        case 0x16bd8cu: goto label_16bd8c;
        case 0x16bd90u: goto label_16bd90;
        case 0x16bd94u: goto label_16bd94;
        case 0x16bd98u: goto label_16bd98;
        case 0x16bd9cu: goto label_16bd9c;
        case 0x16bda0u: goto label_16bda0;
        case 0x16bda4u: goto label_16bda4;
        case 0x16bda8u: goto label_16bda8;
        case 0x16bdacu: goto label_16bdac;
        case 0x16bdb0u: goto label_16bdb0;
        case 0x16bdb4u: goto label_16bdb4;
        case 0x16bdb8u: goto label_16bdb8;
        case 0x16bdbcu: goto label_16bdbc;
        case 0x16bdc0u: goto label_16bdc0;
        case 0x16bdc4u: goto label_16bdc4;
        case 0x16bdc8u: goto label_16bdc8;
        case 0x16bdccu: goto label_16bdcc;
        case 0x16bdd0u: goto label_16bdd0;
        case 0x16bdd4u: goto label_16bdd4;
        case 0x16bdd8u: goto label_16bdd8;
        case 0x16bddcu: goto label_16bddc;
        case 0x16bde0u: goto label_16bde0;
        case 0x16bde4u: goto label_16bde4;
        case 0x16bde8u: goto label_16bde8;
        case 0x16bdecu: goto label_16bdec;
        case 0x16bdf0u: goto label_16bdf0;
        case 0x16bdf4u: goto label_16bdf4;
        case 0x16bdf8u: goto label_16bdf8;
        case 0x16bdfcu: goto label_16bdfc;
        case 0x16be00u: goto label_16be00;
        case 0x16be04u: goto label_16be04;
        case 0x16be08u: goto label_16be08;
        case 0x16be0cu: goto label_16be0c;
        case 0x16be10u: goto label_16be10;
        case 0x16be14u: goto label_16be14;
        case 0x16be18u: goto label_16be18;
        case 0x16be1cu: goto label_16be1c;
        case 0x16be20u: goto label_16be20;
        case 0x16be24u: goto label_16be24;
        case 0x16be28u: goto label_16be28;
        case 0x16be2cu: goto label_16be2c;
        case 0x16be30u: goto label_16be30;
        case 0x16be34u: goto label_16be34;
        case 0x16be38u: goto label_16be38;
        case 0x16be3cu: goto label_16be3c;
        case 0x16be40u: goto label_16be40;
        case 0x16be44u: goto label_16be44;
        case 0x16be48u: goto label_16be48;
        case 0x16be4cu: goto label_16be4c;
        case 0x16be50u: goto label_16be50;
        case 0x16be54u: goto label_16be54;
        case 0x16be58u: goto label_16be58;
        case 0x16be5cu: goto label_16be5c;
        case 0x16be60u: goto label_16be60;
        case 0x16be64u: goto label_16be64;
        case 0x16be68u: goto label_16be68;
        case 0x16be6cu: goto label_16be6c;
        case 0x16be70u: goto label_16be70;
        case 0x16be74u: goto label_16be74;
        case 0x16be78u: goto label_16be78;
        case 0x16be7cu: goto label_16be7c;
        default: break;
    }

    ctx->pc = 0x16bc20u;

label_16bc20:
    // 0x16bc20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x16bc20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_16bc24:
    // 0x16bc24: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x16bc24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
label_16bc28:
    // 0x16bc28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x16bc28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_16bc2c:
    // 0x16bc2c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16bc2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_16bc30:
    // 0x16bc30: 0xa3a40030  sb          $a0, 0x30($sp)
    ctx->pc = 0x16bc30u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 4));
label_16bc34:
    // 0x16bc34: 0xafa50038  sw          $a1, 0x38($sp)
    ctx->pc = 0x16bc34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 5));
label_16bc38:
    // 0x16bc38: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16bc38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16bc3c:
    // 0x16bc3c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x16bc3cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_16bc40:
    // 0x16bc40: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x16bc40u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
label_16bc44:
    // 0x16bc44: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16bc44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_16bc48:
    // 0x16bc48: 0x2044ffc6  addi        $a0, $v0, -0x3A
    ctx->pc = 0x16bc48u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 2), (int32_t)4294967238, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 4, (int32_t)tmp); }
label_16bc4c:
    // 0x16bc4c: 0x2c810023  sltiu       $at, $a0, 0x23
    ctx->pc = 0x16bc4cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)35) ? 1 : 0);
label_16bc50:
    // 0x16bc50: 0x10200068  beqz        $at, . + 4 + (0x68 << 2)
label_16bc54:
    if (ctx->pc == 0x16BC54u) {
        ctx->pc = 0x16BC58u;
        goto label_16bc58;
    }
    ctx->pc = 0x16BC50u;
    {
        const bool branch_taken_0x16bc50 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x16bc50) {
            ctx->pc = 0x16BDF4u;
            goto label_16bdf4;
        }
    }
    ctx->pc = 0x16BC58u;
label_16bc58:
    // 0x16bc58: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x16bc58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
label_16bc5c:
    // 0x16bc5c: 0x24435300  addiu       $v1, $v0, 0x5300
    ctx->pc = 0x16bc5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 21248));
label_16bc60:
    // 0x16bc60: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x16bc60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_16bc64:
    // 0x16bc64: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16bc64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_16bc68:
    // 0x16bc68: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x16bc68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_16bc6c:
    // 0x16bc6c: 0x400008  jr          $v0
label_16bc70:
    if (ctx->pc == 0x16BC70u) {
        ctx->pc = 0x16BC74u;
        goto label_16bc74;
    }
    ctx->pc = 0x16BC6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16BC6Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x16BC74u;
label_16bc74:
    // 0x16bc74: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x16bc74u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_16bc78:
    // 0x16bc78: 0x10000078  b           . + 4 + (0x78 << 2)
label_16bc7c:
    if (ctx->pc == 0x16BC7Cu) {
        ctx->pc = 0x16BC80u;
        goto label_16bc80;
    }
    ctx->pc = 0x16BC78u;
    {
        const bool branch_taken_0x16bc78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16bc78) {
            ctx->pc = 0x16BE5Cu;
            goto label_16be5c;
        }
    }
    ctx->pc = 0x16BC80u;
label_16bc80:
    // 0x16bc80: 0x97828958  lhu         $v0, -0x76A8($gp)
    ctx->pc = 0x16bc80u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936920)));
label_16bc84:
    // 0x16bc84: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x16bc84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_16bc88:
    // 0x16bc88: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x16bc88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_16bc8c:
    // 0x16bc8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16bc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16bc90:
    // 0x16bc90: 0x14620072  bne         $v1, $v0, . + 4 + (0x72 << 2)
label_16bc94:
    if (ctx->pc == 0x16BC94u) {
        ctx->pc = 0x16BC98u;
        goto label_16bc98;
    }
    ctx->pc = 0x16BC90u;
    {
        const bool branch_taken_0x16bc90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x16bc90) {
            ctx->pc = 0x16BE5Cu;
            goto label_16be5c;
        }
    }
    ctx->pc = 0x16BC98u;
label_16bc98:
    // 0x16bc98: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x16bc98u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_16bc9c:
    // 0x16bc9c: 0x1000006f  b           . + 4 + (0x6F << 2)
label_16bca0:
    if (ctx->pc == 0x16BCA0u) {
        ctx->pc = 0x16BCA4u;
        goto label_16bca4;
    }
    ctx->pc = 0x16BC9Cu;
    {
        const bool branch_taken_0x16bc9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16bc9c) {
            ctx->pc = 0x16BE5Cu;
            goto label_16be5c;
        }
    }
    ctx->pc = 0x16BCA4u;
label_16bca4:
    // 0x16bca4: 0x97828958  lhu         $v0, -0x76A8($gp)
    ctx->pc = 0x16bca4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936920)));
label_16bca8:
    // 0x16bca8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x16bca8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_16bcac:
    // 0x16bcac: 0x30430008  andi        $v1, $v0, 0x8
    ctx->pc = 0x16bcacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
label_16bcb0:
    // 0x16bcb0: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x16bcb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_16bcb4:
    // 0x16bcb4: 0x14620069  bne         $v1, $v0, . + 4 + (0x69 << 2)
label_16bcb8:
    if (ctx->pc == 0x16BCB8u) {
        ctx->pc = 0x16BCBCu;
        goto label_16bcbc;
    }
    ctx->pc = 0x16BCB4u;
    {
        const bool branch_taken_0x16bcb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x16bcb4) {
            ctx->pc = 0x16BE5Cu;
            goto label_16be5c;
        }
    }
    ctx->pc = 0x16BCBCu;
label_16bcbc:
    // 0x16bcbc: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x16bcbcu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_16bcc0:
    // 0x16bcc0: 0x10000066  b           . + 4 + (0x66 << 2)
label_16bcc4:
    if (ctx->pc == 0x16BCC4u) {
        ctx->pc = 0x16BCC8u;
        goto label_16bcc8;
    }
    ctx->pc = 0x16BCC0u;
    {
        const bool branch_taken_0x16bcc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16bcc0) {
            ctx->pc = 0x16BE5Cu;
            goto label_16be5c;
        }
    }
    ctx->pc = 0x16BCC8u;
label_16bcc8:
    // 0x16bcc8: 0x97828958  lhu         $v0, -0x76A8($gp)
    ctx->pc = 0x16bcc8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936920)));
label_16bccc:
    // 0x16bccc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x16bcccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_16bcd0:
    // 0x16bcd0: 0x30430010  andi        $v1, $v0, 0x10
    ctx->pc = 0x16bcd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
label_16bcd4:
    // 0x16bcd4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x16bcd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_16bcd8:
    // 0x16bcd8: 0x14620060  bne         $v1, $v0, . + 4 + (0x60 << 2)
label_16bcdc:
    if (ctx->pc == 0x16BCDCu) {
        ctx->pc = 0x16BCE0u;
        goto label_16bce0;
    }
    ctx->pc = 0x16BCD8u;
    {
        const bool branch_taken_0x16bcd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x16bcd8) {
            ctx->pc = 0x16BE5Cu;
            goto label_16be5c;
        }
    }
    ctx->pc = 0x16BCE0u;
label_16bce0:
    // 0x16bce0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x16bce0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_16bce4:
    // 0x16bce4: 0x1000005d  b           . + 4 + (0x5D << 2)
label_16bce8:
    if (ctx->pc == 0x16BCE8u) {
        ctx->pc = 0x16BCECu;
        goto label_16bcec;
    }
    ctx->pc = 0x16BCE4u;
    {
        const bool branch_taken_0x16bce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16bce4) {
            ctx->pc = 0x16BE5Cu;
            goto label_16be5c;
        }
    }
    ctx->pc = 0x16BCECu;
label_16bcec:
    // 0x16bcec: 0x97828958  lhu         $v0, -0x76A8($gp)
    ctx->pc = 0x16bcecu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936920)));
label_16bcf0:
    // 0x16bcf0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x16bcf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_16bcf4:
    // 0x16bcf4: 0x30430020  andi        $v1, $v0, 0x20
    ctx->pc = 0x16bcf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
label_16bcf8:
    // 0x16bcf8: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x16bcf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_16bcfc:
    // 0x16bcfc: 0x14620057  bne         $v1, $v0, . + 4 + (0x57 << 2)
label_16bd00:
    if (ctx->pc == 0x16BD00u) {
        ctx->pc = 0x16BD04u;
        goto label_16bd04;
    }
    ctx->pc = 0x16BCFCu;
    {
        const bool branch_taken_0x16bcfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x16bcfc) {
            ctx->pc = 0x16BE5Cu;
            goto label_16be5c;
        }
    }
    ctx->pc = 0x16BD04u;
label_16bd04:
    // 0x16bd04: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x16bd04u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_16bd08:
    // 0x16bd08: 0x10000054  b           . + 4 + (0x54 << 2)
label_16bd0c:
    if (ctx->pc == 0x16BD0Cu) {
        ctx->pc = 0x16BD10u;
        goto label_16bd10;
    }
    ctx->pc = 0x16BD08u;
    {
        const bool branch_taken_0x16bd08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16bd08) {
            ctx->pc = 0x16BE5Cu;
            goto label_16be5c;
        }
    }
    ctx->pc = 0x16BD10u;
label_16bd10:
    // 0x16bd10: 0x97828958  lhu         $v0, -0x76A8($gp)
    ctx->pc = 0x16bd10u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936920)));
label_16bd14:
    // 0x16bd14: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x16bd14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_16bd18:
    // 0x16bd18: 0x30430080  andi        $v1, $v0, 0x80
    ctx->pc = 0x16bd18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
label_16bd1c:
    // 0x16bd1c: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x16bd1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_16bd20:
    // 0x16bd20: 0x1462004e  bne         $v1, $v0, . + 4 + (0x4E << 2)
label_16bd24:
    if (ctx->pc == 0x16BD24u) {
        ctx->pc = 0x16BD28u;
        goto label_16bd28;
    }
    ctx->pc = 0x16BD20u;
    {
        const bool branch_taken_0x16bd20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x16bd20) {
            ctx->pc = 0x16BE5Cu;
            goto label_16be5c;
        }
    }
    ctx->pc = 0x16BD28u;
label_16bd28:
    // 0x16bd28: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x16bd28u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_16bd2c:
    // 0x16bd2c: 0x1000004b  b           . + 4 + (0x4B << 2)
label_16bd30:
    if (ctx->pc == 0x16BD30u) {
        ctx->pc = 0x16BD34u;
        goto label_16bd34;
    }
    ctx->pc = 0x16BD2Cu;
    {
        const bool branch_taken_0x16bd2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16bd2c) {
            ctx->pc = 0x16BE5Cu;
            goto label_16be5c;
        }
    }
    ctx->pc = 0x16BD34u;
label_16bd34:
    // 0x16bd34: 0x97828958  lhu         $v0, -0x76A8($gp)
    ctx->pc = 0x16bd34u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936920)));
label_16bd38:
    // 0x16bd38: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x16bd38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_16bd3c:
    // 0x16bd3c: 0x30430100  andi        $v1, $v0, 0x100
    ctx->pc = 0x16bd3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
label_16bd40:
    // 0x16bd40: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x16bd40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_16bd44:
    // 0x16bd44: 0x14620045  bne         $v1, $v0, . + 4 + (0x45 << 2)
label_16bd48:
    if (ctx->pc == 0x16BD48u) {
        ctx->pc = 0x16BD4Cu;
        goto label_16bd4c;
    }
    ctx->pc = 0x16BD44u;
    {
        const bool branch_taken_0x16bd44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x16bd44) {
            ctx->pc = 0x16BE5Cu;
            goto label_16be5c;
        }
    }
    ctx->pc = 0x16BD4Cu;
label_16bd4c:
    // 0x16bd4c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x16bd4cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_16bd50:
    // 0x16bd50: 0x10000042  b           . + 4 + (0x42 << 2)
label_16bd54:
    if (ctx->pc == 0x16BD54u) {
        ctx->pc = 0x16BD58u;
        goto label_16bd58;
    }
    ctx->pc = 0x16BD50u;
    {
        const bool branch_taken_0x16bd50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16bd50) {
            ctx->pc = 0x16BE5Cu;
            goto label_16be5c;
        }
    }
    ctx->pc = 0x16BD58u;
label_16bd58:
    // 0x16bd58: 0x97828958  lhu         $v0, -0x76A8($gp)
    ctx->pc = 0x16bd58u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936920)));
label_16bd5c:
    // 0x16bd5c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x16bd5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_16bd60:
    // 0x16bd60: 0x30430200  andi        $v1, $v0, 0x200
    ctx->pc = 0x16bd60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
label_16bd64:
    // 0x16bd64: 0x24020200  addiu       $v0, $zero, 0x200
    ctx->pc = 0x16bd64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
label_16bd68:
    // 0x16bd68: 0x1462003c  bne         $v1, $v0, . + 4 + (0x3C << 2)
label_16bd6c:
    if (ctx->pc == 0x16BD6Cu) {
        ctx->pc = 0x16BD70u;
        goto label_16bd70;
    }
    ctx->pc = 0x16BD68u;
    {
        const bool branch_taken_0x16bd68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x16bd68) {
            ctx->pc = 0x16BE5Cu;
            goto label_16be5c;
        }
    }
    ctx->pc = 0x16BD70u;
label_16bd70:
    // 0x16bd70: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x16bd70u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_16bd74:
    // 0x16bd74: 0x10000039  b           . + 4 + (0x39 << 2)
label_16bd78:
    if (ctx->pc == 0x16BD78u) {
        ctx->pc = 0x16BD7Cu;
        goto label_16bd7c;
    }
    ctx->pc = 0x16BD74u;
    {
        const bool branch_taken_0x16bd74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16bd74) {
            ctx->pc = 0x16BE5Cu;
            goto label_16be5c;
        }
    }
    ctx->pc = 0x16BD7Cu;
label_16bd7c:
    // 0x16bd7c: 0x97828958  lhu         $v0, -0x76A8($gp)
    ctx->pc = 0x16bd7cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936920)));
label_16bd80:
    // 0x16bd80: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x16bd80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_16bd84:
    // 0x16bd84: 0x30434000  andi        $v1, $v0, 0x4000
    ctx->pc = 0x16bd84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
label_16bd88:
    // 0x16bd88: 0x24024000  addiu       $v0, $zero, 0x4000
    ctx->pc = 0x16bd88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
label_16bd8c:
    // 0x16bd8c: 0x14620033  bne         $v1, $v0, . + 4 + (0x33 << 2)
label_16bd90:
    if (ctx->pc == 0x16BD90u) {
        ctx->pc = 0x16BD94u;
        goto label_16bd94;
    }
    ctx->pc = 0x16BD8Cu;
    {
        const bool branch_taken_0x16bd8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x16bd8c) {
            ctx->pc = 0x16BE5Cu;
            goto label_16be5c;
        }
    }
    ctx->pc = 0x16BD94u;
label_16bd94:
    // 0x16bd94: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x16bd94u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_16bd98:
    // 0x16bd98: 0x10000030  b           . + 4 + (0x30 << 2)
label_16bd9c:
    if (ctx->pc == 0x16BD9Cu) {
        ctx->pc = 0x16BDA0u;
        goto label_16bda0;
    }
    ctx->pc = 0x16BD98u;
    {
        const bool branch_taken_0x16bd98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16bd98) {
            ctx->pc = 0x16BE5Cu;
            goto label_16be5c;
        }
    }
    ctx->pc = 0x16BDA0u;
label_16bda0:
    // 0x16bda0: 0x97828958  lhu         $v0, -0x76A8($gp)
    ctx->pc = 0x16bda0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936920)));
label_16bda4:
    // 0x16bda4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x16bda4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_16bda8:
    // 0x16bda8: 0x30438000  andi        $v1, $v0, 0x8000
    ctx->pc = 0x16bda8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_16bdac:
    // 0x16bdac: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x16bdacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
label_16bdb0:
    // 0x16bdb0: 0x1462002a  bne         $v1, $v0, . + 4 + (0x2A << 2)
label_16bdb4:
    if (ctx->pc == 0x16BDB4u) {
        ctx->pc = 0x16BDB8u;
        goto label_16bdb8;
    }
    ctx->pc = 0x16BDB0u;
    {
        const bool branch_taken_0x16bdb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x16bdb0) {
            ctx->pc = 0x16BE5Cu;
            goto label_16be5c;
        }
    }
    ctx->pc = 0x16BDB8u;
label_16bdb8:
    // 0x16bdb8: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x16bdb8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_16bdbc:
    // 0x16bdbc: 0x10000027  b           . + 4 + (0x27 << 2)
label_16bdc0:
    if (ctx->pc == 0x16BDC0u) {
        ctx->pc = 0x16BDC4u;
        goto label_16bdc4;
    }
    ctx->pc = 0x16BDBCu;
    {
        const bool branch_taken_0x16bdbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16bdbc) {
            ctx->pc = 0x16BE5Cu;
            goto label_16be5c;
        }
    }
    ctx->pc = 0x16BDC4u;
label_16bdc4:
    // 0x16bdc4: 0x93a40030  lbu         $a0, 0x30($sp)
    ctx->pc = 0x16bdc4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
label_16bdc8:
    // 0x16bdc8: 0xc05afa0  jal         func_16BE80
label_16bdcc:
    if (ctx->pc == 0x16BDCCu) {
        ctx->pc = 0x16BDD0u;
        goto label_16bdd0;
    }
    ctx->pc = 0x16BDC8u;
    SET_GPR_U32(ctx, 31, 0x16BDD0u);
    ctx->pc = 0x16BE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BE80u, 0x16BDC8u, 0x16BDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BDD0u;
label_16bdd0:
    // 0x16bdd0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_16bdd4:
    if (ctx->pc == 0x16BDD4u) {
        ctx->pc = 0x16BDD8u;
        goto label_16bdd8;
    }
    ctx->pc = 0x16BDD0u;
    {
        const bool branch_taken_0x16bdd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16bdd0) {
            ctx->pc = 0x16BDE4u;
            goto label_16bde4;
        }
    }
    ctx->pc = 0x16BDD8u;
label_16bdd8:
    // 0x16bdd8: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x16bdd8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_16bddc:
    // 0x16bddc: 0x1000001f  b           . + 4 + (0x1F << 2)
label_16bde0:
    if (ctx->pc == 0x16BDE0u) {
        ctx->pc = 0x16BDE4u;
        goto label_16bde4;
    }
    ctx->pc = 0x16BDDCu;
    {
        const bool branch_taken_0x16bddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16bddc) {
            ctx->pc = 0x16BE5Cu;
            goto label_16be5c;
        }
    }
    ctx->pc = 0x16BDE4u;
label_16bde4:
    // 0x16bde4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16bde4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16bde8:
    // 0x16bde8: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x16bde8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_16bdec:
    // 0x16bdec: 0x1000001b  b           . + 4 + (0x1B << 2)
label_16bdf0:
    if (ctx->pc == 0x16BDF0u) {
        ctx->pc = 0x16BDF4u;
        goto label_16bdf4;
    }
    ctx->pc = 0x16BDECu;
    {
        const bool branch_taken_0x16bdec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16bdec) {
            ctx->pc = 0x16BE5Cu;
            goto label_16be5c;
        }
    }
    ctx->pc = 0x16BDF4u;
label_16bdf4:
    // 0x16bdf4: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x16bdf4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
label_16bdf8:
    // 0x16bdf8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16bdf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_16bdfc:
    // 0x16bdfc: 0x28410076  slti        $at, $v0, 0x76
    ctx->pc = 0x16bdfcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)118) ? 1 : 0);
label_16be00:
    // 0x16be00: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
label_16be04:
    if (ctx->pc == 0x16BE04u) {
        ctx->pc = 0x16BE08u;
        goto label_16be08;
    }
    ctx->pc = 0x16BE00u;
    {
        const bool branch_taken_0x16be00 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x16be00) {
            ctx->pc = 0x16BE14u;
            goto label_16be14;
        }
    }
    ctx->pc = 0x16BE08u;
label_16be08:
    // 0x16be08: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x16be08u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_16be0c:
    // 0x16be0c: 0x10000013  b           . + 4 + (0x13 << 2)
label_16be10:
    if (ctx->pc == 0x16BE10u) {
        ctx->pc = 0x16BE14u;
        goto label_16be14;
    }
    ctx->pc = 0x16BE0Cu;
    {
        const bool branch_taken_0x16be0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16be0c) {
            ctx->pc = 0x16BE5Cu;
            goto label_16be5c;
        }
    }
    ctx->pc = 0x16BE14u;
label_16be14:
    // 0x16be14: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x16be14u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
label_16be18:
    // 0x16be18: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x16be18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_16be1c:
    // 0x16be1c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16be1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_16be20:
    // 0x16be20: 0x2442a2a0  addiu       $v0, $v0, -0x5D60
    ctx->pc = 0x16be20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943392));
label_16be24:
    // 0x16be24: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16be24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_16be28:
    // 0x16be28: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x16be28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_16be2c:
    // 0x16be2c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x16be2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_16be30:
    // 0x16be30: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16be30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_16be34:
    // 0x16be34: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x16be34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_16be38:
    // 0x16be38: 0x28410064  slti        $at, $v0, 0x64
    ctx->pc = 0x16be38u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)100) ? 1 : 0);
label_16be3c:
    // 0x16be3c: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
label_16be40:
    if (ctx->pc == 0x16BE40u) {
        ctx->pc = 0x16BE44u;
        goto label_16be44;
    }
    ctx->pc = 0x16BE3Cu;
    {
        const bool branch_taken_0x16be3c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x16be3c) {
            ctx->pc = 0x16BE50u;
            goto label_16be50;
        }
    }
    ctx->pc = 0x16BE44u;
label_16be44:
    // 0x16be44: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x16be44u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_16be48:
    // 0x16be48: 0x10000002  b           . + 4 + (0x2 << 2)
label_16be4c:
    if (ctx->pc == 0x16BE4Cu) {
        ctx->pc = 0x16BE50u;
        goto label_16be50;
    }
    ctx->pc = 0x16BE48u;
    {
        const bool branch_taken_0x16be48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16be48) {
            ctx->pc = 0x16BE54u;
            goto label_16be54;
        }
    }
    ctx->pc = 0x16BE50u;
label_16be50:
    // 0x16be50: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x16be50u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16be54:
    // 0x16be54: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x16be54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_16be58:
    // 0x16be58: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x16be58u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_16be5c:
    // 0x16be5c: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x16be5cu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_16be60:
    // 0x16be60: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x16be60u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_16be64:
    // 0x16be64: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x16be64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_16be68:
    // 0x16be68: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16be68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_16be6c:
    // 0x16be6c: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x16be6cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_16be70:
    // 0x16be70: 0x3e00008  jr          $ra
label_16be74:
    if (ctx->pc == 0x16BE74u) {
        ctx->pc = 0x16BE78u;
        goto label_16be78;
    }
    ctx->pc = 0x16BE70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16BE70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16BE78u;
label_16be78:
    // 0x16be78: 0x0  nop
    ctx->pc = 0x16be78u;
    // NOP
label_16be7c:
    // 0x16be7c: 0x0  nop
    ctx->pc = 0x16be7cu;
    // NOP
    ctx->pc = 0x16be80u;
}
