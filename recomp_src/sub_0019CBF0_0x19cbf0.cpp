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

// Function: sub_0019CBF0
// Address: 0x19cbf0 - 0x19cfd0
void sub_0019CBF0_0x19cbf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019CBF0_0x19cbf0");
#endif

    switch (ctx->pc) {
        case 0x19cbf0u: goto label_19cbf0;
        case 0x19cbf4u: goto label_19cbf4;
        case 0x19cbf8u: goto label_19cbf8;
        case 0x19cbfcu: goto label_19cbfc;
        case 0x19cc00u: goto label_19cc00;
        case 0x19cc04u: goto label_19cc04;
        case 0x19cc08u: goto label_19cc08;
        case 0x19cc0cu: goto label_19cc0c;
        case 0x19cc10u: goto label_19cc10;
        case 0x19cc14u: goto label_19cc14;
        case 0x19cc18u: goto label_19cc18;
        case 0x19cc1cu: goto label_19cc1c;
        case 0x19cc20u: goto label_19cc20;
        case 0x19cc24u: goto label_19cc24;
        case 0x19cc28u: goto label_19cc28;
        case 0x19cc2cu: goto label_19cc2c;
        case 0x19cc30u: goto label_19cc30;
        case 0x19cc34u: goto label_19cc34;
        case 0x19cc38u: goto label_19cc38;
        case 0x19cc3cu: goto label_19cc3c;
        case 0x19cc40u: goto label_19cc40;
        case 0x19cc44u: goto label_19cc44;
        case 0x19cc48u: goto label_19cc48;
        case 0x19cc4cu: goto label_19cc4c;
        case 0x19cc50u: goto label_19cc50;
        case 0x19cc54u: goto label_19cc54;
        case 0x19cc58u: goto label_19cc58;
        case 0x19cc5cu: goto label_19cc5c;
        case 0x19cc60u: goto label_19cc60;
        case 0x19cc64u: goto label_19cc64;
        case 0x19cc68u: goto label_19cc68;
        case 0x19cc6cu: goto label_19cc6c;
        case 0x19cc70u: goto label_19cc70;
        case 0x19cc74u: goto label_19cc74;
        case 0x19cc78u: goto label_19cc78;
        case 0x19cc7cu: goto label_19cc7c;
        case 0x19cc80u: goto label_19cc80;
        case 0x19cc84u: goto label_19cc84;
        case 0x19cc88u: goto label_19cc88;
        case 0x19cc8cu: goto label_19cc8c;
        case 0x19cc90u: goto label_19cc90;
        case 0x19cc94u: goto label_19cc94;
        case 0x19cc98u: goto label_19cc98;
        case 0x19cc9cu: goto label_19cc9c;
        case 0x19cca0u: goto label_19cca0;
        case 0x19cca4u: goto label_19cca4;
        case 0x19cca8u: goto label_19cca8;
        case 0x19ccacu: goto label_19ccac;
        case 0x19ccb0u: goto label_19ccb0;
        case 0x19ccb4u: goto label_19ccb4;
        case 0x19ccb8u: goto label_19ccb8;
        case 0x19ccbcu: goto label_19ccbc;
        case 0x19ccc0u: goto label_19ccc0;
        case 0x19ccc4u: goto label_19ccc4;
        case 0x19ccc8u: goto label_19ccc8;
        case 0x19ccccu: goto label_19cccc;
        case 0x19ccd0u: goto label_19ccd0;
        case 0x19ccd4u: goto label_19ccd4;
        case 0x19ccd8u: goto label_19ccd8;
        case 0x19ccdcu: goto label_19ccdc;
        case 0x19cce0u: goto label_19cce0;
        case 0x19cce4u: goto label_19cce4;
        case 0x19cce8u: goto label_19cce8;
        case 0x19ccecu: goto label_19ccec;
        case 0x19ccf0u: goto label_19ccf0;
        case 0x19ccf4u: goto label_19ccf4;
        case 0x19ccf8u: goto label_19ccf8;
        case 0x19ccfcu: goto label_19ccfc;
        case 0x19cd00u: goto label_19cd00;
        case 0x19cd04u: goto label_19cd04;
        case 0x19cd08u: goto label_19cd08;
        case 0x19cd0cu: goto label_19cd0c;
        case 0x19cd10u: goto label_19cd10;
        case 0x19cd14u: goto label_19cd14;
        case 0x19cd18u: goto label_19cd18;
        case 0x19cd1cu: goto label_19cd1c;
        case 0x19cd20u: goto label_19cd20;
        case 0x19cd24u: goto label_19cd24;
        case 0x19cd28u: goto label_19cd28;
        case 0x19cd2cu: goto label_19cd2c;
        case 0x19cd30u: goto label_19cd30;
        case 0x19cd34u: goto label_19cd34;
        case 0x19cd38u: goto label_19cd38;
        case 0x19cd3cu: goto label_19cd3c;
        case 0x19cd40u: goto label_19cd40;
        case 0x19cd44u: goto label_19cd44;
        case 0x19cd48u: goto label_19cd48;
        case 0x19cd4cu: goto label_19cd4c;
        case 0x19cd50u: goto label_19cd50;
        case 0x19cd54u: goto label_19cd54;
        case 0x19cd58u: goto label_19cd58;
        case 0x19cd5cu: goto label_19cd5c;
        case 0x19cd60u: goto label_19cd60;
        case 0x19cd64u: goto label_19cd64;
        case 0x19cd68u: goto label_19cd68;
        case 0x19cd6cu: goto label_19cd6c;
        case 0x19cd70u: goto label_19cd70;
        case 0x19cd74u: goto label_19cd74;
        case 0x19cd78u: goto label_19cd78;
        case 0x19cd7cu: goto label_19cd7c;
        case 0x19cd80u: goto label_19cd80;
        case 0x19cd84u: goto label_19cd84;
        case 0x19cd88u: goto label_19cd88;
        case 0x19cd8cu: goto label_19cd8c;
        case 0x19cd90u: goto label_19cd90;
        case 0x19cd94u: goto label_19cd94;
        case 0x19cd98u: goto label_19cd98;
        case 0x19cd9cu: goto label_19cd9c;
        case 0x19cda0u: goto label_19cda0;
        case 0x19cda4u: goto label_19cda4;
        case 0x19cda8u: goto label_19cda8;
        case 0x19cdacu: goto label_19cdac;
        case 0x19cdb0u: goto label_19cdb0;
        case 0x19cdb4u: goto label_19cdb4;
        case 0x19cdb8u: goto label_19cdb8;
        case 0x19cdbcu: goto label_19cdbc;
        case 0x19cdc0u: goto label_19cdc0;
        case 0x19cdc4u: goto label_19cdc4;
        case 0x19cdc8u: goto label_19cdc8;
        case 0x19cdccu: goto label_19cdcc;
        case 0x19cdd0u: goto label_19cdd0;
        case 0x19cdd4u: goto label_19cdd4;
        case 0x19cdd8u: goto label_19cdd8;
        case 0x19cddcu: goto label_19cddc;
        case 0x19cde0u: goto label_19cde0;
        case 0x19cde4u: goto label_19cde4;
        case 0x19cde8u: goto label_19cde8;
        case 0x19cdecu: goto label_19cdec;
        case 0x19cdf0u: goto label_19cdf0;
        case 0x19cdf4u: goto label_19cdf4;
        case 0x19cdf8u: goto label_19cdf8;
        case 0x19cdfcu: goto label_19cdfc;
        case 0x19ce00u: goto label_19ce00;
        case 0x19ce04u: goto label_19ce04;
        case 0x19ce08u: goto label_19ce08;
        case 0x19ce0cu: goto label_19ce0c;
        case 0x19ce10u: goto label_19ce10;
        case 0x19ce14u: goto label_19ce14;
        case 0x19ce18u: goto label_19ce18;
        case 0x19ce1cu: goto label_19ce1c;
        case 0x19ce20u: goto label_19ce20;
        case 0x19ce24u: goto label_19ce24;
        case 0x19ce28u: goto label_19ce28;
        case 0x19ce2cu: goto label_19ce2c;
        case 0x19ce30u: goto label_19ce30;
        case 0x19ce34u: goto label_19ce34;
        case 0x19ce38u: goto label_19ce38;
        case 0x19ce3cu: goto label_19ce3c;
        case 0x19ce40u: goto label_19ce40;
        case 0x19ce44u: goto label_19ce44;
        case 0x19ce48u: goto label_19ce48;
        case 0x19ce4cu: goto label_19ce4c;
        case 0x19ce50u: goto label_19ce50;
        case 0x19ce54u: goto label_19ce54;
        case 0x19ce58u: goto label_19ce58;
        case 0x19ce5cu: goto label_19ce5c;
        case 0x19ce60u: goto label_19ce60;
        case 0x19ce64u: goto label_19ce64;
        case 0x19ce68u: goto label_19ce68;
        case 0x19ce6cu: goto label_19ce6c;
        case 0x19ce70u: goto label_19ce70;
        case 0x19ce74u: goto label_19ce74;
        case 0x19ce78u: goto label_19ce78;
        case 0x19ce7cu: goto label_19ce7c;
        case 0x19ce80u: goto label_19ce80;
        case 0x19ce84u: goto label_19ce84;
        case 0x19ce88u: goto label_19ce88;
        case 0x19ce8cu: goto label_19ce8c;
        case 0x19ce90u: goto label_19ce90;
        case 0x19ce94u: goto label_19ce94;
        case 0x19ce98u: goto label_19ce98;
        case 0x19ce9cu: goto label_19ce9c;
        case 0x19cea0u: goto label_19cea0;
        case 0x19cea4u: goto label_19cea4;
        case 0x19cea8u: goto label_19cea8;
        case 0x19ceacu: goto label_19ceac;
        case 0x19ceb0u: goto label_19ceb0;
        case 0x19ceb4u: goto label_19ceb4;
        case 0x19ceb8u: goto label_19ceb8;
        case 0x19cebcu: goto label_19cebc;
        case 0x19cec0u: goto label_19cec0;
        case 0x19cec4u: goto label_19cec4;
        case 0x19cec8u: goto label_19cec8;
        case 0x19ceccu: goto label_19cecc;
        case 0x19ced0u: goto label_19ced0;
        case 0x19ced4u: goto label_19ced4;
        case 0x19ced8u: goto label_19ced8;
        case 0x19cedcu: goto label_19cedc;
        case 0x19cee0u: goto label_19cee0;
        case 0x19cee4u: goto label_19cee4;
        case 0x19cee8u: goto label_19cee8;
        case 0x19ceecu: goto label_19ceec;
        case 0x19cef0u: goto label_19cef0;
        case 0x19cef4u: goto label_19cef4;
        case 0x19cef8u: goto label_19cef8;
        case 0x19cefcu: goto label_19cefc;
        case 0x19cf00u: goto label_19cf00;
        case 0x19cf04u: goto label_19cf04;
        case 0x19cf08u: goto label_19cf08;
        case 0x19cf0cu: goto label_19cf0c;
        case 0x19cf10u: goto label_19cf10;
        case 0x19cf14u: goto label_19cf14;
        case 0x19cf18u: goto label_19cf18;
        case 0x19cf1cu: goto label_19cf1c;
        case 0x19cf20u: goto label_19cf20;
        case 0x19cf24u: goto label_19cf24;
        case 0x19cf28u: goto label_19cf28;
        case 0x19cf2cu: goto label_19cf2c;
        case 0x19cf30u: goto label_19cf30;
        case 0x19cf34u: goto label_19cf34;
        case 0x19cf38u: goto label_19cf38;
        case 0x19cf3cu: goto label_19cf3c;
        case 0x19cf40u: goto label_19cf40;
        case 0x19cf44u: goto label_19cf44;
        case 0x19cf48u: goto label_19cf48;
        case 0x19cf4cu: goto label_19cf4c;
        case 0x19cf50u: goto label_19cf50;
        case 0x19cf54u: goto label_19cf54;
        case 0x19cf58u: goto label_19cf58;
        case 0x19cf5cu: goto label_19cf5c;
        case 0x19cf60u: goto label_19cf60;
        case 0x19cf64u: goto label_19cf64;
        case 0x19cf68u: goto label_19cf68;
        case 0x19cf6cu: goto label_19cf6c;
        case 0x19cf70u: goto label_19cf70;
        case 0x19cf74u: goto label_19cf74;
        case 0x19cf78u: goto label_19cf78;
        case 0x19cf7cu: goto label_19cf7c;
        case 0x19cf80u: goto label_19cf80;
        case 0x19cf84u: goto label_19cf84;
        case 0x19cf88u: goto label_19cf88;
        case 0x19cf8cu: goto label_19cf8c;
        case 0x19cf90u: goto label_19cf90;
        case 0x19cf94u: goto label_19cf94;
        case 0x19cf98u: goto label_19cf98;
        case 0x19cf9cu: goto label_19cf9c;
        case 0x19cfa0u: goto label_19cfa0;
        case 0x19cfa4u: goto label_19cfa4;
        case 0x19cfa8u: goto label_19cfa8;
        case 0x19cfacu: goto label_19cfac;
        case 0x19cfb0u: goto label_19cfb0;
        case 0x19cfb4u: goto label_19cfb4;
        case 0x19cfb8u: goto label_19cfb8;
        case 0x19cfbcu: goto label_19cfbc;
        case 0x19cfc0u: goto label_19cfc0;
        case 0x19cfc4u: goto label_19cfc4;
        case 0x19cfc8u: goto label_19cfc8;
        case 0x19cfccu: goto label_19cfcc;
        default: break;
    }

    ctx->pc = 0x19cbf0u;

label_19cbf0:
    // 0x19cbf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19cbf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_19cbf4:
    // 0x19cbf4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x19cbf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
label_19cbf8:
    // 0x19cbf8: 0x938389ec  lbu         $v1, -0x7614($gp)
    ctx->pc = 0x19cbf8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937068)));
label_19cbfc:
    // 0x19cbfc: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
label_19cc00:
    if (ctx->pc == 0x19CC00u) {
        ctx->pc = 0x19CC04u;
        goto label_19cc04;
    }
    ctx->pc = 0x19CBFCu;
    {
        const bool branch_taken_0x19cbfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x19cbfc) {
            ctx->pc = 0x19CC34u;
            goto label_19cc34;
        }
    }
    ctx->pc = 0x19CC04u;
label_19cc04:
    // 0x19cc04: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19cc04u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19cc08:
    // 0x19cc08: 0xc04df7c  jal         func_137DF0
label_19cc0c:
    if (ctx->pc == 0x19CC0Cu) {
        ctx->pc = 0x19CC10u;
        goto label_19cc10;
    }
    ctx->pc = 0x19CC08u;
    SET_GPR_U32(ctx, 31, 0x19CC10u);
    ctx->pc = 0x137DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137DF0u, 0x19CC08u, 0x19CC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CC10u;
label_19cc10:
    // 0x19cc10: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_19cc14:
    if (ctx->pc == 0x19CC14u) {
        ctx->pc = 0x19CC18u;
        goto label_19cc18;
    }
    ctx->pc = 0x19CC10u;
    {
        const bool branch_taken_0x19cc10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19cc10) {
            ctx->pc = 0x19CC2Cu;
            goto label_19cc2c;
        }
    }
    ctx->pc = 0x19CC18u;
label_19cc18:
    // 0x19cc18: 0x9384883c  lbu         $a0, -0x77C4($gp)
    ctx->pc = 0x19cc18u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
label_19cc1c:
    // 0x19cc1c: 0xc04df7c  jal         func_137DF0
label_19cc20:
    if (ctx->pc == 0x19CC20u) {
        ctx->pc = 0x19CC24u;
        goto label_19cc24;
    }
    ctx->pc = 0x19CC1Cu;
    SET_GPR_U32(ctx, 31, 0x19CC24u);
    ctx->pc = 0x137DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137DF0u, 0x19CC1Cu, 0x19CC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CC24u;
label_19cc24:
    // 0x19cc24: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_19cc28:
    if (ctx->pc == 0x19CC28u) {
        ctx->pc = 0x19CC2Cu;
        goto label_19cc2c;
    }
    ctx->pc = 0x19CC24u;
    {
        const bool branch_taken_0x19cc24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19cc24) {
            ctx->pc = 0x19CC34u;
            goto label_19cc34;
        }
    }
    ctx->pc = 0x19CC2Cu;
label_19cc2c:
    // 0x19cc2c: 0x100000e3  b           . + 4 + (0xE3 << 2)
label_19cc30:
    if (ctx->pc == 0x19CC30u) {
        ctx->pc = 0x19CC34u;
        goto label_19cc34;
    }
    ctx->pc = 0x19CC2Cu;
    {
        const bool branch_taken_0x19cc2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19cc2c) {
            ctx->pc = 0x19CFBCu;
            goto label_19cfbc;
        }
    }
    ctx->pc = 0x19CC34u;
label_19cc34:
    // 0x19cc34: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x19cc34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_19cc38:
    // 0x19cc38: 0xa7838860  sh          $v1, -0x77A0($gp)
    ctx->pc = 0x19cc38u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 3));
label_19cc3c:
    // 0x19cc3c: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x19cc3cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_19cc40:
    // 0x19cc40: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x19cc40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_19cc44:
    // 0x19cc44: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x19cc44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_19cc48:
    // 0x19cc48: 0x14830076  bne         $a0, $v1, . + 4 + (0x76 << 2)
label_19cc4c:
    if (ctx->pc == 0x19CC4Cu) {
        ctx->pc = 0x19CC50u;
        goto label_19cc50;
    }
    ctx->pc = 0x19CC48u;
    {
        const bool branch_taken_0x19cc48 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x19cc48) {
            ctx->pc = 0x19CE24u;
            goto label_19ce24;
        }
    }
    ctx->pc = 0x19CC50u;
label_19cc50:
    // 0x19cc50: 0x938389ec  lbu         $v1, -0x7614($gp)
    ctx->pc = 0x19cc50u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937068)));
label_19cc54:
    // 0x19cc54: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x19cc54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_19cc58:
    // 0x19cc58: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x19cc58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_19cc5c:
    // 0x19cc5c: 0x14830071  bne         $a0, $v1, . + 4 + (0x71 << 2)
label_19cc60:
    if (ctx->pc == 0x19CC60u) {
        ctx->pc = 0x19CC64u;
        goto label_19cc64;
    }
    ctx->pc = 0x19CC5Cu;
    {
        const bool branch_taken_0x19cc5c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x19cc5c) {
            ctx->pc = 0x19CE24u;
            goto label_19ce24;
        }
    }
    ctx->pc = 0x19CC64u;
label_19cc64:
    // 0x19cc64: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19cc64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_19cc68:
    // 0x19cc68: 0x94224054  lhu         $v0, 0x4054($at)
    ctx->pc = 0x19cc68u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 16468)));
label_19cc6c:
    // 0x19cc6c: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x19cc6cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_19cc70:
    // 0x19cc70: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x19cc70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_19cc74:
    // 0x19cc74: 0xc059fe0  jal         func_167F80
label_19cc78:
    if (ctx->pc == 0x19CC78u) {
        ctx->pc = 0x19CC7Cu;
        goto label_19cc7c;
    }
    ctx->pc = 0x19CC74u;
    SET_GPR_U32(ctx, 31, 0x19CC7Cu);
    ctx->pc = 0x167F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167F80u, 0x19CC74u, 0x19CC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CC7Cu;
label_19cc7c:
    // 0x19cc7c: 0x3c020181  lui         $v0, 0x181
    ctx->pc = 0x19cc7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)385 << 16));
label_19cc80:
    // 0x19cc80: 0x3445a000  ori         $a1, $v0, 0xA000
    ctx->pc = 0x19cc80u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40960);
label_19cc84:
    // 0x19cc84: 0x3c020181  lui         $v0, 0x181
    ctx->pc = 0x19cc84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)385 << 16));
label_19cc88:
    // 0x19cc88: 0x34469000  ori         $a2, $v0, 0x9000
    ctx->pc = 0x19cc88u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36864);
label_19cc8c:
    // 0x19cc8c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19cc8cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19cc90:
    // 0x19cc90: 0xc054bb4  jal         func_152ED0
label_19cc94:
    if (ctx->pc == 0x19CC94u) {
        ctx->pc = 0x19CC98u;
        goto label_19cc98;
    }
    ctx->pc = 0x19CC90u;
    SET_GPR_U32(ctx, 31, 0x19CC98u);
    ctx->pc = 0x152ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152ED0u, 0x19CC90u, 0x19CC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CC98u;
label_19cc98:
    // 0x19cc98: 0x3c020181  lui         $v0, 0x181
    ctx->pc = 0x19cc98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)385 << 16));
label_19cc9c:
    // 0x19cc9c: 0x3446c000  ori         $a2, $v0, 0xC000
    ctx->pc = 0x19cc9cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
label_19cca0:
    // 0x19cca0: 0x3c020181  lui         $v0, 0x181
    ctx->pc = 0x19cca0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)385 << 16));
label_19cca4:
    // 0x19cca4: 0x3447b000  ori         $a3, $v0, 0xB000
    ctx->pc = 0x19cca4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45056);
label_19cca8:
    // 0x19cca8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19cca8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19ccac:
    // 0x19ccac: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x19ccacu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19ccb0:
    // 0x19ccb0: 0xc057a6c  jal         func_15E9B0
label_19ccb4:
    if (ctx->pc == 0x19CCB4u) {
        ctx->pc = 0x19CCB8u;
        goto label_19ccb8;
    }
    ctx->pc = 0x19CCB0u;
    SET_GPR_U32(ctx, 31, 0x19CCB8u);
    ctx->pc = 0x15E9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E9B0u, 0x19CCB0u, 0x19CCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CCB8u;
label_19ccb8:
    // 0x19ccb8: 0x93828944  lbu         $v0, -0x76BC($gp)
    ctx->pc = 0x19ccb8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
label_19ccbc:
    // 0x19ccbc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x19ccbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_19ccc0:
    // 0x19ccc0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_19ccc4:
    if (ctx->pc == 0x19CCC4u) {
        ctx->pc = 0x19CCC8u;
        goto label_19ccc8;
    }
    ctx->pc = 0x19CCC0u;
    {
        const bool branch_taken_0x19ccc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19ccc0) {
            ctx->pc = 0x19CCDCu;
            goto label_19ccdc;
        }
    }
    ctx->pc = 0x19CCC8u;
label_19ccc8:
    // 0x19ccc8: 0x93828944  lbu         $v0, -0x76BC($gp)
    ctx->pc = 0x19ccc8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
label_19cccc:
    // 0x19cccc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x19ccccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_19ccd0:
    // 0x19ccd0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x19ccd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_19ccd4:
    // 0x19ccd4: 0x1462004a  bne         $v1, $v0, . + 4 + (0x4A << 2)
label_19ccd8:
    if (ctx->pc == 0x19CCD8u) {
        ctx->pc = 0x19CCDCu;
        goto label_19ccdc;
    }
    ctx->pc = 0x19CCD4u;
    {
        const bool branch_taken_0x19ccd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19ccd4) {
            ctx->pc = 0x19CE00u;
            goto label_19ce00;
        }
    }
    ctx->pc = 0x19CCDCu;
label_19ccdc:
    // 0x19ccdc: 0x938289b0  lbu         $v0, -0x7650($gp)
    ctx->pc = 0x19ccdcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937008)));
label_19cce0:
    // 0x19cce0: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
label_19cce4:
    if (ctx->pc == 0x19CCE4u) {
        ctx->pc = 0x19CCE8u;
        goto label_19cce8;
    }
    ctx->pc = 0x19CCE0u;
    {
        const bool branch_taken_0x19cce0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19cce0) {
            ctx->pc = 0x19CD64u;
            goto label_19cd64;
        }
    }
    ctx->pc = 0x19CCE8u;
label_19cce8:
    // 0x19cce8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x19cce8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_19ccec:
    // 0x19ccec: 0x8c229fc0  lw          $v0, -0x6040($at)
    ctx->pc = 0x19ccecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942656)));
label_19ccf0:
    // 0x19ccf0: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x19ccf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_19ccf4:
    // 0x19ccf4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19ccf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19ccf8:
    // 0x19ccf8: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
label_19ccfc:
    if (ctx->pc == 0x19CCFCu) {
        ctx->pc = 0x19CD00u;
        goto label_19cd00;
    }
    ctx->pc = 0x19CCF8u;
    {
        const bool branch_taken_0x19ccf8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19ccf8) {
            ctx->pc = 0x19CD48u;
            goto label_19cd48;
        }
    }
    ctx->pc = 0x19CD00u;
label_19cd00:
    // 0x19cd00: 0x24040032  addiu       $a0, $zero, 0x32
    ctx->pc = 0x19cd00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
label_19cd04:
    // 0x19cd04: 0xc052650  jal         func_149940
label_19cd08:
    if (ctx->pc == 0x19CD08u) {
        ctx->pc = 0x19CD0Cu;
        goto label_19cd0c;
    }
    ctx->pc = 0x19CD04u;
    SET_GPR_U32(ctx, 31, 0x19CD0Cu);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x19CD04u, 0x19CD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CD0Cu;
label_19cd0c:
    // 0x19cd0c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_19cd10:
    if (ctx->pc == 0x19CD10u) {
        ctx->pc = 0x19CD14u;
        goto label_19cd14;
    }
    ctx->pc = 0x19CD0Cu;
    {
        const bool branch_taken_0x19cd0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19cd0c) {
            ctx->pc = 0x19CD48u;
            goto label_19cd48;
        }
    }
    ctx->pc = 0x19CD14u;
label_19cd14:
    // 0x19cd14: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x19cd14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_19cd18:
    // 0x19cd18: 0x8c229fc0  lw          $v0, -0x6040($at)
    ctx->pc = 0x19cd18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942656)));
label_19cd1c:
    // 0x19cd1c: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x19cd1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_19cd20:
    // 0x19cd20: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x19cd20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_19cd24:
    // 0x19cd24: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
label_19cd28:
    if (ctx->pc == 0x19CD28u) {
        ctx->pc = 0x19CD2Cu;
        goto label_19cd2c;
    }
    ctx->pc = 0x19CD24u;
    {
        const bool branch_taken_0x19cd24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x19cd24) {
            ctx->pc = 0x19CD48u;
            goto label_19cd48;
        }
    }
    ctx->pc = 0x19CD2Cu;
label_19cd2c:
    // 0x19cd2c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19cd2cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19cd30:
    // 0x19cd30: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x19cd30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_19cd34:
    // 0x19cd34: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x19cd34u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19cd38:
    // 0x19cd38: 0xc057aa8  jal         func_15EAA0
label_19cd3c:
    if (ctx->pc == 0x19CD3Cu) {
        ctx->pc = 0x19CD40u;
        goto label_19cd40;
    }
    ctx->pc = 0x19CD38u;
    SET_GPR_U32(ctx, 31, 0x19CD40u);
    ctx->pc = 0x15EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EAA0u, 0x19CD38u, 0x19CD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CD40u;
label_19cd40:
    // 0x19cd40: 0x1000002b  b           . + 4 + (0x2B << 2)
label_19cd44:
    if (ctx->pc == 0x19CD44u) {
        ctx->pc = 0x19CD48u;
        goto label_19cd48;
    }
    ctx->pc = 0x19CD40u;
    {
        const bool branch_taken_0x19cd40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19cd40) {
            ctx->pc = 0x19CDF0u;
            goto label_19cdf0;
        }
    }
    ctx->pc = 0x19CD48u;
label_19cd48:
    // 0x19cd48: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19cd48u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19cd4c:
    // 0x19cd4c: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x19cd4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_19cd50:
    // 0x19cd50: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x19cd50u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19cd54:
    // 0x19cd54: 0xc057aa8  jal         func_15EAA0
label_19cd58:
    if (ctx->pc == 0x19CD58u) {
        ctx->pc = 0x19CD5Cu;
        goto label_19cd5c;
    }
    ctx->pc = 0x19CD54u;
    SET_GPR_U32(ctx, 31, 0x19CD5Cu);
    ctx->pc = 0x15EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EAA0u, 0x19CD54u, 0x19CD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CD5Cu;
label_19cd5c:
    // 0x19cd5c: 0x10000024  b           . + 4 + (0x24 << 2)
label_19cd60:
    if (ctx->pc == 0x19CD60u) {
        ctx->pc = 0x19CD64u;
        goto label_19cd64;
    }
    ctx->pc = 0x19CD5Cu;
    {
        const bool branch_taken_0x19cd5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19cd5c) {
            ctx->pc = 0x19CDF0u;
            goto label_19cdf0;
        }
    }
    ctx->pc = 0x19CD64u;
label_19cd64:
    // 0x19cd64: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x19cd64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_19cd68:
    // 0x19cd68: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x19cd68u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943477)));
label_19cd6c:
    // 0x19cd6c: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x19cd6cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_19cd70:
    // 0x19cd70: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x19cd70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_19cd74:
    // 0x19cd74: 0xc052608  jal         func_149820
label_19cd78:
    if (ctx->pc == 0x19CD78u) {
        ctx->pc = 0x19CD7Cu;
        goto label_19cd7c;
    }
    ctx->pc = 0x19CD74u;
    SET_GPR_U32(ctx, 31, 0x19CD7Cu);
    ctx->pc = 0x149820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149820u, 0x19CD74u, 0x19CD7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CD7Cu;
label_19cd7c:
    // 0x19cd7c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x19cd7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_19cd80:
    // 0x19cd80: 0x8c229fc0  lw          $v0, -0x6040($at)
    ctx->pc = 0x19cd80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942656)));
label_19cd84:
    // 0x19cd84: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x19cd84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_19cd88:
    // 0x19cd88: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19cd88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19cd8c:
    // 0x19cd8c: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
label_19cd90:
    if (ctx->pc == 0x19CD90u) {
        ctx->pc = 0x19CD94u;
        goto label_19cd94;
    }
    ctx->pc = 0x19CD8Cu;
    {
        const bool branch_taken_0x19cd8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19cd8c) {
            ctx->pc = 0x19CDDCu;
            goto label_19cddc;
        }
    }
    ctx->pc = 0x19CD94u;
label_19cd94:
    // 0x19cd94: 0x24040032  addiu       $a0, $zero, 0x32
    ctx->pc = 0x19cd94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
label_19cd98:
    // 0x19cd98: 0xc052650  jal         func_149940
label_19cd9c:
    if (ctx->pc == 0x19CD9Cu) {
        ctx->pc = 0x19CDA0u;
        goto label_19cda0;
    }
    ctx->pc = 0x19CD98u;
    SET_GPR_U32(ctx, 31, 0x19CDA0u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x19CD98u, 0x19CDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CDA0u;
label_19cda0:
    // 0x19cda0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_19cda4:
    if (ctx->pc == 0x19CDA4u) {
        ctx->pc = 0x19CDA8u;
        goto label_19cda8;
    }
    ctx->pc = 0x19CDA0u;
    {
        const bool branch_taken_0x19cda0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19cda0) {
            ctx->pc = 0x19CDDCu;
            goto label_19cddc;
        }
    }
    ctx->pc = 0x19CDA8u;
label_19cda8:
    // 0x19cda8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x19cda8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_19cdac:
    // 0x19cdac: 0x8c229fc0  lw          $v0, -0x6040($at)
    ctx->pc = 0x19cdacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942656)));
label_19cdb0:
    // 0x19cdb0: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x19cdb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_19cdb4:
    // 0x19cdb4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x19cdb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_19cdb8:
    // 0x19cdb8: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
label_19cdbc:
    if (ctx->pc == 0x19CDBCu) {
        ctx->pc = 0x19CDC0u;
        goto label_19cdc0;
    }
    ctx->pc = 0x19CDB8u;
    {
        const bool branch_taken_0x19cdb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x19cdb8) {
            ctx->pc = 0x19CDDCu;
            goto label_19cddc;
        }
    }
    ctx->pc = 0x19CDC0u;
label_19cdc0:
    // 0x19cdc0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19cdc0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19cdc4:
    // 0x19cdc4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x19cdc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19cdc8:
    // 0x19cdc8: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x19cdc8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19cdcc:
    // 0x19cdcc: 0xc057aa8  jal         func_15EAA0
label_19cdd0:
    if (ctx->pc == 0x19CDD0u) {
        ctx->pc = 0x19CDD4u;
        goto label_19cdd4;
    }
    ctx->pc = 0x19CDCCu;
    SET_GPR_U32(ctx, 31, 0x19CDD4u);
    ctx->pc = 0x15EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EAA0u, 0x19CDCCu, 0x19CDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CDD4u;
label_19cdd4:
    // 0x19cdd4: 0x10000006  b           . + 4 + (0x6 << 2)
label_19cdd8:
    if (ctx->pc == 0x19CDD8u) {
        ctx->pc = 0x19CDDCu;
        goto label_19cddc;
    }
    ctx->pc = 0x19CDD4u;
    {
        const bool branch_taken_0x19cdd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19cdd4) {
            ctx->pc = 0x19CDF0u;
            goto label_19cdf0;
        }
    }
    ctx->pc = 0x19CDDCu;
label_19cddc:
    // 0x19cddc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19cddcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19cde0:
    // 0x19cde0: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x19cde0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19cde4:
    // 0x19cde4: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x19cde4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19cde8:
    // 0x19cde8: 0xc057aa8  jal         func_15EAA0
label_19cdec:
    if (ctx->pc == 0x19CDECu) {
        ctx->pc = 0x19CDF0u;
        goto label_19cdf0;
    }
    ctx->pc = 0x19CDE8u;
    SET_GPR_U32(ctx, 31, 0x19CDF0u);
    ctx->pc = 0x15EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EAA0u, 0x19CDE8u, 0x19CDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CDF0u;
label_19cdf0:
    // 0x19cdf0: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x19cdf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_19cdf4:
    // 0x19cdf4: 0xa7838860  sh          $v1, -0x77A0($gp)
    ctx->pc = 0x19cdf4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 3));
label_19cdf8:
    // 0x19cdf8: 0x10000070  b           . + 4 + (0x70 << 2)
label_19cdfc:
    if (ctx->pc == 0x19CDFCu) {
        ctx->pc = 0x19CE00u;
        goto label_19ce00;
    }
    ctx->pc = 0x19CDF8u;
    {
        const bool branch_taken_0x19cdf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19cdf8) {
            ctx->pc = 0x19CFBCu;
            goto label_19cfbc;
        }
    }
    ctx->pc = 0x19CE00u;
label_19ce00:
    // 0x19ce00: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19ce00u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19ce04:
    // 0x19ce04: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x19ce04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_19ce08:
    // 0x19ce08: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x19ce08u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19ce0c:
    // 0x19ce0c: 0xc057aa8  jal         func_15EAA0
label_19ce10:
    if (ctx->pc == 0x19CE10u) {
        ctx->pc = 0x19CE14u;
        goto label_19ce14;
    }
    ctx->pc = 0x19CE0Cu;
    SET_GPR_U32(ctx, 31, 0x19CE14u);
    ctx->pc = 0x15EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EAA0u, 0x19CE0Cu, 0x19CE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CE14u;
label_19ce14:
    // 0x19ce14: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x19ce14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_19ce18:
    // 0x19ce18: 0xa7838860  sh          $v1, -0x77A0($gp)
    ctx->pc = 0x19ce18u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 3));
label_19ce1c:
    // 0x19ce1c: 0x10000067  b           . + 4 + (0x67 << 2)
label_19ce20:
    if (ctx->pc == 0x19CE20u) {
        ctx->pc = 0x19CE24u;
        goto label_19ce24;
    }
    ctx->pc = 0x19CE1Cu;
    {
        const bool branch_taken_0x19ce1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19ce1c) {
            ctx->pc = 0x19CFBCu;
            goto label_19cfbc;
        }
    }
    ctx->pc = 0x19CE24u;
label_19ce24:
    // 0x19ce24: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x19ce24u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_19ce28:
    // 0x19ce28: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x19ce28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_19ce2c:
    // 0x19ce2c: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x19ce2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_19ce30:
    // 0x19ce30: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
label_19ce34:
    if (ctx->pc == 0x19CE34u) {
        ctx->pc = 0x19CE38u;
        goto label_19ce38;
    }
    ctx->pc = 0x19CE30u;
    {
        const bool branch_taken_0x19ce30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x19ce30) {
            ctx->pc = 0x19CE4Cu;
            goto label_19ce4c;
        }
    }
    ctx->pc = 0x19CE38u;
label_19ce38:
    // 0x19ce38: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x19ce38u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_19ce3c:
    // 0x19ce3c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x19ce3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_19ce40:
    // 0x19ce40: 0x2403001d  addiu       $v1, $zero, 0x1D
    ctx->pc = 0x19ce40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
label_19ce44:
    // 0x19ce44: 0x14830029  bne         $a0, $v1, . + 4 + (0x29 << 2)
label_19ce48:
    if (ctx->pc == 0x19CE48u) {
        ctx->pc = 0x19CE4Cu;
        goto label_19ce4c;
    }
    ctx->pc = 0x19CE44u;
    {
        const bool branch_taken_0x19ce44 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x19ce44) {
            ctx->pc = 0x19CEECu;
            goto label_19ceec;
        }
    }
    ctx->pc = 0x19CE4Cu;
label_19ce4c:
    // 0x19ce4c: 0x9383883c  lbu         $v1, -0x77C4($gp)
    ctx->pc = 0x19ce4cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
label_19ce50:
    // 0x19ce50: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x19ce50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_19ce54:
    // 0x19ce54: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x19ce54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_19ce58:
    // 0x19ce58: 0x1083001c  beq         $a0, $v1, . + 4 + (0x1C << 2)
label_19ce5c:
    if (ctx->pc == 0x19CE5Cu) {
        ctx->pc = 0x19CE60u;
        goto label_19ce60;
    }
    ctx->pc = 0x19CE58u;
    {
        const bool branch_taken_0x19ce58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x19ce58) {
            ctx->pc = 0x19CECCu;
            goto label_19cecc;
        }
    }
    ctx->pc = 0x19CE60u;
label_19ce60:
    // 0x19ce60: 0x24030073  addiu       $v1, $zero, 0x73
    ctx->pc = 0x19ce60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
label_19ce64:
    // 0x19ce64: 0x10830012  beq         $a0, $v1, . + 4 + (0x12 << 2)
label_19ce68:
    if (ctx->pc == 0x19CE68u) {
        ctx->pc = 0x19CE6Cu;
        goto label_19ce6c;
    }
    ctx->pc = 0x19CE64u;
    {
        const bool branch_taken_0x19ce64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x19ce64) {
            ctx->pc = 0x19CEB0u;
            goto label_19ceb0;
        }
    }
    ctx->pc = 0x19CE6Cu;
label_19ce6c:
    // 0x19ce6c: 0x24030072  addiu       $v1, $zero, 0x72
    ctx->pc = 0x19ce6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
label_19ce70:
    // 0x19ce70: 0x1083000f  beq         $a0, $v1, . + 4 + (0xF << 2)
label_19ce74:
    if (ctx->pc == 0x19CE74u) {
        ctx->pc = 0x19CE78u;
        goto label_19ce78;
    }
    ctx->pc = 0x19CE70u;
    {
        const bool branch_taken_0x19ce70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x19ce70) {
            ctx->pc = 0x19CEB0u;
            goto label_19ceb0;
        }
    }
    ctx->pc = 0x19CE78u;
label_19ce78:
    // 0x19ce78: 0x24030071  addiu       $v1, $zero, 0x71
    ctx->pc = 0x19ce78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
label_19ce7c:
    // 0x19ce7c: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
label_19ce80:
    if (ctx->pc == 0x19CE80u) {
        ctx->pc = 0x19CE84u;
        goto label_19ce84;
    }
    ctx->pc = 0x19CE7Cu;
    {
        const bool branch_taken_0x19ce7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x19ce7c) {
            ctx->pc = 0x19CEB0u;
            goto label_19ceb0;
        }
    }
    ctx->pc = 0x19CE84u;
label_19ce84:
    // 0x19ce84: 0x24030070  addiu       $v1, $zero, 0x70
    ctx->pc = 0x19ce84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
label_19ce88:
    // 0x19ce88: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
label_19ce8c:
    if (ctx->pc == 0x19CE8Cu) {
        ctx->pc = 0x19CE90u;
        goto label_19ce90;
    }
    ctx->pc = 0x19CE88u;
    {
        const bool branch_taken_0x19ce88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x19ce88) {
            ctx->pc = 0x19CEB0u;
            goto label_19ceb0;
        }
    }
    ctx->pc = 0x19CE90u;
label_19ce90:
    // 0x19ce90: 0x2403006f  addiu       $v1, $zero, 0x6F
    ctx->pc = 0x19ce90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 111));
label_19ce94:
    // 0x19ce94: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
label_19ce98:
    if (ctx->pc == 0x19CE98u) {
        ctx->pc = 0x19CE9Cu;
        goto label_19ce9c;
    }
    ctx->pc = 0x19CE94u;
    {
        const bool branch_taken_0x19ce94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x19ce94) {
            ctx->pc = 0x19CEB0u;
            goto label_19ceb0;
        }
    }
    ctx->pc = 0x19CE9Cu;
label_19ce9c:
    // 0x19ce9c: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x19ce9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_19cea0:
    // 0x19cea0: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
label_19cea4:
    if (ctx->pc == 0x19CEA4u) {
        ctx->pc = 0x19CEA8u;
        goto label_19cea8;
    }
    ctx->pc = 0x19CEA0u;
    {
        const bool branch_taken_0x19cea0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x19cea0) {
            ctx->pc = 0x19CEB0u;
            goto label_19ceb0;
        }
    }
    ctx->pc = 0x19CEA8u;
label_19cea8:
    // 0x19cea8: 0x10000044  b           . + 4 + (0x44 << 2)
label_19ceac:
    if (ctx->pc == 0x19CEACu) {
        ctx->pc = 0x19CEB0u;
        goto label_19ceb0;
    }
    ctx->pc = 0x19CEA8u;
    {
        const bool branch_taken_0x19cea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19cea8) {
            ctx->pc = 0x19CFBCu;
            goto label_19cfbc;
        }
    }
    ctx->pc = 0x19CEB0u;
label_19ceb0:
    // 0x19ceb0: 0x9384883c  lbu         $a0, -0x77C4($gp)
    ctx->pc = 0x19ceb0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
label_19ceb4:
    // 0x19ceb4: 0xc070dc8  jal         func_1C3720
label_19ceb8:
    if (ctx->pc == 0x19CEB8u) {
        ctx->pc = 0x19CEBCu;
        goto label_19cebc;
    }
    ctx->pc = 0x19CEB4u;
    SET_GPR_U32(ctx, 31, 0x19CEBCu);
    ctx->pc = 0x1C3720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3720u, 0x19CEB4u, 0x19CEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CEBCu;
label_19cebc:
    // 0x19cebc: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x19cebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_19cec0:
    // 0x19cec0: 0xa7838860  sh          $v1, -0x77A0($gp)
    ctx->pc = 0x19cec0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 3));
label_19cec4:
    // 0x19cec4: 0x1000003d  b           . + 4 + (0x3D << 2)
label_19cec8:
    if (ctx->pc == 0x19CEC8u) {
        ctx->pc = 0x19CECCu;
        goto label_19cecc;
    }
    ctx->pc = 0x19CEC4u;
    {
        const bool branch_taken_0x19cec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19cec4) {
            ctx->pc = 0x19CFBCu;
            goto label_19cfbc;
        }
    }
    ctx->pc = 0x19CECCu;
label_19cecc:
    // 0x19cecc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x19ceccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19ced0:
    // 0x19ced0: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x19ced0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19ced4:
    // 0x19ced4: 0xc06de78  jal         func_1B79E0
label_19ced8:
    if (ctx->pc == 0x19CED8u) {
        ctx->pc = 0x19CEDCu;
        goto label_19cedc;
    }
    ctx->pc = 0x19CED4u;
    SET_GPR_U32(ctx, 31, 0x19CEDCu);
    ctx->pc = 0x1B79E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B79E0u, 0x19CED4u, 0x19CEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CEDCu;
label_19cedc:
    // 0x19cedc: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x19cedcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_19cee0:
    // 0x19cee0: 0xa7838860  sh          $v1, -0x77A0($gp)
    ctx->pc = 0x19cee0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 3));
label_19cee4:
    // 0x19cee4: 0x10000035  b           . + 4 + (0x35 << 2)
label_19cee8:
    if (ctx->pc == 0x19CEE8u) {
        ctx->pc = 0x19CEECu;
        goto label_19ceec;
    }
    ctx->pc = 0x19CEE4u;
    {
        const bool branch_taken_0x19cee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19cee4) {
            ctx->pc = 0x19CFBCu;
            goto label_19cfbc;
        }
    }
    ctx->pc = 0x19CEECu;
label_19ceec:
    // 0x19ceec: 0x9383883c  lbu         $v1, -0x77C4($gp)
    ctx->pc = 0x19ceecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
label_19cef0:
    // 0x19cef0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x19cef0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_19cef4:
    // 0x19cef4: 0x2065ffef  addi        $a1, $v1, -0x11
    ctx->pc = 0x19cef4u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)4294967279, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 5, (int32_t)tmp); }
label_19cef8:
    // 0x19cef8: 0x2ca10006  sltiu       $at, $a1, 0x6
    ctx->pc = 0x19cef8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_19cefc:
    // 0x19cefc: 0x1020002f  beqz        $at, . + 4 + (0x2F << 2)
label_19cf00:
    if (ctx->pc == 0x19CF00u) {
        ctx->pc = 0x19CF04u;
        goto label_19cf04;
    }
    ctx->pc = 0x19CEFCu;
    {
        const bool branch_taken_0x19cefc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19cefc) {
            ctx->pc = 0x19CFBCu;
            goto label_19cfbc;
        }
    }
    ctx->pc = 0x19CF04u;
label_19cf04:
    // 0x19cf04: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x19cf04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_19cf08:
    // 0x19cf08: 0x24645de0  addiu       $a0, $v1, 0x5DE0
    ctx->pc = 0x19cf08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 24032));
label_19cf0c:
    // 0x19cf0c: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x19cf0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_19cf10:
    // 0x19cf10: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x19cf10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_19cf14:
    // 0x19cf14: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x19cf14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_19cf18:
    // 0x19cf18: 0x600008  jr          $v1
label_19cf1c:
    if (ctx->pc == 0x19CF1Cu) {
        ctx->pc = 0x19CF20u;
        goto label_19cf20;
    }
    ctx->pc = 0x19CF18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19CF18u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x19CF20u;
label_19cf20:
    // 0x19cf20: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x19cf20u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_19cf24:
    // 0x19cf24: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x19cf24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_19cf28:
    // 0x19cf28: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_19cf2c:
    if (ctx->pc == 0x19CF2Cu) {
        ctx->pc = 0x19CF30u;
        goto label_19cf30;
    }
    ctx->pc = 0x19CF28u;
    {
        const bool branch_taken_0x19cf28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19cf28) {
            ctx->pc = 0x19CF58u;
            goto label_19cf58;
        }
    }
    ctx->pc = 0x19CF30u;
label_19cf30:
    // 0x19cf30: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x19cf30u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_19cf34:
    // 0x19cf34: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x19cf34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_19cf38:
    // 0x19cf38: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19cf38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19cf3c:
    // 0x19cf3c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
label_19cf40:
    if (ctx->pc == 0x19CF40u) {
        ctx->pc = 0x19CF44u;
        goto label_19cf44;
    }
    ctx->pc = 0x19CF3Cu;
    {
        const bool branch_taken_0x19cf3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x19cf3c) {
            ctx->pc = 0x19CF58u;
            goto label_19cf58;
        }
    }
    ctx->pc = 0x19CF44u;
label_19cf44:
    // 0x19cf44: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x19cf44u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_19cf48:
    // 0x19cf48: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x19cf48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_19cf4c:
    // 0x19cf4c: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x19cf4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_19cf50:
    // 0x19cf50: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_19cf54:
    if (ctx->pc == 0x19CF54u) {
        ctx->pc = 0x19CF58u;
        goto label_19cf58;
    }
    ctx->pc = 0x19CF50u;
    {
        const bool branch_taken_0x19cf50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19cf50) {
            ctx->pc = 0x19CF60u;
            goto label_19cf60;
        }
    }
    ctx->pc = 0x19CF58u;
label_19cf58:
    // 0x19cf58: 0xc072500  jal         func_1C9400
label_19cf5c:
    if (ctx->pc == 0x19CF5Cu) {
        ctx->pc = 0x19CF60u;
        goto label_19cf60;
    }
    ctx->pc = 0x19CF58u;
    SET_GPR_U32(ctx, 31, 0x19CF60u);
    ctx->pc = 0x1C9400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9400u, 0x19CF58u, 0x19CF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CF60u;
label_19cf60:
    // 0x19cf60: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x19cf60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19cf64:
    // 0x19cf64: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x19cf64u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19cf68:
    // 0x19cf68: 0xc06de78  jal         func_1B79E0
label_19cf6c:
    if (ctx->pc == 0x19CF6Cu) {
        ctx->pc = 0x19CF70u;
        goto label_19cf70;
    }
    ctx->pc = 0x19CF68u;
    SET_GPR_U32(ctx, 31, 0x19CF70u);
    ctx->pc = 0x1B79E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B79E0u, 0x19CF68u, 0x19CF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CF70u;
label_19cf70:
    // 0x19cf70: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x19cf70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_19cf74:
    // 0x19cf74: 0xa7838860  sh          $v1, -0x77A0($gp)
    ctx->pc = 0x19cf74u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 3));
label_19cf78:
    // 0x19cf78: 0x10000010  b           . + 4 + (0x10 << 2)
label_19cf7c:
    if (ctx->pc == 0x19CF7Cu) {
        ctx->pc = 0x19CF80u;
        goto label_19cf80;
    }
    ctx->pc = 0x19CF78u;
    {
        const bool branch_taken_0x19cf78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19cf78) {
            ctx->pc = 0x19CFBCu;
            goto label_19cfbc;
        }
    }
    ctx->pc = 0x19CF80u;
label_19cf80:
    // 0x19cf80: 0x9382883c  lbu         $v0, -0x77C4($gp)
    ctx->pc = 0x19cf80u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
label_19cf84:
    // 0x19cf84: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x19cf84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_19cf88:
    // 0x19cf88: 0x2442ffee  addiu       $v0, $v0, -0x12
    ctx->pc = 0x19cf88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967278));
label_19cf8c:
    // 0x19cf8c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x19cf8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_19cf90:
    // 0x19cf90: 0xc07251c  jal         func_1C9470
label_19cf94:
    if (ctx->pc == 0x19CF94u) {
        ctx->pc = 0x19CF98u;
        goto label_19cf98;
    }
    ctx->pc = 0x19CF90u;
    SET_GPR_U32(ctx, 31, 0x19CF98u);
    ctx->pc = 0x1C9470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9470u, 0x19CF90u, 0x19CF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CF98u;
label_19cf98:
    // 0x19cf98: 0x9382883c  lbu         $v0, -0x77C4($gp)
    ctx->pc = 0x19cf98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
label_19cf9c:
    // 0x19cf9c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x19cf9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_19cfa0:
    // 0x19cfa0: 0x2442ffee  addiu       $v0, $v0, -0x12
    ctx->pc = 0x19cfa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967278));
label_19cfa4:
    // 0x19cfa4: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x19cfa4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_19cfa8:
    // 0x19cfa8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x19cfa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_19cfac:
    // 0x19cfac: 0xc06de78  jal         func_1B79E0
label_19cfb0:
    if (ctx->pc == 0x19CFB0u) {
        ctx->pc = 0x19CFB4u;
        goto label_19cfb4;
    }
    ctx->pc = 0x19CFACu;
    SET_GPR_U32(ctx, 31, 0x19CFB4u);
    ctx->pc = 0x1B79E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B79E0u, 0x19CFACu, 0x19CFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CFB4u;
label_19cfb4:
    // 0x19cfb4: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x19cfb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_19cfb8:
    // 0x19cfb8: 0xa7838860  sh          $v1, -0x77A0($gp)
    ctx->pc = 0x19cfb8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 3));
label_19cfbc:
    // 0x19cfbc: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x19cfbcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_19cfc0:
    // 0x19cfc0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x19cfc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_19cfc4:
    // 0x19cfc4: 0x3e00008  jr          $ra
label_19cfc8:
    if (ctx->pc == 0x19CFC8u) {
        ctx->pc = 0x19CFCCu;
        goto label_19cfcc;
    }
    ctx->pc = 0x19CFC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19CFC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19CFCCu;
label_19cfcc:
    // 0x19cfcc: 0x0  nop
    ctx->pc = 0x19cfccu;
    // NOP
    ctx->pc = 0x19cfd0u;
}
