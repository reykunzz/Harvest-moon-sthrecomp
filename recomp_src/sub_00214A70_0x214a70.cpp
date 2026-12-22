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

// Function: sub_00214A70
// Address: 0x214a70 - 0x214d70
void sub_00214A70_0x214a70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00214A70_0x214a70");
#endif

    switch (ctx->pc) {
        case 0x214a88u: goto label_214a88;
        case 0x214a9cu: goto label_214a9c;
        case 0x214ab0u: goto label_214ab0;
        case 0x214ac4u: goto label_214ac4;
        case 0x214accu: goto label_214acc;
        case 0x214adcu: goto label_214adc;
        case 0x214b20u: goto label_214b20;
        case 0x214b28u: goto label_214b28;
        case 0x214b30u: goto label_214b30;
        case 0x214b3cu: goto label_214b3c;
        case 0x214b68u: goto label_214b68;
        case 0x214b7cu: goto label_214b7c;
        case 0x214b88u: goto label_214b88;
        case 0x214b90u: goto label_214b90;
        case 0x214ba0u: goto label_214ba0;
        case 0x214bccu: goto label_214bcc;
        case 0x214c04u: goto label_214c04;
        case 0x214c20u: goto label_214c20;
        case 0x214d34u: goto label_214d34;
        case 0x214d54u: goto label_214d54;
        default: break;
    }

    ctx->pc = 0x214a70u;

    // 0x214a70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x214a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x214a74: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x214a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x214a78: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x214a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x214a7c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x214a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x214a80: 0xc077cc8  jal         func_1DF320
    ctx->pc = 0x214A80u;
    SET_GPR_U32(ctx, 31, 0x214A88u);
    ctx->pc = 0x1DF320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF320u, 0x214A80u, 0x214A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214A88u;
label_214a88:
    // 0x214a88: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x214a88u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x214a8c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x214a8cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x214a90: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x214a90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x214a94: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x214A94u;
    SET_GPR_U32(ctx, 31, 0x214A9Cu);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x214A94u, 0x214A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214A9Cu;
label_214a9c:
    // 0x214a9c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x214A9Cu;
    {
        const bool branch_taken_0x214a9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x214a9c) {
            ctx->pc = 0x214ACCu;
            goto label_214acc;
        }
    }
    ctx->pc = 0x214AA4u;
    // 0x214aa4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x214aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x214aa8: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x214AA8u;
    SET_GPR_U32(ctx, 31, 0x214AB0u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x214AA8u, 0x214AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214AB0u;
label_214ab0:
    // 0x214ab0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x214ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x214ab4: 0x8f828b7c  lw          $v0, -0x7484($gp)
    ctx->pc = 0x214ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937468)));
    // 0x214ab8: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x214ab8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x214abc: 0xc077cdc  jal         func_1DF370
    ctx->pc = 0x214ABCu;
    SET_GPR_U32(ctx, 31, 0x214AC4u);
    ctx->pc = 0x1DF370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF370u, 0x214ABCu, 0x214AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214AC4u;
label_214ac4:
    // 0x214ac4: 0x1000009d  b           . + 4 + (0x9D << 2)
    ctx->pc = 0x214AC4u;
    {
        const bool branch_taken_0x214ac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x214ac4) {
            ctx->pc = 0x214D3Cu;
            goto label_214d3c;
        }
    }
    ctx->pc = 0x214ACCu;
label_214acc:
    // 0x214acc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x214accu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x214ad0: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x214ad0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x214ad4: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x214AD4u;
    SET_GPR_U32(ctx, 31, 0x214ADCu);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x214AD4u, 0x214ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214ADCu;
label_214adc:
    // 0x214adc: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x214ADCu;
    {
        const bool branch_taken_0x214adc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x214adc) {
            ctx->pc = 0x214B90u;
            goto label_214b90;
        }
    }
    ctx->pc = 0x214AE4u;
    // 0x214ae4: 0x8f828b7c  lw          $v0, -0x7484($gp)
    ctx->pc = 0x214ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937468)));
    // 0x214ae8: 0x80420005  lb          $v0, 0x5($v0)
    ctx->pc = 0x214ae8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x214aec: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x214aecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x214af0: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x214af0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x214af4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x214af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x214af8: 0x10620020  beq         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x214AF8u;
    {
        const bool branch_taken_0x214af8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x214af8) {
            ctx->pc = 0x214B7Cu;
            goto label_214b7c;
        }
    }
    ctx->pc = 0x214B00u;
    // 0x214b00: 0x8f828b7c  lw          $v0, -0x7484($gp)
    ctx->pc = 0x214b00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937468)));
    // 0x214b04: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x214b04u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x214b08: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x214b08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x214b0c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x214b0cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x214b10: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x214B10u;
    {
        const bool branch_taken_0x214b10 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x214b10) {
            ctx->pc = 0x214B28u;
            goto label_214b28;
        }
    }
    ctx->pc = 0x214B18u;
    // 0x214b18: 0xc077da0  jal         func_1DF680
    ctx->pc = 0x214B18u;
    SET_GPR_U32(ctx, 31, 0x214B20u);
    ctx->pc = 0x1DF680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF680u, 0x214B18u, 0x214B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214B20u;
label_214b20:
    // 0x214b20: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x214B20u;
    {
        const bool branch_taken_0x214b20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x214b20) {
            ctx->pc = 0x214B30u;
            goto label_214b30;
        }
    }
    ctx->pc = 0x214B28u;
label_214b28:
    // 0x214b28: 0xc077dbc  jal         func_1DF6F0
    ctx->pc = 0x214B28u;
    SET_GPR_U32(ctx, 31, 0x214B30u);
    ctx->pc = 0x1DF6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF6F0u, 0x214B28u, 0x214B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214B30u;
label_214b30:
    // 0x214b30: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x214b30u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x214b34: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x214B34u;
    SET_GPR_U32(ctx, 31, 0x214B3Cu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x214B34u, 0x214B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214B3Cu;
label_214b3c:
    // 0x214b3c: 0x8f828b7c  lw          $v0, -0x7484($gp)
    ctx->pc = 0x214b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937468)));
    // 0x214b40: 0x80420005  lb          $v0, 0x5($v0)
    ctx->pc = 0x214b40u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x214b44: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x214b44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x214b48: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x214b48u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x214b4c: 0x24420071  addiu       $v0, $v0, 0x71
    ctx->pc = 0x214b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 113));
    // 0x214b50: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x214b50u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x214b54: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x214b54u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x214b58: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x214b58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x214b5c: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x214b5cu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x214b60: 0xc054bd0  jal         func_152F40
    ctx->pc = 0x214B60u;
    SET_GPR_U32(ctx, 31, 0x214B68u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x214B60u, 0x214B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214B68u;
label_214b68:
    // 0x214b68: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x214b68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x214b6c: 0x8f828b7c  lw          $v0, -0x7484($gp)
    ctx->pc = 0x214b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937468)));
    // 0x214b70: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x214b70u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x214b74: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x214B74u;
    {
        const bool branch_taken_0x214b74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x214b74) {
            ctx->pc = 0x214D3Cu;
            goto label_214d3c;
        }
    }
    ctx->pc = 0x214B7Cu;
label_214b7c:
    // 0x214b7c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x214b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x214b80: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x214B80u;
    SET_GPR_U32(ctx, 31, 0x214B88u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x214B80u, 0x214B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214B88u;
label_214b88:
    // 0x214b88: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x214B88u;
    {
        const bool branch_taken_0x214b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x214b88) {
            ctx->pc = 0x214D3Cu;
            goto label_214d3c;
        }
    }
    ctx->pc = 0x214B90u;
label_214b90:
    // 0x214b90: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x214b90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x214b94: 0x27a50044  addiu       $a1, $sp, 0x44
    ctx->pc = 0x214b94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x214b98: 0xc062e7c  jal         func_18B9F0
    ctx->pc = 0x214B98u;
    SET_GPR_U32(ctx, 31, 0x214BA0u);
    ctx->pc = 0x18B9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18B9F0u, 0x214B98u, 0x214BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214BA0u;
label_214ba0:
    // 0x214ba0: 0x1040005e  beqz        $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x214BA0u;
    {
        const bool branch_taken_0x214ba0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x214ba0) {
            ctx->pc = 0x214D1Cu;
            goto label_214d1c;
        }
    }
    ctx->pc = 0x214BA8u;
    // 0x214ba8: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x214ba8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x214bac: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x214bacu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x214bb0: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x214bb0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x214bb4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x214bb4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x214bb8: 0x0  nop
    ctx->pc = 0x214bb8u;
    // NOP
    // 0x214bbc: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x214bbcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x214bc0: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x214bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x214bc4: 0xc04a240  jal         func_128900
    ctx->pc = 0x214BC4u;
    SET_GPR_U32(ctx, 31, 0x214BCCu);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x214BC4u, 0x214BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214BCCu;
label_214bcc:
    // 0x214bcc: 0x3c0240c0  lui         $v0, 0x40C0
    ctx->pc = 0x214bccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16576 << 16));
    // 0x214bd0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x214bd0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x214bd4: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x214bd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x214bd8: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x214bd8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x214bdc: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x214bdcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x214be0: 0x3c0240c0  lui         $v0, 0x40C0
    ctx->pc = 0x214be0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16576 << 16));
    // 0x214be4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x214be4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x214be8: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x214be8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x214bec: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x214becu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x214bf0: 0xe7a0004c  swc1        $f0, 0x4C($sp)
    ctx->pc = 0x214bf0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    // 0x214bf4: 0x8f918b7c  lw          $s1, -0x7484($gp)
    ctx->pc = 0x214bf4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937468)));
    // 0x214bf8: 0xc7ac0048  lwc1        $f12, 0x48($sp)
    ctx->pc = 0x214bf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x214bfc: 0xc0473e2  jal         func_11CF88
    ctx->pc = 0x214BFCu;
    SET_GPR_U32(ctx, 31, 0x214C04u);
    ctx->pc = 0x11CF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF88u, 0x214BFCu, 0x214C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214C04u;
label_214c04:
    // 0x214c04: 0x86230008  lh          $v1, 0x8($s1)
    ctx->pc = 0x214c04u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x214c08: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x214c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x214c0c: 0xa6220008  sh          $v0, 0x8($s1)
    ctx->pc = 0x214c0cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x214c10: 0x8f918b7c  lw          $s1, -0x7484($gp)
    ctx->pc = 0x214c10u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937468)));
    // 0x214c14: 0xc7ac004c  lwc1        $f12, 0x4C($sp)
    ctx->pc = 0x214c14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x214c18: 0xc0473e2  jal         func_11CF88
    ctx->pc = 0x214C18u;
    SET_GPR_U32(ctx, 31, 0x214C20u);
    ctx->pc = 0x11CF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF88u, 0x214C18u, 0x214C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214C20u;
label_214c20:
    // 0x214c20: 0x8623000a  lh          $v1, 0xA($s1)
    ctx->pc = 0x214c20u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x214c24: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x214c24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x214c28: 0xa622000a  sh          $v0, 0xA($s1)
    ctx->pc = 0x214c28u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x214c2c: 0x8f828b7c  lw          $v0, -0x7484($gp)
    ctx->pc = 0x214c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937468)));
    // 0x214c30: 0x84420008  lh          $v0, 0x8($v0)
    ctx->pc = 0x214c30u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x214c34: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x214c34u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x214c38: 0x0  nop
    ctx->pc = 0x214c38u;
    // NOP
    // 0x214c3c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x214c3cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x214c40: 0x3c02c390  lui         $v0, 0xC390
    ctx->pc = 0x214c40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50064 << 16));
    // 0x214c44: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x214c44u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x214c48: 0x0  nop
    ctx->pc = 0x214c48u;
    // NOP
    // 0x214c4c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x214c4cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x214c50: 0x0  nop
    ctx->pc = 0x214c50u;
    // NOP
    // 0x214c54: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x214C54u;
    {
        const bool branch_taken_0x214c54 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x214c54) {
            ctx->pc = 0x214C68u;
            goto label_214c68;
        }
    }
    ctx->pc = 0x214C5Cu;
    // 0x214c5c: 0x2403fee0  addiu       $v1, $zero, -0x120
    ctx->pc = 0x214c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967008));
    // 0x214c60: 0x8f828b7c  lw          $v0, -0x7484($gp)
    ctx->pc = 0x214c60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937468)));
    // 0x214c64: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x214c64u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
label_214c68:
    // 0x214c68: 0x8f828b7c  lw          $v0, -0x7484($gp)
    ctx->pc = 0x214c68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937468)));
    // 0x214c6c: 0x84420008  lh          $v0, 0x8($v0)
    ctx->pc = 0x214c6cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x214c70: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x214c70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x214c74: 0x0  nop
    ctx->pc = 0x214c74u;
    // NOP
    // 0x214c78: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x214c78u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x214c7c: 0x3c0243a0  lui         $v0, 0x43A0
    ctx->pc = 0x214c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17312 << 16));
    // 0x214c80: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x214c80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x214c84: 0x0  nop
    ctx->pc = 0x214c84u;
    // NOP
    // 0x214c88: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x214c88u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x214c8c: 0x0  nop
    ctx->pc = 0x214c8cu;
    // NOP
    // 0x214c90: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x214C90u;
    {
        const bool branch_taken_0x214c90 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x214c90) {
            ctx->pc = 0x214CA4u;
            goto label_214ca4;
        }
    }
    ctx->pc = 0x214C98u;
    // 0x214c98: 0x24030140  addiu       $v1, $zero, 0x140
    ctx->pc = 0x214c98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x214c9c: 0x8f828b7c  lw          $v0, -0x7484($gp)
    ctx->pc = 0x214c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937468)));
    // 0x214ca0: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x214ca0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
label_214ca4:
    // 0x214ca4: 0x8f828b7c  lw          $v0, -0x7484($gp)
    ctx->pc = 0x214ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937468)));
    // 0x214ca8: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x214ca8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x214cac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x214cacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x214cb0: 0x0  nop
    ctx->pc = 0x214cb0u;
    // NOP
    // 0x214cb4: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x214cb4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x214cb8: 0x3c024360  lui         $v0, 0x4360
    ctx->pc = 0x214cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17248 << 16));
    // 0x214cbc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x214cbcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x214cc0: 0x0  nop
    ctx->pc = 0x214cc0u;
    // NOP
    // 0x214cc4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x214cc4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x214cc8: 0x0  nop
    ctx->pc = 0x214cc8u;
    // NOP
    // 0x214ccc: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x214CCCu;
    {
        const bool branch_taken_0x214ccc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x214ccc) {
            ctx->pc = 0x214CE0u;
            goto label_214ce0;
        }
    }
    ctx->pc = 0x214CD4u;
    // 0x214cd4: 0x240300e0  addiu       $v1, $zero, 0xE0
    ctx->pc = 0x214cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x214cd8: 0x8f828b7c  lw          $v0, -0x7484($gp)
    ctx->pc = 0x214cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937468)));
    // 0x214cdc: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x214cdcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
label_214ce0:
    // 0x214ce0: 0x8f828b7c  lw          $v0, -0x7484($gp)
    ctx->pc = 0x214ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937468)));
    // 0x214ce4: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x214ce4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x214ce8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x214ce8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x214cec: 0x0  nop
    ctx->pc = 0x214cecu;
    // NOP
    // 0x214cf0: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x214cf0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x214cf4: 0x3c02c340  lui         $v0, 0xC340
    ctx->pc = 0x214cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49984 << 16));
    // 0x214cf8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x214cf8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x214cfc: 0x0  nop
    ctx->pc = 0x214cfcu;
    // NOP
    // 0x214d00: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x214d00u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x214d04: 0x0  nop
    ctx->pc = 0x214d04u;
    // NOP
    // 0x214d08: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x214D08u;
    {
        const bool branch_taken_0x214d08 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x214d08) {
            ctx->pc = 0x214D1Cu;
            goto label_214d1c;
        }
    }
    ctx->pc = 0x214D10u;
    // 0x214d10: 0x2403ff40  addiu       $v1, $zero, -0xC0
    ctx->pc = 0x214d10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967104));
    // 0x214d14: 0x8f828b7c  lw          $v0, -0x7484($gp)
    ctx->pc = 0x214d14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937468)));
    // 0x214d18: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x214d18u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
label_214d1c:
    // 0x214d1c: 0x8f838b7c  lw          $v1, -0x7484($gp)
    ctx->pc = 0x214d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937468)));
    // 0x214d20: 0x8f828b7c  lw          $v0, -0x7484($gp)
    ctx->pc = 0x214d20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937468)));
    // 0x214d24: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x214d24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x214d28: 0x8445000a  lh          $a1, 0xA($v0)
    ctx->pc = 0x214d28u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x214d2c: 0xc0854b0  jal         func_2152C0
    ctx->pc = 0x214D2Cu;
    SET_GPR_U32(ctx, 31, 0x214D34u);
    ctx->pc = 0x2152C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2152C0u, 0x214D2Cu, 0x214D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214D34u;
label_214d34:
    // 0x214d34: 0x8f838b7c  lw          $v1, -0x7484($gp)
    ctx->pc = 0x214d34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937468)));
    // 0x214d38: 0xa0620005  sb          $v0, 0x5($v1)
    ctx->pc = 0x214d38u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 2));
label_214d3c:
    // 0x214d3c: 0x8f838b7c  lw          $v1, -0x7484($gp)
    ctx->pc = 0x214d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937468)));
    // 0x214d40: 0x8f828b7c  lw          $v0, -0x7484($gp)
    ctx->pc = 0x214d40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937468)));
    // 0x214d44: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x214d44u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x214d48: 0x8445000a  lh          $a1, 0xA($v0)
    ctx->pc = 0x214d48u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x214d4c: 0xc085470  jal         func_2151C0
    ctx->pc = 0x214D4Cu;
    SET_GPR_U32(ctx, 31, 0x214D54u);
    ctx->pc = 0x2151C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2151C0u, 0x214D4Cu, 0x214D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214D54u;
label_214d54:
    // 0x214d54: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x214d54u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x214d58: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x214d58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x214d5c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x214d5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214d60: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x214d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x214d64: 0x3e00008  jr          $ra
    ctx->pc = 0x214D64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214D64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214D6Cu;
    // 0x214d6c: 0x0  nop
    ctx->pc = 0x214d6cu;
    // NOP
    ctx->pc = 0x214d70u;
}
