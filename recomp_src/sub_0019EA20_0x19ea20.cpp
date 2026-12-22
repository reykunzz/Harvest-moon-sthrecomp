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

// Function: sub_0019EA20
// Address: 0x19ea20 - 0x19f0e0
void sub_0019EA20_0x19ea20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019EA20_0x19ea20");
#endif

    switch (ctx->pc) {
        case 0x19ea20u: goto label_19ea20;
        case 0x19ea24u: goto label_19ea24;
        case 0x19ea28u: goto label_19ea28;
        case 0x19ea2cu: goto label_19ea2c;
        case 0x19ea30u: goto label_19ea30;
        case 0x19ea34u: goto label_19ea34;
        case 0x19ea38u: goto label_19ea38;
        case 0x19ea3cu: goto label_19ea3c;
        case 0x19ea40u: goto label_19ea40;
        case 0x19ea44u: goto label_19ea44;
        case 0x19ea48u: goto label_19ea48;
        case 0x19ea4cu: goto label_19ea4c;
        case 0x19ea50u: goto label_19ea50;
        case 0x19ea54u: goto label_19ea54;
        case 0x19ea58u: goto label_19ea58;
        case 0x19ea5cu: goto label_19ea5c;
        case 0x19ea60u: goto label_19ea60;
        case 0x19ea64u: goto label_19ea64;
        case 0x19ea68u: goto label_19ea68;
        case 0x19ea6cu: goto label_19ea6c;
        case 0x19ea70u: goto label_19ea70;
        case 0x19ea74u: goto label_19ea74;
        case 0x19ea78u: goto label_19ea78;
        case 0x19ea7cu: goto label_19ea7c;
        case 0x19ea80u: goto label_19ea80;
        case 0x19ea84u: goto label_19ea84;
        case 0x19ea88u: goto label_19ea88;
        case 0x19ea8cu: goto label_19ea8c;
        case 0x19ea90u: goto label_19ea90;
        case 0x19ea94u: goto label_19ea94;
        case 0x19ea98u: goto label_19ea98;
        case 0x19ea9cu: goto label_19ea9c;
        case 0x19eaa0u: goto label_19eaa0;
        case 0x19eaa4u: goto label_19eaa4;
        case 0x19eaa8u: goto label_19eaa8;
        case 0x19eaacu: goto label_19eaac;
        case 0x19eab0u: goto label_19eab0;
        case 0x19eab4u: goto label_19eab4;
        case 0x19eab8u: goto label_19eab8;
        case 0x19eabcu: goto label_19eabc;
        case 0x19eac0u: goto label_19eac0;
        case 0x19eac4u: goto label_19eac4;
        case 0x19eac8u: goto label_19eac8;
        case 0x19eaccu: goto label_19eacc;
        case 0x19ead0u: goto label_19ead0;
        case 0x19ead4u: goto label_19ead4;
        case 0x19ead8u: goto label_19ead8;
        case 0x19eadcu: goto label_19eadc;
        case 0x19eae0u: goto label_19eae0;
        case 0x19eae4u: goto label_19eae4;
        case 0x19eae8u: goto label_19eae8;
        case 0x19eaecu: goto label_19eaec;
        case 0x19eaf0u: goto label_19eaf0;
        case 0x19eaf4u: goto label_19eaf4;
        case 0x19eaf8u: goto label_19eaf8;
        case 0x19eafcu: goto label_19eafc;
        case 0x19eb00u: goto label_19eb00;
        case 0x19eb04u: goto label_19eb04;
        case 0x19eb08u: goto label_19eb08;
        case 0x19eb0cu: goto label_19eb0c;
        case 0x19eb10u: goto label_19eb10;
        case 0x19eb14u: goto label_19eb14;
        case 0x19eb18u: goto label_19eb18;
        case 0x19eb1cu: goto label_19eb1c;
        case 0x19eb20u: goto label_19eb20;
        case 0x19eb24u: goto label_19eb24;
        case 0x19eb28u: goto label_19eb28;
        case 0x19eb2cu: goto label_19eb2c;
        case 0x19eb30u: goto label_19eb30;
        case 0x19eb34u: goto label_19eb34;
        case 0x19eb38u: goto label_19eb38;
        case 0x19eb3cu: goto label_19eb3c;
        case 0x19eb40u: goto label_19eb40;
        case 0x19eb44u: goto label_19eb44;
        case 0x19eb48u: goto label_19eb48;
        case 0x19eb4cu: goto label_19eb4c;
        case 0x19eb50u: goto label_19eb50;
        case 0x19eb54u: goto label_19eb54;
        case 0x19eb58u: goto label_19eb58;
        case 0x19eb5cu: goto label_19eb5c;
        case 0x19eb60u: goto label_19eb60;
        case 0x19eb64u: goto label_19eb64;
        case 0x19eb68u: goto label_19eb68;
        case 0x19eb6cu: goto label_19eb6c;
        case 0x19eb70u: goto label_19eb70;
        case 0x19eb74u: goto label_19eb74;
        case 0x19eb78u: goto label_19eb78;
        case 0x19eb7cu: goto label_19eb7c;
        case 0x19eb80u: goto label_19eb80;
        case 0x19eb84u: goto label_19eb84;
        case 0x19eb88u: goto label_19eb88;
        case 0x19eb8cu: goto label_19eb8c;
        case 0x19eb90u: goto label_19eb90;
        case 0x19eb94u: goto label_19eb94;
        case 0x19eb98u: goto label_19eb98;
        case 0x19eb9cu: goto label_19eb9c;
        case 0x19eba0u: goto label_19eba0;
        case 0x19eba4u: goto label_19eba4;
        case 0x19eba8u: goto label_19eba8;
        case 0x19ebacu: goto label_19ebac;
        case 0x19ebb0u: goto label_19ebb0;
        case 0x19ebb4u: goto label_19ebb4;
        case 0x19ebb8u: goto label_19ebb8;
        case 0x19ebbcu: goto label_19ebbc;
        case 0x19ebc0u: goto label_19ebc0;
        case 0x19ebc4u: goto label_19ebc4;
        case 0x19ebc8u: goto label_19ebc8;
        case 0x19ebccu: goto label_19ebcc;
        case 0x19ebd0u: goto label_19ebd0;
        case 0x19ebd4u: goto label_19ebd4;
        case 0x19ebd8u: goto label_19ebd8;
        case 0x19ebdcu: goto label_19ebdc;
        case 0x19ebe0u: goto label_19ebe0;
        case 0x19ebe4u: goto label_19ebe4;
        case 0x19ebe8u: goto label_19ebe8;
        case 0x19ebecu: goto label_19ebec;
        case 0x19ebf0u: goto label_19ebf0;
        case 0x19ebf4u: goto label_19ebf4;
        case 0x19ebf8u: goto label_19ebf8;
        case 0x19ebfcu: goto label_19ebfc;
        case 0x19ec00u: goto label_19ec00;
        case 0x19ec04u: goto label_19ec04;
        case 0x19ec08u: goto label_19ec08;
        case 0x19ec0cu: goto label_19ec0c;
        case 0x19ec10u: goto label_19ec10;
        case 0x19ec14u: goto label_19ec14;
        case 0x19ec18u: goto label_19ec18;
        case 0x19ec1cu: goto label_19ec1c;
        case 0x19ec20u: goto label_19ec20;
        case 0x19ec24u: goto label_19ec24;
        case 0x19ec28u: goto label_19ec28;
        case 0x19ec2cu: goto label_19ec2c;
        case 0x19ec30u: goto label_19ec30;
        case 0x19ec34u: goto label_19ec34;
        case 0x19ec38u: goto label_19ec38;
        case 0x19ec3cu: goto label_19ec3c;
        case 0x19ec40u: goto label_19ec40;
        case 0x19ec44u: goto label_19ec44;
        case 0x19ec48u: goto label_19ec48;
        case 0x19ec4cu: goto label_19ec4c;
        case 0x19ec50u: goto label_19ec50;
        case 0x19ec54u: goto label_19ec54;
        case 0x19ec58u: goto label_19ec58;
        case 0x19ec5cu: goto label_19ec5c;
        case 0x19ec60u: goto label_19ec60;
        case 0x19ec64u: goto label_19ec64;
        case 0x19ec68u: goto label_19ec68;
        case 0x19ec6cu: goto label_19ec6c;
        case 0x19ec70u: goto label_19ec70;
        case 0x19ec74u: goto label_19ec74;
        case 0x19ec78u: goto label_19ec78;
        case 0x19ec7cu: goto label_19ec7c;
        case 0x19ec80u: goto label_19ec80;
        case 0x19ec84u: goto label_19ec84;
        case 0x19ec88u: goto label_19ec88;
        case 0x19ec8cu: goto label_19ec8c;
        case 0x19ec90u: goto label_19ec90;
        case 0x19ec94u: goto label_19ec94;
        case 0x19ec98u: goto label_19ec98;
        case 0x19ec9cu: goto label_19ec9c;
        case 0x19eca0u: goto label_19eca0;
        case 0x19eca4u: goto label_19eca4;
        case 0x19eca8u: goto label_19eca8;
        case 0x19ecacu: goto label_19ecac;
        case 0x19ecb0u: goto label_19ecb0;
        case 0x19ecb4u: goto label_19ecb4;
        case 0x19ecb8u: goto label_19ecb8;
        case 0x19ecbcu: goto label_19ecbc;
        case 0x19ecc0u: goto label_19ecc0;
        case 0x19ecc4u: goto label_19ecc4;
        case 0x19ecc8u: goto label_19ecc8;
        case 0x19ecccu: goto label_19eccc;
        case 0x19ecd0u: goto label_19ecd0;
        case 0x19ecd4u: goto label_19ecd4;
        case 0x19ecd8u: goto label_19ecd8;
        case 0x19ecdcu: goto label_19ecdc;
        case 0x19ece0u: goto label_19ece0;
        case 0x19ece4u: goto label_19ece4;
        case 0x19ece8u: goto label_19ece8;
        case 0x19ececu: goto label_19ecec;
        case 0x19ecf0u: goto label_19ecf0;
        case 0x19ecf4u: goto label_19ecf4;
        case 0x19ecf8u: goto label_19ecf8;
        case 0x19ecfcu: goto label_19ecfc;
        case 0x19ed00u: goto label_19ed00;
        case 0x19ed04u: goto label_19ed04;
        case 0x19ed08u: goto label_19ed08;
        case 0x19ed0cu: goto label_19ed0c;
        case 0x19ed10u: goto label_19ed10;
        case 0x19ed14u: goto label_19ed14;
        case 0x19ed18u: goto label_19ed18;
        case 0x19ed1cu: goto label_19ed1c;
        case 0x19ed20u: goto label_19ed20;
        case 0x19ed24u: goto label_19ed24;
        case 0x19ed28u: goto label_19ed28;
        case 0x19ed2cu: goto label_19ed2c;
        case 0x19ed30u: goto label_19ed30;
        case 0x19ed34u: goto label_19ed34;
        case 0x19ed38u: goto label_19ed38;
        case 0x19ed3cu: goto label_19ed3c;
        case 0x19ed40u: goto label_19ed40;
        case 0x19ed44u: goto label_19ed44;
        case 0x19ed48u: goto label_19ed48;
        case 0x19ed4cu: goto label_19ed4c;
        case 0x19ed50u: goto label_19ed50;
        case 0x19ed54u: goto label_19ed54;
        case 0x19ed58u: goto label_19ed58;
        case 0x19ed5cu: goto label_19ed5c;
        case 0x19ed60u: goto label_19ed60;
        case 0x19ed64u: goto label_19ed64;
        case 0x19ed68u: goto label_19ed68;
        case 0x19ed6cu: goto label_19ed6c;
        case 0x19ed70u: goto label_19ed70;
        case 0x19ed74u: goto label_19ed74;
        case 0x19ed78u: goto label_19ed78;
        case 0x19ed7cu: goto label_19ed7c;
        case 0x19ed80u: goto label_19ed80;
        case 0x19ed84u: goto label_19ed84;
        case 0x19ed88u: goto label_19ed88;
        case 0x19ed8cu: goto label_19ed8c;
        case 0x19ed90u: goto label_19ed90;
        case 0x19ed94u: goto label_19ed94;
        case 0x19ed98u: goto label_19ed98;
        case 0x19ed9cu: goto label_19ed9c;
        case 0x19eda0u: goto label_19eda0;
        case 0x19eda4u: goto label_19eda4;
        case 0x19eda8u: goto label_19eda8;
        case 0x19edacu: goto label_19edac;
        case 0x19edb0u: goto label_19edb0;
        case 0x19edb4u: goto label_19edb4;
        case 0x19edb8u: goto label_19edb8;
        case 0x19edbcu: goto label_19edbc;
        case 0x19edc0u: goto label_19edc0;
        case 0x19edc4u: goto label_19edc4;
        case 0x19edc8u: goto label_19edc8;
        case 0x19edccu: goto label_19edcc;
        case 0x19edd0u: goto label_19edd0;
        case 0x19edd4u: goto label_19edd4;
        case 0x19edd8u: goto label_19edd8;
        case 0x19eddcu: goto label_19eddc;
        case 0x19ede0u: goto label_19ede0;
        case 0x19ede4u: goto label_19ede4;
        case 0x19ede8u: goto label_19ede8;
        case 0x19edecu: goto label_19edec;
        case 0x19edf0u: goto label_19edf0;
        case 0x19edf4u: goto label_19edf4;
        case 0x19edf8u: goto label_19edf8;
        case 0x19edfcu: goto label_19edfc;
        case 0x19ee00u: goto label_19ee00;
        case 0x19ee04u: goto label_19ee04;
        case 0x19ee08u: goto label_19ee08;
        case 0x19ee0cu: goto label_19ee0c;
        case 0x19ee10u: goto label_19ee10;
        case 0x19ee14u: goto label_19ee14;
        case 0x19ee18u: goto label_19ee18;
        case 0x19ee1cu: goto label_19ee1c;
        case 0x19ee20u: goto label_19ee20;
        case 0x19ee24u: goto label_19ee24;
        case 0x19ee28u: goto label_19ee28;
        case 0x19ee2cu: goto label_19ee2c;
        case 0x19ee30u: goto label_19ee30;
        case 0x19ee34u: goto label_19ee34;
        case 0x19ee38u: goto label_19ee38;
        case 0x19ee3cu: goto label_19ee3c;
        case 0x19ee40u: goto label_19ee40;
        case 0x19ee44u: goto label_19ee44;
        case 0x19ee48u: goto label_19ee48;
        case 0x19ee4cu: goto label_19ee4c;
        case 0x19ee50u: goto label_19ee50;
        case 0x19ee54u: goto label_19ee54;
        case 0x19ee58u: goto label_19ee58;
        case 0x19ee5cu: goto label_19ee5c;
        case 0x19ee60u: goto label_19ee60;
        case 0x19ee64u: goto label_19ee64;
        case 0x19ee68u: goto label_19ee68;
        case 0x19ee6cu: goto label_19ee6c;
        case 0x19ee70u: goto label_19ee70;
        case 0x19ee74u: goto label_19ee74;
        case 0x19ee78u: goto label_19ee78;
        case 0x19ee7cu: goto label_19ee7c;
        case 0x19ee80u: goto label_19ee80;
        case 0x19ee84u: goto label_19ee84;
        case 0x19ee88u: goto label_19ee88;
        case 0x19ee8cu: goto label_19ee8c;
        case 0x19ee90u: goto label_19ee90;
        case 0x19ee94u: goto label_19ee94;
        case 0x19ee98u: goto label_19ee98;
        case 0x19ee9cu: goto label_19ee9c;
        case 0x19eea0u: goto label_19eea0;
        case 0x19eea4u: goto label_19eea4;
        case 0x19eea8u: goto label_19eea8;
        case 0x19eeacu: goto label_19eeac;
        case 0x19eeb0u: goto label_19eeb0;
        case 0x19eeb4u: goto label_19eeb4;
        case 0x19eeb8u: goto label_19eeb8;
        case 0x19eebcu: goto label_19eebc;
        case 0x19eec0u: goto label_19eec0;
        case 0x19eec4u: goto label_19eec4;
        case 0x19eec8u: goto label_19eec8;
        case 0x19eeccu: goto label_19eecc;
        case 0x19eed0u: goto label_19eed0;
        case 0x19eed4u: goto label_19eed4;
        case 0x19eed8u: goto label_19eed8;
        case 0x19eedcu: goto label_19eedc;
        case 0x19eee0u: goto label_19eee0;
        case 0x19eee4u: goto label_19eee4;
        case 0x19eee8u: goto label_19eee8;
        case 0x19eeecu: goto label_19eeec;
        case 0x19eef0u: goto label_19eef0;
        case 0x19eef4u: goto label_19eef4;
        case 0x19eef8u: goto label_19eef8;
        case 0x19eefcu: goto label_19eefc;
        case 0x19ef00u: goto label_19ef00;
        case 0x19ef04u: goto label_19ef04;
        case 0x19ef08u: goto label_19ef08;
        case 0x19ef0cu: goto label_19ef0c;
        case 0x19ef10u: goto label_19ef10;
        case 0x19ef14u: goto label_19ef14;
        case 0x19ef18u: goto label_19ef18;
        case 0x19ef1cu: goto label_19ef1c;
        case 0x19ef20u: goto label_19ef20;
        case 0x19ef24u: goto label_19ef24;
        case 0x19ef28u: goto label_19ef28;
        case 0x19ef2cu: goto label_19ef2c;
        case 0x19ef30u: goto label_19ef30;
        case 0x19ef34u: goto label_19ef34;
        case 0x19ef38u: goto label_19ef38;
        case 0x19ef3cu: goto label_19ef3c;
        case 0x19ef40u: goto label_19ef40;
        case 0x19ef44u: goto label_19ef44;
        case 0x19ef48u: goto label_19ef48;
        case 0x19ef4cu: goto label_19ef4c;
        case 0x19ef50u: goto label_19ef50;
        case 0x19ef54u: goto label_19ef54;
        case 0x19ef58u: goto label_19ef58;
        case 0x19ef5cu: goto label_19ef5c;
        case 0x19ef60u: goto label_19ef60;
        case 0x19ef64u: goto label_19ef64;
        case 0x19ef68u: goto label_19ef68;
        case 0x19ef6cu: goto label_19ef6c;
        case 0x19ef70u: goto label_19ef70;
        case 0x19ef74u: goto label_19ef74;
        case 0x19ef78u: goto label_19ef78;
        case 0x19ef7cu: goto label_19ef7c;
        case 0x19ef80u: goto label_19ef80;
        case 0x19ef84u: goto label_19ef84;
        case 0x19ef88u: goto label_19ef88;
        case 0x19ef8cu: goto label_19ef8c;
        case 0x19ef90u: goto label_19ef90;
        case 0x19ef94u: goto label_19ef94;
        case 0x19ef98u: goto label_19ef98;
        case 0x19ef9cu: goto label_19ef9c;
        case 0x19efa0u: goto label_19efa0;
        case 0x19efa4u: goto label_19efa4;
        case 0x19efa8u: goto label_19efa8;
        case 0x19efacu: goto label_19efac;
        case 0x19efb0u: goto label_19efb0;
        case 0x19efb4u: goto label_19efb4;
        case 0x19efb8u: goto label_19efb8;
        case 0x19efbcu: goto label_19efbc;
        case 0x19efc0u: goto label_19efc0;
        case 0x19efc4u: goto label_19efc4;
        case 0x19efc8u: goto label_19efc8;
        case 0x19efccu: goto label_19efcc;
        case 0x19efd0u: goto label_19efd0;
        case 0x19efd4u: goto label_19efd4;
        case 0x19efd8u: goto label_19efd8;
        case 0x19efdcu: goto label_19efdc;
        case 0x19efe0u: goto label_19efe0;
        case 0x19efe4u: goto label_19efe4;
        case 0x19efe8u: goto label_19efe8;
        case 0x19efecu: goto label_19efec;
        case 0x19eff0u: goto label_19eff0;
        case 0x19eff4u: goto label_19eff4;
        case 0x19eff8u: goto label_19eff8;
        case 0x19effcu: goto label_19effc;
        case 0x19f000u: goto label_19f000;
        case 0x19f004u: goto label_19f004;
        case 0x19f008u: goto label_19f008;
        case 0x19f00cu: goto label_19f00c;
        case 0x19f010u: goto label_19f010;
        case 0x19f014u: goto label_19f014;
        case 0x19f018u: goto label_19f018;
        case 0x19f01cu: goto label_19f01c;
        case 0x19f020u: goto label_19f020;
        case 0x19f024u: goto label_19f024;
        case 0x19f028u: goto label_19f028;
        case 0x19f02cu: goto label_19f02c;
        case 0x19f030u: goto label_19f030;
        case 0x19f034u: goto label_19f034;
        case 0x19f038u: goto label_19f038;
        case 0x19f03cu: goto label_19f03c;
        case 0x19f040u: goto label_19f040;
        case 0x19f044u: goto label_19f044;
        case 0x19f048u: goto label_19f048;
        case 0x19f04cu: goto label_19f04c;
        case 0x19f050u: goto label_19f050;
        case 0x19f054u: goto label_19f054;
        case 0x19f058u: goto label_19f058;
        case 0x19f05cu: goto label_19f05c;
        case 0x19f060u: goto label_19f060;
        case 0x19f064u: goto label_19f064;
        case 0x19f068u: goto label_19f068;
        case 0x19f06cu: goto label_19f06c;
        case 0x19f070u: goto label_19f070;
        case 0x19f074u: goto label_19f074;
        case 0x19f078u: goto label_19f078;
        case 0x19f07cu: goto label_19f07c;
        case 0x19f080u: goto label_19f080;
        case 0x19f084u: goto label_19f084;
        case 0x19f088u: goto label_19f088;
        case 0x19f08cu: goto label_19f08c;
        case 0x19f090u: goto label_19f090;
        case 0x19f094u: goto label_19f094;
        case 0x19f098u: goto label_19f098;
        case 0x19f09cu: goto label_19f09c;
        case 0x19f0a0u: goto label_19f0a0;
        case 0x19f0a4u: goto label_19f0a4;
        case 0x19f0a8u: goto label_19f0a8;
        case 0x19f0acu: goto label_19f0ac;
        case 0x19f0b0u: goto label_19f0b0;
        case 0x19f0b4u: goto label_19f0b4;
        case 0x19f0b8u: goto label_19f0b8;
        case 0x19f0bcu: goto label_19f0bc;
        case 0x19f0c0u: goto label_19f0c0;
        case 0x19f0c4u: goto label_19f0c4;
        case 0x19f0c8u: goto label_19f0c8;
        case 0x19f0ccu: goto label_19f0cc;
        case 0x19f0d0u: goto label_19f0d0;
        case 0x19f0d4u: goto label_19f0d4;
        case 0x19f0d8u: goto label_19f0d8;
        case 0x19f0dcu: goto label_19f0dc;
        default: break;
    }

    ctx->pc = 0x19ea20u;

label_19ea20:
    // 0x19ea20: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x19ea20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_19ea24:
    // 0x19ea24: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x19ea24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
label_19ea28:
    // 0x19ea28: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19ea28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_19ea2c:
    // 0x19ea2c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19ea2cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19ea30:
    // 0x19ea30: 0xc04df7c  jal         func_137DF0
label_19ea34:
    if (ctx->pc == 0x19EA34u) {
        ctx->pc = 0x19EA38u;
        goto label_19ea38;
    }
    ctx->pc = 0x19EA30u;
    SET_GPR_U32(ctx, 31, 0x19EA38u);
    ctx->pc = 0x137DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137DF0u, 0x19EA30u, 0x19EA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EA38u;
label_19ea38:
    // 0x19ea38: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_19ea3c:
    if (ctx->pc == 0x19EA3Cu) {
        ctx->pc = 0x19EA40u;
        goto label_19ea40;
    }
    ctx->pc = 0x19EA38u;
    {
        const bool branch_taken_0x19ea38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19ea38) {
            ctx->pc = 0x19EA4Cu;
            goto label_19ea4c;
        }
    }
    ctx->pc = 0x19EA40u;
label_19ea40:
    // 0x19ea40: 0xa3808a40  sb          $zero, -0x75C0($gp)
    ctx->pc = 0x19ea40u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937152), (uint8_t)GPR_U32(ctx, 0));
label_19ea44:
    // 0x19ea44: 0x100001a0  b           . + 4 + (0x1A0 << 2)
label_19ea48:
    if (ctx->pc == 0x19EA48u) {
        ctx->pc = 0x19EA4Cu;
        goto label_19ea4c;
    }
    ctx->pc = 0x19EA44u;
    {
        const bool branch_taken_0x19ea44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19ea44) {
            ctx->pc = 0x19F0C8u;
            goto label_19f0c8;
        }
    }
    ctx->pc = 0x19EA4Cu;
label_19ea4c:
    // 0x19ea4c: 0x93838a40  lbu         $v1, -0x75C0($gp)
    ctx->pc = 0x19ea4cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937152)));
label_19ea50:
    // 0x19ea50: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x19ea50u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_19ea54:
    // 0x19ea54: 0x2ca10008  sltiu       $at, $a1, 0x8
    ctx->pc = 0x19ea54u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_19ea58:
    // 0x19ea58: 0x1020019b  beqz        $at, . + 4 + (0x19B << 2)
label_19ea5c:
    if (ctx->pc == 0x19EA5Cu) {
        ctx->pc = 0x19EA60u;
        goto label_19ea60;
    }
    ctx->pc = 0x19EA58u;
    {
        const bool branch_taken_0x19ea58 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19ea58) {
            ctx->pc = 0x19F0C8u;
            goto label_19f0c8;
        }
    }
    ctx->pc = 0x19EA60u;
label_19ea60:
    // 0x19ea60: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x19ea60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_19ea64:
    // 0x19ea64: 0x24645e20  addiu       $a0, $v1, 0x5E20
    ctx->pc = 0x19ea64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 24096));
label_19ea68:
    // 0x19ea68: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x19ea68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_19ea6c:
    // 0x19ea6c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x19ea6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_19ea70:
    // 0x19ea70: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x19ea70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_19ea74:
    // 0x19ea74: 0x600008  jr          $v1
label_19ea78:
    if (ctx->pc == 0x19EA78u) {
        ctx->pc = 0x19EA7Cu;
        goto label_19ea7c;
    }
    ctx->pc = 0x19EA74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19EA74u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x19EA7Cu;
label_19ea7c:
    // 0x19ea7c: 0xc0584c4  jal         func_161310
label_19ea80:
    if (ctx->pc == 0x19EA80u) {
        ctx->pc = 0x19EA84u;
        goto label_19ea84;
    }
    ctx->pc = 0x19EA7Cu;
    SET_GPR_U32(ctx, 31, 0x19EA84u);
    ctx->pc = 0x161310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161310u, 0x19EA7Cu, 0x19EA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EA84u;
label_19ea84:
    // 0x19ea84: 0xc081fb0  jal         func_207EC0
label_19ea88:
    if (ctx->pc == 0x19EA88u) {
        ctx->pc = 0x19EA8Cu;
        goto label_19ea8c;
    }
    ctx->pc = 0x19EA84u;
    SET_GPR_U32(ctx, 31, 0x19EA8Cu);
    ctx->pc = 0x207EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207EC0u, 0x19EA84u, 0x19EA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EA8Cu;
label_19ea8c:
    // 0x19ea8c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19ea8cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19ea90:
    // 0x19ea90: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x19ea90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_19ea94:
    // 0x19ea94: 0xc04e648  jal         func_139920
label_19ea98:
    if (ctx->pc == 0x19EA98u) {
        ctx->pc = 0x19EA9Cu;
        goto label_19ea9c;
    }
    ctx->pc = 0x19EA94u;
    SET_GPR_U32(ctx, 31, 0x19EA9Cu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x19EA94u, 0x19EA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EA9Cu;
label_19ea9c:
    // 0x19ea9c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19ea9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_19eaa0:
    // 0x19eaa0: 0x94234054  lhu         $v1, 0x4054($at)
    ctx->pc = 0x19eaa0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 16468)));
label_19eaa4:
    // 0x19eaa4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x19eaa4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_19eaa8:
    // 0x19eaa8: 0xa38380ac  sb          $v1, -0x7F54($gp)
    ctx->pc = 0x19eaa8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934700), (uint8_t)GPR_U32(ctx, 3));
label_19eaac:
    // 0x19eaac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19eaacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19eab0:
    // 0x19eab0: 0xa3838a40  sb          $v1, -0x75C0($gp)
    ctx->pc = 0x19eab0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937152), (uint8_t)GPR_U32(ctx, 3));
label_19eab4:
    // 0x19eab4: 0x10000184  b           . + 4 + (0x184 << 2)
label_19eab8:
    if (ctx->pc == 0x19EAB8u) {
        ctx->pc = 0x19EABCu;
        goto label_19eabc;
    }
    ctx->pc = 0x19EAB4u;
    {
        const bool branch_taken_0x19eab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19eab4) {
            ctx->pc = 0x19F0C8u;
            goto label_19f0c8;
        }
    }
    ctx->pc = 0x19EABCu;
label_19eabc:
    // 0x19eabc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19eabcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19eac0:
    // 0x19eac0: 0xc04e8b0  jal         func_13A2C0
label_19eac4:
    if (ctx->pc == 0x19EAC4u) {
        ctx->pc = 0x19EAC8u;
        goto label_19eac8;
    }
    ctx->pc = 0x19EAC0u;
    SET_GPR_U32(ctx, 31, 0x19EAC8u);
    ctx->pc = 0x13A2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A2C0u, 0x19EAC0u, 0x19EAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EAC8u;
label_19eac8:
    // 0x19eac8: 0x1040017f  beqz        $v0, . + 4 + (0x17F << 2)
label_19eacc:
    if (ctx->pc == 0x19EACCu) {
        ctx->pc = 0x19EAD0u;
        goto label_19ead0;
    }
    ctx->pc = 0x19EAC8u;
    {
        const bool branch_taken_0x19eac8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19eac8) {
            ctx->pc = 0x19F0C8u;
            goto label_19f0c8;
        }
    }
    ctx->pc = 0x19EAD0u;
label_19ead0:
    // 0x19ead0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19ead0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_19ead4:
    // 0x19ead4: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x19ead4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 16472)));
label_19ead8:
    // 0x19ead8: 0xc048f44  jal         func_123D10
label_19eadc:
    if (ctx->pc == 0x19EADCu) {
        ctx->pc = 0x19EAE0u;
        goto label_19eae0;
    }
    ctx->pc = 0x19EAD8u;
    SET_GPR_U32(ctx, 31, 0x19EAE0u);
    ctx->pc = 0x123D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123D10u, 0x19EAD8u, 0x19EAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EAE0u;
label_19eae0:
    // 0x19eae0: 0x10400179  beqz        $v0, . + 4 + (0x179 << 2)
label_19eae4:
    if (ctx->pc == 0x19EAE4u) {
        ctx->pc = 0x19EAE8u;
        goto label_19eae8;
    }
    ctx->pc = 0x19EAE0u;
    {
        const bool branch_taken_0x19eae0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19eae0) {
            ctx->pc = 0x19F0C8u;
            goto label_19f0c8;
        }
    }
    ctx->pc = 0x19EAE8u;
label_19eae8:
    // 0x19eae8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19eae8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19eaec:
    // 0x19eaec: 0x24050022  addiu       $a1, $zero, 0x22
    ctx->pc = 0x19eaecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
label_19eaf0:
    // 0x19eaf0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x19eaf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_19eaf4:
    // 0x19eaf4: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x19eaf4u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19eaf8:
    // 0x19eaf8: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x19eaf8u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19eafc:
    // 0x19eafc: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x19eafcu;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19eb00:
    // 0x19eb00: 0xc04feb8  jal         func_13FAE0
label_19eb04:
    if (ctx->pc == 0x19EB04u) {
        ctx->pc = 0x19EB08u;
        goto label_19eb08;
    }
    ctx->pc = 0x19EB00u;
    SET_GPR_U32(ctx, 31, 0x19EB08u);
    ctx->pc = 0x13FAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FAE0u, 0x19EB00u, 0x19EB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EB08u;
label_19eb08:
    // 0x19eb08: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19eb08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_19eb0c:
    // 0x19eb0c: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x19eb0cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 16472)));
label_19eb10:
    // 0x19eb10: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x19eb10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_19eb14:
    // 0x19eb14: 0xc049060  jal         func_124180
label_19eb18:
    if (ctx->pc == 0x19EB18u) {
        ctx->pc = 0x19EB1Cu;
        goto label_19eb1c;
    }
    ctx->pc = 0x19EB14u;
    SET_GPR_U32(ctx, 31, 0x19EB1Cu);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x19EB14u, 0x19EB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EB1Cu;
label_19eb1c:
    // 0x19eb1c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19eb1cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_19eb20:
    // 0x19eb20: 0x0  nop
    ctx->pc = 0x19eb20u;
    // NOP
label_19eb24:
    // 0x19eb24: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x19eb24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
label_19eb28:
    // 0x19eb28: 0x3c02c51b  lui         $v0, 0xC51B
    ctx->pc = 0x19eb28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50459 << 16));
label_19eb2c:
    // 0x19eb2c: 0x3442f000  ori         $v0, $v0, 0xF000
    ctx->pc = 0x19eb2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
label_19eb30:
    // 0x19eb30: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19eb30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_19eb34:
    // 0x19eb34: 0x0  nop
    ctx->pc = 0x19eb34u;
    // NOP
label_19eb38:
    // 0x19eb38: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x19eb38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_19eb3c:
    // 0x19eb3c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19eb3cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_19eb40:
    // 0x19eb40: 0x0  nop
    ctx->pc = 0x19eb40u;
    // NOP
label_19eb44:
    // 0x19eb44: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x19eb44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
label_19eb48:
    // 0x19eb48: 0x3c024410  lui         $v0, 0x4410
    ctx->pc = 0x19eb48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17424 << 16));
label_19eb4c:
    // 0x19eb4c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19eb4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_19eb50:
    // 0x19eb50: 0x0  nop
    ctx->pc = 0x19eb50u;
    // NOP
label_19eb54:
    // 0x19eb54: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x19eb54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
label_19eb58:
    // 0x19eb58: 0x27a4004c  addiu       $a0, $sp, 0x4C
    ctx->pc = 0x19eb58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
label_19eb5c:
    // 0x19eb5c: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x19eb5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_19eb60:
    // 0x19eb60: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x19eb60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_19eb64:
    // 0x19eb64: 0xc04a2d4  jal         func_128B50
label_19eb68:
    if (ctx->pc == 0x19EB68u) {
        ctx->pc = 0x19EB6Cu;
        goto label_19eb6c;
    }
    ctx->pc = 0x19EB64u;
    SET_GPR_U32(ctx, 31, 0x19EB6Cu);
    ctx->pc = 0x128B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B50u, 0x19EB64u, 0x19EB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EB6Cu;
label_19eb6c:
    // 0x19eb6c: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x19eb6cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
label_19eb70:
    // 0x19eb70: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x19eb70u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_19eb74:
    // 0x19eb74: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x19eb74u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
label_19eb78:
    // 0x19eb78: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x19eb78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_19eb7c:
    // 0x19eb7c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x19eb7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_19eb80:
    // 0x19eb80: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x19eb80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
label_19eb84:
    // 0x19eb84: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x19eb84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
label_19eb88:
    // 0x19eb88: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x19eb88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_19eb8c:
    // 0x19eb8c: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x19eb8cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_19eb90:
    // 0x19eb90: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x19eb90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_19eb94:
    // 0x19eb94: 0xc049060  jal         func_124180
label_19eb98:
    if (ctx->pc == 0x19EB98u) {
        ctx->pc = 0x19EB9Cu;
        goto label_19eb9c;
    }
    ctx->pc = 0x19EB94u;
    SET_GPR_U32(ctx, 31, 0x19EB9Cu);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x19EB94u, 0x19EB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EB9Cu;
label_19eb9c:
    // 0x19eb9c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19eb9cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19eba0:
    // 0x19eba0: 0xc04f018  jal         func_13C060
label_19eba4:
    if (ctx->pc == 0x19EBA4u) {
        ctx->pc = 0x19EBA8u;
        goto label_19eba8;
    }
    ctx->pc = 0x19EBA0u;
    SET_GPR_U32(ctx, 31, 0x19EBA8u);
    ctx->pc = 0x13C060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C060u, 0x19EBA0u, 0x19EBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EBA8u;
label_19eba8:
    // 0x19eba8: 0xa390884c  sb          $s0, -0x77B4($gp)
    ctx->pc = 0x19eba8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936652), (uint8_t)GPR_U32(ctx, 16));
label_19ebac:
    // 0x19ebac: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x19ebacu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
label_19ebb0:
    // 0x19ebb0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x19ebb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_19ebb4:
    // 0x19ebb4: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x19ebb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_19ebb8:
    // 0x19ebb8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x19ebb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
label_19ebbc:
    // 0x19ebbc: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x19ebbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
label_19ebc0:
    // 0x19ebc0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x19ebc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_19ebc4:
    // 0x19ebc4: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x19ebc4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_19ebc8:
    // 0x19ebc8: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x19ebc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_19ebcc:
    // 0x19ebcc: 0xc7ad0024  lwc1        $f13, 0x24($sp)
    ctx->pc = 0x19ebccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_19ebd0:
    // 0x19ebd0: 0xc7ae0028  lwc1        $f14, 0x28($sp)
    ctx->pc = 0x19ebd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
label_19ebd4:
    // 0x19ebd4: 0xc048fd4  jal         func_123F50
label_19ebd8:
    if (ctx->pc == 0x19EBD8u) {
        ctx->pc = 0x19EBDCu;
        goto label_19ebdc;
    }
    ctx->pc = 0x19EBD4u;
    SET_GPR_U32(ctx, 31, 0x19EBDCu);
    ctx->pc = 0x123F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123F50u, 0x19EBD4u, 0x19EBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EBDCu;
label_19ebdc:
    // 0x19ebdc: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x19ebdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
label_19ebe0:
    // 0x19ebe0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x19ebe0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_19ebe4:
    // 0x19ebe4: 0xc7a0004c  lwc1        $f0, 0x4C($sp)
    ctx->pc = 0x19ebe4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_19ebe8:
    // 0x19ebe8: 0x46010303  div.s       $f12, $f0, $f1
    ctx->pc = 0x19ebe8u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[1]); ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
label_19ebec:
    // 0x19ebec: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x19ebecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
label_19ebf0:
    // 0x19ebf0: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x19ebf0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_19ebf4:
    // 0x19ebf4: 0x3c024040  lui         $v0, 0x4040
    ctx->pc = 0x19ebf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
label_19ebf8:
    // 0x19ebf8: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x19ebf8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_19ebfc:
    // 0x19ebfc: 0x44807800  mtc1        $zero, $f15
    ctx->pc = 0x19ebfcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
label_19ec00:
    // 0x19ec00: 0x9384884c  lbu         $a0, -0x77B4($gp)
    ctx->pc = 0x19ec00u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
label_19ec04:
    // 0x19ec04: 0xc04f718  jal         func_13DC60
label_19ec08:
    if (ctx->pc == 0x19EC08u) {
        ctx->pc = 0x19EC0Cu;
        goto label_19ec0c;
    }
    ctx->pc = 0x19EC04u;
    SET_GPR_U32(ctx, 31, 0x19EC0Cu);
    ctx->pc = 0x13DC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC60u, 0x19EC04u, 0x19EC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EC0Cu;
label_19ec0c:
    // 0x19ec0c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x19ec0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_19ec10:
    // 0x19ec10: 0xa3838a40  sb          $v1, -0x75C0($gp)
    ctx->pc = 0x19ec10u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937152), (uint8_t)GPR_U32(ctx, 3));
label_19ec14:
    // 0x19ec14: 0x1000012c  b           . + 4 + (0x12C << 2)
label_19ec18:
    if (ctx->pc == 0x19EC18u) {
        ctx->pc = 0x19EC1Cu;
        goto label_19ec1c;
    }
    ctx->pc = 0x19EC14u;
    {
        const bool branch_taken_0x19ec14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19ec14) {
            ctx->pc = 0x19F0C8u;
            goto label_19f0c8;
        }
    }
    ctx->pc = 0x19EC1Cu;
label_19ec1c:
    // 0x19ec1c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19ec1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_19ec20:
    // 0x19ec20: 0x8c236750  lw          $v1, 0x6750($at)
    ctx->pc = 0x19ec20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 26448)));
label_19ec24:
    // 0x19ec24: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x19ec24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_19ec28:
    // 0x19ec28: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19ec28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19ec2c:
    // 0x19ec2c: 0x10830126  beq         $a0, $v1, . + 4 + (0x126 << 2)
label_19ec30:
    if (ctx->pc == 0x19EC30u) {
        ctx->pc = 0x19EC34u;
        goto label_19ec34;
    }
    ctx->pc = 0x19EC2Cu;
    {
        const bool branch_taken_0x19ec2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x19ec2c) {
            ctx->pc = 0x19F0C8u;
            goto label_19f0c8;
        }
    }
    ctx->pc = 0x19EC34u;
label_19ec34:
    // 0x19ec34: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19ec34u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19ec38:
    // 0x19ec38: 0xc04e8b0  jal         func_13A2C0
label_19ec3c:
    if (ctx->pc == 0x19EC3Cu) {
        ctx->pc = 0x19EC40u;
        goto label_19ec40;
    }
    ctx->pc = 0x19EC38u;
    SET_GPR_U32(ctx, 31, 0x19EC40u);
    ctx->pc = 0x13A2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A2C0u, 0x19EC38u, 0x19EC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EC40u;
label_19ec40:
    // 0x19ec40: 0x14400121  bnez        $v0, . + 4 + (0x121 << 2)
label_19ec44:
    if (ctx->pc == 0x19EC44u) {
        ctx->pc = 0x19EC48u;
        goto label_19ec48;
    }
    ctx->pc = 0x19EC40u;
    {
        const bool branch_taken_0x19ec40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19ec40) {
            ctx->pc = 0x19F0C8u;
            goto label_19f0c8;
        }
    }
    ctx->pc = 0x19EC48u;
label_19ec48:
    // 0x19ec48: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19ec48u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19ec4c:
    // 0x19ec4c: 0xc04e338  jal         func_138CE0
label_19ec50:
    if (ctx->pc == 0x19EC50u) {
        ctx->pc = 0x19EC54u;
        goto label_19ec54;
    }
    ctx->pc = 0x19EC4Cu;
    SET_GPR_U32(ctx, 31, 0x19EC54u);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x19EC4Cu, 0x19EC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EC54u;
label_19ec54:
    // 0x19ec54: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x19ec54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_19ec58:
    // 0x19ec58: 0xc04de28  jal         func_1378A0
label_19ec5c:
    if (ctx->pc == 0x19EC5Cu) {
        ctx->pc = 0x19EC60u;
        goto label_19ec60;
    }
    ctx->pc = 0x19EC58u;
    SET_GPR_U32(ctx, 31, 0x19EC60u);
    ctx->pc = 0x1378A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1378A0u, 0x19EC58u, 0x19EC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EC60u;
label_19ec60:
    // 0x19ec60: 0x3c02c51b  lui         $v0, 0xC51B
    ctx->pc = 0x19ec60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50459 << 16));
label_19ec64:
    // 0x19ec64: 0x3442f000  ori         $v0, $v0, 0xF000
    ctx->pc = 0x19ec64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
label_19ec68:
    // 0x19ec68: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x19ec68u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_19ec6c:
    // 0x19ec6c: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x19ec6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
label_19ec70:
    // 0x19ec70: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x19ec70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_19ec74:
    // 0x19ec74: 0x3c024410  lui         $v0, 0x4410
    ctx->pc = 0x19ec74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17424 << 16));
label_19ec78:
    // 0x19ec78: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x19ec78u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_19ec7c:
    // 0x19ec7c: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x19ec7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_19ec80:
    // 0x19ec80: 0xc04deb8  jal         func_137AE0
label_19ec84:
    if (ctx->pc == 0x19EC84u) {
        ctx->pc = 0x19EC88u;
        goto label_19ec88;
    }
    ctx->pc = 0x19EC80u;
    SET_GPR_U32(ctx, 31, 0x19EC88u);
    ctx->pc = 0x137AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137AE0u, 0x19EC80u, 0x19EC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EC88u;
label_19ec88:
    // 0x19ec88: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19ec88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_19ec8c:
    // 0x19ec8c: 0x8c235a50  lw          $v1, 0x5A50($at)
    ctx->pc = 0x19ec8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 23120)));
label_19ec90:
    // 0x19ec90: 0x2402ffef  addiu       $v0, $zero, -0x11
    ctx->pc = 0x19ec90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
label_19ec94:
    // 0x19ec94: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x19ec94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_19ec98:
    // 0x19ec98: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19ec98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_19ec9c:
    // 0x19ec9c: 0xac225a50  sw          $v0, 0x5A50($at)
    ctx->pc = 0x19ec9cu;
    WRITE32(ADD32(GPR_U32(ctx, 1), 23120), GPR_U32(ctx, 2));
label_19eca0:
    // 0x19eca0: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x19eca0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_19eca4:
    // 0x19eca4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x19eca4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19eca8:
    // 0x19eca8: 0xc04e648  jal         func_139920
label_19ecac:
    if (ctx->pc == 0x19ECACu) {
        ctx->pc = 0x19ECB0u;
        goto label_19ecb0;
    }
    ctx->pc = 0x19ECA8u;
    SET_GPR_U32(ctx, 31, 0x19ECB0u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x19ECA8u, 0x19ECB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ECB0u;
label_19ecb0:
    // 0x19ecb0: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x19ecb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_19ecb4:
    // 0x19ecb4: 0xa3828a44  sb          $v0, -0x75BC($gp)
    ctx->pc = 0x19ecb4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937156), (uint8_t)GPR_U32(ctx, 2));
label_19ecb8:
    // 0x19ecb8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19ecb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_19ecbc:
    // 0x19ecbc: 0x94245a58  lhu         $a0, 0x5A58($at)
    ctx->pc = 0x19ecbcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 23128)));
label_19ecc0:
    // 0x19ecc0: 0x93858a44  lbu         $a1, -0x75BC($gp)
    ctx->pc = 0x19ecc0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937156)));
label_19ecc4:
    // 0x19ecc4: 0xc048de0  jal         func_123780
label_19ecc8:
    if (ctx->pc == 0x19ECC8u) {
        ctx->pc = 0x19ECCCu;
        goto label_19eccc;
    }
    ctx->pc = 0x19ECC4u;
    SET_GPR_U32(ctx, 31, 0x19ECCCu);
    ctx->pc = 0x123780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123780u, 0x19ECC4u, 0x19ECCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ECCCu;
label_19eccc:
    // 0x19eccc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x19ecccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_19ecd0:
    // 0x19ecd0: 0xa3828a48  sb          $v0, -0x75B8($gp)
    ctx->pc = 0x19ecd0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937160), (uint8_t)GPR_U32(ctx, 2));
label_19ecd4:
    // 0x19ecd4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19ecd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_19ecd8:
    // 0x19ecd8: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x19ecd8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 16472)));
label_19ecdc:
    // 0x19ecdc: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x19ecdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_19ece0:
    // 0x19ece0: 0xc049060  jal         func_124180
label_19ece4:
    if (ctx->pc == 0x19ECE4u) {
        ctx->pc = 0x19ECE8u;
        goto label_19ece8;
    }
    ctx->pc = 0x19ECE0u;
    SET_GPR_U32(ctx, 31, 0x19ECE8u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x19ECE0u, 0x19ECE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ECE8u;
label_19ece8:
    // 0x19ece8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19ece8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_19ecec:
    // 0x19ecec: 0x0  nop
    ctx->pc = 0x19ececu;
    // NOP
label_19ecf0:
    // 0x19ecf0: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x19ecf0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
label_19ecf4:
    // 0x19ecf4: 0x3c02c51b  lui         $v0, 0xC51B
    ctx->pc = 0x19ecf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50459 << 16));
label_19ecf8:
    // 0x19ecf8: 0x3442f000  ori         $v0, $v0, 0xF000
    ctx->pc = 0x19ecf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
label_19ecfc:
    // 0x19ecfc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x19ecfcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_19ed00:
    // 0x19ed00: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x19ed00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_19ed04:
    // 0x19ed04: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x19ed04u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_19ed08:
    // 0x19ed08: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x19ed08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_19ed0c:
    // 0x19ed0c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19ed0cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_19ed10:
    // 0x19ed10: 0x0  nop
    ctx->pc = 0x19ed10u;
    // NOP
label_19ed14:
    // 0x19ed14: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x19ed14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
label_19ed18:
    // 0x19ed18: 0x3c024410  lui         $v0, 0x4410
    ctx->pc = 0x19ed18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17424 << 16));
label_19ed1c:
    // 0x19ed1c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x19ed1cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_19ed20:
    // 0x19ed20: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x19ed20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_19ed24:
    // 0x19ed24: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x19ed24u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_19ed28:
    // 0x19ed28: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x19ed28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
label_19ed2c:
    // 0x19ed2c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x19ed2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_19ed30:
    // 0x19ed30: 0xc04a240  jal         func_128900
label_19ed34:
    if (ctx->pc == 0x19ED34u) {
        ctx->pc = 0x19ED38u;
        goto label_19ed38;
    }
    ctx->pc = 0x19ED30u;
    SET_GPR_U32(ctx, 31, 0x19ED38u);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x19ED30u, 0x19ED38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ED38u;
label_19ed38:
    // 0x19ed38: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x19ed38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
label_19ed3c:
    // 0x19ed3c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x19ed3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_19ed40:
    // 0x19ed40: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x19ed40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_19ed44:
    // 0x19ed44: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x19ed44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_19ed48:
    // 0x19ed48: 0xc04df30  jal         func_137CC0
label_19ed4c:
    if (ctx->pc == 0x19ED4Cu) {
        ctx->pc = 0x19ED50u;
        goto label_19ed50;
    }
    ctx->pc = 0x19ED48u;
    SET_GPR_U32(ctx, 31, 0x19ED50u);
    ctx->pc = 0x137CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CC0u, 0x19ED48u, 0x19ED50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ED50u;
label_19ed50:
    // 0x19ed50: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x19ed50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_19ed54:
    // 0x19ed54: 0xa3828a40  sb          $v0, -0x75C0($gp)
    ctx->pc = 0x19ed54u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937152), (uint8_t)GPR_U32(ctx, 2));
label_19ed58:
    // 0x19ed58: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x19ed58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
label_19ed5c:
    // 0x19ed5c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x19ed5cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_19ed60:
    // 0x19ed60: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x19ed60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_19ed64:
    // 0x19ed64: 0xc04db04  jal         func_136C10
label_19ed68:
    if (ctx->pc == 0x19ED68u) {
        ctx->pc = 0x19ED6Cu;
        goto label_19ed6c;
    }
    ctx->pc = 0x19ED64u;
    SET_GPR_U32(ctx, 31, 0x19ED6Cu);
    ctx->pc = 0x136C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C10u, 0x19ED64u, 0x19ED6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ED6Cu;
label_19ed6c:
    // 0x19ed6c: 0x100000d6  b           . + 4 + (0xD6 << 2)
label_19ed70:
    if (ctx->pc == 0x19ED70u) {
        ctx->pc = 0x19ED74u;
        goto label_19ed74;
    }
    ctx->pc = 0x19ED6Cu;
    {
        const bool branch_taken_0x19ed6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19ed6c) {
            ctx->pc = 0x19F0C8u;
            goto label_19f0c8;
        }
    }
    ctx->pc = 0x19ED74u;
label_19ed74:
    // 0x19ed74: 0x93828a44  lbu         $v0, -0x75BC($gp)
    ctx->pc = 0x19ed74u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937156)));
label_19ed78:
    // 0x19ed78: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x19ed78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_19ed7c:
    // 0x19ed7c: 0x93828a48  lbu         $v0, -0x75B8($gp)
    ctx->pc = 0x19ed7cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937160)));
label_19ed80:
    // 0x19ed80: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x19ed80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_19ed84:
    // 0x19ed84: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x19ed84u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_19ed88:
    // 0x19ed88: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
label_19ed8c:
    if (ctx->pc == 0x19ED8Cu) {
        ctx->pc = 0x19ED90u;
        goto label_19ed90;
    }
    ctx->pc = 0x19ED88u;
    {
        const bool branch_taken_0x19ed88 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19ed88) {
            ctx->pc = 0x19ED9Cu;
            goto label_19ed9c;
        }
    }
    ctx->pc = 0x19ED90u;
label_19ed90:
    // 0x19ed90: 0xa3808a44  sb          $zero, -0x75BC($gp)
    ctx->pc = 0x19ed90u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937156), (uint8_t)GPR_U32(ctx, 0));
label_19ed94:
    // 0x19ed94: 0x10000005  b           . + 4 + (0x5 << 2)
label_19ed98:
    if (ctx->pc == 0x19ED98u) {
        ctx->pc = 0x19ED9Cu;
        goto label_19ed9c;
    }
    ctx->pc = 0x19ED94u;
    {
        const bool branch_taken_0x19ed94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19ed94) {
            ctx->pc = 0x19EDACu;
            goto label_19edac;
        }
    }
    ctx->pc = 0x19ED9Cu;
label_19ed9c:
    // 0x19ed9c: 0x93838a44  lbu         $v1, -0x75BC($gp)
    ctx->pc = 0x19ed9cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937156)));
label_19eda0:
    // 0x19eda0: 0x93828a48  lbu         $v0, -0x75B8($gp)
    ctx->pc = 0x19eda0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937160)));
label_19eda4:
    // 0x19eda4: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x19eda4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_19eda8:
    // 0x19eda8: 0xa3828a44  sb          $v0, -0x75BC($gp)
    ctx->pc = 0x19eda8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937156), (uint8_t)GPR_U32(ctx, 2));
label_19edac:
    // 0x19edac: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19edacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_19edb0:
    // 0x19edb0: 0x94245a58  lhu         $a0, 0x5A58($at)
    ctx->pc = 0x19edb0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 23128)));
label_19edb4:
    // 0x19edb4: 0x93858a44  lbu         $a1, -0x75BC($gp)
    ctx->pc = 0x19edb4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937156)));
label_19edb8:
    // 0x19edb8: 0xc048de0  jal         func_123780
label_19edbc:
    if (ctx->pc == 0x19EDBCu) {
        ctx->pc = 0x19EDC0u;
        goto label_19edc0;
    }
    ctx->pc = 0x19EDB8u;
    SET_GPR_U32(ctx, 31, 0x19EDC0u);
    ctx->pc = 0x123780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123780u, 0x19EDB8u, 0x19EDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EDC0u;
label_19edc0:
    // 0x19edc0: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x19edc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_19edc4:
    // 0x19edc4: 0xc04e8b0  jal         func_13A2C0
label_19edc8:
    if (ctx->pc == 0x19EDC8u) {
        ctx->pc = 0x19EDCCu;
        goto label_19edcc;
    }
    ctx->pc = 0x19EDC4u;
    SET_GPR_U32(ctx, 31, 0x19EDCCu);
    ctx->pc = 0x13A2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A2C0u, 0x19EDC4u, 0x19EDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EDCCu;
label_19edcc:
    // 0x19edcc: 0x144000be  bnez        $v0, . + 4 + (0xBE << 2)
label_19edd0:
    if (ctx->pc == 0x19EDD0u) {
        ctx->pc = 0x19EDD4u;
        goto label_19edd4;
    }
    ctx->pc = 0x19EDCCu;
    {
        const bool branch_taken_0x19edcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19edcc) {
            ctx->pc = 0x19F0C8u;
            goto label_19f0c8;
        }
    }
    ctx->pc = 0x19EDD4u;
label_19edd4:
    // 0x19edd4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x19edd4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_19edd8:
    // 0x19edd8: 0x3c024340  lui         $v0, 0x4340
    ctx->pc = 0x19edd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17216 << 16));
label_19eddc:
    // 0x19eddc: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x19eddcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_19ede0:
    // 0x19ede0: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x19ede0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_19ede4:
    // 0x19ede4: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x19ede4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_19ede8:
    // 0x19ede8: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x19ede8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19edec:
    // 0x19edec: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19edecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_19edf0:
    // 0x19edf0: 0x94265a58  lhu         $a2, 0x5A58($at)
    ctx->pc = 0x19edf0u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 23128)));
label_19edf4:
    // 0x19edf4: 0xc07fd3c  jal         func_1FF4F0
label_19edf8:
    if (ctx->pc == 0x19EDF8u) {
        ctx->pc = 0x19EDFCu;
        goto label_19edfc;
    }
    ctx->pc = 0x19EDF4u;
    SET_GPR_U32(ctx, 31, 0x19EDFCu);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x19EDF4u, 0x19EDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EDFCu;
label_19edfc:
    // 0x19edfc: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x19edfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_19ee00:
    // 0x19ee00: 0xc04e338  jal         func_138CE0
label_19ee04:
    if (ctx->pc == 0x19EE04u) {
        ctx->pc = 0x19EE08u;
        goto label_19ee08;
    }
    ctx->pc = 0x19EE00u;
    SET_GPR_U32(ctx, 31, 0x19EE08u);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x19EE00u, 0x19EE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EE08u;
label_19ee08:
    // 0x19ee08: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x19ee08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_19ee0c:
    // 0x19ee0c: 0xc04f968  jal         func_13E5A0
label_19ee10:
    if (ctx->pc == 0x19EE10u) {
        ctx->pc = 0x19EE14u;
        goto label_19ee14;
    }
    ctx->pc = 0x19EE0Cu;
    SET_GPR_U32(ctx, 31, 0x19EE14u);
    ctx->pc = 0x13E5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E5A0u, 0x19EE0Cu, 0x19EE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EE14u;
label_19ee14:
    // 0x19ee14: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x19ee14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_19ee18:
    // 0x19ee18: 0xa382883c  sb          $v0, -0x77C4($gp)
    ctx->pc = 0x19ee18u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936636), (uint8_t)GPR_U32(ctx, 2));
label_19ee1c:
    // 0x19ee1c: 0x938280ac  lbu         $v0, -0x7F54($gp)
    ctx->pc = 0x19ee1cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934700)));
label_19ee20:
    // 0x19ee20: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x19ee20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_19ee24:
    // 0x19ee24: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19ee24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_19ee28:
    // 0x19ee28: 0xa4224054  sh          $v0, 0x4054($at)
    ctx->pc = 0x19ee28u;
    WRITE16(ADD32(GPR_U32(ctx, 1), 16468), (uint16_t)GPR_U32(ctx, 2));
label_19ee2c:
    // 0x19ee2c: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x19ee2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_19ee30:
    // 0x19ee30: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x19ee30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19ee34:
    // 0x19ee34: 0xc062dc0  jal         func_18B700
label_19ee38:
    if (ctx->pc == 0x19EE38u) {
        ctx->pc = 0x19EE3Cu;
        goto label_19ee3c;
    }
    ctx->pc = 0x19EE34u;
    SET_GPR_U32(ctx, 31, 0x19EE3Cu);
    ctx->pc = 0x18B700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18B700u, 0x19EE34u, 0x19EE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EE3Cu;
label_19ee3c:
    // 0x19ee3c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x19ee3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_19ee40:
    // 0x19ee40: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19ee40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_19ee44:
    // 0x19ee44: 0xa4234054  sh          $v1, 0x4054($at)
    ctx->pc = 0x19ee44u;
    WRITE16(ADD32(GPR_U32(ctx, 1), 16468), (uint16_t)GPR_U32(ctx, 3));
label_19ee48:
    // 0x19ee48: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x19ee48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_19ee4c:
    // 0x19ee4c: 0xa38380ac  sb          $v1, -0x7F54($gp)
    ctx->pc = 0x19ee4cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934700), (uint8_t)GPR_U32(ctx, 3));
label_19ee50:
    // 0x19ee50: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x19ee50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_19ee54:
    // 0x19ee54: 0xa3838a40  sb          $v1, -0x75C0($gp)
    ctx->pc = 0x19ee54u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937152), (uint8_t)GPR_U32(ctx, 3));
label_19ee58:
    // 0x19ee58: 0x1000009b  b           . + 4 + (0x9B << 2)
label_19ee5c:
    if (ctx->pc == 0x19EE5Cu) {
        ctx->pc = 0x19EE60u;
        goto label_19ee60;
    }
    ctx->pc = 0x19EE58u;
    {
        const bool branch_taken_0x19ee58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19ee58) {
            ctx->pc = 0x19F0C8u;
            goto label_19f0c8;
        }
    }
    ctx->pc = 0x19EE60u;
label_19ee60:
    // 0x19ee60: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19ee60u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19ee64:
    // 0x19ee64: 0xc057b88  jal         func_15EE20
label_19ee68:
    if (ctx->pc == 0x19EE68u) {
        ctx->pc = 0x19EE6Cu;
        goto label_19ee6c;
    }
    ctx->pc = 0x19EE64u;
    SET_GPR_U32(ctx, 31, 0x19EE6Cu);
    ctx->pc = 0x15EE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EE20u, 0x19EE64u, 0x19EE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EE6Cu;
label_19ee6c:
    // 0x19ee6c: 0x14400096  bnez        $v0, . + 4 + (0x96 << 2)
label_19ee70:
    if (ctx->pc == 0x19EE70u) {
        ctx->pc = 0x19EE74u;
        goto label_19ee74;
    }
    ctx->pc = 0x19EE6Cu;
    {
        const bool branch_taken_0x19ee6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19ee6c) {
            ctx->pc = 0x19F0C8u;
            goto label_19f0c8;
        }
    }
    ctx->pc = 0x19EE74u;
label_19ee74:
    // 0x19ee74: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x19ee74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_19ee78:
    // 0x19ee78: 0xa382883c  sb          $v0, -0x77C4($gp)
    ctx->pc = 0x19ee78u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936636), (uint8_t)GPR_U32(ctx, 2));
label_19ee7c:
    // 0x19ee7c: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x19ee7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_19ee80:
    // 0x19ee80: 0xc07fe44  jal         func_1FF910
label_19ee84:
    if (ctx->pc == 0x19EE84u) {
        ctx->pc = 0x19EE88u;
        goto label_19ee88;
    }
    ctx->pc = 0x19EE80u;
    SET_GPR_U32(ctx, 31, 0x19EE88u);
    ctx->pc = 0x1FF910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF910u, 0x19EE80u, 0x19EE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EE88u;
label_19ee88:
    // 0x19ee88: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x19ee88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_19ee8c:
    // 0x19ee8c: 0xc04f980  jal         func_13E600
label_19ee90:
    if (ctx->pc == 0x19EE90u) {
        ctx->pc = 0x19EE94u;
        goto label_19ee94;
    }
    ctx->pc = 0x19EE8Cu;
    SET_GPR_U32(ctx, 31, 0x19EE94u);
    ctx->pc = 0x13E600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E600u, 0x19EE8Cu, 0x19EE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EE94u;
label_19ee94:
    // 0x19ee94: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x19ee94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_19ee98:
    // 0x19ee98: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x19ee98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_19ee9c:
    // 0x19ee9c: 0xc04e648  jal         func_139920
label_19eea0:
    if (ctx->pc == 0x19EEA0u) {
        ctx->pc = 0x19EEA4u;
        goto label_19eea4;
    }
    ctx->pc = 0x19EE9Cu;
    SET_GPR_U32(ctx, 31, 0x19EEA4u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x19EE9Cu, 0x19EEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EEA4u;
label_19eea4:
    // 0x19eea4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x19eea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_19eea8:
    // 0x19eea8: 0xa3828a40  sb          $v0, -0x75C0($gp)
    ctx->pc = 0x19eea8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937152), (uint8_t)GPR_U32(ctx, 2));
label_19eeac:
    // 0x19eeac: 0xa3808a44  sb          $zero, -0x75BC($gp)
    ctx->pc = 0x19eeacu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937156), (uint8_t)GPR_U32(ctx, 0));
label_19eeb0:
    // 0x19eeb0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19eeb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_19eeb4:
    // 0x19eeb4: 0x94245a58  lhu         $a0, 0x5A58($at)
    ctx->pc = 0x19eeb4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 23128)));
label_19eeb8:
    // 0x19eeb8: 0x93858a44  lbu         $a1, -0x75BC($gp)
    ctx->pc = 0x19eeb8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937156)));
label_19eebc:
    // 0x19eebc: 0xc048de0  jal         func_123780
label_19eec0:
    if (ctx->pc == 0x19EEC0u) {
        ctx->pc = 0x19EEC4u;
        goto label_19eec4;
    }
    ctx->pc = 0x19EEBCu;
    SET_GPR_U32(ctx, 31, 0x19EEC4u);
    ctx->pc = 0x123780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123780u, 0x19EEBCu, 0x19EEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EEC4u;
label_19eec4:
    // 0x19eec4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x19eec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_19eec8:
    // 0x19eec8: 0xa3828a48  sb          $v0, -0x75B8($gp)
    ctx->pc = 0x19eec8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937160), (uint8_t)GPR_U32(ctx, 2));
label_19eecc:
    // 0x19eecc: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x19eeccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
label_19eed0:
    // 0x19eed0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x19eed0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_19eed4:
    // 0x19eed4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19eed4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19eed8:
    // 0x19eed8: 0xc04db04  jal         func_136C10
label_19eedc:
    if (ctx->pc == 0x19EEDCu) {
        ctx->pc = 0x19EEE0u;
        goto label_19eee0;
    }
    ctx->pc = 0x19EED8u;
    SET_GPR_U32(ctx, 31, 0x19EEE0u);
    ctx->pc = 0x136C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C10u, 0x19EED8u, 0x19EEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EEE0u;
label_19eee0:
    // 0x19eee0: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x19eee0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_19eee4:
    // 0x19eee4: 0x240500b9  addiu       $a1, $zero, 0xB9
    ctx->pc = 0x19eee4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 185));
label_19eee8:
    // 0x19eee8: 0xc052598  jal         func_149660
label_19eeec:
    if (ctx->pc == 0x19EEECu) {
        ctx->pc = 0x19EEF0u;
        goto label_19eef0;
    }
    ctx->pc = 0x19EEE8u;
    SET_GPR_U32(ctx, 31, 0x19EEF0u);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x19EEE8u, 0x19EEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EEF0u;
label_19eef0:
    // 0x19eef0: 0x10400075  beqz        $v0, . + 4 + (0x75 << 2)
label_19eef4:
    if (ctx->pc == 0x19EEF4u) {
        ctx->pc = 0x19EEF8u;
        goto label_19eef8;
    }
    ctx->pc = 0x19EEF0u;
    {
        const bool branch_taken_0x19eef0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19eef0) {
            ctx->pc = 0x19F0C8u;
            goto label_19f0c8;
        }
    }
    ctx->pc = 0x19EEF8u;
label_19eef8:
    // 0x19eef8: 0x93838970  lbu         $v1, -0x7690($gp)
    ctx->pc = 0x19eef8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936944)));
label_19eefc:
    // 0x19eefc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x19eefcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_19ef00:
    // 0x19ef00: 0x30640010  andi        $a0, $v1, 0x10
    ctx->pc = 0x19ef00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_19ef04:
    // 0x19ef04: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x19ef04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_19ef08:
    // 0x19ef08: 0x1083006f  beq         $a0, $v1, . + 4 + (0x6F << 2)
label_19ef0c:
    if (ctx->pc == 0x19EF0Cu) {
        ctx->pc = 0x19EF10u;
        goto label_19ef10;
    }
    ctx->pc = 0x19EF08u;
    {
        const bool branch_taken_0x19ef08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x19ef08) {
            ctx->pc = 0x19F0C8u;
            goto label_19f0c8;
        }
    }
    ctx->pc = 0x19EF10u;
label_19ef10:
    // 0x19ef10: 0x2404006d  addiu       $a0, $zero, 0x6D
    ctx->pc = 0x19ef10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 109));
label_19ef14:
    // 0x19ef14: 0xc052f4c  jal         func_14BD30
label_19ef18:
    if (ctx->pc == 0x19EF18u) {
        ctx->pc = 0x19EF1Cu;
        goto label_19ef1c;
    }
    ctx->pc = 0x19EF14u;
    SET_GPR_U32(ctx, 31, 0x19EF1Cu);
    ctx->pc = 0x14BD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BD30u, 0x19EF14u, 0x19EF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EF1Cu;
label_19ef1c:
    // 0x19ef1c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19ef1cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19ef20:
    // 0x19ef20: 0x24050027  addiu       $a1, $zero, 0x27
    ctx->pc = 0x19ef20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
label_19ef24:
    // 0x19ef24: 0x2406006d  addiu       $a2, $zero, 0x6D
    ctx->pc = 0x19ef24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 109));
label_19ef28:
    // 0x19ef28: 0xc04ed38  jal         func_13B4E0
label_19ef2c:
    if (ctx->pc == 0x19EF2Cu) {
        ctx->pc = 0x19EF30u;
        goto label_19ef30;
    }
    ctx->pc = 0x19EF28u;
    SET_GPR_U32(ctx, 31, 0x19EF30u);
    ctx->pc = 0x13B4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B4E0u, 0x19EF28u, 0x19EF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EF30u;
label_19ef30:
    // 0x19ef30: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19ef30u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19ef34:
    // 0x19ef34: 0xc04e338  jal         func_138CE0
label_19ef38:
    if (ctx->pc == 0x19EF38u) {
        ctx->pc = 0x19EF3Cu;
        goto label_19ef3c;
    }
    ctx->pc = 0x19EF34u;
    SET_GPR_U32(ctx, 31, 0x19EF3Cu);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x19EF34u, 0x19EF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EF3Cu;
label_19ef3c:
    // 0x19ef3c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19ef3cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19ef40:
    // 0x19ef40: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x19ef40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_19ef44:
    // 0x19ef44: 0xc04e648  jal         func_139920
label_19ef48:
    if (ctx->pc == 0x19EF48u) {
        ctx->pc = 0x19EF4Cu;
        goto label_19ef4c;
    }
    ctx->pc = 0x19EF44u;
    SET_GPR_U32(ctx, 31, 0x19EF4Cu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x19EF44u, 0x19EF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EF4Cu;
label_19ef4c:
    // 0x19ef4c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x19ef4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_19ef50:
    // 0x19ef50: 0xa3838a40  sb          $v1, -0x75C0($gp)
    ctx->pc = 0x19ef50u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937152), (uint8_t)GPR_U32(ctx, 3));
label_19ef54:
    // 0x19ef54: 0x1000005c  b           . + 4 + (0x5C << 2)
label_19ef58:
    if (ctx->pc == 0x19EF58u) {
        ctx->pc = 0x19EF5Cu;
        goto label_19ef5c;
    }
    ctx->pc = 0x19EF54u;
    {
        const bool branch_taken_0x19ef54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19ef54) {
            ctx->pc = 0x19F0C8u;
            goto label_19f0c8;
        }
    }
    ctx->pc = 0x19EF5Cu;
label_19ef5c:
    // 0x19ef5c: 0x93838a44  lbu         $v1, -0x75BC($gp)
    ctx->pc = 0x19ef5cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937156)));
label_19ef60:
    // 0x19ef60: 0x93828a48  lbu         $v0, -0x75B8($gp)
    ctx->pc = 0x19ef60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937160)));
label_19ef64:
    // 0x19ef64: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x19ef64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_19ef68:
    // 0x19ef68: 0xa3828a44  sb          $v0, -0x75BC($gp)
    ctx->pc = 0x19ef68u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937156), (uint8_t)GPR_U32(ctx, 2));
label_19ef6c:
    // 0x19ef6c: 0x93828a44  lbu         $v0, -0x75BC($gp)
    ctx->pc = 0x19ef6cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937156)));
label_19ef70:
    // 0x19ef70: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x19ef70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_19ef74:
    // 0x19ef74: 0x28410081  slti        $at, $v0, 0x81
    ctx->pc = 0x19ef74u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)129) ? 1 : 0);
label_19ef78:
    // 0x19ef78: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
label_19ef7c:
    if (ctx->pc == 0x19EF7Cu) {
        ctx->pc = 0x19EF80u;
        goto label_19ef80;
    }
    ctx->pc = 0x19EF78u;
    {
        const bool branch_taken_0x19ef78 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x19ef78) {
            ctx->pc = 0x19EF88u;
            goto label_19ef88;
        }
    }
    ctx->pc = 0x19EF80u;
label_19ef80:
    // 0x19ef80: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x19ef80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_19ef84:
    // 0x19ef84: 0xa3828a44  sb          $v0, -0x75BC($gp)
    ctx->pc = 0x19ef84u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937156), (uint8_t)GPR_U32(ctx, 2));
label_19ef88:
    // 0x19ef88: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19ef88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_19ef8c:
    // 0x19ef8c: 0x94245a58  lhu         $a0, 0x5A58($at)
    ctx->pc = 0x19ef8cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 23128)));
label_19ef90:
    // 0x19ef90: 0x93858a44  lbu         $a1, -0x75BC($gp)
    ctx->pc = 0x19ef90u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937156)));
label_19ef94:
    // 0x19ef94: 0xc048de0  jal         func_123780
label_19ef98:
    if (ctx->pc == 0x19EF98u) {
        ctx->pc = 0x19EF9Cu;
        goto label_19ef9c;
    }
    ctx->pc = 0x19EF94u;
    SET_GPR_U32(ctx, 31, 0x19EF9Cu);
    ctx->pc = 0x123780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123780u, 0x19EF94u, 0x19EF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EF9Cu;
label_19ef9c:
    // 0x19ef9c: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x19ef9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_19efa0:
    // 0x19efa0: 0xc04e8b0  jal         func_13A2C0
label_19efa4:
    if (ctx->pc == 0x19EFA4u) {
        ctx->pc = 0x19EFA8u;
        goto label_19efa8;
    }
    ctx->pc = 0x19EFA0u;
    SET_GPR_U32(ctx, 31, 0x19EFA8u);
    ctx->pc = 0x13A2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A2C0u, 0x19EFA0u, 0x19EFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EFA8u;
label_19efa8:
    // 0x19efa8: 0x14400047  bnez        $v0, . + 4 + (0x47 << 2)
label_19efac:
    if (ctx->pc == 0x19EFACu) {
        ctx->pc = 0x19EFB0u;
        goto label_19efb0;
    }
    ctx->pc = 0x19EFA8u;
    {
        const bool branch_taken_0x19efa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19efa8) {
            ctx->pc = 0x19F0C8u;
            goto label_19f0c8;
        }
    }
    ctx->pc = 0x19EFB0u;
label_19efb0:
    // 0x19efb0: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x19efb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_19efb4:
    // 0x19efb4: 0xc05a9e8  jal         func_16A7A0
label_19efb8:
    if (ctx->pc == 0x19EFB8u) {
        ctx->pc = 0x19EFBCu;
        goto label_19efbc;
    }
    ctx->pc = 0x19EFB4u;
    SET_GPR_U32(ctx, 31, 0x19EFBCu);
    ctx->pc = 0x16A7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16A7A0u, 0x19EFB4u, 0x19EFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EFBCu;
label_19efbc:
    // 0x19efbc: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x19efbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_19efc0:
    // 0x19efc0: 0xc04de4c  jal         func_137930
label_19efc4:
    if (ctx->pc == 0x19EFC4u) {
        ctx->pc = 0x19EFC8u;
        goto label_19efc8;
    }
    ctx->pc = 0x19EFC0u;
    SET_GPR_U32(ctx, 31, 0x19EFC8u);
    ctx->pc = 0x137930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137930u, 0x19EFC0u, 0x19EFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EFC8u;
label_19efc8:
    // 0x19efc8: 0xa7808860  sh          $zero, -0x77A0($gp)
    ctx->pc = 0x19efc8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 0));
label_19efcc:
    // 0x19efcc: 0xc0584b8  jal         func_1612E0
label_19efd0:
    if (ctx->pc == 0x19EFD0u) {
        ctx->pc = 0x19EFD4u;
        goto label_19efd4;
    }
    ctx->pc = 0x19EFCCu;
    SET_GPR_U32(ctx, 31, 0x19EFD4u);
    ctx->pc = 0x1612E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1612E0u, 0x19EFCCu, 0x19EFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EFD4u;
label_19efd4:
    // 0x19efd4: 0xc081f2c  jal         func_207CB0
label_19efd8:
    if (ctx->pc == 0x19EFD8u) {
        ctx->pc = 0x19EFDCu;
        goto label_19efdc;
    }
    ctx->pc = 0x19EFD4u;
    SET_GPR_U32(ctx, 31, 0x19EFDCu);
    ctx->pc = 0x207CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207CB0u, 0x19EFD4u, 0x19EFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EFDCu;
label_19efdc:
    // 0x19efdc: 0xa3808a40  sb          $zero, -0x75C0($gp)
    ctx->pc = 0x19efdcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937152), (uint8_t)GPR_U32(ctx, 0));
label_19efe0:
    // 0x19efe0: 0x10000039  b           . + 4 + (0x39 << 2)
label_19efe4:
    if (ctx->pc == 0x19EFE4u) {
        ctx->pc = 0x19EFE8u;
        goto label_19efe8;
    }
    ctx->pc = 0x19EFE0u;
    {
        const bool branch_taken_0x19efe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19efe0) {
            ctx->pc = 0x19F0C8u;
            goto label_19f0c8;
        }
    }
    ctx->pc = 0x19EFE8u;
label_19efe8:
    // 0x19efe8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19efe8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19efec:
    // 0x19efec: 0xc04e8b0  jal         func_13A2C0
label_19eff0:
    if (ctx->pc == 0x19EFF0u) {
        ctx->pc = 0x19EFF4u;
        goto label_19eff4;
    }
    ctx->pc = 0x19EFECu;
    SET_GPR_U32(ctx, 31, 0x19EFF4u);
    ctx->pc = 0x13A2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A2C0u, 0x19EFECu, 0x19EFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EFF4u;
label_19eff4:
    // 0x19eff4: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_19eff8:
    if (ctx->pc == 0x19EFF8u) {
        ctx->pc = 0x19EFFCu;
        goto label_19effc;
    }
    ctx->pc = 0x19EFF4u;
    {
        const bool branch_taken_0x19eff4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19eff4) {
            ctx->pc = 0x19F040u;
            goto label_19f040;
        }
    }
    ctx->pc = 0x19EFFCu;
label_19effc:
    // 0x19effc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19effcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_19f000:
    // 0x19f000: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x19f000u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 16472)));
label_19f004:
    // 0x19f004: 0xc048f44  jal         func_123D10
label_19f008:
    if (ctx->pc == 0x19F008u) {
        ctx->pc = 0x19F00Cu;
        goto label_19f00c;
    }
    ctx->pc = 0x19F004u;
    SET_GPR_U32(ctx, 31, 0x19F00Cu);
    ctx->pc = 0x123D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123D10u, 0x19F004u, 0x19F00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F00Cu;
label_19f00c:
    // 0x19f00c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_19f010:
    if (ctx->pc == 0x19F010u) {
        ctx->pc = 0x19F014u;
        goto label_19f014;
    }
    ctx->pc = 0x19F00Cu;
    {
        const bool branch_taken_0x19f00c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19f00c) {
            ctx->pc = 0x19F054u;
            goto label_19f054;
        }
    }
    ctx->pc = 0x19F014u;
label_19f014:
    // 0x19f014: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19f014u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19f018:
    // 0x19f018: 0xc04f018  jal         func_13C060
label_19f01c:
    if (ctx->pc == 0x19F01Cu) {
        ctx->pc = 0x19F020u;
        goto label_19f020;
    }
    ctx->pc = 0x19F018u;
    SET_GPR_U32(ctx, 31, 0x19F020u);
    ctx->pc = 0x13C060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C060u, 0x19F018u, 0x19F020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F020u;
label_19f020:
    // 0x19f020: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x19f020u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
label_19f024:
    // 0x19f024: 0xc04ddbc  jal         func_1376F0
label_19f028:
    if (ctx->pc == 0x19F028u) {
        ctx->pc = 0x19F02Cu;
        goto label_19f02c;
    }
    ctx->pc = 0x19F024u;
    SET_GPR_U32(ctx, 31, 0x19F02Cu);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x19F024u, 0x19F02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F02Cu;
label_19f02c:
    // 0x19f02c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x19f02cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_19f030:
    // 0x19f030: 0xc05e2e4  jal         func_178B90
label_19f034:
    if (ctx->pc == 0x19F034u) {
        ctx->pc = 0x19F038u;
        goto label_19f038;
    }
    ctx->pc = 0x19F030u;
    SET_GPR_U32(ctx, 31, 0x19F038u);
    ctx->pc = 0x178B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178B90u, 0x19F030u, 0x19F038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F038u;
label_19f038:
    // 0x19f038: 0x10000006  b           . + 4 + (0x6 << 2)
label_19f03c:
    if (ctx->pc == 0x19F03Cu) {
        ctx->pc = 0x19F040u;
        goto label_19f040;
    }
    ctx->pc = 0x19F038u;
    {
        const bool branch_taken_0x19f038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19f038) {
            ctx->pc = 0x19F054u;
            goto label_19f054;
        }
    }
    ctx->pc = 0x19F040u;
label_19f040:
    // 0x19f040: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19f040u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19f044:
    // 0x19f044: 0xc04e338  jal         func_138CE0
label_19f048:
    if (ctx->pc == 0x19F048u) {
        ctx->pc = 0x19F04Cu;
        goto label_19f04c;
    }
    ctx->pc = 0x19F044u;
    SET_GPR_U32(ctx, 31, 0x19F04Cu);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x19F044u, 0x19F04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F04Cu;
label_19f04c:
    // 0x19f04c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x19f04cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_19f050:
    // 0x19f050: 0xa3828a40  sb          $v0, -0x75C0($gp)
    ctx->pc = 0x19f050u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937152), (uint8_t)GPR_U32(ctx, 2));
label_19f054:
    // 0x19f054: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x19f054u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_19f058:
    // 0x19f058: 0xc04e8b0  jal         func_13A2C0
label_19f05c:
    if (ctx->pc == 0x19F05Cu) {
        ctx->pc = 0x19F060u;
        goto label_19f060;
    }
    ctx->pc = 0x19F058u;
    SET_GPR_U32(ctx, 31, 0x19F060u);
    ctx->pc = 0x13A2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A2C0u, 0x19F058u, 0x19F060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F060u;
label_19f060:
    // 0x19f060: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
label_19f064:
    if (ctx->pc == 0x19F064u) {
        ctx->pc = 0x19F068u;
        goto label_19f068;
    }
    ctx->pc = 0x19F060u;
    {
        const bool branch_taken_0x19f060 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19f060) {
            ctx->pc = 0x19F0C8u;
            goto label_19f0c8;
        }
    }
    ctx->pc = 0x19F068u;
label_19f068:
    // 0x19f068: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x19f068u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_19f06c:
    // 0x19f06c: 0xc05a9e8  jal         func_16A7A0
label_19f070:
    if (ctx->pc == 0x19F070u) {
        ctx->pc = 0x19F074u;
        goto label_19f074;
    }
    ctx->pc = 0x19F06Cu;
    SET_GPR_U32(ctx, 31, 0x19F074u);
    ctx->pc = 0x16A7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16A7A0u, 0x19F06Cu, 0x19F074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F074u;
label_19f074:
    // 0x19f074: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x19f074u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_19f078:
    // 0x19f078: 0xc04de4c  jal         func_137930
label_19f07c:
    if (ctx->pc == 0x19F07Cu) {
        ctx->pc = 0x19F080u;
        goto label_19f080;
    }
    ctx->pc = 0x19F078u;
    SET_GPR_U32(ctx, 31, 0x19F080u);
    ctx->pc = 0x137930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137930u, 0x19F078u, 0x19F080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F080u;
label_19f080:
    // 0x19f080: 0x10000011  b           . + 4 + (0x11 << 2)
label_19f084:
    if (ctx->pc == 0x19F084u) {
        ctx->pc = 0x19F088u;
        goto label_19f088;
    }
    ctx->pc = 0x19F080u;
    {
        const bool branch_taken_0x19f080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19f080) {
            ctx->pc = 0x19F0C8u;
            goto label_19f0c8;
        }
    }
    ctx->pc = 0x19F088u;
label_19f088:
    // 0x19f088: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x19f088u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_19f08c:
    // 0x19f08c: 0xc04e8b0  jal         func_13A2C0
label_19f090:
    if (ctx->pc == 0x19F090u) {
        ctx->pc = 0x19F094u;
        goto label_19f094;
    }
    ctx->pc = 0x19F08Cu;
    SET_GPR_U32(ctx, 31, 0x19F094u);
    ctx->pc = 0x13A2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A2C0u, 0x19F08Cu, 0x19F094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F094u;
label_19f094:
    // 0x19f094: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_19f098:
    if (ctx->pc == 0x19F098u) {
        ctx->pc = 0x19F09Cu;
        goto label_19f09c;
    }
    ctx->pc = 0x19F094u;
    {
        const bool branch_taken_0x19f094 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19f094) {
            ctx->pc = 0x19F0C8u;
            goto label_19f0c8;
        }
    }
    ctx->pc = 0x19F09Cu;
label_19f09c:
    // 0x19f09c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19f09cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_19f0a0:
    // 0x19f0a0: 0x90234056  lbu         $v1, 0x4056($at)
    ctx->pc = 0x19f0a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 16470)));
label_19f0a4:
    // 0x19f0a4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x19f0a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_19f0a8:
    // 0x19f0a8: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
label_19f0ac:
    if (ctx->pc == 0x19F0ACu) {
        ctx->pc = 0x19F0B0u;
        goto label_19f0b0;
    }
    ctx->pc = 0x19F0A8u;
    {
        const bool branch_taken_0x19f0a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x19f0a8) {
            ctx->pc = 0x19F0C8u;
            goto label_19f0c8;
        }
    }
    ctx->pc = 0x19F0B0u;
label_19f0b0:
    // 0x19f0b0: 0xa7808860  sh          $zero, -0x77A0($gp)
    ctx->pc = 0x19f0b0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 0));
label_19f0b4:
    // 0x19f0b4: 0xc0584b8  jal         func_1612E0
label_19f0b8:
    if (ctx->pc == 0x19F0B8u) {
        ctx->pc = 0x19F0BCu;
        goto label_19f0bc;
    }
    ctx->pc = 0x19F0B4u;
    SET_GPR_U32(ctx, 31, 0x19F0BCu);
    ctx->pc = 0x1612E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1612E0u, 0x19F0B4u, 0x19F0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F0BCu;
label_19f0bc:
    // 0x19f0bc: 0xc081f2c  jal         func_207CB0
label_19f0c0:
    if (ctx->pc == 0x19F0C0u) {
        ctx->pc = 0x19F0C4u;
        goto label_19f0c4;
    }
    ctx->pc = 0x19F0BCu;
    SET_GPR_U32(ctx, 31, 0x19F0C4u);
    ctx->pc = 0x207CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207CB0u, 0x19F0BCu, 0x19F0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F0C4u;
label_19f0c4:
    // 0x19f0c4: 0xa3808a40  sb          $zero, -0x75C0($gp)
    ctx->pc = 0x19f0c4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937152), (uint8_t)GPR_U32(ctx, 0));
label_19f0c8:
    // 0x19f0c8: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x19f0c8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_19f0cc:
    // 0x19f0cc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19f0ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_19f0d0:
    // 0x19f0d0: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x19f0d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_19f0d4:
    // 0x19f0d4: 0x3e00008  jr          $ra
label_19f0d8:
    if (ctx->pc == 0x19F0D8u) {
        ctx->pc = 0x19F0DCu;
        goto label_19f0dc;
    }
    ctx->pc = 0x19F0D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F0D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F0DCu;
label_19f0dc:
    // 0x19f0dc: 0x0  nop
    ctx->pc = 0x19f0dcu;
    // NOP
    ctx->pc = 0x19f0e0u;
}
