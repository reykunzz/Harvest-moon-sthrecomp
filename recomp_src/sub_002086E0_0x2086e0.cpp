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

// Function: sub_002086E0
// Address: 0x2086e0 - 0x208d00
void sub_002086E0_0x2086e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002086E0_0x2086e0");
#endif

    switch (ctx->pc) {
        case 0x2086e0u: goto label_2086e0;
        case 0x2086e4u: goto label_2086e4;
        case 0x2086e8u: goto label_2086e8;
        case 0x2086ecu: goto label_2086ec;
        case 0x2086f0u: goto label_2086f0;
        case 0x2086f4u: goto label_2086f4;
        case 0x2086f8u: goto label_2086f8;
        case 0x2086fcu: goto label_2086fc;
        case 0x208700u: goto label_208700;
        case 0x208704u: goto label_208704;
        case 0x208708u: goto label_208708;
        case 0x20870cu: goto label_20870c;
        case 0x208710u: goto label_208710;
        case 0x208714u: goto label_208714;
        case 0x208718u: goto label_208718;
        case 0x20871cu: goto label_20871c;
        case 0x208720u: goto label_208720;
        case 0x208724u: goto label_208724;
        case 0x208728u: goto label_208728;
        case 0x20872cu: goto label_20872c;
        case 0x208730u: goto label_208730;
        case 0x208734u: goto label_208734;
        case 0x208738u: goto label_208738;
        case 0x20873cu: goto label_20873c;
        case 0x208740u: goto label_208740;
        case 0x208744u: goto label_208744;
        case 0x208748u: goto label_208748;
        case 0x20874cu: goto label_20874c;
        case 0x208750u: goto label_208750;
        case 0x208754u: goto label_208754;
        case 0x208758u: goto label_208758;
        case 0x20875cu: goto label_20875c;
        case 0x208760u: goto label_208760;
        case 0x208764u: goto label_208764;
        case 0x208768u: goto label_208768;
        case 0x20876cu: goto label_20876c;
        case 0x208770u: goto label_208770;
        case 0x208774u: goto label_208774;
        case 0x208778u: goto label_208778;
        case 0x20877cu: goto label_20877c;
        case 0x208780u: goto label_208780;
        case 0x208784u: goto label_208784;
        case 0x208788u: goto label_208788;
        case 0x20878cu: goto label_20878c;
        case 0x208790u: goto label_208790;
        case 0x208794u: goto label_208794;
        case 0x208798u: goto label_208798;
        case 0x20879cu: goto label_20879c;
        case 0x2087a0u: goto label_2087a0;
        case 0x2087a4u: goto label_2087a4;
        case 0x2087a8u: goto label_2087a8;
        case 0x2087acu: goto label_2087ac;
        case 0x2087b0u: goto label_2087b0;
        case 0x2087b4u: goto label_2087b4;
        case 0x2087b8u: goto label_2087b8;
        case 0x2087bcu: goto label_2087bc;
        case 0x2087c0u: goto label_2087c0;
        case 0x2087c4u: goto label_2087c4;
        case 0x2087c8u: goto label_2087c8;
        case 0x2087ccu: goto label_2087cc;
        case 0x2087d0u: goto label_2087d0;
        case 0x2087d4u: goto label_2087d4;
        case 0x2087d8u: goto label_2087d8;
        case 0x2087dcu: goto label_2087dc;
        case 0x2087e0u: goto label_2087e0;
        case 0x2087e4u: goto label_2087e4;
        case 0x2087e8u: goto label_2087e8;
        case 0x2087ecu: goto label_2087ec;
        case 0x2087f0u: goto label_2087f0;
        case 0x2087f4u: goto label_2087f4;
        case 0x2087f8u: goto label_2087f8;
        case 0x2087fcu: goto label_2087fc;
        case 0x208800u: goto label_208800;
        case 0x208804u: goto label_208804;
        case 0x208808u: goto label_208808;
        case 0x20880cu: goto label_20880c;
        case 0x208810u: goto label_208810;
        case 0x208814u: goto label_208814;
        case 0x208818u: goto label_208818;
        case 0x20881cu: goto label_20881c;
        case 0x208820u: goto label_208820;
        case 0x208824u: goto label_208824;
        case 0x208828u: goto label_208828;
        case 0x20882cu: goto label_20882c;
        case 0x208830u: goto label_208830;
        case 0x208834u: goto label_208834;
        case 0x208838u: goto label_208838;
        case 0x20883cu: goto label_20883c;
        case 0x208840u: goto label_208840;
        case 0x208844u: goto label_208844;
        case 0x208848u: goto label_208848;
        case 0x20884cu: goto label_20884c;
        case 0x208850u: goto label_208850;
        case 0x208854u: goto label_208854;
        case 0x208858u: goto label_208858;
        case 0x20885cu: goto label_20885c;
        case 0x208860u: goto label_208860;
        case 0x208864u: goto label_208864;
        case 0x208868u: goto label_208868;
        case 0x20886cu: goto label_20886c;
        case 0x208870u: goto label_208870;
        case 0x208874u: goto label_208874;
        case 0x208878u: goto label_208878;
        case 0x20887cu: goto label_20887c;
        case 0x208880u: goto label_208880;
        case 0x208884u: goto label_208884;
        case 0x208888u: goto label_208888;
        case 0x20888cu: goto label_20888c;
        case 0x208890u: goto label_208890;
        case 0x208894u: goto label_208894;
        case 0x208898u: goto label_208898;
        case 0x20889cu: goto label_20889c;
        case 0x2088a0u: goto label_2088a0;
        case 0x2088a4u: goto label_2088a4;
        case 0x2088a8u: goto label_2088a8;
        case 0x2088acu: goto label_2088ac;
        case 0x2088b0u: goto label_2088b0;
        case 0x2088b4u: goto label_2088b4;
        case 0x2088b8u: goto label_2088b8;
        case 0x2088bcu: goto label_2088bc;
        case 0x2088c0u: goto label_2088c0;
        case 0x2088c4u: goto label_2088c4;
        case 0x2088c8u: goto label_2088c8;
        case 0x2088ccu: goto label_2088cc;
        case 0x2088d0u: goto label_2088d0;
        case 0x2088d4u: goto label_2088d4;
        case 0x2088d8u: goto label_2088d8;
        case 0x2088dcu: goto label_2088dc;
        case 0x2088e0u: goto label_2088e0;
        case 0x2088e4u: goto label_2088e4;
        case 0x2088e8u: goto label_2088e8;
        case 0x2088ecu: goto label_2088ec;
        case 0x2088f0u: goto label_2088f0;
        case 0x2088f4u: goto label_2088f4;
        case 0x2088f8u: goto label_2088f8;
        case 0x2088fcu: goto label_2088fc;
        case 0x208900u: goto label_208900;
        case 0x208904u: goto label_208904;
        case 0x208908u: goto label_208908;
        case 0x20890cu: goto label_20890c;
        case 0x208910u: goto label_208910;
        case 0x208914u: goto label_208914;
        case 0x208918u: goto label_208918;
        case 0x20891cu: goto label_20891c;
        case 0x208920u: goto label_208920;
        case 0x208924u: goto label_208924;
        case 0x208928u: goto label_208928;
        case 0x20892cu: goto label_20892c;
        case 0x208930u: goto label_208930;
        case 0x208934u: goto label_208934;
        case 0x208938u: goto label_208938;
        case 0x20893cu: goto label_20893c;
        case 0x208940u: goto label_208940;
        case 0x208944u: goto label_208944;
        case 0x208948u: goto label_208948;
        case 0x20894cu: goto label_20894c;
        case 0x208950u: goto label_208950;
        case 0x208954u: goto label_208954;
        case 0x208958u: goto label_208958;
        case 0x20895cu: goto label_20895c;
        case 0x208960u: goto label_208960;
        case 0x208964u: goto label_208964;
        case 0x208968u: goto label_208968;
        case 0x20896cu: goto label_20896c;
        case 0x208970u: goto label_208970;
        case 0x208974u: goto label_208974;
        case 0x208978u: goto label_208978;
        case 0x20897cu: goto label_20897c;
        case 0x208980u: goto label_208980;
        case 0x208984u: goto label_208984;
        case 0x208988u: goto label_208988;
        case 0x20898cu: goto label_20898c;
        case 0x208990u: goto label_208990;
        case 0x208994u: goto label_208994;
        case 0x208998u: goto label_208998;
        case 0x20899cu: goto label_20899c;
        case 0x2089a0u: goto label_2089a0;
        case 0x2089a4u: goto label_2089a4;
        case 0x2089a8u: goto label_2089a8;
        case 0x2089acu: goto label_2089ac;
        case 0x2089b0u: goto label_2089b0;
        case 0x2089b4u: goto label_2089b4;
        case 0x2089b8u: goto label_2089b8;
        case 0x2089bcu: goto label_2089bc;
        case 0x2089c0u: goto label_2089c0;
        case 0x2089c4u: goto label_2089c4;
        case 0x2089c8u: goto label_2089c8;
        case 0x2089ccu: goto label_2089cc;
        case 0x2089d0u: goto label_2089d0;
        case 0x2089d4u: goto label_2089d4;
        case 0x2089d8u: goto label_2089d8;
        case 0x2089dcu: goto label_2089dc;
        case 0x2089e0u: goto label_2089e0;
        case 0x2089e4u: goto label_2089e4;
        case 0x2089e8u: goto label_2089e8;
        case 0x2089ecu: goto label_2089ec;
        case 0x2089f0u: goto label_2089f0;
        case 0x2089f4u: goto label_2089f4;
        case 0x2089f8u: goto label_2089f8;
        case 0x2089fcu: goto label_2089fc;
        case 0x208a00u: goto label_208a00;
        case 0x208a04u: goto label_208a04;
        case 0x208a08u: goto label_208a08;
        case 0x208a0cu: goto label_208a0c;
        case 0x208a10u: goto label_208a10;
        case 0x208a14u: goto label_208a14;
        case 0x208a18u: goto label_208a18;
        case 0x208a1cu: goto label_208a1c;
        case 0x208a20u: goto label_208a20;
        case 0x208a24u: goto label_208a24;
        case 0x208a28u: goto label_208a28;
        case 0x208a2cu: goto label_208a2c;
        case 0x208a30u: goto label_208a30;
        case 0x208a34u: goto label_208a34;
        case 0x208a38u: goto label_208a38;
        case 0x208a3cu: goto label_208a3c;
        case 0x208a40u: goto label_208a40;
        case 0x208a44u: goto label_208a44;
        case 0x208a48u: goto label_208a48;
        case 0x208a4cu: goto label_208a4c;
        case 0x208a50u: goto label_208a50;
        case 0x208a54u: goto label_208a54;
        case 0x208a58u: goto label_208a58;
        case 0x208a5cu: goto label_208a5c;
        case 0x208a60u: goto label_208a60;
        case 0x208a64u: goto label_208a64;
        case 0x208a68u: goto label_208a68;
        case 0x208a6cu: goto label_208a6c;
        case 0x208a70u: goto label_208a70;
        case 0x208a74u: goto label_208a74;
        case 0x208a78u: goto label_208a78;
        case 0x208a7cu: goto label_208a7c;
        case 0x208a80u: goto label_208a80;
        case 0x208a84u: goto label_208a84;
        case 0x208a88u: goto label_208a88;
        case 0x208a8cu: goto label_208a8c;
        case 0x208a90u: goto label_208a90;
        case 0x208a94u: goto label_208a94;
        case 0x208a98u: goto label_208a98;
        case 0x208a9cu: goto label_208a9c;
        case 0x208aa0u: goto label_208aa0;
        case 0x208aa4u: goto label_208aa4;
        case 0x208aa8u: goto label_208aa8;
        case 0x208aacu: goto label_208aac;
        case 0x208ab0u: goto label_208ab0;
        case 0x208ab4u: goto label_208ab4;
        case 0x208ab8u: goto label_208ab8;
        case 0x208abcu: goto label_208abc;
        case 0x208ac0u: goto label_208ac0;
        case 0x208ac4u: goto label_208ac4;
        case 0x208ac8u: goto label_208ac8;
        case 0x208accu: goto label_208acc;
        case 0x208ad0u: goto label_208ad0;
        case 0x208ad4u: goto label_208ad4;
        case 0x208ad8u: goto label_208ad8;
        case 0x208adcu: goto label_208adc;
        case 0x208ae0u: goto label_208ae0;
        case 0x208ae4u: goto label_208ae4;
        case 0x208ae8u: goto label_208ae8;
        case 0x208aecu: goto label_208aec;
        case 0x208af0u: goto label_208af0;
        case 0x208af4u: goto label_208af4;
        case 0x208af8u: goto label_208af8;
        case 0x208afcu: goto label_208afc;
        case 0x208b00u: goto label_208b00;
        case 0x208b04u: goto label_208b04;
        case 0x208b08u: goto label_208b08;
        case 0x208b0cu: goto label_208b0c;
        case 0x208b10u: goto label_208b10;
        case 0x208b14u: goto label_208b14;
        case 0x208b18u: goto label_208b18;
        case 0x208b1cu: goto label_208b1c;
        case 0x208b20u: goto label_208b20;
        case 0x208b24u: goto label_208b24;
        case 0x208b28u: goto label_208b28;
        case 0x208b2cu: goto label_208b2c;
        case 0x208b30u: goto label_208b30;
        case 0x208b34u: goto label_208b34;
        case 0x208b38u: goto label_208b38;
        case 0x208b3cu: goto label_208b3c;
        case 0x208b40u: goto label_208b40;
        case 0x208b44u: goto label_208b44;
        case 0x208b48u: goto label_208b48;
        case 0x208b4cu: goto label_208b4c;
        case 0x208b50u: goto label_208b50;
        case 0x208b54u: goto label_208b54;
        case 0x208b58u: goto label_208b58;
        case 0x208b5cu: goto label_208b5c;
        case 0x208b60u: goto label_208b60;
        case 0x208b64u: goto label_208b64;
        case 0x208b68u: goto label_208b68;
        case 0x208b6cu: goto label_208b6c;
        case 0x208b70u: goto label_208b70;
        case 0x208b74u: goto label_208b74;
        case 0x208b78u: goto label_208b78;
        case 0x208b7cu: goto label_208b7c;
        case 0x208b80u: goto label_208b80;
        case 0x208b84u: goto label_208b84;
        case 0x208b88u: goto label_208b88;
        case 0x208b8cu: goto label_208b8c;
        case 0x208b90u: goto label_208b90;
        case 0x208b94u: goto label_208b94;
        case 0x208b98u: goto label_208b98;
        case 0x208b9cu: goto label_208b9c;
        case 0x208ba0u: goto label_208ba0;
        case 0x208ba4u: goto label_208ba4;
        case 0x208ba8u: goto label_208ba8;
        case 0x208bacu: goto label_208bac;
        case 0x208bb0u: goto label_208bb0;
        case 0x208bb4u: goto label_208bb4;
        case 0x208bb8u: goto label_208bb8;
        case 0x208bbcu: goto label_208bbc;
        case 0x208bc0u: goto label_208bc0;
        case 0x208bc4u: goto label_208bc4;
        case 0x208bc8u: goto label_208bc8;
        case 0x208bccu: goto label_208bcc;
        case 0x208bd0u: goto label_208bd0;
        case 0x208bd4u: goto label_208bd4;
        case 0x208bd8u: goto label_208bd8;
        case 0x208bdcu: goto label_208bdc;
        case 0x208be0u: goto label_208be0;
        case 0x208be4u: goto label_208be4;
        case 0x208be8u: goto label_208be8;
        case 0x208becu: goto label_208bec;
        case 0x208bf0u: goto label_208bf0;
        case 0x208bf4u: goto label_208bf4;
        case 0x208bf8u: goto label_208bf8;
        case 0x208bfcu: goto label_208bfc;
        case 0x208c00u: goto label_208c00;
        case 0x208c04u: goto label_208c04;
        case 0x208c08u: goto label_208c08;
        case 0x208c0cu: goto label_208c0c;
        case 0x208c10u: goto label_208c10;
        case 0x208c14u: goto label_208c14;
        case 0x208c18u: goto label_208c18;
        case 0x208c1cu: goto label_208c1c;
        case 0x208c20u: goto label_208c20;
        case 0x208c24u: goto label_208c24;
        case 0x208c28u: goto label_208c28;
        case 0x208c2cu: goto label_208c2c;
        case 0x208c30u: goto label_208c30;
        case 0x208c34u: goto label_208c34;
        case 0x208c38u: goto label_208c38;
        case 0x208c3cu: goto label_208c3c;
        case 0x208c40u: goto label_208c40;
        case 0x208c44u: goto label_208c44;
        case 0x208c48u: goto label_208c48;
        case 0x208c4cu: goto label_208c4c;
        case 0x208c50u: goto label_208c50;
        case 0x208c54u: goto label_208c54;
        case 0x208c58u: goto label_208c58;
        case 0x208c5cu: goto label_208c5c;
        case 0x208c60u: goto label_208c60;
        case 0x208c64u: goto label_208c64;
        case 0x208c68u: goto label_208c68;
        case 0x208c6cu: goto label_208c6c;
        case 0x208c70u: goto label_208c70;
        case 0x208c74u: goto label_208c74;
        case 0x208c78u: goto label_208c78;
        case 0x208c7cu: goto label_208c7c;
        case 0x208c80u: goto label_208c80;
        case 0x208c84u: goto label_208c84;
        case 0x208c88u: goto label_208c88;
        case 0x208c8cu: goto label_208c8c;
        case 0x208c90u: goto label_208c90;
        case 0x208c94u: goto label_208c94;
        case 0x208c98u: goto label_208c98;
        case 0x208c9cu: goto label_208c9c;
        case 0x208ca0u: goto label_208ca0;
        case 0x208ca4u: goto label_208ca4;
        case 0x208ca8u: goto label_208ca8;
        case 0x208cacu: goto label_208cac;
        case 0x208cb0u: goto label_208cb0;
        case 0x208cb4u: goto label_208cb4;
        case 0x208cb8u: goto label_208cb8;
        case 0x208cbcu: goto label_208cbc;
        case 0x208cc0u: goto label_208cc0;
        case 0x208cc4u: goto label_208cc4;
        case 0x208cc8u: goto label_208cc8;
        case 0x208cccu: goto label_208ccc;
        case 0x208cd0u: goto label_208cd0;
        case 0x208cd4u: goto label_208cd4;
        case 0x208cd8u: goto label_208cd8;
        case 0x208cdcu: goto label_208cdc;
        case 0x208ce0u: goto label_208ce0;
        case 0x208ce4u: goto label_208ce4;
        case 0x208ce8u: goto label_208ce8;
        case 0x208cecu: goto label_208cec;
        case 0x208cf0u: goto label_208cf0;
        case 0x208cf4u: goto label_208cf4;
        case 0x208cf8u: goto label_208cf8;
        case 0x208cfcu: goto label_208cfc;
        default: break;
    }

    ctx->pc = 0x2086e0u;

label_2086e0:
    // 0x2086e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2086e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2086e4:
    // 0x2086e4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x2086e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
label_2086e8:
    // 0x2086e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2086e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_2086ec:
    // 0x2086ec: 0xa3a40038  sb          $a0, 0x38($sp)
    ctx->pc = 0x2086ecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 4));
label_2086f0:
    // 0x2086f0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x2086f0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_2086f4:
    // 0x2086f4: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x2086f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_2086f8:
    // 0x2086f8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2086f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2086fc:
    // 0x2086fc: 0x24020075  addiu       $v0, $zero, 0x75
    ctx->pc = 0x2086fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
label_208700:
    // 0x208700: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
label_208704:
    if (ctx->pc == 0x208704u) {
        ctx->pc = 0x208708u;
        goto label_208708;
    }
    ctx->pc = 0x208700u;
    {
        const bool branch_taken_0x208700 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x208700) {
            ctx->pc = 0x208720u;
            goto label_208720;
        }
    }
    ctx->pc = 0x208708u;
label_208708:
    // 0x208708: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x208708u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_20870c:
    // 0x20870c: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x20870cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_208710:
    // 0x208710: 0xc04e648  jal         func_139920
label_208714:
    if (ctx->pc == 0x208714u) {
        ctx->pc = 0x208718u;
        goto label_208718;
    }
    ctx->pc = 0x208710u;
    SET_GPR_U32(ctx, 31, 0x208718u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x208710u, 0x208718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208718u;
label_208718:
    // 0x208718: 0x10000173  b           . + 4 + (0x173 << 2)
label_20871c:
    if (ctx->pc == 0x20871Cu) {
        ctx->pc = 0x208720u;
        goto label_208720;
    }
    ctx->pc = 0x208718u;
    {
        const bool branch_taken_0x208718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x208718) {
            ctx->pc = 0x208CE8u;
            goto label_208ce8;
        }
    }
    ctx->pc = 0x208720u;
label_208720:
    // 0x208720: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x208720u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_208724:
    // 0x208724: 0xc050610  jal         func_141840
label_208728:
    if (ctx->pc == 0x208728u) {
        ctx->pc = 0x20872Cu;
        goto label_20872c;
    }
    ctx->pc = 0x208724u;
    SET_GPR_U32(ctx, 31, 0x20872Cu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x208724u, 0x20872Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20872Cu;
label_20872c:
    // 0x20872c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x20872cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_208730:
    // 0x208730: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x208730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_208734:
    // 0x208734: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x208734u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_208738:
    // 0x208738: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x208738u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_20873c:
    // 0x20873c: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x20873cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_208740:
    // 0x208740: 0xc04f86c  jal         func_13E1B0
label_208744:
    if (ctx->pc == 0x208744u) {
        ctx->pc = 0x208748u;
        goto label_208748;
    }
    ctx->pc = 0x208740u;
    SET_GPR_U32(ctx, 31, 0x208748u);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x208740u, 0x208748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208748u;
label_208748:
    // 0x208748: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x208748u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_20874c:
    // 0x20874c: 0xc084f40  jal         func_213D00
label_208750:
    if (ctx->pc == 0x208750u) {
        ctx->pc = 0x208754u;
        goto label_208754;
    }
    ctx->pc = 0x20874Cu;
    SET_GPR_U32(ctx, 31, 0x208754u);
    ctx->pc = 0x213D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213D00u, 0x20874Cu, 0x208754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208754u;
label_208754:
    // 0x208754: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x208754u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_208758:
    // 0x208758: 0x2ca10011  sltiu       $at, $a1, 0x11
    ctx->pc = 0x208758u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
label_20875c:
    // 0x20875c: 0x1020015f  beqz        $at, . + 4 + (0x15F << 2)
label_208760:
    if (ctx->pc == 0x208760u) {
        ctx->pc = 0x208764u;
        goto label_208764;
    }
    ctx->pc = 0x20875Cu;
    {
        const bool branch_taken_0x20875c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x20875c) {
            ctx->pc = 0x208CDCu;
            goto label_208cdc;
        }
    }
    ctx->pc = 0x208764u;
label_208764:
    // 0x208764: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x208764u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_208768:
    // 0x208768: 0x246468c0  addiu       $a0, $v1, 0x68C0
    ctx->pc = 0x208768u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 26816));
label_20876c:
    // 0x20876c: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x20876cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_208770:
    // 0x208770: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x208770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_208774:
    // 0x208774: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x208774u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_208778:
    // 0x208778: 0x600008  jr          $v1
label_20877c:
    if (ctx->pc == 0x20877Cu) {
        ctx->pc = 0x208780u;
        goto label_208780;
    }
    ctx->pc = 0x208778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x208778u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x208780u;
label_208780:
    // 0x208780: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x208780u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_208784:
    // 0x208784: 0xc04e338  jal         func_138CE0
label_208788:
    if (ctx->pc == 0x208788u) {
        ctx->pc = 0x20878Cu;
        goto label_20878c;
    }
    ctx->pc = 0x208784u;
    SET_GPR_U32(ctx, 31, 0x20878Cu);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x208784u, 0x20878Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20878Cu;
label_20878c:
    // 0x20878c: 0x10000156  b           . + 4 + (0x156 << 2)
label_208790:
    if (ctx->pc == 0x208790u) {
        ctx->pc = 0x208794u;
        goto label_208794;
    }
    ctx->pc = 0x20878Cu;
    {
        const bool branch_taken_0x20878c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20878c) {
            ctx->pc = 0x208CE8u;
            goto label_208ce8;
        }
    }
    ctx->pc = 0x208794u;
label_208794:
    // 0x208794: 0xc048d30  jal         func_1234C0
label_208798:
    if (ctx->pc == 0x208798u) {
        ctx->pc = 0x20879Cu;
        goto label_20879c;
    }
    ctx->pc = 0x208794u;
    SET_GPR_U32(ctx, 31, 0x20879Cu);
    ctx->pc = 0x1234C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1234C0u, 0x208794u, 0x20879Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20879Cu;
label_20879c:
    // 0x20879c: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x20879cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_2087a0:
    // 0x2087a0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2087a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2087a4:
    // 0x2087a4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2087a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_2087a8:
    // 0x2087a8: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
label_2087ac:
    if (ctx->pc == 0x2087ACu) {
        ctx->pc = 0x2087B0u;
        goto label_2087b0;
    }
    ctx->pc = 0x2087A8u;
    {
        const bool branch_taken_0x2087a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2087a8) {
            ctx->pc = 0x2087D8u;
            goto label_2087d8;
        }
    }
    ctx->pc = 0x2087B0u;
label_2087b0:
    // 0x2087b0: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x2087b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_2087b4:
    // 0x2087b4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2087b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2087b8:
    // 0x2087b8: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x2087b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_2087bc:
    // 0x2087bc: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
label_2087c0:
    if (ctx->pc == 0x2087C0u) {
        ctx->pc = 0x2087C4u;
        goto label_2087c4;
    }
    ctx->pc = 0x2087BCu;
    {
        const bool branch_taken_0x2087bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2087bc) {
            ctx->pc = 0x2087D8u;
            goto label_2087d8;
        }
    }
    ctx->pc = 0x2087C4u;
label_2087c4:
    // 0x2087c4: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x2087c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_2087c8:
    // 0x2087c8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2087c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2087cc:
    // 0x2087cc: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x2087ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_2087d0:
    // 0x2087d0: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
label_2087d4:
    if (ctx->pc == 0x2087D4u) {
        ctx->pc = 0x2087D8u;
        goto label_2087d8;
    }
    ctx->pc = 0x2087D0u;
    {
        const bool branch_taken_0x2087d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2087d0) {
            ctx->pc = 0x2087F8u;
            goto label_2087f8;
        }
    }
    ctx->pc = 0x2087D8u;
label_2087d8:
    // 0x2087d8: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x2087d8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_2087dc:
    // 0x2087dc: 0x240500b4  addiu       $a1, $zero, 0xB4
    ctx->pc = 0x2087dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
label_2087e0:
    // 0x2087e0: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x2087e0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_2087e4:
    // 0x2087e4: 0x240700b4  addiu       $a3, $zero, 0xB4
    ctx->pc = 0x2087e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
label_2087e8:
    // 0x2087e8: 0xc04f7fc  jal         func_13DFF0
label_2087ec:
    if (ctx->pc == 0x2087ECu) {
        ctx->pc = 0x2087F0u;
        goto label_2087f0;
    }
    ctx->pc = 0x2087E8u;
    SET_GPR_U32(ctx, 31, 0x2087F0u);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x2087E8u, 0x2087F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2087F0u;
label_2087f0:
    // 0x2087f0: 0x1000013d  b           . + 4 + (0x13D << 2)
label_2087f4:
    if (ctx->pc == 0x2087F4u) {
        ctx->pc = 0x2087F8u;
        goto label_2087f8;
    }
    ctx->pc = 0x2087F0u;
    {
        const bool branch_taken_0x2087f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2087f0) {
            ctx->pc = 0x208CE8u;
            goto label_208ce8;
        }
    }
    ctx->pc = 0x2087F8u;
label_2087f8:
    // 0x2087f8: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x2087f8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_2087fc:
    // 0x2087fc: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x2087fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_208800:
    // 0x208800: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x208800u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_208804:
    // 0x208804: 0x24070100  addiu       $a3, $zero, 0x100
    ctx->pc = 0x208804u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_208808:
    // 0x208808: 0xc04f7fc  jal         func_13DFF0
label_20880c:
    if (ctx->pc == 0x20880Cu) {
        ctx->pc = 0x208810u;
        goto label_208810;
    }
    ctx->pc = 0x208808u;
    SET_GPR_U32(ctx, 31, 0x208810u);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x208808u, 0x208810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208810u;
label_208810:
    // 0x208810: 0x10000135  b           . + 4 + (0x135 << 2)
label_208814:
    if (ctx->pc == 0x208814u) {
        ctx->pc = 0x208818u;
        goto label_208818;
    }
    ctx->pc = 0x208810u;
    {
        const bool branch_taken_0x208810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x208810) {
            ctx->pc = 0x208CE8u;
            goto label_208ce8;
        }
    }
    ctx->pc = 0x208818u;
label_208818:
    // 0x208818: 0xc048d30  jal         func_1234C0
label_20881c:
    if (ctx->pc == 0x20881Cu) {
        ctx->pc = 0x208820u;
        goto label_208820;
    }
    ctx->pc = 0x208818u;
    SET_GPR_U32(ctx, 31, 0x208820u);
    ctx->pc = 0x1234C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1234C0u, 0x208818u, 0x208820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208820u;
label_208820:
    // 0x208820: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x208820u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_208824:
    // 0x208824: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x208824u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_208828:
    // 0x208828: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x208828u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_20882c:
    // 0x20882c: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x20882cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_208830:
    // 0x208830: 0xc04f7fc  jal         func_13DFF0
label_208834:
    if (ctx->pc == 0x208834u) {
        ctx->pc = 0x208838u;
        goto label_208838;
    }
    ctx->pc = 0x208830u;
    SET_GPR_U32(ctx, 31, 0x208838u);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x208830u, 0x208838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208838u;
label_208838:
    // 0x208838: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x208838u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_20883c:
    // 0x20883c: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x20883cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_208840:
    // 0x208840: 0xc04f86c  jal         func_13E1B0
label_208844:
    if (ctx->pc == 0x208844u) {
        ctx->pc = 0x208848u;
        goto label_208848;
    }
    ctx->pc = 0x208840u;
    SET_GPR_U32(ctx, 31, 0x208848u);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x208840u, 0x208848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208848u;
label_208848:
    // 0x208848: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x208848u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_20884c:
    // 0x20884c: 0x0  nop
    ctx->pc = 0x20884cu;
    // NOP
label_208850:
    // 0x208850: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x208850u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_208854:
    // 0x208854: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x208854u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_208858:
    // 0x208858: 0x0  nop
    ctx->pc = 0x208858u;
    // NOP
label_20885c:
    // 0x20885c: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x20885cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
label_208860:
    // 0x208860: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x208860u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
label_208864:
    // 0x208864: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x208864u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_208868:
    // 0x208868: 0x0  nop
    ctx->pc = 0x208868u;
    // NOP
label_20886c:
    // 0x20886c: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x20886cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
label_208870:
    // 0x208870: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x208870u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_208874:
    // 0x208874: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x208874u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_208878:
    // 0x208878: 0xc04f87c  jal         func_13E1F0
label_20887c:
    if (ctx->pc == 0x20887Cu) {
        ctx->pc = 0x208880u;
        goto label_208880;
    }
    ctx->pc = 0x208878u;
    SET_GPR_U32(ctx, 31, 0x208880u);
    ctx->pc = 0x13E1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1F0u, 0x208878u, 0x208880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208880u;
label_208880:
    // 0x208880: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x208880u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_208884:
    // 0x208884: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x208884u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_208888:
    // 0x208888: 0xc04dee4  jal         func_137B90
label_20888c:
    if (ctx->pc == 0x20888Cu) {
        ctx->pc = 0x208890u;
        goto label_208890;
    }
    ctx->pc = 0x208888u;
    SET_GPR_U32(ctx, 31, 0x208890u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x208888u, 0x208890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208890u;
label_208890:
    // 0x208890: 0x10000115  b           . + 4 + (0x115 << 2)
label_208894:
    if (ctx->pc == 0x208894u) {
        ctx->pc = 0x208898u;
        goto label_208898;
    }
    ctx->pc = 0x208890u;
    {
        const bool branch_taken_0x208890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x208890) {
            ctx->pc = 0x208CE8u;
            goto label_208ce8;
        }
    }
    ctx->pc = 0x208898u;
label_208898:
    // 0x208898: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x208898u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_20889c:
    // 0x20889c: 0xc051a18  jal         func_146860
label_2088a0:
    if (ctx->pc == 0x2088A0u) {
        ctx->pc = 0x2088A4u;
        goto label_2088a4;
    }
    ctx->pc = 0x20889Cu;
    SET_GPR_U32(ctx, 31, 0x2088A4u);
    ctx->pc = 0x146860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146860u, 0x20889Cu, 0x2088A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2088A4u;
label_2088a4:
    // 0x2088a4: 0x10000110  b           . + 4 + (0x110 << 2)
label_2088a8:
    if (ctx->pc == 0x2088A8u) {
        ctx->pc = 0x2088ACu;
        goto label_2088ac;
    }
    ctx->pc = 0x2088A4u;
    {
        const bool branch_taken_0x2088a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2088a4) {
            ctx->pc = 0x208CE8u;
            goto label_208ce8;
        }
    }
    ctx->pc = 0x2088ACu;
label_2088ac:
    // 0x2088ac: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2088acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_2088b0:
    // 0x2088b0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2088b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2088b4:
    // 0x2088b4: 0x0  nop
    ctx->pc = 0x2088b4u;
    // NOP
label_2088b8:
    // 0x2088b8: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x2088b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_2088bc:
    // 0x2088bc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2088bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2088c0:
    // 0x2088c0: 0x0  nop
    ctx->pc = 0x2088c0u;
    // NOP
label_2088c4:
    // 0x2088c4: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x2088c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
label_2088c8:
    // 0x2088c8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2088c8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2088cc:
    // 0x2088cc: 0x0  nop
    ctx->pc = 0x2088ccu;
    // NOP
label_2088d0:
    // 0x2088d0: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x2088d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
label_2088d4:
    // 0x2088d4: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x2088d4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_2088d8:
    // 0x2088d8: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x2088d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_2088dc:
    // 0x2088dc: 0xc04dee4  jal         func_137B90
label_2088e0:
    if (ctx->pc == 0x2088E0u) {
        ctx->pc = 0x2088E4u;
        goto label_2088e4;
    }
    ctx->pc = 0x2088DCu;
    SET_GPR_U32(ctx, 31, 0x2088E4u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x2088DCu, 0x2088E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2088E4u;
label_2088e4:
    // 0x2088e4: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x2088e4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_2088e8:
    // 0x2088e8: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x2088e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_2088ec:
    // 0x2088ec: 0xc04e648  jal         func_139920
label_2088f0:
    if (ctx->pc == 0x2088F0u) {
        ctx->pc = 0x2088F4u;
        goto label_2088f4;
    }
    ctx->pc = 0x2088ECu;
    SET_GPR_U32(ctx, 31, 0x2088F4u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x2088ECu, 0x2088F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2088F4u;
label_2088f4:
    // 0x2088f4: 0x100000fc  b           . + 4 + (0xFC << 2)
label_2088f8:
    if (ctx->pc == 0x2088F8u) {
        ctx->pc = 0x2088FCu;
        goto label_2088fc;
    }
    ctx->pc = 0x2088F4u;
    {
        const bool branch_taken_0x2088f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2088f4) {
            ctx->pc = 0x208CE8u;
            goto label_208ce8;
        }
    }
    ctx->pc = 0x2088FCu;
label_2088fc:
    // 0x2088fc: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2088fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_208900:
    // 0x208900: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x208900u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_208904:
    // 0x208904: 0x0  nop
    ctx->pc = 0x208904u;
    // NOP
label_208908:
    // 0x208908: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x208908u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_20890c:
    // 0x20890c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x20890cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_208910:
    // 0x208910: 0x0  nop
    ctx->pc = 0x208910u;
    // NOP
label_208914:
    // 0x208914: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x208914u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
label_208918:
    // 0x208918: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x208918u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_20891c:
    // 0x20891c: 0x0  nop
    ctx->pc = 0x20891cu;
    // NOP
label_208920:
    // 0x208920: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x208920u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
label_208924:
    // 0x208924: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x208924u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_208928:
    // 0x208928: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x208928u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_20892c:
    // 0x20892c: 0xc04dee4  jal         func_137B90
label_208930:
    if (ctx->pc == 0x208930u) {
        ctx->pc = 0x208934u;
        goto label_208934;
    }
    ctx->pc = 0x20892Cu;
    SET_GPR_U32(ctx, 31, 0x208934u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x20892Cu, 0x208934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208934u;
label_208934:
    // 0x208934: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x208934u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_208938:
    // 0x208938: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x208938u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_20893c:
    // 0x20893c: 0xc04e648  jal         func_139920
label_208940:
    if (ctx->pc == 0x208940u) {
        ctx->pc = 0x208944u;
        goto label_208944;
    }
    ctx->pc = 0x20893Cu;
    SET_GPR_U32(ctx, 31, 0x208944u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x20893Cu, 0x208944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208944u;
label_208944:
    // 0x208944: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x208944u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_208948:
    // 0x208948: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x208948u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_20894c:
    // 0x20894c: 0xc04f7dc  jal         func_13DF70
label_208950:
    if (ctx->pc == 0x208950u) {
        ctx->pc = 0x208954u;
        goto label_208954;
    }
    ctx->pc = 0x20894Cu;
    SET_GPR_U32(ctx, 31, 0x208954u);
    ctx->pc = 0x13DF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DF70u, 0x20894Cu, 0x208954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208954u;
label_208954:
    // 0x208954: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x208954u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_208958:
    // 0x208958: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x208958u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_20895c:
    // 0x20895c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x20895cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_208960:
    // 0x208960: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x208960u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
label_208964:
    // 0x208964: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x208964u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
label_208968:
    // 0x208968: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x208968u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_20896c:
    // 0x20896c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x20896cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_208970:
    // 0x208970: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x208970u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_208974:
    // 0x208974: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x208974u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_208978:
    // 0x208978: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x208978u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
label_20897c:
    // 0x20897c: 0x100000da  b           . + 4 + (0xDA << 2)
label_208980:
    if (ctx->pc == 0x208980u) {
        ctx->pc = 0x208984u;
        goto label_208984;
    }
    ctx->pc = 0x20897Cu;
    {
        const bool branch_taken_0x20897c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20897c) {
            ctx->pc = 0x208CE8u;
            goto label_208ce8;
        }
    }
    ctx->pc = 0x208984u;
label_208984:
    // 0x208984: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x208984u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_208988:
    // 0x208988: 0x0  nop
    ctx->pc = 0x208988u;
    // NOP
label_20898c:
    // 0x20898c: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x20898cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_208990:
    // 0x208990: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x208990u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_208994:
    // 0x208994: 0x0  nop
    ctx->pc = 0x208994u;
    // NOP
label_208998:
    // 0x208998: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x208998u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
label_20899c:
    // 0x20899c: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x20899cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
label_2089a0:
    // 0x2089a0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2089a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2089a4:
    // 0x2089a4: 0x0  nop
    ctx->pc = 0x2089a4u;
    // NOP
label_2089a8:
    // 0x2089a8: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x2089a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
label_2089ac:
    // 0x2089ac: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x2089acu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_2089b0:
    // 0x2089b0: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x2089b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_2089b4:
    // 0x2089b4: 0xc04dee4  jal         func_137B90
label_2089b8:
    if (ctx->pc == 0x2089B8u) {
        ctx->pc = 0x2089BCu;
        goto label_2089bc;
    }
    ctx->pc = 0x2089B4u;
    SET_GPR_U32(ctx, 31, 0x2089BCu);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x2089B4u, 0x2089BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2089BCu;
label_2089bc:
    // 0x2089bc: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x2089bcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_2089c0:
    // 0x2089c0: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2089c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_2089c4:
    // 0x2089c4: 0xc04e648  jal         func_139920
label_2089c8:
    if (ctx->pc == 0x2089C8u) {
        ctx->pc = 0x2089CCu;
        goto label_2089cc;
    }
    ctx->pc = 0x2089C4u;
    SET_GPR_U32(ctx, 31, 0x2089CCu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x2089C4u, 0x2089CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2089CCu;
label_2089cc:
    // 0x2089cc: 0x100000c6  b           . + 4 + (0xC6 << 2)
label_2089d0:
    if (ctx->pc == 0x2089D0u) {
        ctx->pc = 0x2089D4u;
        goto label_2089d4;
    }
    ctx->pc = 0x2089CCu;
    {
        const bool branch_taken_0x2089cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2089cc) {
            ctx->pc = 0x208CE8u;
            goto label_208ce8;
        }
    }
    ctx->pc = 0x2089D4u;
label_2089d4:
    // 0x2089d4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2089d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2089d8:
    // 0x2089d8: 0x0  nop
    ctx->pc = 0x2089d8u;
    // NOP
label_2089dc:
    // 0x2089dc: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x2089dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_2089e0:
    // 0x2089e0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2089e0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2089e4:
    // 0x2089e4: 0x0  nop
    ctx->pc = 0x2089e4u;
    // NOP
label_2089e8:
    // 0x2089e8: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x2089e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
label_2089ec:
    // 0x2089ec: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x2089ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
label_2089f0:
    // 0x2089f0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2089f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2089f4:
    // 0x2089f4: 0x0  nop
    ctx->pc = 0x2089f4u;
    // NOP
label_2089f8:
    // 0x2089f8: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x2089f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
label_2089fc:
    // 0x2089fc: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x2089fcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_208a00:
    // 0x208a00: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x208a00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_208a04:
    // 0x208a04: 0xc04dee4  jal         func_137B90
label_208a08:
    if (ctx->pc == 0x208A08u) {
        ctx->pc = 0x208A0Cu;
        goto label_208a0c;
    }
    ctx->pc = 0x208A04u;
    SET_GPR_U32(ctx, 31, 0x208A0Cu);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x208A04u, 0x208A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208A0Cu;
label_208a0c:
    // 0x208a0c: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x208a0cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_208a10:
    // 0x208a10: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x208a10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_208a14:
    // 0x208a14: 0xc04e648  jal         func_139920
label_208a18:
    if (ctx->pc == 0x208A18u) {
        ctx->pc = 0x208A1Cu;
        goto label_208a1c;
    }
    ctx->pc = 0x208A14u;
    SET_GPR_U32(ctx, 31, 0x208A1Cu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x208A14u, 0x208A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208A1Cu;
label_208a1c:
    // 0x208a1c: 0x100000b2  b           . + 4 + (0xB2 << 2)
label_208a20:
    if (ctx->pc == 0x208A20u) {
        ctx->pc = 0x208A24u;
        goto label_208a24;
    }
    ctx->pc = 0x208A1Cu;
    {
        const bool branch_taken_0x208a1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x208a1c) {
            ctx->pc = 0x208CE8u;
            goto label_208ce8;
        }
    }
    ctx->pc = 0x208A24u;
label_208a24:
    // 0x208a24: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x208a24u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_208a28:
    // 0x208a28: 0x0  nop
    ctx->pc = 0x208a28u;
    // NOP
label_208a2c:
    // 0x208a2c: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x208a2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_208a30:
    // 0x208a30: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x208a30u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_208a34:
    // 0x208a34: 0x0  nop
    ctx->pc = 0x208a34u;
    // NOP
label_208a38:
    // 0x208a38: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x208a38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
label_208a3c:
    // 0x208a3c: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x208a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
label_208a40:
    // 0x208a40: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x208a40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_208a44:
    // 0x208a44: 0x0  nop
    ctx->pc = 0x208a44u;
    // NOP
label_208a48:
    // 0x208a48: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x208a48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
label_208a4c:
    // 0x208a4c: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x208a4cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_208a50:
    // 0x208a50: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x208a50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_208a54:
    // 0x208a54: 0xc04dee4  jal         func_137B90
label_208a58:
    if (ctx->pc == 0x208A58u) {
        ctx->pc = 0x208A5Cu;
        goto label_208a5c;
    }
    ctx->pc = 0x208A54u;
    SET_GPR_U32(ctx, 31, 0x208A5Cu);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x208A54u, 0x208A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208A5Cu;
label_208a5c:
    // 0x208a5c: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x208a5cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_208a60:
    // 0x208a60: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x208a60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_208a64:
    // 0x208a64: 0xc04e648  jal         func_139920
label_208a68:
    if (ctx->pc == 0x208A68u) {
        ctx->pc = 0x208A6Cu;
        goto label_208a6c;
    }
    ctx->pc = 0x208A64u;
    SET_GPR_U32(ctx, 31, 0x208A6Cu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x208A64u, 0x208A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208A6Cu;
label_208a6c:
    // 0x208a6c: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x208a6cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_208a70:
    // 0x208a70: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x208a70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_208a74:
    // 0x208a74: 0xc04f7dc  jal         func_13DF70
label_208a78:
    if (ctx->pc == 0x208A78u) {
        ctx->pc = 0x208A7Cu;
        goto label_208a7c;
    }
    ctx->pc = 0x208A74u;
    SET_GPR_U32(ctx, 31, 0x208A7Cu);
    ctx->pc = 0x13DF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DF70u, 0x208A74u, 0x208A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208A7Cu;
label_208a7c:
    // 0x208a7c: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x208a7cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_208a80:
    // 0x208a80: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x208a80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_208a84:
    // 0x208a84: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x208a84u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_208a88:
    // 0x208a88: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x208a88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
label_208a8c:
    // 0x208a8c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x208a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
label_208a90:
    // 0x208a90: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x208a90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_208a94:
    // 0x208a94: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x208a94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_208a98:
    // 0x208a98: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x208a98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_208a9c:
    // 0x208a9c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x208a9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_208aa0:
    // 0x208aa0: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x208aa0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
label_208aa4:
    // 0x208aa4: 0x10000090  b           . + 4 + (0x90 << 2)
label_208aa8:
    if (ctx->pc == 0x208AA8u) {
        ctx->pc = 0x208AACu;
        goto label_208aac;
    }
    ctx->pc = 0x208AA4u;
    {
        const bool branch_taken_0x208aa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x208aa4) {
            ctx->pc = 0x208CE8u;
            goto label_208ce8;
        }
    }
    ctx->pc = 0x208AACu;
label_208aac:
    // 0x208aac: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x208aacu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_208ab0:
    // 0x208ab0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x208ab0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_208ab4:
    // 0x208ab4: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x208ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_208ab8:
    // 0x208ab8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x208ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
label_208abc:
    // 0x208abc: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x208abcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
label_208ac0:
    // 0x208ac0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x208ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_208ac4:
    // 0x208ac4: 0x90630006  lbu         $v1, 0x6($v1)
    ctx->pc = 0x208ac4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
label_208ac8:
    // 0x208ac8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x208ac8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_208acc:
    // 0x208acc: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x208accu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_208ad0:
    // 0x208ad0: 0x10830085  beq         $a0, $v1, . + 4 + (0x85 << 2)
label_208ad4:
    if (ctx->pc == 0x208AD4u) {
        ctx->pc = 0x208AD8u;
        goto label_208ad8;
    }
    ctx->pc = 0x208AD0u;
    {
        const bool branch_taken_0x208ad0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x208ad0) {
            ctx->pc = 0x208CE8u;
            goto label_208ce8;
        }
    }
    ctx->pc = 0x208AD8u;
label_208ad8:
    // 0x208ad8: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x208ad8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_208adc:
    // 0x208adc: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x208adcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_208ae0:
    // 0x208ae0: 0xc04e648  jal         func_139920
label_208ae4:
    if (ctx->pc == 0x208AE4u) {
        ctx->pc = 0x208AE8u;
        goto label_208ae8;
    }
    ctx->pc = 0x208AE0u;
    SET_GPR_U32(ctx, 31, 0x208AE8u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x208AE0u, 0x208AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208AE8u;
label_208ae8:
    // 0x208ae8: 0x1000007f  b           . + 4 + (0x7F << 2)
label_208aec:
    if (ctx->pc == 0x208AECu) {
        ctx->pc = 0x208AF0u;
        goto label_208af0;
    }
    ctx->pc = 0x208AE8u;
    {
        const bool branch_taken_0x208ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x208ae8) {
            ctx->pc = 0x208CE8u;
            goto label_208ce8;
        }
    }
    ctx->pc = 0x208AF0u;
label_208af0:
    // 0x208af0: 0xc048d30  jal         func_1234C0
label_208af4:
    if (ctx->pc == 0x208AF4u) {
        ctx->pc = 0x208AF8u;
        goto label_208af8;
    }
    ctx->pc = 0x208AF0u;
    SET_GPR_U32(ctx, 31, 0x208AF8u);
    ctx->pc = 0x1234C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1234C0u, 0x208AF0u, 0x208AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208AF8u;
label_208af8:
    // 0x208af8: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x208af8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_208afc:
    // 0x208afc: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x208afcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_208b00:
    // 0x208b00: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x208b00u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_208b04:
    // 0x208b04: 0x24070100  addiu       $a3, $zero, 0x100
    ctx->pc = 0x208b04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_208b08:
    // 0x208b08: 0xc04f7fc  jal         func_13DFF0
label_208b0c:
    if (ctx->pc == 0x208B0Cu) {
        ctx->pc = 0x208B10u;
        goto label_208b10;
    }
    ctx->pc = 0x208B08u;
    SET_GPR_U32(ctx, 31, 0x208B10u);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x208B08u, 0x208B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208B10u;
label_208b10:
    // 0x208b10: 0x10000075  b           . + 4 + (0x75 << 2)
label_208b14:
    if (ctx->pc == 0x208B14u) {
        ctx->pc = 0x208B18u;
        goto label_208b18;
    }
    ctx->pc = 0x208B10u;
    {
        const bool branch_taken_0x208b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x208b10) {
            ctx->pc = 0x208CE8u;
            goto label_208ce8;
        }
    }
    ctx->pc = 0x208B18u;
label_208b18:
    // 0x208b18: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x208b18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
label_208b1c:
    // 0x208b1c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x208b1cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_208b20:
    // 0x208b20: 0x0  nop
    ctx->pc = 0x208b20u;
    // NOP
label_208b24:
    // 0x208b24: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x208b24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_208b28:
    // 0x208b28: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x208b28u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_208b2c:
    // 0x208b2c: 0x0  nop
    ctx->pc = 0x208b2cu;
    // NOP
label_208b30:
    // 0x208b30: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x208b30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
label_208b34:
    // 0x208b34: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x208b34u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_208b38:
    // 0x208b38: 0x0  nop
    ctx->pc = 0x208b38u;
    // NOP
label_208b3c:
    // 0x208b3c: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x208b3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
label_208b40:
    // 0x208b40: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x208b40u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_208b44:
    // 0x208b44: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x208b44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_208b48:
    // 0x208b48: 0xc04dee4  jal         func_137B90
label_208b4c:
    if (ctx->pc == 0x208B4Cu) {
        ctx->pc = 0x208B50u;
        goto label_208b50;
    }
    ctx->pc = 0x208B48u;
    SET_GPR_U32(ctx, 31, 0x208B50u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x208B48u, 0x208B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208B50u;
label_208b50:
    // 0x208b50: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x208b50u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_208b54:
    // 0x208b54: 0xc04e338  jal         func_138CE0
label_208b58:
    if (ctx->pc == 0x208B58u) {
        ctx->pc = 0x208B5Cu;
        goto label_208b5c;
    }
    ctx->pc = 0x208B54u;
    SET_GPR_U32(ctx, 31, 0x208B5Cu);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x208B54u, 0x208B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208B5Cu;
label_208b5c:
    // 0x208b5c: 0x10000062  b           . + 4 + (0x62 << 2)
label_208b60:
    if (ctx->pc == 0x208B60u) {
        ctx->pc = 0x208B64u;
        goto label_208b64;
    }
    ctx->pc = 0x208B5Cu;
    {
        const bool branch_taken_0x208b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x208b5c) {
            ctx->pc = 0x208CE8u;
            goto label_208ce8;
        }
    }
    ctx->pc = 0x208B64u;
label_208b64:
    // 0x208b64: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x208b64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
label_208b68:
    // 0x208b68: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x208b68u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_208b6c:
    // 0x208b6c: 0x0  nop
    ctx->pc = 0x208b6cu;
    // NOP
label_208b70:
    // 0x208b70: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x208b70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_208b74:
    // 0x208b74: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x208b74u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_208b78:
    // 0x208b78: 0x0  nop
    ctx->pc = 0x208b78u;
    // NOP
label_208b7c:
    // 0x208b7c: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x208b7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
label_208b80:
    // 0x208b80: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x208b80u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_208b84:
    // 0x208b84: 0x0  nop
    ctx->pc = 0x208b84u;
    // NOP
label_208b88:
    // 0x208b88: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x208b88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
label_208b8c:
    // 0x208b8c: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x208b8cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_208b90:
    // 0x208b90: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x208b90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_208b94:
    // 0x208b94: 0xc04dee4  jal         func_137B90
label_208b98:
    if (ctx->pc == 0x208B98u) {
        ctx->pc = 0x208B9Cu;
        goto label_208b9c;
    }
    ctx->pc = 0x208B94u;
    SET_GPR_U32(ctx, 31, 0x208B9Cu);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x208B94u, 0x208B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208B9Cu;
label_208b9c:
    // 0x208b9c: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x208b9cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_208ba0:
    // 0x208ba0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x208ba0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_208ba4:
    // 0x208ba4: 0xc04f7dc  jal         func_13DF70
label_208ba8:
    if (ctx->pc == 0x208BA8u) {
        ctx->pc = 0x208BACu;
        goto label_208bac;
    }
    ctx->pc = 0x208BA4u;
    SET_GPR_U32(ctx, 31, 0x208BACu);
    ctx->pc = 0x13DF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DF70u, 0x208BA4u, 0x208BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208BACu;
label_208bac:
    // 0x208bac: 0x1000004e  b           . + 4 + (0x4E << 2)
label_208bb0:
    if (ctx->pc == 0x208BB0u) {
        ctx->pc = 0x208BB4u;
        goto label_208bb4;
    }
    ctx->pc = 0x208BACu;
    {
        const bool branch_taken_0x208bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x208bac) {
            ctx->pc = 0x208CE8u;
            goto label_208ce8;
        }
    }
    ctx->pc = 0x208BB4u;
label_208bb4:
    // 0x208bb4: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x208bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
label_208bb8:
    // 0x208bb8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x208bb8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_208bbc:
    // 0x208bbc: 0x0  nop
    ctx->pc = 0x208bbcu;
    // NOP
label_208bc0:
    // 0x208bc0: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x208bc0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_208bc4:
    // 0x208bc4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x208bc4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_208bc8:
    // 0x208bc8: 0x0  nop
    ctx->pc = 0x208bc8u;
    // NOP
label_208bcc:
    // 0x208bcc: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x208bccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
label_208bd0:
    // 0x208bd0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x208bd0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_208bd4:
    // 0x208bd4: 0x0  nop
    ctx->pc = 0x208bd4u;
    // NOP
label_208bd8:
    // 0x208bd8: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x208bd8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
label_208bdc:
    // 0x208bdc: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x208bdcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_208be0:
    // 0x208be0: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x208be0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_208be4:
    // 0x208be4: 0xc04dee4  jal         func_137B90
label_208be8:
    if (ctx->pc == 0x208BE8u) {
        ctx->pc = 0x208BECu;
        goto label_208bec;
    }
    ctx->pc = 0x208BE4u;
    SET_GPR_U32(ctx, 31, 0x208BECu);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x208BE4u, 0x208BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208BECu;
label_208bec:
    // 0x208bec: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x208becu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_208bf0:
    // 0x208bf0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x208bf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_208bf4:
    // 0x208bf4: 0xc04e648  jal         func_139920
label_208bf8:
    if (ctx->pc == 0x208BF8u) {
        ctx->pc = 0x208BFCu;
        goto label_208bfc;
    }
    ctx->pc = 0x208BF4u;
    SET_GPR_U32(ctx, 31, 0x208BFCu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x208BF4u, 0x208BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208BFCu;
label_208bfc:
    // 0x208bfc: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x208bfcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_208c00:
    // 0x208c00: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x208c00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_208c04:
    // 0x208c04: 0xc04f7dc  jal         func_13DF70
label_208c08:
    if (ctx->pc == 0x208C08u) {
        ctx->pc = 0x208C0Cu;
        goto label_208c0c;
    }
    ctx->pc = 0x208C04u;
    SET_GPR_U32(ctx, 31, 0x208C0Cu);
    ctx->pc = 0x13DF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DF70u, 0x208C04u, 0x208C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208C0Cu;
label_208c0c:
    // 0x208c0c: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x208c0cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_208c10:
    // 0x208c10: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x208c10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_208c14:
    // 0x208c14: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x208c14u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_208c18:
    // 0x208c18: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x208c18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
label_208c1c:
    // 0x208c1c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x208c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
label_208c20:
    // 0x208c20: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x208c20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_208c24:
    // 0x208c24: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x208c24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_208c28:
    // 0x208c28: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x208c28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_208c2c:
    // 0x208c2c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x208c2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_208c30:
    // 0x208c30: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x208c30u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
label_208c34:
    // 0x208c34: 0x1000002c  b           . + 4 + (0x2C << 2)
label_208c38:
    if (ctx->pc == 0x208C38u) {
        ctx->pc = 0x208C3Cu;
        goto label_208c3c;
    }
    ctx->pc = 0x208C34u;
    {
        const bool branch_taken_0x208c34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x208c34) {
            ctx->pc = 0x208CE8u;
            goto label_208ce8;
        }
    }
    ctx->pc = 0x208C3Cu;
label_208c3c:
    // 0x208c3c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x208c3cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_208c40:
    // 0x208c40: 0x0  nop
    ctx->pc = 0x208c40u;
    // NOP
label_208c44:
    // 0x208c44: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x208c44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_208c48:
    // 0x208c48: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x208c48u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_208c4c:
    // 0x208c4c: 0x0  nop
    ctx->pc = 0x208c4cu;
    // NOP
label_208c50:
    // 0x208c50: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x208c50u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
label_208c54:
    // 0x208c54: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x208c54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_208c58:
    // 0x208c58: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x208c58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_208c5c:
    // 0x208c5c: 0x0  nop
    ctx->pc = 0x208c5cu;
    // NOP
label_208c60:
    // 0x208c60: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x208c60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
label_208c64:
    // 0x208c64: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x208c64u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_208c68:
    // 0x208c68: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x208c68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_208c6c:
    // 0x208c6c: 0xc04dee4  jal         func_137B90
label_208c70:
    if (ctx->pc == 0x208C70u) {
        ctx->pc = 0x208C74u;
        goto label_208c74;
    }
    ctx->pc = 0x208C6Cu;
    SET_GPR_U32(ctx, 31, 0x208C74u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x208C6Cu, 0x208C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208C74u;
label_208c74:
    // 0x208c74: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x208c74u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_208c78:
    // 0x208c78: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x208c78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_208c7c:
    // 0x208c7c: 0xc04e648  jal         func_139920
label_208c80:
    if (ctx->pc == 0x208C80u) {
        ctx->pc = 0x208C84u;
        goto label_208c84;
    }
    ctx->pc = 0x208C7Cu;
    SET_GPR_U32(ctx, 31, 0x208C84u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x208C7Cu, 0x208C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208C84u;
label_208c84:
    // 0x208c84: 0x10000018  b           . + 4 + (0x18 << 2)
label_208c88:
    if (ctx->pc == 0x208C88u) {
        ctx->pc = 0x208C8Cu;
        goto label_208c8c;
    }
    ctx->pc = 0x208C84u;
    {
        const bool branch_taken_0x208c84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x208c84) {
            ctx->pc = 0x208CE8u;
            goto label_208ce8;
        }
    }
    ctx->pc = 0x208C8Cu;
label_208c8c:
    // 0x208c8c: 0xc048d30  jal         func_1234C0
label_208c90:
    if (ctx->pc == 0x208C90u) {
        ctx->pc = 0x208C94u;
        goto label_208c94;
    }
    ctx->pc = 0x208C8Cu;
    SET_GPR_U32(ctx, 31, 0x208C94u);
    ctx->pc = 0x1234C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1234C0u, 0x208C8Cu, 0x208C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208C94u;
label_208c94:
    // 0x208c94: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x208c94u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_208c98:
    // 0x208c98: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x208c98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_208c9c:
    // 0x208c9c: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x208c9cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_208ca0:
    // 0x208ca0: 0x240700a0  addiu       $a3, $zero, 0xA0
    ctx->pc = 0x208ca0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
label_208ca4:
    // 0x208ca4: 0xc04f7fc  jal         func_13DFF0
label_208ca8:
    if (ctx->pc == 0x208CA8u) {
        ctx->pc = 0x208CACu;
        goto label_208cac;
    }
    ctx->pc = 0x208CA4u;
    SET_GPR_U32(ctx, 31, 0x208CACu);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x208CA4u, 0x208CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208CACu;
label_208cac:
    // 0x208cac: 0x1000000e  b           . + 4 + (0xE << 2)
label_208cb0:
    if (ctx->pc == 0x208CB0u) {
        ctx->pc = 0x208CB4u;
        goto label_208cb4;
    }
    ctx->pc = 0x208CACu;
    {
        const bool branch_taken_0x208cac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x208cac) {
            ctx->pc = 0x208CE8u;
            goto label_208ce8;
        }
    }
    ctx->pc = 0x208CB4u;
label_208cb4:
    // 0x208cb4: 0xc048d30  jal         func_1234C0
label_208cb8:
    if (ctx->pc == 0x208CB8u) {
        ctx->pc = 0x208CBCu;
        goto label_208cbc;
    }
    ctx->pc = 0x208CB4u;
    SET_GPR_U32(ctx, 31, 0x208CBCu);
    ctx->pc = 0x1234C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1234C0u, 0x208CB4u, 0x208CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208CBCu;
label_208cbc:
    // 0x208cbc: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x208cbcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_208cc0:
    // 0x208cc0: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x208cc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_208cc4:
    // 0x208cc4: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x208cc4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_208cc8:
    // 0x208cc8: 0x240700a0  addiu       $a3, $zero, 0xA0
    ctx->pc = 0x208cc8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
label_208ccc:
    // 0x208ccc: 0xc04f7fc  jal         func_13DFF0
label_208cd0:
    if (ctx->pc == 0x208CD0u) {
        ctx->pc = 0x208CD4u;
        goto label_208cd4;
    }
    ctx->pc = 0x208CCCu;
    SET_GPR_U32(ctx, 31, 0x208CD4u);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x208CCCu, 0x208CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208CD4u;
label_208cd4:
    // 0x208cd4: 0x10000004  b           . + 4 + (0x4 << 2)
label_208cd8:
    if (ctx->pc == 0x208CD8u) {
        ctx->pc = 0x208CDCu;
        goto label_208cdc;
    }
    ctx->pc = 0x208CD4u;
    {
        const bool branch_taken_0x208cd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x208cd4) {
            ctx->pc = 0x208CE8u;
            goto label_208ce8;
        }
    }
    ctx->pc = 0x208CDCu;
label_208cdc:
    // 0x208cdc: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x208cdcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
label_208ce0:
    // 0x208ce0: 0xc04e338  jal         func_138CE0
label_208ce4:
    if (ctx->pc == 0x208CE4u) {
        ctx->pc = 0x208CE8u;
        goto label_208ce8;
    }
    ctx->pc = 0x208CE0u;
    SET_GPR_U32(ctx, 31, 0x208CE8u);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x208CE0u, 0x208CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208CE8u;
label_208ce8:
    // 0x208ce8: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x208ce8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_208cec:
    // 0x208cec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x208cecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_208cf0:
    // 0x208cf0: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x208cf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_208cf4:
    // 0x208cf4: 0x3e00008  jr          $ra
label_208cf8:
    if (ctx->pc == 0x208CF8u) {
        ctx->pc = 0x208CFCu;
        goto label_208cfc;
    }
    ctx->pc = 0x208CF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x208CF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x208CFCu;
label_208cfc:
    // 0x208cfc: 0x0  nop
    ctx->pc = 0x208cfcu;
    // NOP
    ctx->pc = 0x208d00u;
}
