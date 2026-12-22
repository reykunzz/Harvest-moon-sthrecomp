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

// Function: sub_001FFB30
// Address: 0x1ffb30 - 0x200110
void sub_001FFB30_0x1ffb30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FFB30_0x1ffb30");
#endif

    switch (ctx->pc) {
        case 0x1ffb30u: goto label_1ffb30;
        case 0x1ffb34u: goto label_1ffb34;
        case 0x1ffb38u: goto label_1ffb38;
        case 0x1ffb3cu: goto label_1ffb3c;
        case 0x1ffb40u: goto label_1ffb40;
        case 0x1ffb44u: goto label_1ffb44;
        case 0x1ffb48u: goto label_1ffb48;
        case 0x1ffb4cu: goto label_1ffb4c;
        case 0x1ffb50u: goto label_1ffb50;
        case 0x1ffb54u: goto label_1ffb54;
        case 0x1ffb58u: goto label_1ffb58;
        case 0x1ffb5cu: goto label_1ffb5c;
        case 0x1ffb60u: goto label_1ffb60;
        case 0x1ffb64u: goto label_1ffb64;
        case 0x1ffb68u: goto label_1ffb68;
        case 0x1ffb6cu: goto label_1ffb6c;
        case 0x1ffb70u: goto label_1ffb70;
        case 0x1ffb74u: goto label_1ffb74;
        case 0x1ffb78u: goto label_1ffb78;
        case 0x1ffb7cu: goto label_1ffb7c;
        case 0x1ffb80u: goto label_1ffb80;
        case 0x1ffb84u: goto label_1ffb84;
        case 0x1ffb88u: goto label_1ffb88;
        case 0x1ffb8cu: goto label_1ffb8c;
        case 0x1ffb90u: goto label_1ffb90;
        case 0x1ffb94u: goto label_1ffb94;
        case 0x1ffb98u: goto label_1ffb98;
        case 0x1ffb9cu: goto label_1ffb9c;
        case 0x1ffba0u: goto label_1ffba0;
        case 0x1ffba4u: goto label_1ffba4;
        case 0x1ffba8u: goto label_1ffba8;
        case 0x1ffbacu: goto label_1ffbac;
        case 0x1ffbb0u: goto label_1ffbb0;
        case 0x1ffbb4u: goto label_1ffbb4;
        case 0x1ffbb8u: goto label_1ffbb8;
        case 0x1ffbbcu: goto label_1ffbbc;
        case 0x1ffbc0u: goto label_1ffbc0;
        case 0x1ffbc4u: goto label_1ffbc4;
        case 0x1ffbc8u: goto label_1ffbc8;
        case 0x1ffbccu: goto label_1ffbcc;
        case 0x1ffbd0u: goto label_1ffbd0;
        case 0x1ffbd4u: goto label_1ffbd4;
        case 0x1ffbd8u: goto label_1ffbd8;
        case 0x1ffbdcu: goto label_1ffbdc;
        case 0x1ffbe0u: goto label_1ffbe0;
        case 0x1ffbe4u: goto label_1ffbe4;
        case 0x1ffbe8u: goto label_1ffbe8;
        case 0x1ffbecu: goto label_1ffbec;
        case 0x1ffbf0u: goto label_1ffbf0;
        case 0x1ffbf4u: goto label_1ffbf4;
        case 0x1ffbf8u: goto label_1ffbf8;
        case 0x1ffbfcu: goto label_1ffbfc;
        case 0x1ffc00u: goto label_1ffc00;
        case 0x1ffc04u: goto label_1ffc04;
        case 0x1ffc08u: goto label_1ffc08;
        case 0x1ffc0cu: goto label_1ffc0c;
        case 0x1ffc10u: goto label_1ffc10;
        case 0x1ffc14u: goto label_1ffc14;
        case 0x1ffc18u: goto label_1ffc18;
        case 0x1ffc1cu: goto label_1ffc1c;
        case 0x1ffc20u: goto label_1ffc20;
        case 0x1ffc24u: goto label_1ffc24;
        case 0x1ffc28u: goto label_1ffc28;
        case 0x1ffc2cu: goto label_1ffc2c;
        case 0x1ffc30u: goto label_1ffc30;
        case 0x1ffc34u: goto label_1ffc34;
        case 0x1ffc38u: goto label_1ffc38;
        case 0x1ffc3cu: goto label_1ffc3c;
        case 0x1ffc40u: goto label_1ffc40;
        case 0x1ffc44u: goto label_1ffc44;
        case 0x1ffc48u: goto label_1ffc48;
        case 0x1ffc4cu: goto label_1ffc4c;
        case 0x1ffc50u: goto label_1ffc50;
        case 0x1ffc54u: goto label_1ffc54;
        case 0x1ffc58u: goto label_1ffc58;
        case 0x1ffc5cu: goto label_1ffc5c;
        case 0x1ffc60u: goto label_1ffc60;
        case 0x1ffc64u: goto label_1ffc64;
        case 0x1ffc68u: goto label_1ffc68;
        case 0x1ffc6cu: goto label_1ffc6c;
        case 0x1ffc70u: goto label_1ffc70;
        case 0x1ffc74u: goto label_1ffc74;
        case 0x1ffc78u: goto label_1ffc78;
        case 0x1ffc7cu: goto label_1ffc7c;
        case 0x1ffc80u: goto label_1ffc80;
        case 0x1ffc84u: goto label_1ffc84;
        case 0x1ffc88u: goto label_1ffc88;
        case 0x1ffc8cu: goto label_1ffc8c;
        case 0x1ffc90u: goto label_1ffc90;
        case 0x1ffc94u: goto label_1ffc94;
        case 0x1ffc98u: goto label_1ffc98;
        case 0x1ffc9cu: goto label_1ffc9c;
        case 0x1ffca0u: goto label_1ffca0;
        case 0x1ffca4u: goto label_1ffca4;
        case 0x1ffca8u: goto label_1ffca8;
        case 0x1ffcacu: goto label_1ffcac;
        case 0x1ffcb0u: goto label_1ffcb0;
        case 0x1ffcb4u: goto label_1ffcb4;
        case 0x1ffcb8u: goto label_1ffcb8;
        case 0x1ffcbcu: goto label_1ffcbc;
        case 0x1ffcc0u: goto label_1ffcc0;
        case 0x1ffcc4u: goto label_1ffcc4;
        case 0x1ffcc8u: goto label_1ffcc8;
        case 0x1ffcccu: goto label_1ffccc;
        case 0x1ffcd0u: goto label_1ffcd0;
        case 0x1ffcd4u: goto label_1ffcd4;
        case 0x1ffcd8u: goto label_1ffcd8;
        case 0x1ffcdcu: goto label_1ffcdc;
        case 0x1ffce0u: goto label_1ffce0;
        case 0x1ffce4u: goto label_1ffce4;
        case 0x1ffce8u: goto label_1ffce8;
        case 0x1ffcecu: goto label_1ffcec;
        case 0x1ffcf0u: goto label_1ffcf0;
        case 0x1ffcf4u: goto label_1ffcf4;
        case 0x1ffcf8u: goto label_1ffcf8;
        case 0x1ffcfcu: goto label_1ffcfc;
        case 0x1ffd00u: goto label_1ffd00;
        case 0x1ffd04u: goto label_1ffd04;
        case 0x1ffd08u: goto label_1ffd08;
        case 0x1ffd0cu: goto label_1ffd0c;
        case 0x1ffd10u: goto label_1ffd10;
        case 0x1ffd14u: goto label_1ffd14;
        case 0x1ffd18u: goto label_1ffd18;
        case 0x1ffd1cu: goto label_1ffd1c;
        case 0x1ffd20u: goto label_1ffd20;
        case 0x1ffd24u: goto label_1ffd24;
        case 0x1ffd28u: goto label_1ffd28;
        case 0x1ffd2cu: goto label_1ffd2c;
        case 0x1ffd30u: goto label_1ffd30;
        case 0x1ffd34u: goto label_1ffd34;
        case 0x1ffd38u: goto label_1ffd38;
        case 0x1ffd3cu: goto label_1ffd3c;
        case 0x1ffd40u: goto label_1ffd40;
        case 0x1ffd44u: goto label_1ffd44;
        case 0x1ffd48u: goto label_1ffd48;
        case 0x1ffd4cu: goto label_1ffd4c;
        case 0x1ffd50u: goto label_1ffd50;
        case 0x1ffd54u: goto label_1ffd54;
        case 0x1ffd58u: goto label_1ffd58;
        case 0x1ffd5cu: goto label_1ffd5c;
        case 0x1ffd60u: goto label_1ffd60;
        case 0x1ffd64u: goto label_1ffd64;
        case 0x1ffd68u: goto label_1ffd68;
        case 0x1ffd6cu: goto label_1ffd6c;
        case 0x1ffd70u: goto label_1ffd70;
        case 0x1ffd74u: goto label_1ffd74;
        case 0x1ffd78u: goto label_1ffd78;
        case 0x1ffd7cu: goto label_1ffd7c;
        case 0x1ffd80u: goto label_1ffd80;
        case 0x1ffd84u: goto label_1ffd84;
        case 0x1ffd88u: goto label_1ffd88;
        case 0x1ffd8cu: goto label_1ffd8c;
        case 0x1ffd90u: goto label_1ffd90;
        case 0x1ffd94u: goto label_1ffd94;
        case 0x1ffd98u: goto label_1ffd98;
        case 0x1ffd9cu: goto label_1ffd9c;
        case 0x1ffda0u: goto label_1ffda0;
        case 0x1ffda4u: goto label_1ffda4;
        case 0x1ffda8u: goto label_1ffda8;
        case 0x1ffdacu: goto label_1ffdac;
        case 0x1ffdb0u: goto label_1ffdb0;
        case 0x1ffdb4u: goto label_1ffdb4;
        case 0x1ffdb8u: goto label_1ffdb8;
        case 0x1ffdbcu: goto label_1ffdbc;
        case 0x1ffdc0u: goto label_1ffdc0;
        case 0x1ffdc4u: goto label_1ffdc4;
        case 0x1ffdc8u: goto label_1ffdc8;
        case 0x1ffdccu: goto label_1ffdcc;
        case 0x1ffdd0u: goto label_1ffdd0;
        case 0x1ffdd4u: goto label_1ffdd4;
        case 0x1ffdd8u: goto label_1ffdd8;
        case 0x1ffddcu: goto label_1ffddc;
        case 0x1ffde0u: goto label_1ffde0;
        case 0x1ffde4u: goto label_1ffde4;
        case 0x1ffde8u: goto label_1ffde8;
        case 0x1ffdecu: goto label_1ffdec;
        case 0x1ffdf0u: goto label_1ffdf0;
        case 0x1ffdf4u: goto label_1ffdf4;
        case 0x1ffdf8u: goto label_1ffdf8;
        case 0x1ffdfcu: goto label_1ffdfc;
        case 0x1ffe00u: goto label_1ffe00;
        case 0x1ffe04u: goto label_1ffe04;
        case 0x1ffe08u: goto label_1ffe08;
        case 0x1ffe0cu: goto label_1ffe0c;
        case 0x1ffe10u: goto label_1ffe10;
        case 0x1ffe14u: goto label_1ffe14;
        case 0x1ffe18u: goto label_1ffe18;
        case 0x1ffe1cu: goto label_1ffe1c;
        case 0x1ffe20u: goto label_1ffe20;
        case 0x1ffe24u: goto label_1ffe24;
        case 0x1ffe28u: goto label_1ffe28;
        case 0x1ffe2cu: goto label_1ffe2c;
        case 0x1ffe30u: goto label_1ffe30;
        case 0x1ffe34u: goto label_1ffe34;
        case 0x1ffe38u: goto label_1ffe38;
        case 0x1ffe3cu: goto label_1ffe3c;
        case 0x1ffe40u: goto label_1ffe40;
        case 0x1ffe44u: goto label_1ffe44;
        case 0x1ffe48u: goto label_1ffe48;
        case 0x1ffe4cu: goto label_1ffe4c;
        case 0x1ffe50u: goto label_1ffe50;
        case 0x1ffe54u: goto label_1ffe54;
        case 0x1ffe58u: goto label_1ffe58;
        case 0x1ffe5cu: goto label_1ffe5c;
        case 0x1ffe60u: goto label_1ffe60;
        case 0x1ffe64u: goto label_1ffe64;
        case 0x1ffe68u: goto label_1ffe68;
        case 0x1ffe6cu: goto label_1ffe6c;
        case 0x1ffe70u: goto label_1ffe70;
        case 0x1ffe74u: goto label_1ffe74;
        case 0x1ffe78u: goto label_1ffe78;
        case 0x1ffe7cu: goto label_1ffe7c;
        case 0x1ffe80u: goto label_1ffe80;
        case 0x1ffe84u: goto label_1ffe84;
        case 0x1ffe88u: goto label_1ffe88;
        case 0x1ffe8cu: goto label_1ffe8c;
        case 0x1ffe90u: goto label_1ffe90;
        case 0x1ffe94u: goto label_1ffe94;
        case 0x1ffe98u: goto label_1ffe98;
        case 0x1ffe9cu: goto label_1ffe9c;
        case 0x1ffea0u: goto label_1ffea0;
        case 0x1ffea4u: goto label_1ffea4;
        case 0x1ffea8u: goto label_1ffea8;
        case 0x1ffeacu: goto label_1ffeac;
        case 0x1ffeb0u: goto label_1ffeb0;
        case 0x1ffeb4u: goto label_1ffeb4;
        case 0x1ffeb8u: goto label_1ffeb8;
        case 0x1ffebcu: goto label_1ffebc;
        case 0x1ffec0u: goto label_1ffec0;
        case 0x1ffec4u: goto label_1ffec4;
        case 0x1ffec8u: goto label_1ffec8;
        case 0x1ffeccu: goto label_1ffecc;
        case 0x1ffed0u: goto label_1ffed0;
        case 0x1ffed4u: goto label_1ffed4;
        case 0x1ffed8u: goto label_1ffed8;
        case 0x1ffedcu: goto label_1ffedc;
        case 0x1ffee0u: goto label_1ffee0;
        case 0x1ffee4u: goto label_1ffee4;
        case 0x1ffee8u: goto label_1ffee8;
        case 0x1ffeecu: goto label_1ffeec;
        case 0x1ffef0u: goto label_1ffef0;
        case 0x1ffef4u: goto label_1ffef4;
        case 0x1ffef8u: goto label_1ffef8;
        case 0x1ffefcu: goto label_1ffefc;
        case 0x1fff00u: goto label_1fff00;
        case 0x1fff04u: goto label_1fff04;
        case 0x1fff08u: goto label_1fff08;
        case 0x1fff0cu: goto label_1fff0c;
        case 0x1fff10u: goto label_1fff10;
        case 0x1fff14u: goto label_1fff14;
        case 0x1fff18u: goto label_1fff18;
        case 0x1fff1cu: goto label_1fff1c;
        case 0x1fff20u: goto label_1fff20;
        case 0x1fff24u: goto label_1fff24;
        case 0x1fff28u: goto label_1fff28;
        case 0x1fff2cu: goto label_1fff2c;
        case 0x1fff30u: goto label_1fff30;
        case 0x1fff34u: goto label_1fff34;
        case 0x1fff38u: goto label_1fff38;
        case 0x1fff3cu: goto label_1fff3c;
        case 0x1fff40u: goto label_1fff40;
        case 0x1fff44u: goto label_1fff44;
        case 0x1fff48u: goto label_1fff48;
        case 0x1fff4cu: goto label_1fff4c;
        case 0x1fff50u: goto label_1fff50;
        case 0x1fff54u: goto label_1fff54;
        case 0x1fff58u: goto label_1fff58;
        case 0x1fff5cu: goto label_1fff5c;
        case 0x1fff60u: goto label_1fff60;
        case 0x1fff64u: goto label_1fff64;
        case 0x1fff68u: goto label_1fff68;
        case 0x1fff6cu: goto label_1fff6c;
        case 0x1fff70u: goto label_1fff70;
        case 0x1fff74u: goto label_1fff74;
        case 0x1fff78u: goto label_1fff78;
        case 0x1fff7cu: goto label_1fff7c;
        case 0x1fff80u: goto label_1fff80;
        case 0x1fff84u: goto label_1fff84;
        case 0x1fff88u: goto label_1fff88;
        case 0x1fff8cu: goto label_1fff8c;
        case 0x1fff90u: goto label_1fff90;
        case 0x1fff94u: goto label_1fff94;
        case 0x1fff98u: goto label_1fff98;
        case 0x1fff9cu: goto label_1fff9c;
        case 0x1fffa0u: goto label_1fffa0;
        case 0x1fffa4u: goto label_1fffa4;
        case 0x1fffa8u: goto label_1fffa8;
        case 0x1fffacu: goto label_1fffac;
        case 0x1fffb0u: goto label_1fffb0;
        case 0x1fffb4u: goto label_1fffb4;
        case 0x1fffb8u: goto label_1fffb8;
        case 0x1fffbcu: goto label_1fffbc;
        case 0x1fffc0u: goto label_1fffc0;
        case 0x1fffc4u: goto label_1fffc4;
        case 0x1fffc8u: goto label_1fffc8;
        case 0x1fffccu: goto label_1fffcc;
        case 0x1fffd0u: goto label_1fffd0;
        case 0x1fffd4u: goto label_1fffd4;
        case 0x1fffd8u: goto label_1fffd8;
        case 0x1fffdcu: goto label_1fffdc;
        case 0x1fffe0u: goto label_1fffe0;
        case 0x1fffe4u: goto label_1fffe4;
        case 0x1fffe8u: goto label_1fffe8;
        case 0x1fffecu: goto label_1fffec;
        case 0x1ffff0u: goto label_1ffff0;
        case 0x1ffff4u: goto label_1ffff4;
        case 0x1ffff8u: goto label_1ffff8;
        case 0x1ffffcu: goto label_1ffffc;
        case 0x200000u: goto label_200000;
        case 0x200004u: goto label_200004;
        case 0x200008u: goto label_200008;
        case 0x20000cu: goto label_20000c;
        case 0x200010u: goto label_200010;
        case 0x200014u: goto label_200014;
        case 0x200018u: goto label_200018;
        case 0x20001cu: goto label_20001c;
        case 0x200020u: goto label_200020;
        case 0x200024u: goto label_200024;
        case 0x200028u: goto label_200028;
        case 0x20002cu: goto label_20002c;
        case 0x200030u: goto label_200030;
        case 0x200034u: goto label_200034;
        case 0x200038u: goto label_200038;
        case 0x20003cu: goto label_20003c;
        case 0x200040u: goto label_200040;
        case 0x200044u: goto label_200044;
        case 0x200048u: goto label_200048;
        case 0x20004cu: goto label_20004c;
        case 0x200050u: goto label_200050;
        case 0x200054u: goto label_200054;
        case 0x200058u: goto label_200058;
        case 0x20005cu: goto label_20005c;
        case 0x200060u: goto label_200060;
        case 0x200064u: goto label_200064;
        case 0x200068u: goto label_200068;
        case 0x20006cu: goto label_20006c;
        case 0x200070u: goto label_200070;
        case 0x200074u: goto label_200074;
        case 0x200078u: goto label_200078;
        case 0x20007cu: goto label_20007c;
        case 0x200080u: goto label_200080;
        case 0x200084u: goto label_200084;
        case 0x200088u: goto label_200088;
        case 0x20008cu: goto label_20008c;
        case 0x200090u: goto label_200090;
        case 0x200094u: goto label_200094;
        case 0x200098u: goto label_200098;
        case 0x20009cu: goto label_20009c;
        case 0x2000a0u: goto label_2000a0;
        case 0x2000a4u: goto label_2000a4;
        case 0x2000a8u: goto label_2000a8;
        case 0x2000acu: goto label_2000ac;
        case 0x2000b0u: goto label_2000b0;
        case 0x2000b4u: goto label_2000b4;
        case 0x2000b8u: goto label_2000b8;
        case 0x2000bcu: goto label_2000bc;
        case 0x2000c0u: goto label_2000c0;
        case 0x2000c4u: goto label_2000c4;
        case 0x2000c8u: goto label_2000c8;
        case 0x2000ccu: goto label_2000cc;
        case 0x2000d0u: goto label_2000d0;
        case 0x2000d4u: goto label_2000d4;
        case 0x2000d8u: goto label_2000d8;
        case 0x2000dcu: goto label_2000dc;
        case 0x2000e0u: goto label_2000e0;
        case 0x2000e4u: goto label_2000e4;
        case 0x2000e8u: goto label_2000e8;
        case 0x2000ecu: goto label_2000ec;
        case 0x2000f0u: goto label_2000f0;
        case 0x2000f4u: goto label_2000f4;
        case 0x2000f8u: goto label_2000f8;
        case 0x2000fcu: goto label_2000fc;
        case 0x200100u: goto label_200100;
        case 0x200104u: goto label_200104;
        case 0x200108u: goto label_200108;
        case 0x20010cu: goto label_20010c;
        default: break;
    }

    ctx->pc = 0x1ffb30u;

label_1ffb30:
    // 0x1ffb30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ffb30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1ffb34:
    // 0x1ffb34: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1ffb34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
label_1ffb38:
    // 0x1ffb38: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ffb38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1ffb3c:
    // 0x1ffb3c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1ffb3cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1ffb40:
    // 0x1ffb40: 0x10000121  b           . + 4 + (0x121 << 2)
label_1ffb44:
    if (ctx->pc == 0x1FFB44u) {
        ctx->pc = 0x1FFB48u;
        goto label_1ffb48;
    }
    ctx->pc = 0x1FFB40u;
    {
        const bool branch_taken_0x1ffb40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ffb40) {
            ctx->pc = 0x1FFFC8u;
            goto label_1fffc8;
        }
    }
    ctx->pc = 0x1FFB48u;
label_1ffb48:
    // 0x1ffb48: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1ffb48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
label_1ffb4c:
    // 0x1ffb4c: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x1ffb4cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
label_1ffb50:
    // 0x1ffb50: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ffb50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1ffb54:
    // 0x1ffb54: 0x2463b090  addiu       $v1, $v1, -0x4F70
    ctx->pc = 0x1ffb54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946960));
label_1ffb58:
    // 0x1ffb58: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1ffb58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1ffb5c:
    // 0x1ffb5c: 0x94a30026  lhu         $v1, 0x26($a1)
    ctx->pc = 0x1ffb5cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 38)));
label_1ffb60:
    // 0x1ffb60: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1ffb60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1ffb64:
    // 0x1ffb64: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1ffb64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1ffb68:
    // 0x1ffb68: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ffb68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1ffb6c:
    // 0x1ffb6c: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x1ffb6cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1ffb70:
    // 0x1ffb70: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ffb70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1ffb74:
    // 0x1ffb74: 0x2464ab30  addiu       $a0, $v1, -0x54D0
    ctx->pc = 0x1ffb74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945584));
label_1ffb78:
    // 0x1ffb78: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x1ffb78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_1ffb7c:
    // 0x1ffb7c: 0x94630022  lhu         $v1, 0x22($v1)
    ctx->pc = 0x1ffb7cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 34)));
label_1ffb80:
    // 0x1ffb80: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x1ffb80u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1ffb84:
    // 0x1ffb84: 0x30a40001  andi        $a0, $a1, 0x1
    ctx->pc = 0x1ffb84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_1ffb88:
    // 0x1ffb88: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ffb88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ffb8c:
    // 0x1ffb8c: 0x10830018  beq         $a0, $v1, . + 4 + (0x18 << 2)
label_1ffb90:
    if (ctx->pc == 0x1FFB90u) {
        ctx->pc = 0x1FFB94u;
        goto label_1ffb94;
    }
    ctx->pc = 0x1FFB8Cu;
    {
        const bool branch_taken_0x1ffb8c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ffb8c) {
            ctx->pc = 0x1FFBF0u;
            goto label_1ffbf0;
        }
    }
    ctx->pc = 0x1FFB94u;
label_1ffb94:
    // 0x1ffb94: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1ffb94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
label_1ffb98:
    // 0x1ffb98: 0x32980  sll         $a1, $v1, 6
    ctx->pc = 0x1ffb98u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
label_1ffb9c:
    // 0x1ffb9c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ffb9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1ffba0:
    // 0x1ffba0: 0x2464b090  addiu       $a0, $v1, -0x4F70
    ctx->pc = 0x1ffba0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946960));
label_1ffba4:
    // 0x1ffba4: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x1ffba4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_1ffba8:
    // 0x1ffba8: 0x94640034  lhu         $a0, 0x34($v1)
    ctx->pc = 0x1ffba8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 52)));
label_1ffbac:
    // 0x1ffbac: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x1ffbacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_1ffbb0:
    // 0x1ffbb0: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1ffbb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_1ffbb4:
    // 0x1ffbb4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1ffbb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ffbb8:
    // 0x1ffbb8: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
label_1ffbbc:
    if (ctx->pc == 0x1FFBBCu) {
        ctx->pc = 0x1FFBC0u;
        goto label_1ffbc0;
    }
    ctx->pc = 0x1FFBB8u;
    {
        const bool branch_taken_0x1ffbb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1ffbb8) {
            ctx->pc = 0x1FFBD0u;
            goto label_1ffbd0;
        }
    }
    ctx->pc = 0x1FFBC0u;
label_1ffbc0:
    // 0x1ffbc0: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1ffbc0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_1ffbc4:
    // 0x1ffbc4: 0xc080180  jal         func_200600
label_1ffbc8:
    if (ctx->pc == 0x1FFBC8u) {
        ctx->pc = 0x1FFBCCu;
        goto label_1ffbcc;
    }
    ctx->pc = 0x1FFBC4u;
    SET_GPR_U32(ctx, 31, 0x1FFBCCu);
    ctx->pc = 0x200600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200600u, 0x1FFBC4u, 0x1FFBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FFBCCu;
label_1ffbcc:
    // 0x1ffbcc: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1ffbccu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1ffbd0:
    // 0x1ffbd0: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1ffbd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
label_1ffbd4:
    // 0x1ffbd4: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x1ffbd4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
label_1ffbd8:
    // 0x1ffbd8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ffbd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1ffbdc:
    // 0x1ffbdc: 0x2463b090  addiu       $v1, $v1, -0x4F70
    ctx->pc = 0x1ffbdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946960));
label_1ffbe0:
    // 0x1ffbe0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1ffbe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1ffbe4:
    // 0x1ffbe4: 0x94830034  lhu         $v1, 0x34($a0)
    ctx->pc = 0x1ffbe4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 52)));
label_1ffbe8:
    // 0x1ffbe8: 0x3063fffe  andi        $v1, $v1, 0xFFFE
    ctx->pc = 0x1ffbe8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65534);
label_1ffbec:
    // 0x1ffbec: 0xa4830034  sh          $v1, 0x34($a0)
    ctx->pc = 0x1ffbecu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 52), (uint16_t)GPR_U32(ctx, 3));
label_1ffbf0:
    // 0x1ffbf0: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x1ffbf0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
label_1ffbf4:
    // 0x1ffbf4: 0x52180  sll         $a0, $a1, 6
    ctx->pc = 0x1ffbf4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
label_1ffbf8:
    // 0x1ffbf8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ffbf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1ffbfc:
    // 0x1ffbfc: 0x2463b090  addiu       $v1, $v1, -0x4F70
    ctx->pc = 0x1ffbfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946960));
label_1ffc00:
    // 0x1ffc00: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ffc00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1ffc04:
    // 0x1ffc04: 0x94660034  lhu         $a2, 0x34($v1)
    ctx->pc = 0x1ffc04u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 52)));
label_1ffc08:
    // 0x1ffc08: 0x30c3ffff  andi        $v1, $a2, 0xFFFF
    ctx->pc = 0x1ffc08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
label_1ffc0c:
    // 0x1ffc0c: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1ffc0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_1ffc10:
    // 0x1ffc10: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ffc10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ffc14:
    // 0x1ffc14: 0x148300e8  bne         $a0, $v1, . + 4 + (0xE8 << 2)
label_1ffc18:
    if (ctx->pc == 0x1FFC18u) {
        ctx->pc = 0x1FFC1Cu;
        goto label_1ffc1c;
    }
    ctx->pc = 0x1FFC14u;
    {
        const bool branch_taken_0x1ffc14 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1ffc14) {
            ctx->pc = 0x1FFFB8u;
            goto label_1fffb8;
        }
    }
    ctx->pc = 0x1FFC1Cu;
label_1ffc1c:
    // 0x1ffc1c: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x1ffc1cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
label_1ffc20:
    // 0x1ffc20: 0x52180  sll         $a0, $a1, 6
    ctx->pc = 0x1ffc20u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
label_1ffc24:
    // 0x1ffc24: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ffc24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1ffc28:
    // 0x1ffc28: 0x2463b090  addiu       $v1, $v1, -0x4F70
    ctx->pc = 0x1ffc28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946960));
label_1ffc2c:
    // 0x1ffc2c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ffc2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1ffc30:
    // 0x1ffc30: 0x94630026  lhu         $v1, 0x26($v1)
    ctx->pc = 0x1ffc30u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 38)));
label_1ffc34:
    // 0x1ffc34: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1ffc34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1ffc38:
    // 0x1ffc38: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1ffc38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1ffc3c:
    // 0x1ffc3c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ffc3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1ffc40:
    // 0x1ffc40: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1ffc40u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1ffc44:
    // 0x1ffc44: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ffc44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1ffc48:
    // 0x1ffc48: 0x2463ab30  addiu       $v1, $v1, -0x54D0
    ctx->pc = 0x1ffc48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945584));
label_1ffc4c:
    // 0x1ffc4c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ffc4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1ffc50:
    // 0x1ffc50: 0x9464001e  lhu         $a0, 0x1E($v1)
    ctx->pc = 0x1ffc50u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 30)));
label_1ffc54:
    // 0x1ffc54: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x1ffc54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_1ffc58:
    // 0x1ffc58: 0x146000d7  bnez        $v1, . + 4 + (0xD7 << 2)
label_1ffc5c:
    if (ctx->pc == 0x1FFC5Cu) {
        ctx->pc = 0x1FFC60u;
        goto label_1ffc60;
    }
    ctx->pc = 0x1FFC58u;
    {
        const bool branch_taken_0x1ffc58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ffc58) {
            ctx->pc = 0x1FFFB8u;
            goto label_1fffb8;
        }
    }
    ctx->pc = 0x1FFC60u;
label_1ffc60:
    // 0x1ffc60: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1ffc60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
label_1ffc64:
    // 0x1ffc64: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x1ffc64u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
label_1ffc68:
    // 0x1ffc68: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ffc68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1ffc6c:
    // 0x1ffc6c: 0x2463b090  addiu       $v1, $v1, -0x4F70
    ctx->pc = 0x1ffc6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946960));
label_1ffc70:
    // 0x1ffc70: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ffc70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1ffc74:
    // 0x1ffc74: 0x94630034  lhu         $v1, 0x34($v1)
    ctx->pc = 0x1ffc74u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 52)));
label_1ffc78:
    // 0x1ffc78: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1ffc78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1ffc7c:
    // 0x1ffc7c: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x1ffc7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
label_1ffc80:
    // 0x1ffc80: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1ffc80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1ffc84:
    // 0x1ffc84: 0x10830014  beq         $a0, $v1, . + 4 + (0x14 << 2)
label_1ffc88:
    if (ctx->pc == 0x1FFC88u) {
        ctx->pc = 0x1FFC8Cu;
        goto label_1ffc8c;
    }
    ctx->pc = 0x1FFC84u;
    {
        const bool branch_taken_0x1ffc84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ffc84) {
            ctx->pc = 0x1FFCD8u;
            goto label_1ffcd8;
        }
    }
    ctx->pc = 0x1FFC8Cu;
label_1ffc8c:
    // 0x1ffc8c: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1ffc8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
label_1ffc90:
    // 0x1ffc90: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x1ffc90u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
label_1ffc94:
    // 0x1ffc94: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ffc94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1ffc98:
    // 0x1ffc98: 0x2463b090  addiu       $v1, $v1, -0x4F70
    ctx->pc = 0x1ffc98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946960));
label_1ffc9c:
    // 0x1ffc9c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ffc9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1ffca0:
    // 0x1ffca0: 0x94630026  lhu         $v1, 0x26($v1)
    ctx->pc = 0x1ffca0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 38)));
label_1ffca4:
    // 0x1ffca4: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1ffca4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1ffca8:
    // 0x1ffca8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1ffca8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1ffcac:
    // 0x1ffcac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ffcacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1ffcb0:
    // 0x1ffcb0: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1ffcb0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1ffcb4:
    // 0x1ffcb4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ffcb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1ffcb8:
    // 0x1ffcb8: 0x2463ab30  addiu       $v1, $v1, -0x54D0
    ctx->pc = 0x1ffcb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945584));
label_1ffcbc:
    // 0x1ffcbc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ffcbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1ffcc0:
    // 0x1ffcc0: 0x94630020  lhu         $v1, 0x20($v1)
    ctx->pc = 0x1ffcc0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_1ffcc4:
    // 0x1ffcc4: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1ffcc4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1ffcc8:
    // 0x1ffcc8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ffcc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ffccc:
    // 0x1ffccc: 0x148300a3  bne         $a0, $v1, . + 4 + (0xA3 << 2)
label_1ffcd0:
    if (ctx->pc == 0x1FFCD0u) {
        ctx->pc = 0x1FFCD4u;
        goto label_1ffcd4;
    }
    ctx->pc = 0x1FFCCCu;
    {
        const bool branch_taken_0x1ffccc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1ffccc) {
            ctx->pc = 0x1FFF5Cu;
            goto label_1fff5c;
        }
    }
    ctx->pc = 0x1FFCD4u;
label_1ffcd4:
    // 0x1ffcd4: 0x0  nop
    ctx->pc = 0x1ffcd4u;
    // NOP
label_1ffcd8:
    // 0x1ffcd8: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1ffcd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
label_1ffcdc:
    // 0x1ffcdc: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x1ffcdcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
label_1ffce0:
    // 0x1ffce0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ffce0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1ffce4:
    // 0x1ffce4: 0x2463b090  addiu       $v1, $v1, -0x4F70
    ctx->pc = 0x1ffce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946960));
label_1ffce8:
    // 0x1ffce8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ffce8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1ffcec:
    // 0x1ffcec: 0x94630030  lhu         $v1, 0x30($v1)
    ctx->pc = 0x1ffcecu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_1ffcf0:
    // 0x1ffcf0: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x1ffcf0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1ffcf4:
    // 0x1ffcf4: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1ffcf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
label_1ffcf8:
    // 0x1ffcf8: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x1ffcf8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
label_1ffcfc:
    // 0x1ffcfc: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ffcfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1ffd00:
    // 0x1ffd00: 0x2463b090  addiu       $v1, $v1, -0x4F70
    ctx->pc = 0x1ffd00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946960));
label_1ffd04:
    // 0x1ffd04: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ffd04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1ffd08:
    // 0x1ffd08: 0x94630026  lhu         $v1, 0x26($v1)
    ctx->pc = 0x1ffd08u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 38)));
label_1ffd0c:
    // 0x1ffd0c: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1ffd0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1ffd10:
    // 0x1ffd10: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1ffd10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1ffd14:
    // 0x1ffd14: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ffd14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1ffd18:
    // 0x1ffd18: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1ffd18u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1ffd1c:
    // 0x1ffd1c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ffd1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1ffd20:
    // 0x1ffd20: 0x2463ab30  addiu       $v1, $v1, -0x54D0
    ctx->pc = 0x1ffd20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945584));
label_1ffd24:
    // 0x1ffd24: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ffd24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1ffd28:
    // 0x1ffd28: 0x94630012  lhu         $v1, 0x12($v1)
    ctx->pc = 0x1ffd28u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 18)));
label_1ffd2c:
    // 0x1ffd2c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1ffd2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1ffd30:
    // 0x1ffd30: 0x14a30080  bne         $a1, $v1, . + 4 + (0x80 << 2)
label_1ffd34:
    if (ctx->pc == 0x1FFD34u) {
        ctx->pc = 0x1FFD38u;
        goto label_1ffd38;
    }
    ctx->pc = 0x1FFD30u;
    {
        const bool branch_taken_0x1ffd30 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1ffd30) {
            ctx->pc = 0x1FFF34u;
            goto label_1fff34;
        }
    }
    ctx->pc = 0x1FFD38u;
label_1ffd38:
    // 0x1ffd38: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x1ffd38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
label_1ffd3c:
    // 0x1ffd3c: 0x21980  sll         $v1, $v0, 6
    ctx->pc = 0x1ffd3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
label_1ffd40:
    // 0x1ffd40: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1ffd40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_1ffd44:
    // 0x1ffd44: 0x2442b090  addiu       $v0, $v0, -0x4F70
    ctx->pc = 0x1ffd44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946960));
label_1ffd48:
    // 0x1ffd48: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ffd48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1ffd4c:
    // 0x1ffd4c: 0x94420026  lhu         $v0, 0x26($v0)
    ctx->pc = 0x1ffd4cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 38)));
label_1ffd50:
    // 0x1ffd50: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1ffd50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1ffd54:
    // 0x1ffd54: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1ffd54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_1ffd58:
    // 0x1ffd58: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ffd58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1ffd5c:
    // 0x1ffd5c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1ffd5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1ffd60:
    // 0x1ffd60: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1ffd60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_1ffd64:
    // 0x1ffd64: 0x2442ab30  addiu       $v0, $v0, -0x54D0
    ctx->pc = 0x1ffd64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945584));
label_1ffd68:
    // 0x1ffd68: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ffd68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1ffd6c:
    // 0x1ffd6c: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x1ffd6cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_1ffd70:
    // 0x1ffd70: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1ffd70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1ffd74:
    // 0x1ffd74: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x1ffd74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
label_1ffd78:
    // 0x1ffd78: 0x21980  sll         $v1, $v0, 6
    ctx->pc = 0x1ffd78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
label_1ffd7c:
    // 0x1ffd7c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1ffd7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_1ffd80:
    // 0x1ffd80: 0x2442b090  addiu       $v0, $v0, -0x4F70
    ctx->pc = 0x1ffd80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946960));
label_1ffd84:
    // 0x1ffd84: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ffd84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1ffd88:
    // 0x1ffd88: 0x94420026  lhu         $v0, 0x26($v0)
    ctx->pc = 0x1ffd88u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 38)));
label_1ffd8c:
    // 0x1ffd8c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1ffd8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1ffd90:
    // 0x1ffd90: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1ffd90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_1ffd94:
    // 0x1ffd94: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ffd94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1ffd98:
    // 0x1ffd98: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1ffd98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1ffd9c:
    // 0x1ffd9c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1ffd9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_1ffda0:
    // 0x1ffda0: 0x2442ab30  addiu       $v0, $v0, -0x54D0
    ctx->pc = 0x1ffda0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945584));
label_1ffda4:
    // 0x1ffda4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ffda4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1ffda8:
    // 0x1ffda8: 0x9442001c  lhu         $v0, 0x1C($v0)
    ctx->pc = 0x1ffda8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 28)));
label_1ffdac:
    // 0x1ffdac: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1ffdacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1ffdb0:
    // 0x1ffdb0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1ffdb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_1ffdb4:
    // 0x1ffdb4: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1ffdb4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1ffdb8:
    // 0x1ffdb8: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x1ffdb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
label_1ffdbc:
    // 0x1ffdbc: 0x21980  sll         $v1, $v0, 6
    ctx->pc = 0x1ffdbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
label_1ffdc0:
    // 0x1ffdc0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1ffdc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_1ffdc4:
    // 0x1ffdc4: 0x2442b090  addiu       $v0, $v0, -0x4F70
    ctx->pc = 0x1ffdc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946960));
label_1ffdc8:
    // 0x1ffdc8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ffdc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1ffdcc:
    // 0x1ffdcc: 0xa4440024  sh          $a0, 0x24($v0)
    ctx->pc = 0x1ffdccu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 36), (uint16_t)GPR_U32(ctx, 4));
label_1ffdd0:
    // 0x1ffdd0: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x1ffdd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
label_1ffdd4:
    // 0x1ffdd4: 0x21980  sll         $v1, $v0, 6
    ctx->pc = 0x1ffdd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
label_1ffdd8:
    // 0x1ffdd8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1ffdd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_1ffddc:
    // 0x1ffddc: 0x2442b090  addiu       $v0, $v0, -0x4F70
    ctx->pc = 0x1ffddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946960));
label_1ffde0:
    // 0x1ffde0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ffde0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1ffde4:
    // 0x1ffde4: 0x94420026  lhu         $v0, 0x26($v0)
    ctx->pc = 0x1ffde4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 38)));
label_1ffde8:
    // 0x1ffde8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1ffde8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1ffdec:
    // 0x1ffdec: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1ffdecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_1ffdf0:
    // 0x1ffdf0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ffdf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1ffdf4:
    // 0x1ffdf4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1ffdf4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1ffdf8:
    // 0x1ffdf8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1ffdf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_1ffdfc:
    // 0x1ffdfc: 0x2442ab30  addiu       $v0, $v0, -0x54D0
    ctx->pc = 0x1ffdfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945584));
label_1ffe00:
    // 0x1ffe00: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ffe00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1ffe04:
    // 0x1ffe04: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1ffe04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1ffe08:
    // 0x1ffe08: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1ffe08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1ffe0c:
    // 0x1ffe0c: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
label_1ffe10:
    if (ctx->pc == 0x1FFE10u) {
        ctx->pc = 0x1FFE14u;
        goto label_1ffe14;
    }
    ctx->pc = 0x1FFE0Cu;
    {
        const bool branch_taken_0x1ffe0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ffe0c) {
            ctx->pc = 0x1FFE40u;
            goto label_1ffe40;
        }
    }
    ctx->pc = 0x1FFE14u;
label_1ffe14:
    // 0x1ffe14: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x1ffe14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
label_1ffe18:
    // 0x1ffe18: 0x21980  sll         $v1, $v0, 6
    ctx->pc = 0x1ffe18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
label_1ffe1c:
    // 0x1ffe1c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1ffe1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_1ffe20:
    // 0x1ffe20: 0x2442b090  addiu       $v0, $v0, -0x4F70
    ctx->pc = 0x1ffe20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946960));
label_1ffe24:
    // 0x1ffe24: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ffe24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1ffe28:
    // 0x1ffe28: 0x94440024  lhu         $a0, 0x24($v0)
    ctx->pc = 0x1ffe28u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 36)));
label_1ffe2c:
    // 0x1ffe2c: 0xc048a24  jal         func_122890
label_1ffe30:
    if (ctx->pc == 0x1FFE30u) {
        ctx->pc = 0x1FFE34u;
        goto label_1ffe34;
    }
    ctx->pc = 0x1FFE2Cu;
    SET_GPR_U32(ctx, 31, 0x1FFE34u);
    ctx->pc = 0x122890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122890u, 0x1FFE2Cu, 0x1FFE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FFE34u;
label_1ffe34:
    // 0x1ffe34: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
label_1ffe38:
    if (ctx->pc == 0x1FFE38u) {
        ctx->pc = 0x1FFE3Cu;
        goto label_1ffe3c;
    }
    ctx->pc = 0x1FFE34u;
    {
        const bool branch_taken_0x1ffe34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ffe34) {
            ctx->pc = 0x1FFE84u;
            goto label_1ffe84;
        }
    }
    ctx->pc = 0x1FFE3Cu;
label_1ffe3c:
    // 0x1ffe3c: 0x0  nop
    ctx->pc = 0x1ffe3cu;
    // NOP
label_1ffe40:
    // 0x1ffe40: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1ffe40u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_1ffe44:
    // 0x1ffe44: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x1ffe44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
label_1ffe48:
    // 0x1ffe48: 0x21980  sll         $v1, $v0, 6
    ctx->pc = 0x1ffe48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
label_1ffe4c:
    // 0x1ffe4c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1ffe4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_1ffe50:
    // 0x1ffe50: 0x2442b090  addiu       $v0, $v0, -0x4F70
    ctx->pc = 0x1ffe50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946960));
label_1ffe54:
    // 0x1ffe54: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ffe54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1ffe58:
    // 0x1ffe58: 0x94420026  lhu         $v0, 0x26($v0)
    ctx->pc = 0x1ffe58u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 38)));
label_1ffe5c:
    // 0x1ffe5c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1ffe5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1ffe60:
    // 0x1ffe60: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1ffe60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1ffe64:
    // 0x1ffe64: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1ffe64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
label_1ffe68:
    // 0x1ffe68: 0x2442e4c0  addiu       $v0, $v0, -0x1B40
    ctx->pc = 0x1ffe68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960320));
label_1ffe6c:
    // 0x1ffe6c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ffe6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1ffe70:
    // 0x1ffe70: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1ffe70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1ffe74:
    // 0x1ffe74: 0x40f809  jalr        $v0
label_1ffe78:
    if (ctx->pc == 0x1FFE78u) {
        ctx->pc = 0x1FFE7Cu;
        goto label_1ffe7c;
    }
    ctx->pc = 0x1FFE74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1FFE7Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FFE74u, 0x1FFE7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1FFE7Cu;
label_1ffe7c:
    // 0x1ffe7c: 0x1000000a  b           . + 4 + (0xA << 2)
label_1ffe80:
    if (ctx->pc == 0x1FFE80u) {
        ctx->pc = 0x1FFE84u;
        goto label_1ffe84;
    }
    ctx->pc = 0x1FFE7Cu;
    {
        const bool branch_taken_0x1ffe7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ffe7c) {
            ctx->pc = 0x1FFEA8u;
            goto label_1ffea8;
        }
    }
    ctx->pc = 0x1FFE84u;
label_1ffe84:
    // 0x1ffe84: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1ffe84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
label_1ffe88:
    // 0x1ffe88: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x1ffe88u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
label_1ffe8c:
    // 0x1ffe8c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ffe8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1ffe90:
    // 0x1ffe90: 0x2463b090  addiu       $v1, $v1, -0x4F70
    ctx->pc = 0x1ffe90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946960));
label_1ffe94:
    // 0x1ffe94: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1ffe94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1ffe98:
    // 0x1ffe98: 0x94830034  lhu         $v1, 0x34($a0)
    ctx->pc = 0x1ffe98u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 52)));
label_1ffe9c:
    // 0x1ffe9c: 0x3063fffe  andi        $v1, $v1, 0xFFFE
    ctx->pc = 0x1ffe9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65534);
label_1ffea0:
    // 0x1ffea0: 0xa4830034  sh          $v1, 0x34($a0)
    ctx->pc = 0x1ffea0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 52), (uint16_t)GPR_U32(ctx, 3));
label_1ffea4:
    // 0x1ffea4: 0x0  nop
    ctx->pc = 0x1ffea4u;
    // NOP
label_1ffea8:
    // 0x1ffea8: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1ffea8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
label_1ffeac:
    // 0x1ffeac: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x1ffeacu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
label_1ffeb0:
    // 0x1ffeb0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ffeb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1ffeb4:
    // 0x1ffeb4: 0x2463b090  addiu       $v1, $v1, -0x4F70
    ctx->pc = 0x1ffeb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946960));
label_1ffeb8:
    // 0x1ffeb8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1ffeb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1ffebc:
    // 0x1ffebc: 0x94830034  lhu         $v1, 0x34($a0)
    ctx->pc = 0x1ffebcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 52)));
label_1ffec0:
    // 0x1ffec0: 0x3063fffd  andi        $v1, $v1, 0xFFFD
    ctx->pc = 0x1ffec0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65533);
label_1ffec4:
    // 0x1ffec4: 0xa4830034  sh          $v1, 0x34($a0)
    ctx->pc = 0x1ffec4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 52), (uint16_t)GPR_U32(ctx, 3));
label_1ffec8:
    // 0x1ffec8: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1ffec8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
label_1ffecc:
    // 0x1ffecc: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x1ffeccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
label_1ffed0:
    // 0x1ffed0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ffed0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1ffed4:
    // 0x1ffed4: 0x2463b090  addiu       $v1, $v1, -0x4F70
    ctx->pc = 0x1ffed4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946960));
label_1ffed8:
    // 0x1ffed8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ffed8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1ffedc:
    // 0x1ffedc: 0x94630026  lhu         $v1, 0x26($v1)
    ctx->pc = 0x1ffedcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 38)));
label_1ffee0:
    // 0x1ffee0: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1ffee0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1ffee4:
    // 0x1ffee4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1ffee4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1ffee8:
    // 0x1ffee8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ffee8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1ffeec:
    // 0x1ffeec: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1ffeecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1ffef0:
    // 0x1ffef0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ffef0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1ffef4:
    // 0x1ffef4: 0x2463ab30  addiu       $v1, $v1, -0x54D0
    ctx->pc = 0x1ffef4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945584));
label_1ffef8:
    // 0x1ffef8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ffef8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1ffefc:
    // 0x1ffefc: 0x94630020  lhu         $v1, 0x20($v1)
    ctx->pc = 0x1ffefcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_1fff00:
    // 0x1fff00: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1fff00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1fff04:
    // 0x1fff04: 0x14600024  bnez        $v1, . + 4 + (0x24 << 2)
label_1fff08:
    if (ctx->pc == 0x1FFF08u) {
        ctx->pc = 0x1FFF0Cu;
        goto label_1fff0c;
    }
    ctx->pc = 0x1FFF04u;
    {
        const bool branch_taken_0x1fff04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fff04) {
            ctx->pc = 0x1FFF98u;
            goto label_1fff98;
        }
    }
    ctx->pc = 0x1FFF0Cu;
label_1fff0c:
    // 0x1fff0c: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1fff0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
label_1fff10:
    // 0x1fff10: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x1fff10u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
label_1fff14:
    // 0x1fff14: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1fff14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1fff18:
    // 0x1fff18: 0x2463b090  addiu       $v1, $v1, -0x4F70
    ctx->pc = 0x1fff18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946960));
label_1fff1c:
    // 0x1fff1c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1fff1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1fff20:
    // 0x1fff20: 0x94830034  lhu         $v1, 0x34($a0)
    ctx->pc = 0x1fff20u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 52)));
label_1fff24:
    // 0x1fff24: 0x3063fffe  andi        $v1, $v1, 0xFFFE
    ctx->pc = 0x1fff24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65534);
label_1fff28:
    // 0x1fff28: 0xa4830034  sh          $v1, 0x34($a0)
    ctx->pc = 0x1fff28u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 52), (uint16_t)GPR_U32(ctx, 3));
label_1fff2c:
    // 0x1fff2c: 0x1000001a  b           . + 4 + (0x1A << 2)
label_1fff30:
    if (ctx->pc == 0x1FFF30u) {
        ctx->pc = 0x1FFF34u;
        goto label_1fff34;
    }
    ctx->pc = 0x1FFF2Cu;
    {
        const bool branch_taken_0x1fff2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fff2c) {
            ctx->pc = 0x1FFF98u;
            goto label_1fff98;
        }
    }
    ctx->pc = 0x1FFF34u;
label_1fff34:
    // 0x1fff34: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1fff34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
label_1fff38:
    // 0x1fff38: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x1fff38u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
label_1fff3c:
    // 0x1fff3c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1fff3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1fff40:
    // 0x1fff40: 0x2463b090  addiu       $v1, $v1, -0x4F70
    ctx->pc = 0x1fff40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946960));
label_1fff44:
    // 0x1fff44: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1fff44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1fff48:
    // 0x1fff48: 0x94830030  lhu         $v1, 0x30($a0)
    ctx->pc = 0x1fff48u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 48)));
label_1fff4c:
    // 0x1fff4c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1fff4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_1fff50:
    // 0x1fff50: 0xa4830030  sh          $v1, 0x30($a0)
    ctx->pc = 0x1fff50u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 48), (uint16_t)GPR_U32(ctx, 3));
label_1fff54:
    // 0x1fff54: 0x10000010  b           . + 4 + (0x10 << 2)
label_1fff58:
    if (ctx->pc == 0x1FFF58u) {
        ctx->pc = 0x1FFF5Cu;
        goto label_1fff5c;
    }
    ctx->pc = 0x1FFF54u;
    {
        const bool branch_taken_0x1fff54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fff54) {
            ctx->pc = 0x1FFF98u;
            goto label_1fff98;
        }
    }
    ctx->pc = 0x1FFF5Cu;
label_1fff5c:
    // 0x1fff5c: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1fff5cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_1fff60:
    // 0x1fff60: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x1fff60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
label_1fff64:
    // 0x1fff64: 0x21980  sll         $v1, $v0, 6
    ctx->pc = 0x1fff64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
label_1fff68:
    // 0x1fff68: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1fff68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_1fff6c:
    // 0x1fff6c: 0x2442b090  addiu       $v0, $v0, -0x4F70
    ctx->pc = 0x1fff6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946960));
label_1fff70:
    // 0x1fff70: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1fff70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1fff74:
    // 0x1fff74: 0x94420026  lhu         $v0, 0x26($v0)
    ctx->pc = 0x1fff74u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 38)));
label_1fff78:
    // 0x1fff78: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1fff78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1fff7c:
    // 0x1fff7c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1fff7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1fff80:
    // 0x1fff80: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1fff80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
label_1fff84:
    // 0x1fff84: 0x2442e4c0  addiu       $v0, $v0, -0x1B40
    ctx->pc = 0x1fff84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960320));
label_1fff88:
    // 0x1fff88: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1fff88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1fff8c:
    // 0x1fff8c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1fff8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1fff90:
    // 0x1fff90: 0x40f809  jalr        $v0
label_1fff94:
    if (ctx->pc == 0x1FFF94u) {
        ctx->pc = 0x1FFF98u;
        goto label_1fff98;
    }
    ctx->pc = 0x1FFF90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1FFF98u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FFF90u, 0x1FFF98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1FFF98u;
label_1fff98:
    // 0x1fff98: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1fff98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
label_1fff9c:
    // 0x1fff9c: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x1fff9cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
label_1fffa0:
    // 0x1fffa0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1fffa0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1fffa4:
    // 0x1fffa4: 0x2463b090  addiu       $v1, $v1, -0x4F70
    ctx->pc = 0x1fffa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946960));
label_1fffa8:
    // 0x1fffa8: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1fffa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1fffac:
    // 0x1fffac: 0x94a3002e  lhu         $v1, 0x2E($a1)
    ctx->pc = 0x1fffacu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 46)));
label_1fffb0:
    // 0x1fffb0: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x1fffb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_1fffb4:
    // 0x1fffb4: 0xa4a4002e  sh          $a0, 0x2E($a1)
    ctx->pc = 0x1fffb4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 46), (uint16_t)GPR_U32(ctx, 4));
label_1fffb8:
    // 0x1fffb8: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1fffb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1fffbc:
    // 0x1fffbc: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1fffbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1fffc0:
    // 0x1fffc0: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x1fffc0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_1fffc4:
    // 0x1fffc4: 0x0  nop
    ctx->pc = 0x1fffc4u;
    // NOP
label_1fffc8:
    // 0x1fffc8: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x1fffc8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
label_1fffcc:
    // 0x1fffcc: 0x28a30100  slti        $v1, $a1, 0x100
    ctx->pc = 0x1fffccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)256) ? 1 : 0);
label_1fffd0:
    // 0x1fffd0: 0x1460fedd  bnez        $v1, . + 4 + (-0x123 << 2)
label_1fffd4:
    if (ctx->pc == 0x1FFFD4u) {
        ctx->pc = 0x1FFFD8u;
        goto label_1fffd8;
    }
    ctx->pc = 0x1FFFD0u;
    {
        const bool branch_taken_0x1fffd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fffd0) {
            ctx->pc = 0x1FFB48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ffb48;
        }
    }
    ctx->pc = 0x1FFFD8u;
label_1fffd8:
    // 0x1fffd8: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1fffd8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fffdc:
    // 0x1fffdc: 0x10000042  b           . + 4 + (0x42 << 2)
label_1fffe0:
    if (ctx->pc == 0x1FFFE0u) {
        ctx->pc = 0x1FFFE4u;
        goto label_1fffe4;
    }
    ctx->pc = 0x1FFFDCu;
    {
        const bool branch_taken_0x1fffdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fffdc) {
            ctx->pc = 0x2000E8u;
            goto label_2000e8;
        }
    }
    ctx->pc = 0x1FFFE4u;
label_1fffe4:
    // 0x1fffe4: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x1fffe4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
label_1fffe8:
    // 0x1fffe8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1fffe8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1fffec:
    // 0x1fffec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1fffecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1ffff0:
    // 0x1ffff0: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x1ffff0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1ffff4:
    // 0x1ffff4: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1ffff4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_1ffff8:
    // 0x1ffff8: 0x2483ab30  addiu       $v1, $a0, -0x54D0
    ctx->pc = 0x1ffff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945584));
label_1ffffc:
    // 0x1ffffc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1ffffcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_200000:
    // 0x200000: 0x94650022  lhu         $a1, 0x22($v1)
    ctx->pc = 0x200000u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 34)));
label_200004:
    // 0x200004: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x200004u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_200008:
    // 0x200008: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x200008u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_20000c:
    // 0x20000c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20000cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_200010:
    // 0x200010: 0x14830029  bne         $a0, $v1, . + 4 + (0x29 << 2)
label_200014:
    if (ctx->pc == 0x200014u) {
        ctx->pc = 0x200018u;
        goto label_200018;
    }
    ctx->pc = 0x200010u;
    {
        const bool branch_taken_0x200010 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x200010) {
            ctx->pc = 0x2000B8u;
            goto label_2000b8;
        }
    }
    ctx->pc = 0x200018u;
label_200018:
    // 0x200018: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x200018u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
label_20001c:
    // 0x20001c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x20001cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_200020:
    // 0x200020: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x200020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_200024:
    // 0x200024: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x200024u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_200028:
    // 0x200028: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x200028u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_20002c:
    // 0x20002c: 0x2463ab30  addiu       $v1, $v1, -0x54D0
    ctx->pc = 0x20002cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945584));
label_200030:
    // 0x200030: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x200030u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_200034:
    // 0x200034: 0x9483001e  lhu         $v1, 0x1E($a0)
    ctx->pc = 0x200034u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 30)));
label_200038:
    // 0x200038: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x200038u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_20003c:
    // 0x20003c: 0xa483001e  sh          $v1, 0x1E($a0)
    ctx->pc = 0x20003cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 30), (uint16_t)GPR_U32(ctx, 3));
label_200040:
    // 0x200040: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x200040u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
label_200044:
    // 0x200044: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x200044u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_200048:
    // 0x200048: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x200048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_20004c:
    // 0x20004c: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x20004cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_200050:
    // 0x200050: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x200050u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_200054:
    // 0x200054: 0x2483ab30  addiu       $v1, $a0, -0x54D0
    ctx->pc = 0x200054u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945584));
label_200058:
    // 0x200058: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x200058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_20005c:
    // 0x20005c: 0x9463001e  lhu         $v1, 0x1E($v1)
    ctx->pc = 0x20005cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 30)));
label_200060:
    // 0x200060: 0x3066ffff  andi        $a2, $v1, 0xFFFF
    ctx->pc = 0x200060u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_200064:
    // 0x200064: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x200064u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
label_200068:
    // 0x200068: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x200068u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_20006c:
    // 0x20006c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x20006cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_200070:
    // 0x200070: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x200070u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_200074:
    // 0x200074: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x200074u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_200078:
    // 0x200078: 0x2483ab30  addiu       $v1, $a0, -0x54D0
    ctx->pc = 0x200078u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945584));
label_20007c:
    // 0x20007c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x20007cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_200080:
    // 0x200080: 0x94630010  lhu         $v1, 0x10($v1)
    ctx->pc = 0x200080u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_200084:
    // 0x200084: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x200084u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_200088:
    // 0x200088: 0x14c30013  bne         $a2, $v1, . + 4 + (0x13 << 2)
label_20008c:
    if (ctx->pc == 0x20008Cu) {
        ctx->pc = 0x200090u;
        goto label_200090;
    }
    ctx->pc = 0x200088u;
    {
        const bool branch_taken_0x200088 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x200088) {
            ctx->pc = 0x2000D8u;
            goto label_2000d8;
        }
    }
    ctx->pc = 0x200090u;
label_200090:
    // 0x200090: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x200090u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
label_200094:
    // 0x200094: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x200094u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_200098:
    // 0x200098: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x200098u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_20009c:
    // 0x20009c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x20009cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2000a0:
    // 0x2000a0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x2000a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_2000a4:
    // 0x2000a4: 0x2463ab30  addiu       $v1, $v1, -0x54D0
    ctx->pc = 0x2000a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945584));
label_2000a8:
    // 0x2000a8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2000a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2000ac:
    // 0x2000ac: 0xa460001e  sh          $zero, 0x1E($v1)
    ctx->pc = 0x2000acu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 30), (uint16_t)GPR_U32(ctx, 0));
label_2000b0:
    // 0x2000b0: 0x10000009  b           . + 4 + (0x9 << 2)
label_2000b4:
    if (ctx->pc == 0x2000B4u) {
        ctx->pc = 0x2000B8u;
        goto label_2000b8;
    }
    ctx->pc = 0x2000B0u;
    {
        const bool branch_taken_0x2000b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2000b0) {
            ctx->pc = 0x2000D8u;
            goto label_2000d8;
        }
    }
    ctx->pc = 0x2000B8u;
label_2000b8:
    // 0x2000b8: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x2000b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
label_2000bc:
    // 0x2000bc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2000bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_2000c0:
    // 0x2000c0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2000c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2000c4:
    // 0x2000c4: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x2000c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2000c8:
    // 0x2000c8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x2000c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_2000cc:
    // 0x2000cc: 0x2463ab30  addiu       $v1, $v1, -0x54D0
    ctx->pc = 0x2000ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945584));
label_2000d0:
    // 0x2000d0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2000d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2000d4:
    // 0x2000d4: 0xa460001e  sh          $zero, 0x1E($v1)
    ctx->pc = 0x2000d4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 30), (uint16_t)GPR_U32(ctx, 0));
label_2000d8:
    // 0x2000d8: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x2000d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2000dc:
    // 0x2000dc: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x2000dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_2000e0:
    // 0x2000e0: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x2000e0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_2000e4:
    // 0x2000e4: 0x0  nop
    ctx->pc = 0x2000e4u;
    // NOP
label_2000e8:
    // 0x2000e8: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x2000e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
label_2000ec:
    // 0x2000ec: 0x28830026  slti        $v1, $a0, 0x26
    ctx->pc = 0x2000ecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)38) ? 1 : 0);
label_2000f0:
    // 0x2000f0: 0x1460ffbc  bnez        $v1, . + 4 + (-0x44 << 2)
label_2000f4:
    if (ctx->pc == 0x2000F4u) {
        ctx->pc = 0x2000F8u;
        goto label_2000f8;
    }
    ctx->pc = 0x2000F0u;
    {
        const bool branch_taken_0x2000f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2000f0) {
            ctx->pc = 0x1FFFE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fffe4;
        }
    }
    ctx->pc = 0x2000F8u;
label_2000f8:
    // 0x2000f8: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x2000f8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2000fc:
    // 0x2000fc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2000fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_200100:
    // 0x200100: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x200100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_200104:
    // 0x200104: 0x3e00008  jr          $ra
label_200108:
    if (ctx->pc == 0x200108u) {
        ctx->pc = 0x20010Cu;
        goto label_20010c;
    }
    ctx->pc = 0x200104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x200104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20010Cu;
label_20010c:
    // 0x20010c: 0x0  nop
    ctx->pc = 0x20010cu;
    // NOP
    ctx->pc = 0x200110u;
}
