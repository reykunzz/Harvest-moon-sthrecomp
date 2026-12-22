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

// Function: sub_00183860
// Address: 0x183860 - 0x183a40
void sub_00183860_0x183860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00183860_0x183860");
#endif

    switch (ctx->pc) {
        case 0x183860u: goto label_183860;
        case 0x183864u: goto label_183864;
        case 0x183868u: goto label_183868;
        case 0x18386cu: goto label_18386c;
        case 0x183870u: goto label_183870;
        case 0x183874u: goto label_183874;
        case 0x183878u: goto label_183878;
        case 0x18387cu: goto label_18387c;
        case 0x183880u: goto label_183880;
        case 0x183884u: goto label_183884;
        case 0x183888u: goto label_183888;
        case 0x18388cu: goto label_18388c;
        case 0x183890u: goto label_183890;
        case 0x183894u: goto label_183894;
        case 0x183898u: goto label_183898;
        case 0x18389cu: goto label_18389c;
        case 0x1838a0u: goto label_1838a0;
        case 0x1838a4u: goto label_1838a4;
        case 0x1838a8u: goto label_1838a8;
        case 0x1838acu: goto label_1838ac;
        case 0x1838b0u: goto label_1838b0;
        case 0x1838b4u: goto label_1838b4;
        case 0x1838b8u: goto label_1838b8;
        case 0x1838bcu: goto label_1838bc;
        case 0x1838c0u: goto label_1838c0;
        case 0x1838c4u: goto label_1838c4;
        case 0x1838c8u: goto label_1838c8;
        case 0x1838ccu: goto label_1838cc;
        case 0x1838d0u: goto label_1838d0;
        case 0x1838d4u: goto label_1838d4;
        case 0x1838d8u: goto label_1838d8;
        case 0x1838dcu: goto label_1838dc;
        case 0x1838e0u: goto label_1838e0;
        case 0x1838e4u: goto label_1838e4;
        case 0x1838e8u: goto label_1838e8;
        case 0x1838ecu: goto label_1838ec;
        case 0x1838f0u: goto label_1838f0;
        case 0x1838f4u: goto label_1838f4;
        case 0x1838f8u: goto label_1838f8;
        case 0x1838fcu: goto label_1838fc;
        case 0x183900u: goto label_183900;
        case 0x183904u: goto label_183904;
        case 0x183908u: goto label_183908;
        case 0x18390cu: goto label_18390c;
        case 0x183910u: goto label_183910;
        case 0x183914u: goto label_183914;
        case 0x183918u: goto label_183918;
        case 0x18391cu: goto label_18391c;
        case 0x183920u: goto label_183920;
        case 0x183924u: goto label_183924;
        case 0x183928u: goto label_183928;
        case 0x18392cu: goto label_18392c;
        case 0x183930u: goto label_183930;
        case 0x183934u: goto label_183934;
        case 0x183938u: goto label_183938;
        case 0x18393cu: goto label_18393c;
        case 0x183940u: goto label_183940;
        case 0x183944u: goto label_183944;
        case 0x183948u: goto label_183948;
        case 0x18394cu: goto label_18394c;
        case 0x183950u: goto label_183950;
        case 0x183954u: goto label_183954;
        case 0x183958u: goto label_183958;
        case 0x18395cu: goto label_18395c;
        case 0x183960u: goto label_183960;
        case 0x183964u: goto label_183964;
        case 0x183968u: goto label_183968;
        case 0x18396cu: goto label_18396c;
        case 0x183970u: goto label_183970;
        case 0x183974u: goto label_183974;
        case 0x183978u: goto label_183978;
        case 0x18397cu: goto label_18397c;
        case 0x183980u: goto label_183980;
        case 0x183984u: goto label_183984;
        case 0x183988u: goto label_183988;
        case 0x18398cu: goto label_18398c;
        case 0x183990u: goto label_183990;
        case 0x183994u: goto label_183994;
        case 0x183998u: goto label_183998;
        case 0x18399cu: goto label_18399c;
        case 0x1839a0u: goto label_1839a0;
        case 0x1839a4u: goto label_1839a4;
        case 0x1839a8u: goto label_1839a8;
        case 0x1839acu: goto label_1839ac;
        case 0x1839b0u: goto label_1839b0;
        case 0x1839b4u: goto label_1839b4;
        case 0x1839b8u: goto label_1839b8;
        case 0x1839bcu: goto label_1839bc;
        case 0x1839c0u: goto label_1839c0;
        case 0x1839c4u: goto label_1839c4;
        case 0x1839c8u: goto label_1839c8;
        case 0x1839ccu: goto label_1839cc;
        case 0x1839d0u: goto label_1839d0;
        case 0x1839d4u: goto label_1839d4;
        case 0x1839d8u: goto label_1839d8;
        case 0x1839dcu: goto label_1839dc;
        case 0x1839e0u: goto label_1839e0;
        case 0x1839e4u: goto label_1839e4;
        case 0x1839e8u: goto label_1839e8;
        case 0x1839ecu: goto label_1839ec;
        case 0x1839f0u: goto label_1839f0;
        case 0x1839f4u: goto label_1839f4;
        case 0x1839f8u: goto label_1839f8;
        case 0x1839fcu: goto label_1839fc;
        case 0x183a00u: goto label_183a00;
        case 0x183a04u: goto label_183a04;
        case 0x183a08u: goto label_183a08;
        case 0x183a0cu: goto label_183a0c;
        case 0x183a10u: goto label_183a10;
        case 0x183a14u: goto label_183a14;
        case 0x183a18u: goto label_183a18;
        case 0x183a1cu: goto label_183a1c;
        case 0x183a20u: goto label_183a20;
        case 0x183a24u: goto label_183a24;
        case 0x183a28u: goto label_183a28;
        case 0x183a2cu: goto label_183a2c;
        case 0x183a30u: goto label_183a30;
        case 0x183a34u: goto label_183a34;
        case 0x183a38u: goto label_183a38;
        case 0x183a3cu: goto label_183a3c;
        default: break;
    }

    ctx->pc = 0x183860u;

label_183860:
    // 0x183860: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x183860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_183864:
    // 0x183864: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x183864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
label_183868:
    // 0x183868: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x183868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_18386c:
    // 0x18386c: 0xafa40038  sw          $a0, 0x38($sp)
    ctx->pc = 0x18386cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 4));
label_183870:
    // 0x183870: 0x938388d0  lbu         $v1, -0x7730($gp)
    ctx->pc = 0x183870u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936784)));
label_183874:
    // 0x183874: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x183874u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_183878:
    // 0x183878: 0x30640008  andi        $a0, $v1, 0x8
    ctx->pc = 0x183878u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
label_18387c:
    // 0x18387c: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x18387cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_183880:
    // 0x183880: 0x14830069  bne         $a0, $v1, . + 4 + (0x69 << 2)
label_183884:
    if (ctx->pc == 0x183884u) {
        ctx->pc = 0x183888u;
        goto label_183888;
    }
    ctx->pc = 0x183880u;
    {
        const bool branch_taken_0x183880 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x183880) {
            ctx->pc = 0x183A28u;
            goto label_183a28;
        }
    }
    ctx->pc = 0x183888u;
label_183888:
    // 0x183888: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x183888u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_18388c:
    // 0x18388c: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x18388cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943479)));
label_183890:
    // 0x183890: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x183890u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_183894:
    // 0x183894: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x183894u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_183898:
    // 0x183898: 0x9022a2f6  lbu         $v0, -0x5D0A($at)
    ctx->pc = 0x183898u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943478)));
label_18389c:
    // 0x18389c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18389cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1838a0:
    // 0x1838a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1838a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1838a4:
    // 0x1838a4: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
label_1838a8:
    if (ctx->pc == 0x1838A8u) {
        ctx->pc = 0x1838ACu;
        goto label_1838ac;
    }
    ctx->pc = 0x1838A4u;
    {
        const bool branch_taken_0x1838a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1838a4) {
            ctx->pc = 0x1838CCu;
            goto label_1838cc;
        }
    }
    ctx->pc = 0x1838ACu;
label_1838ac:
    // 0x1838ac: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1838acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1838b0:
    // 0x1838b0: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x1838b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943477)));
label_1838b4:
    // 0x1838b4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1838b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1838b8:
    // 0x1838b8: 0x28410006  slti        $at, $v0, 0x6
    ctx->pc = 0x1838b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
label_1838bc:
    // 0x1838bc: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
label_1838c0:
    if (ctx->pc == 0x1838C0u) {
        ctx->pc = 0x1838C4u;
        goto label_1838c4;
    }
    ctx->pc = 0x1838BCu;
    {
        const bool branch_taken_0x1838bc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1838bc) {
            ctx->pc = 0x1838CCu;
            goto label_1838cc;
        }
    }
    ctx->pc = 0x1838C4u;
label_1838c4:
    // 0x1838c4: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x1838c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_1838c8:
    // 0x1838c8: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1838c8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1838cc:
    // 0x1838cc: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1838ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1838d0:
    // 0x1838d0: 0x27828098  addiu       $v0, $gp, -0x7F68
    ctx->pc = 0x1838d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934680));
label_1838d4:
    // 0x1838d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1838d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1838d8:
    // 0x1838d8: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1838d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_1838dc:
    // 0x1838dc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1838dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1838e0:
    // 0x1838e0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1838e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_1838e4:
    // 0x1838e4: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1838e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1838e8:
    // 0x1838e8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1838e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1838ec:
    // 0x1838ec: 0xc048e54  jal         func_123950
label_1838f0:
    if (ctx->pc == 0x1838F0u) {
        ctx->pc = 0x1838F4u;
        goto label_1838f4;
    }
    ctx->pc = 0x1838ECu;
    SET_GPR_U32(ctx, 31, 0x1838F4u);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x1838ECu, 0x1838F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1838F4u;
label_1838f4:
    // 0x1838f4: 0x938388d2  lbu         $v1, -0x772E($gp)
    ctx->pc = 0x1838f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936786)));
label_1838f8:
    // 0x1838f8: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1838f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1838fc:
    // 0x1838fc: 0x2ca10007  sltiu       $at, $a1, 0x7
    ctx->pc = 0x1838fcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_183900:
    // 0x183900: 0x10200038  beqz        $at, . + 4 + (0x38 << 2)
label_183904:
    if (ctx->pc == 0x183904u) {
        ctx->pc = 0x183908u;
        goto label_183908;
    }
    ctx->pc = 0x183900u;
    {
        const bool branch_taken_0x183900 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x183900) {
            ctx->pc = 0x1839E4u;
            goto label_1839e4;
        }
    }
    ctx->pc = 0x183908u;
label_183908:
    // 0x183908: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x183908u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_18390c:
    // 0x18390c: 0x246456e0  addiu       $a0, $v1, 0x56E0
    ctx->pc = 0x18390cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 22240));
label_183910:
    // 0x183910: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x183910u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_183914:
    // 0x183914: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x183914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_183918:
    // 0x183918: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x183918u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_18391c:
    // 0x18391c: 0x600008  jr          $v1
label_183920:
    if (ctx->pc == 0x183920u) {
        ctx->pc = 0x183924u;
        goto label_183924;
    }
    ctx->pc = 0x18391Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18391Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x183924u;
label_183924:
    // 0x183924: 0x10000040  b           . + 4 + (0x40 << 2)
label_183928:
    if (ctx->pc == 0x183928u) {
        ctx->pc = 0x18392Cu;
        goto label_18392c;
    }
    ctx->pc = 0x183924u;
    {
        const bool branch_taken_0x183924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x183924) {
            ctx->pc = 0x183A28u;
            goto label_183a28;
        }
    }
    ctx->pc = 0x18392Cu;
label_18392c:
    // 0x18392c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x18392cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_183930:
    // 0x183930: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x183930u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_183934:
    // 0x183934: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x183934u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_183938:
    // 0x183938: 0x2406001a  addiu       $a2, $zero, 0x1A
    ctx->pc = 0x183938u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_18393c:
    // 0x18393c: 0x24070007  addiu       $a3, $zero, 0x7
    ctx->pc = 0x18393cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_183940:
    // 0x183940: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x183940u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_183944:
    // 0x183944: 0x240900d3  addiu       $t1, $zero, 0xD3
    ctx->pc = 0x183944u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 211));
label_183948:
    // 0x183948: 0xc061010  jal         func_184040
label_18394c:
    if (ctx->pc == 0x18394Cu) {
        ctx->pc = 0x183950u;
        goto label_183950;
    }
    ctx->pc = 0x183948u;
    SET_GPR_U32(ctx, 31, 0x183950u);
    ctx->pc = 0x184040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184040u, 0x183948u, 0x183950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183950u;
label_183950:
    // 0x183950: 0x10000024  b           . + 4 + (0x24 << 2)
label_183954:
    if (ctx->pc == 0x183954u) {
        ctx->pc = 0x183958u;
        goto label_183958;
    }
    ctx->pc = 0x183950u;
    {
        const bool branch_taken_0x183950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x183950) {
            ctx->pc = 0x1839E4u;
            goto label_1839e4;
        }
    }
    ctx->pc = 0x183958u;
label_183958:
    // 0x183958: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x183958u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_18395c:
    // 0x18395c: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x18395cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_183960:
    // 0x183960: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x183960u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_183964:
    // 0x183964: 0x2406001a  addiu       $a2, $zero, 0x1A
    ctx->pc = 0x183964u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_183968:
    // 0x183968: 0x24070007  addiu       $a3, $zero, 0x7
    ctx->pc = 0x183968u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_18396c:
    // 0x18396c: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x18396cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_183970:
    // 0x183970: 0x240900d3  addiu       $t1, $zero, 0xD3
    ctx->pc = 0x183970u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 211));
label_183974:
    // 0x183974: 0xc061010  jal         func_184040
label_183978:
    if (ctx->pc == 0x183978u) {
        ctx->pc = 0x18397Cu;
        goto label_18397c;
    }
    ctx->pc = 0x183974u;
    SET_GPR_U32(ctx, 31, 0x18397Cu);
    ctx->pc = 0x184040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184040u, 0x183974u, 0x18397Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18397Cu;
label_18397c:
    // 0x18397c: 0x10000019  b           . + 4 + (0x19 << 2)
label_183980:
    if (ctx->pc == 0x183980u) {
        ctx->pc = 0x183984u;
        goto label_183984;
    }
    ctx->pc = 0x18397Cu;
    {
        const bool branch_taken_0x18397c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18397c) {
            ctx->pc = 0x1839E4u;
            goto label_1839e4;
        }
    }
    ctx->pc = 0x183984u;
label_183984:
    // 0x183984: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x183984u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_183988:
    // 0x183988: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x183988u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_18398c:
    // 0x18398c: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x18398cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_183990:
    // 0x183990: 0x2406001b  addiu       $a2, $zero, 0x1B
    ctx->pc = 0x183990u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_183994:
    // 0x183994: 0x24070007  addiu       $a3, $zero, 0x7
    ctx->pc = 0x183994u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_183998:
    // 0x183998: 0x24080005  addiu       $t0, $zero, 0x5
    ctx->pc = 0x183998u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_18399c:
    // 0x18399c: 0x240900d3  addiu       $t1, $zero, 0xD3
    ctx->pc = 0x18399cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 211));
label_1839a0:
    // 0x1839a0: 0xc061010  jal         func_184040
label_1839a4:
    if (ctx->pc == 0x1839A4u) {
        ctx->pc = 0x1839A8u;
        goto label_1839a8;
    }
    ctx->pc = 0x1839A0u;
    SET_GPR_U32(ctx, 31, 0x1839A8u);
    ctx->pc = 0x184040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184040u, 0x1839A0u, 0x1839A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1839A8u;
label_1839a8:
    // 0x1839a8: 0x1000000e  b           . + 4 + (0xE << 2)
label_1839ac:
    if (ctx->pc == 0x1839ACu) {
        ctx->pc = 0x1839B0u;
        goto label_1839b0;
    }
    ctx->pc = 0x1839A8u;
    {
        const bool branch_taken_0x1839a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1839a8) {
            ctx->pc = 0x1839E4u;
            goto label_1839e4;
        }
    }
    ctx->pc = 0x1839B0u;
label_1839b0:
    // 0x1839b0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1839b0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1839b4:
    // 0x1839b4: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x1839b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_1839b8:
    // 0x1839b8: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x1839b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_1839bc:
    // 0x1839bc: 0x2406001a  addiu       $a2, $zero, 0x1A
    ctx->pc = 0x1839bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_1839c0:
    // 0x1839c0: 0x24070007  addiu       $a3, $zero, 0x7
    ctx->pc = 0x1839c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_1839c4:
    // 0x1839c4: 0x24080007  addiu       $t0, $zero, 0x7
    ctx->pc = 0x1839c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_1839c8:
    // 0x1839c8: 0x240900d3  addiu       $t1, $zero, 0xD3
    ctx->pc = 0x1839c8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 211));
label_1839cc:
    // 0x1839cc: 0xc061010  jal         func_184040
label_1839d0:
    if (ctx->pc == 0x1839D0u) {
        ctx->pc = 0x1839D4u;
        goto label_1839d4;
    }
    ctx->pc = 0x1839CCu;
    SET_GPR_U32(ctx, 31, 0x1839D4u);
    ctx->pc = 0x184040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184040u, 0x1839CCu, 0x1839D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1839D4u;
label_1839d4:
    // 0x1839d4: 0x10000003  b           . + 4 + (0x3 << 2)
label_1839d8:
    if (ctx->pc == 0x1839D8u) {
        ctx->pc = 0x1839DCu;
        goto label_1839dc;
    }
    ctx->pc = 0x1839D4u;
    {
        const bool branch_taken_0x1839d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1839d4) {
            ctx->pc = 0x1839E4u;
            goto label_1839e4;
        }
    }
    ctx->pc = 0x1839DCu;
label_1839dc:
    // 0x1839dc: 0x10000012  b           . + 4 + (0x12 << 2)
label_1839e0:
    if (ctx->pc == 0x1839E0u) {
        ctx->pc = 0x1839E4u;
        goto label_1839e4;
    }
    ctx->pc = 0x1839DCu;
    {
        const bool branch_taken_0x1839dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1839dc) {
            ctx->pc = 0x183A28u;
            goto label_183a28;
        }
    }
    ctx->pc = 0x1839E4u;
label_1839e4:
    // 0x1839e4: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1839e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_1839e8:
    // 0x1839e8: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x1839e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_1839ec:
    // 0x1839ec: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1839ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1839f0:
    // 0x1839f0: 0xc053f94  jal         func_14FE50
label_1839f4:
    if (ctx->pc == 0x1839F4u) {
        ctx->pc = 0x1839F8u;
        goto label_1839f8;
    }
    ctx->pc = 0x1839F0u;
    SET_GPR_U32(ctx, 31, 0x1839F8u);
    ctx->pc = 0x14FE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FE50u, 0x1839F0u, 0x1839F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1839F8u;
label_1839f8:
    // 0x1839f8: 0x3c024228  lui         $v0, 0x4228
    ctx->pc = 0x1839f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16936 << 16));
label_1839fc:
    // 0x1839fc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1839fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_183a00:
    // 0x183a00: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x183a00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_183a04:
    // 0x183a04: 0x46000b00  add.s       $f12, $f1, $f0
    ctx->pc = 0x183a04u;
    ctx->f[12] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_183a08:
    // 0x183a08: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x183a08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
label_183a0c:
    // 0x183a0c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x183a0cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_183a10:
    // 0x183a10: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x183a10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_183a14:
    // 0x183a14: 0x46000b80  add.s       $f14, $f1, $f0
    ctx->pc = 0x183a14u;
    ctx->f[14] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_183a18:
    // 0x183a18: 0x24040041  addiu       $a0, $zero, 0x41
    ctx->pc = 0x183a18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
label_183a1c:
    // 0x183a1c: 0xc7ad0024  lwc1        $f13, 0x24($sp)
    ctx->pc = 0x183a1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_183a20:
    // 0x183a20: 0xc04deb8  jal         func_137AE0
label_183a24:
    if (ctx->pc == 0x183A24u) {
        ctx->pc = 0x183A28u;
        goto label_183a28;
    }
    ctx->pc = 0x183A20u;
    SET_GPR_U32(ctx, 31, 0x183A28u);
    ctx->pc = 0x137AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137AE0u, 0x183A20u, 0x183A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183A28u;
label_183a28:
    // 0x183a28: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x183a28u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_183a2c:
    // 0x183a2c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x183a2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_183a30:
    // 0x183a30: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x183a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_183a34:
    // 0x183a34: 0x3e00008  jr          $ra
label_183a38:
    if (ctx->pc == 0x183A38u) {
        ctx->pc = 0x183A3Cu;
        goto label_183a3c;
    }
    ctx->pc = 0x183A34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183A34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x183A3Cu;
label_183a3c:
    // 0x183a3c: 0x0  nop
    ctx->pc = 0x183a3cu;
    // NOP
    ctx->pc = 0x183a40u;
}
