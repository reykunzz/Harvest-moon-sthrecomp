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

// Function: sub_002636B0
// Address: 0x2636b0 - 0x263d18
void sub_002636B0_0x2636b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002636B0_0x2636b0");
#endif

    switch (ctx->pc) {
        case 0x2636b0u: goto label_2636b0;
        case 0x2636b4u: goto label_2636b4;
        case 0x2636b8u: goto label_2636b8;
        case 0x2636bcu: goto label_2636bc;
        case 0x2636c0u: goto label_2636c0;
        case 0x2636c4u: goto label_2636c4;
        case 0x2636c8u: goto label_2636c8;
        case 0x2636ccu: goto label_2636cc;
        case 0x2636d0u: goto label_2636d0;
        case 0x2636d4u: goto label_2636d4;
        case 0x2636d8u: goto label_2636d8;
        case 0x2636dcu: goto label_2636dc;
        case 0x2636e0u: goto label_2636e0;
        case 0x2636e4u: goto label_2636e4;
        case 0x2636e8u: goto label_2636e8;
        case 0x2636ecu: goto label_2636ec;
        case 0x2636f0u: goto label_2636f0;
        case 0x2636f4u: goto label_2636f4;
        case 0x2636f8u: goto label_2636f8;
        case 0x2636fcu: goto label_2636fc;
        case 0x263700u: goto label_263700;
        case 0x263704u: goto label_263704;
        case 0x263708u: goto label_263708;
        case 0x26370cu: goto label_26370c;
        case 0x263710u: goto label_263710;
        case 0x263714u: goto label_263714;
        case 0x263718u: goto label_263718;
        case 0x26371cu: goto label_26371c;
        case 0x263720u: goto label_263720;
        case 0x263724u: goto label_263724;
        case 0x263728u: goto label_263728;
        case 0x26372cu: goto label_26372c;
        case 0x263730u: goto label_263730;
        case 0x263734u: goto label_263734;
        case 0x263738u: goto label_263738;
        case 0x26373cu: goto label_26373c;
        case 0x263740u: goto label_263740;
        case 0x263744u: goto label_263744;
        case 0x263748u: goto label_263748;
        case 0x26374cu: goto label_26374c;
        case 0x263750u: goto label_263750;
        case 0x263754u: goto label_263754;
        case 0x263758u: goto label_263758;
        case 0x26375cu: goto label_26375c;
        case 0x263760u: goto label_263760;
        case 0x263764u: goto label_263764;
        case 0x263768u: goto label_263768;
        case 0x26376cu: goto label_26376c;
        case 0x263770u: goto label_263770;
        case 0x263774u: goto label_263774;
        case 0x263778u: goto label_263778;
        case 0x26377cu: goto label_26377c;
        case 0x263780u: goto label_263780;
        case 0x263784u: goto label_263784;
        case 0x263788u: goto label_263788;
        case 0x26378cu: goto label_26378c;
        case 0x263790u: goto label_263790;
        case 0x263794u: goto label_263794;
        case 0x263798u: goto label_263798;
        case 0x26379cu: goto label_26379c;
        case 0x2637a0u: goto label_2637a0;
        case 0x2637a4u: goto label_2637a4;
        case 0x2637a8u: goto label_2637a8;
        case 0x2637acu: goto label_2637ac;
        case 0x2637b0u: goto label_2637b0;
        case 0x2637b4u: goto label_2637b4;
        case 0x2637b8u: goto label_2637b8;
        case 0x2637bcu: goto label_2637bc;
        case 0x2637c0u: goto label_2637c0;
        case 0x2637c4u: goto label_2637c4;
        case 0x2637c8u: goto label_2637c8;
        case 0x2637ccu: goto label_2637cc;
        case 0x2637d0u: goto label_2637d0;
        case 0x2637d4u: goto label_2637d4;
        case 0x2637d8u: goto label_2637d8;
        case 0x2637dcu: goto label_2637dc;
        case 0x2637e0u: goto label_2637e0;
        case 0x2637e4u: goto label_2637e4;
        case 0x2637e8u: goto label_2637e8;
        case 0x2637ecu: goto label_2637ec;
        case 0x2637f0u: goto label_2637f0;
        case 0x2637f4u: goto label_2637f4;
        case 0x2637f8u: goto label_2637f8;
        case 0x2637fcu: goto label_2637fc;
        case 0x263800u: goto label_263800;
        case 0x263804u: goto label_263804;
        case 0x263808u: goto label_263808;
        case 0x26380cu: goto label_26380c;
        case 0x263810u: goto label_263810;
        case 0x263814u: goto label_263814;
        case 0x263818u: goto label_263818;
        case 0x26381cu: goto label_26381c;
        case 0x263820u: goto label_263820;
        case 0x263824u: goto label_263824;
        case 0x263828u: goto label_263828;
        case 0x26382cu: goto label_26382c;
        case 0x263830u: goto label_263830;
        case 0x263834u: goto label_263834;
        case 0x263838u: goto label_263838;
        case 0x26383cu: goto label_26383c;
        case 0x263840u: goto label_263840;
        case 0x263844u: goto label_263844;
        case 0x263848u: goto label_263848;
        case 0x26384cu: goto label_26384c;
        case 0x263850u: goto label_263850;
        case 0x263854u: goto label_263854;
        case 0x263858u: goto label_263858;
        case 0x26385cu: goto label_26385c;
        case 0x263860u: goto label_263860;
        case 0x263864u: goto label_263864;
        case 0x263868u: goto label_263868;
        case 0x26386cu: goto label_26386c;
        case 0x263870u: goto label_263870;
        case 0x263874u: goto label_263874;
        case 0x263878u: goto label_263878;
        case 0x26387cu: goto label_26387c;
        case 0x263880u: goto label_263880;
        case 0x263884u: goto label_263884;
        case 0x263888u: goto label_263888;
        case 0x26388cu: goto label_26388c;
        case 0x263890u: goto label_263890;
        case 0x263894u: goto label_263894;
        case 0x263898u: goto label_263898;
        case 0x26389cu: goto label_26389c;
        case 0x2638a0u: goto label_2638a0;
        case 0x2638a4u: goto label_2638a4;
        case 0x2638a8u: goto label_2638a8;
        case 0x2638acu: goto label_2638ac;
        case 0x2638b0u: goto label_2638b0;
        case 0x2638b4u: goto label_2638b4;
        case 0x2638b8u: goto label_2638b8;
        case 0x2638bcu: goto label_2638bc;
        case 0x2638c0u: goto label_2638c0;
        case 0x2638c4u: goto label_2638c4;
        case 0x2638c8u: goto label_2638c8;
        case 0x2638ccu: goto label_2638cc;
        case 0x2638d0u: goto label_2638d0;
        case 0x2638d4u: goto label_2638d4;
        case 0x2638d8u: goto label_2638d8;
        case 0x2638dcu: goto label_2638dc;
        case 0x2638e0u: goto label_2638e0;
        case 0x2638e4u: goto label_2638e4;
        case 0x2638e8u: goto label_2638e8;
        case 0x2638ecu: goto label_2638ec;
        case 0x2638f0u: goto label_2638f0;
        case 0x2638f4u: goto label_2638f4;
        case 0x2638f8u: goto label_2638f8;
        case 0x2638fcu: goto label_2638fc;
        case 0x263900u: goto label_263900;
        case 0x263904u: goto label_263904;
        case 0x263908u: goto label_263908;
        case 0x26390cu: goto label_26390c;
        case 0x263910u: goto label_263910;
        case 0x263914u: goto label_263914;
        case 0x263918u: goto label_263918;
        case 0x26391cu: goto label_26391c;
        case 0x263920u: goto label_263920;
        case 0x263924u: goto label_263924;
        case 0x263928u: goto label_263928;
        case 0x26392cu: goto label_26392c;
        case 0x263930u: goto label_263930;
        case 0x263934u: goto label_263934;
        case 0x263938u: goto label_263938;
        case 0x26393cu: goto label_26393c;
        case 0x263940u: goto label_263940;
        case 0x263944u: goto label_263944;
        case 0x263948u: goto label_263948;
        case 0x26394cu: goto label_26394c;
        case 0x263950u: goto label_263950;
        case 0x263954u: goto label_263954;
        case 0x263958u: goto label_263958;
        case 0x26395cu: goto label_26395c;
        case 0x263960u: goto label_263960;
        case 0x263964u: goto label_263964;
        case 0x263968u: goto label_263968;
        case 0x26396cu: goto label_26396c;
        case 0x263970u: goto label_263970;
        case 0x263974u: goto label_263974;
        case 0x263978u: goto label_263978;
        case 0x26397cu: goto label_26397c;
        case 0x263980u: goto label_263980;
        case 0x263984u: goto label_263984;
        case 0x263988u: goto label_263988;
        case 0x26398cu: goto label_26398c;
        case 0x263990u: goto label_263990;
        case 0x263994u: goto label_263994;
        case 0x263998u: goto label_263998;
        case 0x26399cu: goto label_26399c;
        case 0x2639a0u: goto label_2639a0;
        case 0x2639a4u: goto label_2639a4;
        case 0x2639a8u: goto label_2639a8;
        case 0x2639acu: goto label_2639ac;
        case 0x2639b0u: goto label_2639b0;
        case 0x2639b4u: goto label_2639b4;
        case 0x2639b8u: goto label_2639b8;
        case 0x2639bcu: goto label_2639bc;
        case 0x2639c0u: goto label_2639c0;
        case 0x2639c4u: goto label_2639c4;
        case 0x2639c8u: goto label_2639c8;
        case 0x2639ccu: goto label_2639cc;
        case 0x2639d0u: goto label_2639d0;
        case 0x2639d4u: goto label_2639d4;
        case 0x2639d8u: goto label_2639d8;
        case 0x2639dcu: goto label_2639dc;
        case 0x2639e0u: goto label_2639e0;
        case 0x2639e4u: goto label_2639e4;
        case 0x2639e8u: goto label_2639e8;
        case 0x2639ecu: goto label_2639ec;
        case 0x2639f0u: goto label_2639f0;
        case 0x2639f4u: goto label_2639f4;
        case 0x2639f8u: goto label_2639f8;
        case 0x2639fcu: goto label_2639fc;
        case 0x263a00u: goto label_263a00;
        case 0x263a04u: goto label_263a04;
        case 0x263a08u: goto label_263a08;
        case 0x263a0cu: goto label_263a0c;
        case 0x263a10u: goto label_263a10;
        case 0x263a14u: goto label_263a14;
        case 0x263a18u: goto label_263a18;
        case 0x263a1cu: goto label_263a1c;
        case 0x263a20u: goto label_263a20;
        case 0x263a24u: goto label_263a24;
        case 0x263a28u: goto label_263a28;
        case 0x263a2cu: goto label_263a2c;
        case 0x263a30u: goto label_263a30;
        case 0x263a34u: goto label_263a34;
        case 0x263a38u: goto label_263a38;
        case 0x263a3cu: goto label_263a3c;
        case 0x263a40u: goto label_263a40;
        case 0x263a44u: goto label_263a44;
        case 0x263a48u: goto label_263a48;
        case 0x263a4cu: goto label_263a4c;
        case 0x263a50u: goto label_263a50;
        case 0x263a54u: goto label_263a54;
        case 0x263a58u: goto label_263a58;
        case 0x263a5cu: goto label_263a5c;
        case 0x263a60u: goto label_263a60;
        case 0x263a64u: goto label_263a64;
        case 0x263a68u: goto label_263a68;
        case 0x263a6cu: goto label_263a6c;
        case 0x263a70u: goto label_263a70;
        case 0x263a74u: goto label_263a74;
        case 0x263a78u: goto label_263a78;
        case 0x263a7cu: goto label_263a7c;
        case 0x263a80u: goto label_263a80;
        case 0x263a84u: goto label_263a84;
        case 0x263a88u: goto label_263a88;
        case 0x263a8cu: goto label_263a8c;
        case 0x263a90u: goto label_263a90;
        case 0x263a94u: goto label_263a94;
        case 0x263a98u: goto label_263a98;
        case 0x263a9cu: goto label_263a9c;
        case 0x263aa0u: goto label_263aa0;
        case 0x263aa4u: goto label_263aa4;
        case 0x263aa8u: goto label_263aa8;
        case 0x263aacu: goto label_263aac;
        case 0x263ab0u: goto label_263ab0;
        case 0x263ab4u: goto label_263ab4;
        case 0x263ab8u: goto label_263ab8;
        case 0x263abcu: goto label_263abc;
        case 0x263ac0u: goto label_263ac0;
        case 0x263ac4u: goto label_263ac4;
        case 0x263ac8u: goto label_263ac8;
        case 0x263accu: goto label_263acc;
        case 0x263ad0u: goto label_263ad0;
        case 0x263ad4u: goto label_263ad4;
        case 0x263ad8u: goto label_263ad8;
        case 0x263adcu: goto label_263adc;
        case 0x263ae0u: goto label_263ae0;
        case 0x263ae4u: goto label_263ae4;
        case 0x263ae8u: goto label_263ae8;
        case 0x263aecu: goto label_263aec;
        case 0x263af0u: goto label_263af0;
        case 0x263af4u: goto label_263af4;
        case 0x263af8u: goto label_263af8;
        case 0x263afcu: goto label_263afc;
        case 0x263b00u: goto label_263b00;
        case 0x263b04u: goto label_263b04;
        case 0x263b08u: goto label_263b08;
        case 0x263b0cu: goto label_263b0c;
        case 0x263b10u: goto label_263b10;
        case 0x263b14u: goto label_263b14;
        case 0x263b18u: goto label_263b18;
        case 0x263b1cu: goto label_263b1c;
        case 0x263b20u: goto label_263b20;
        case 0x263b24u: goto label_263b24;
        case 0x263b28u: goto label_263b28;
        case 0x263b2cu: goto label_263b2c;
        case 0x263b30u: goto label_263b30;
        case 0x263b34u: goto label_263b34;
        case 0x263b38u: goto label_263b38;
        case 0x263b3cu: goto label_263b3c;
        case 0x263b40u: goto label_263b40;
        case 0x263b44u: goto label_263b44;
        case 0x263b48u: goto label_263b48;
        case 0x263b4cu: goto label_263b4c;
        case 0x263b50u: goto label_263b50;
        case 0x263b54u: goto label_263b54;
        case 0x263b58u: goto label_263b58;
        case 0x263b5cu: goto label_263b5c;
        case 0x263b60u: goto label_263b60;
        case 0x263b64u: goto label_263b64;
        case 0x263b68u: goto label_263b68;
        case 0x263b6cu: goto label_263b6c;
        case 0x263b70u: goto label_263b70;
        case 0x263b74u: goto label_263b74;
        case 0x263b78u: goto label_263b78;
        case 0x263b7cu: goto label_263b7c;
        case 0x263b80u: goto label_263b80;
        case 0x263b84u: goto label_263b84;
        case 0x263b88u: goto label_263b88;
        case 0x263b8cu: goto label_263b8c;
        case 0x263b90u: goto label_263b90;
        case 0x263b94u: goto label_263b94;
        case 0x263b98u: goto label_263b98;
        case 0x263b9cu: goto label_263b9c;
        case 0x263ba0u: goto label_263ba0;
        case 0x263ba4u: goto label_263ba4;
        case 0x263ba8u: goto label_263ba8;
        case 0x263bacu: goto label_263bac;
        case 0x263bb0u: goto label_263bb0;
        case 0x263bb4u: goto label_263bb4;
        case 0x263bb8u: goto label_263bb8;
        case 0x263bbcu: goto label_263bbc;
        case 0x263bc0u: goto label_263bc0;
        case 0x263bc4u: goto label_263bc4;
        case 0x263bc8u: goto label_263bc8;
        case 0x263bccu: goto label_263bcc;
        case 0x263bd0u: goto label_263bd0;
        case 0x263bd4u: goto label_263bd4;
        case 0x263bd8u: goto label_263bd8;
        case 0x263bdcu: goto label_263bdc;
        case 0x263be0u: goto label_263be0;
        case 0x263be4u: goto label_263be4;
        case 0x263be8u: goto label_263be8;
        case 0x263becu: goto label_263bec;
        case 0x263bf0u: goto label_263bf0;
        case 0x263bf4u: goto label_263bf4;
        case 0x263bf8u: goto label_263bf8;
        case 0x263bfcu: goto label_263bfc;
        case 0x263c00u: goto label_263c00;
        case 0x263c04u: goto label_263c04;
        case 0x263c08u: goto label_263c08;
        case 0x263c0cu: goto label_263c0c;
        case 0x263c10u: goto label_263c10;
        case 0x263c14u: goto label_263c14;
        case 0x263c18u: goto label_263c18;
        case 0x263c1cu: goto label_263c1c;
        case 0x263c20u: goto label_263c20;
        case 0x263c24u: goto label_263c24;
        case 0x263c28u: goto label_263c28;
        case 0x263c2cu: goto label_263c2c;
        case 0x263c30u: goto label_263c30;
        case 0x263c34u: goto label_263c34;
        case 0x263c38u: goto label_263c38;
        case 0x263c3cu: goto label_263c3c;
        case 0x263c40u: goto label_263c40;
        case 0x263c44u: goto label_263c44;
        case 0x263c48u: goto label_263c48;
        case 0x263c4cu: goto label_263c4c;
        case 0x263c50u: goto label_263c50;
        case 0x263c54u: goto label_263c54;
        case 0x263c58u: goto label_263c58;
        case 0x263c5cu: goto label_263c5c;
        case 0x263c60u: goto label_263c60;
        case 0x263c64u: goto label_263c64;
        case 0x263c68u: goto label_263c68;
        case 0x263c6cu: goto label_263c6c;
        case 0x263c70u: goto label_263c70;
        case 0x263c74u: goto label_263c74;
        case 0x263c78u: goto label_263c78;
        case 0x263c7cu: goto label_263c7c;
        case 0x263c80u: goto label_263c80;
        case 0x263c84u: goto label_263c84;
        case 0x263c88u: goto label_263c88;
        case 0x263c8cu: goto label_263c8c;
        case 0x263c90u: goto label_263c90;
        case 0x263c94u: goto label_263c94;
        case 0x263c98u: goto label_263c98;
        case 0x263c9cu: goto label_263c9c;
        case 0x263ca0u: goto label_263ca0;
        case 0x263ca4u: goto label_263ca4;
        case 0x263ca8u: goto label_263ca8;
        case 0x263cacu: goto label_263cac;
        case 0x263cb0u: goto label_263cb0;
        case 0x263cb4u: goto label_263cb4;
        case 0x263cb8u: goto label_263cb8;
        case 0x263cbcu: goto label_263cbc;
        case 0x263cc0u: goto label_263cc0;
        case 0x263cc4u: goto label_263cc4;
        case 0x263cc8u: goto label_263cc8;
        case 0x263cccu: goto label_263ccc;
        case 0x263cd0u: goto label_263cd0;
        case 0x263cd4u: goto label_263cd4;
        case 0x263cd8u: goto label_263cd8;
        case 0x263cdcu: goto label_263cdc;
        case 0x263ce0u: goto label_263ce0;
        case 0x263ce4u: goto label_263ce4;
        case 0x263ce8u: goto label_263ce8;
        case 0x263cecu: goto label_263cec;
        case 0x263cf0u: goto label_263cf0;
        case 0x263cf4u: goto label_263cf4;
        case 0x263cf8u: goto label_263cf8;
        case 0x263cfcu: goto label_263cfc;
        case 0x263d00u: goto label_263d00;
        case 0x263d04u: goto label_263d04;
        case 0x263d08u: goto label_263d08;
        case 0x263d0cu: goto label_263d0c;
        case 0x263d10u: goto label_263d10;
        case 0x263d14u: goto label_263d14;
        default: break;
    }

    ctx->pc = 0x2636b0u;

label_2636b0:
    // 0x2636b0: 0x5f464947  .word       0x5F464947                   # bgtzl       $k0, . + 4 + (0x4947 << 2) # 00060000 <InstrIdType: CPU_NORMAL>
label_2636b4:
    if (ctx->pc == 0x2636B4u) {
        ctx->pc = 0x2636B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2636B0u;
        // 0x2636b4: 0x54415453  bnel        $v0, $at, . + 4 + (0x5453 << 2) (Delay Slot)
        // Likely branch instruction at 0x2636B4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x2636B8u;
        goto label_2636b8;
    }
    ctx->pc = 0x2636B0u;
    {
        const bool branch_taken_0x2636b0 = (GPR_S64(ctx, 26) > 0);
        if (branch_taken_0x2636b0) {
            ctx->pc = 0x2636B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2636B0u;
            // 0x2636b4: 0x54415453  bnel        $v0, $at, . + 4 + (0x5453 << 2) (Delay Slot)
            // Likely branch instruction at 0x2636B4 - Handled by branch logic
            ctx->in_delay_slot = false;
            ctx->pc = 0x275BD0u;
            return;
        }
    }
    ctx->pc = 0x2636B8u;
label_2636b8:
    // 0x2636b8: 0x3830253d  xori        $s0, $at, 0x253D
    ctx->pc = 0x2636b8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 1) ^ (uint64_t)(uint16_t)9533);
label_2636bc:
    // 0x2636bc: 0xa0d3e78  j           func_834F9E0
label_2636c0:
    if (ctx->pc == 0x2636C0u) {
        ctx->pc = 0x2636C4u;
        goto label_2636c4;
    }
    ctx->pc = 0x2636BCu;
    ctx->pc = 0x834F9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x834F9E0u, 0x2636BCu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2636C4u;
label_2636c4:
    // 0x2636c4: 0x0  nop
    ctx->pc = 0x2636c4u;
    // NOP
label_2636c8:
    // 0x2636c8: 0x47656373  .word       0x47656373                   # INVALID     $k1, $a1, 0x6373 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x2636c8u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1B, function 0x33 at 0x2636C8 raw=0x47656373");
label_2636cc:
    // 0x2636cc: 0x6e795373  ldr         $t9, 0x5373($s3)
    ctx->pc = 0x2636ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 21363); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 25, (GPR_U64(ctx, 25) & keepMask) | (mem >> shift)); }
label_2636d0:
    // 0x2636d0: 0x74615063  .word       0x74615063                   # INVALID     $v1, $at, 0x5063 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x2636d0u;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x2636D0 raw=0x74615063");
label_2636d4:
    // 0x2636d4: 0x44203a68  .word       0x44203A68                   # dmfc1       $zero, $f7 # 00000268 <InstrIdType: R5900_COP1>
    ctx->pc = 0x2636d4u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1, function 0x28 at 0x2636D4 raw=0x44203A68");
label_2636d8:
    // 0x2636d8: 0x4320414d  .word       0x4320414D                   # INVALID     $t9, $zero, 0x414D # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x2636d8u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x19 at 0x2636D8 raw=0x4320414D");
label_2636dc:
    // 0x2636dc: 0x20322e68  addi        $s2, $at, 0x2E68
    ctx->pc = 0x2636dcu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 1), (int32_t)11880, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 18, (int32_t)tmp); }
label_2636e0:
    // 0x2636e0: 0x73656f64  .word       0x73656F64                   # INVALID     $k1, $a1, 0x6F64 # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x2636e0u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x24 at 0x2636E0 raw=0x73656F64");
label_2636e4:
    // 0x2636e4: 0x746f6e20  .word       0x746F6E20                   # INVALID     $v1, $t7, 0x6E20 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x2636e4u;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x2636E4 raw=0x746F6E20");
label_2636e8:
    // 0x2636e8: 0x72657420  .word       0x72657420                   # madd1       $t6, $s3, $a1 # 00000400 <InstrIdType: R5900_MMI>
    ctx->pc = 0x2636e8u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi1, ctx->lo1); int64_t prod = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 5); int64_t result = acc + prod; ctx->lo1 = Ps2SignExt32ToU64((uint32_t)result); ctx->hi1 = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_2636ec:
    // 0x2636ec: 0x616e696d  daddi       $t6, $t3, 0x696D
    ctx->pc = 0x2636ecu;
    { int64_t src = (int64_t)GPR_S64(ctx, 11); int64_t imm = (int64_t)(int32_t)26989; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 14, res); }
label_2636f0:
    // 0x2636f0: 0xa0d6574  j           func_83595D0
label_2636f4:
    if (ctx->pc == 0x2636F4u) {
        ctx->pc = 0x2636F8u;
        goto label_2636f8;
    }
    ctx->pc = 0x2636F0u;
    ctx->pc = 0x83595D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83595D0u, 0x2636F0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2636F8u;
label_2636f8:
    // 0x2636f8: 0x47656373  .word       0x47656373                   # INVALID     $k1, $a1, 0x6373 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x2636f8u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1B, function 0x33 at 0x2636F8 raw=0x47656373");
label_2636fc:
    // 0x2636fc: 0x6e795373  ldr         $t9, 0x5373($s3)
    ctx->pc = 0x2636fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 21363); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 25, (GPR_U64(ctx, 25) & keepMask) | (mem >> shift)); }
label_263700:
    // 0x263700: 0x74615063  .word       0x74615063                   # INVALID     $v1, $at, 0x5063 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x263700u;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x263700 raw=0x74615063");
label_263704:
    // 0x263704: 0x56203a68  bnel        $s1, $zero, . + 4 + (0x3A68 << 2)
label_263708:
    if (ctx->pc == 0x263708u) {
        ctx->pc = 0x263708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263704u;
        // 0x263708: 0x20314649  addi        $s1, $at, 0x4649 (Delay Slot)
        { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 1), (int32_t)17993, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 17, (int32_t)tmp); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x26370Cu;
        goto label_26370c;
    }
    ctx->pc = 0x263704u;
    {
        const bool branch_taken_0x263704 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x263704) {
            ctx->pc = 0x263708u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x263704u;
            // 0x263708: 0x20314649  addi        $s1, $at, 0x4649 (Delay Slot)
            { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 1), (int32_t)17993, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 17, (int32_t)tmp); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2720A8u;
            return;
        }
    }
    ctx->pc = 0x26370Cu;
label_26370c:
    // 0x26370c: 0x73656f64  .word       0x73656F64                   # INVALID     $k1, $a1, 0x6F64 # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x26370cu;
    throw std::runtime_error("Unhandled MMI instruction: function 0x24 at 0x26370C raw=0x73656F64");
label_263710:
    // 0x263710: 0x746f6e20  .word       0x746F6E20                   # INVALID     $v1, $t7, 0x6E20 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x263710u;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x263710 raw=0x746F6E20");
label_263714:
    // 0x263714: 0x72657420  .word       0x72657420                   # madd1       $t6, $s3, $a1 # 00000400 <InstrIdType: R5900_MMI>
    ctx->pc = 0x263714u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi1, ctx->lo1); int64_t prod = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 5); int64_t result = acc + prod; ctx->lo1 = Ps2SignExt32ToU64((uint32_t)result); ctx->hi1 = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_263718:
    // 0x263718: 0x616e696d  daddi       $t6, $t3, 0x696D
    ctx->pc = 0x263718u;
    { int64_t src = (int64_t)GPR_S64(ctx, 11); int64_t imm = (int64_t)(int32_t)26989; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 14, res); }
label_26371c:
    // 0x26371c: 0xa0d6574  j           func_83595D0
label_263720:
    if (ctx->pc == 0x263720u) {
        ctx->pc = 0x263724u;
        goto label_263724;
    }
    ctx->pc = 0x26371Cu;
    ctx->pc = 0x83595D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83595D0u, 0x26371Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x263724u;
label_263724:
    // 0x263724: 0x0  nop
    ctx->pc = 0x263724u;
    // NOP
label_263728:
    // 0x263728: 0x47656373  .word       0x47656373                   # INVALID     $k1, $a1, 0x6373 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x263728u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1B, function 0x33 at 0x263728 raw=0x47656373");
label_26372c:
    // 0x26372c: 0x6e795373  ldr         $t9, 0x5373($s3)
    ctx->pc = 0x26372cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 21363); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 25, (GPR_U64(ctx, 25) & keepMask) | (mem >> shift)); }
label_263730:
    // 0x263730: 0x74615063  .word       0x74615063                   # INVALID     $v1, $at, 0x5063 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x263730u;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x263730 raw=0x74615063");
label_263734:
    // 0x263734: 0x56203a68  bnel        $s1, $zero, . + 4 + (0x3A68 << 2)
label_263738:
    if (ctx->pc == 0x263738u) {
        ctx->pc = 0x263738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263734u;
        // 0x263738: 0x64203155  daddiu      $zero, $at, 0x3155 (Delay Slot)
        SET_GPR_S64(ctx, 0, (int64_t)GPR_S64(ctx, 1) + (int64_t)(int32_t)12629);
        ctx->in_delay_slot = false;
        ctx->pc = 0x26373Cu;
        goto label_26373c;
    }
    ctx->pc = 0x263734u;
    {
        const bool branch_taken_0x263734 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x263734) {
            ctx->pc = 0x263738u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x263734u;
            // 0x263738: 0x64203155  daddiu      $zero, $at, 0x3155 (Delay Slot)
            SET_GPR_S64(ctx, 0, (int64_t)GPR_S64(ctx, 1) + (int64_t)(int32_t)12629);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2720D8u;
            return;
        }
    }
    ctx->pc = 0x26373Cu;
label_26373c:
    // 0x26373c: 0x2073656f  addi        $s3, $v1, 0x656F
    ctx->pc = 0x26373cu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)25967, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 19, (int32_t)tmp); }
label_263740:
    // 0x263740: 0x20746f6e  addi        $s4, $v1, 0x6F6E
    ctx->pc = 0x263740u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)28526, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 20, (int32_t)tmp); }
label_263744:
    // 0x263744: 0x6d726574  ldr         $s2, 0x6574($t3)
    ctx->pc = 0x263744u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 25972); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 18, (GPR_U64(ctx, 18) & keepMask) | (mem >> shift)); }
label_263748:
    // 0x263748: 0x74616e69  .word       0x74616E69                   # INVALID     $v1, $at, 0x6E69 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x263748u;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x263748 raw=0x74616E69");
label_26374c:
    // 0x26374c: 0xa0d65  .word       0x000A0D65                   # or          $at, $zero, $t2 # 00000540 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26374cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | GPR_U64(ctx, 10));
label_263750:
    // 0x263750: 0x47656373  .word       0x47656373                   # INVALID     $k1, $a1, 0x6373 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x263750u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1B, function 0x33 at 0x263750 raw=0x47656373");
label_263754:
    // 0x263754: 0x6e795373  ldr         $t9, 0x5373($s3)
    ctx->pc = 0x263754u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 21363); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 25, (GPR_U64(ctx, 25) & keepMask) | (mem >> shift)); }
label_263758:
    // 0x263758: 0x74615063  .word       0x74615063                   # INVALID     $v1, $at, 0x5063 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x263758u;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x263758 raw=0x74615063");
label_26375c:
    // 0x26375c: 0x47203a68  .word       0x47203A68                   # INVALID     $t9, $zero, 0x3A68 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x26375cu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x19, function 0x28 at 0x26375C raw=0x47203A68");
label_263760:
    // 0x263760: 0x64204649  daddiu      $zero, $at, 0x4649
    ctx->pc = 0x263760u;
    SET_GPR_S64(ctx, 0, (int64_t)GPR_S64(ctx, 1) + (int64_t)(int32_t)17993);
label_263764:
    // 0x263764: 0x2073656f  addi        $s3, $v1, 0x656F
    ctx->pc = 0x263764u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)25967, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 19, (int32_t)tmp); }
label_263768:
    // 0x263768: 0x20746f6e  addi        $s4, $v1, 0x6F6E
    ctx->pc = 0x263768u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)28526, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 20, (int32_t)tmp); }
label_26376c:
    // 0x26376c: 0x6d726574  ldr         $s2, 0x6574($t3)
    ctx->pc = 0x26376cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 25972); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 18, (GPR_U64(ctx, 18) & keepMask) | (mem >> shift)); }
label_263770:
    // 0x263770: 0x74616e69  .word       0x74616E69                   # INVALID     $v1, $at, 0x6E69 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x263770u;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x263770 raw=0x74616E69");
label_263774:
    // 0x263774: 0xa0d65  .word       0x000A0D65                   # or          $at, $zero, $t2 # 00000540 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263774u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | GPR_U64(ctx, 10));
label_263778:
    // 0x263778: 0x6462696c  daddiu      $v0, $v1, 0x696C
    ctx->pc = 0x263778u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)26988);
label_26377c:
    // 0x26377c: 0x203a616d  addi        $k0, $at, 0x616D
    ctx->pc = 0x26377cu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 1), (int32_t)24941, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 26, (int32_t)tmp); }
label_263780:
    // 0x263780: 0x636e7973  daddi       $t6, $k1, 0x7973
    ctx->pc = 0x263780u;
    { int64_t src = (int64_t)GPR_S64(ctx, 27); int64_t imm = (int64_t)(int32_t)31091; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 14, res); }
label_263784:
    // 0x263784: 0x6d697420  ldr         $t1, 0x7420($t3)
    ctx->pc = 0x263784u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 29728); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
label_263788:
    // 0x263788: 0x74756f65  .word       0x74756F65                   # INVALID     $v1, $s5, 0x6F65 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x263788u;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x263788 raw=0x74756F65");
label_26378c:
    // 0x26378c: 0xa  movz        $zero, $zero, $zero
    ctx->pc = 0x26378cu;
    if (GPR_U64(ctx, 0) == 0) SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0));
label_263790:
    // 0x263790: 0x69202323  ldl         $zero, 0x2323($t1)
    ctx->pc = 0x263790u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8995); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 0, (GPR_U64(ctx, 0) & keepMask) | (mem << shift)); }
label_263794:
    // 0x263794: 0x7265746e  .word       0x7265746E                   # INVALID     $s3, $a1, 0x746E # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x263794u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x2E at 0x263794 raw=0x7265746E");
label_263798:
    // 0x263798: 0x206c656e  addi        $t4, $v1, 0x656E
    ctx->pc = 0x263798u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)25966, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 12, (int32_t)tmp); }
label_26379c:
    // 0x26379c: 0x6f727265  ldr         $s2, 0x7265($k1)
    ctx->pc = 0x26379cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 27), 29285); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 18, (GPR_U64(ctx, 18) & keepMask) | (mem >> shift)); }
label_2637a0:
    // 0x2637a0: 0x6e692072  ldr         $t1, 0x2072($s3)
    ctx->pc = 0x2637a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 8306); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
label_2637a4:
    // 0x2637a4: 0x62696c20  daddi       $t1, $s3, 0x6C20
    ctx->pc = 0x2637a4u;
    { int64_t src = (int64_t)GPR_S64(ctx, 19); int64_t imm = (int64_t)(int32_t)27680; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 9, res); }
label_2637a8:
    // 0x2637a8: 0x6e72656b  ldr         $s2, 0x656B($s3)
    ctx->pc = 0x2637a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 25963); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 18, (GPR_U64(ctx, 18) & keepMask) | (mem >> shift)); }
label_2637ac:
    // 0x2637ac: 0x21612e6c  addi        $at, $t3, 0x2E6C
    ctx->pc = 0x2637acu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 11), (int32_t)11884, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 1, (int32_t)tmp); }
label_2637b0:
    // 0x2637b0: 0xa  movz        $zero, $zero, $zero
    ctx->pc = 0x2637b0u;
    if (GPR_U64(ctx, 0) == 0) SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0));
label_2637b4:
    // 0x2637b4: 0x0  nop
    ctx->pc = 0x2637b4u;
    // NOP
label_2637b8:
    // 0x2637b8: 0x3a595454  xori        $t9, $s2, 0x5454
    ctx->pc = 0x2637b8u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)21588);
label_2637bc:
    // 0x2637bc: 0x63617020  daddi       $at, $k1, 0x7020
    ctx->pc = 0x2637bcu;
    { int64_t src = (int64_t)GPR_S64(ctx, 27); int64_t imm = (int64_t)(int32_t)28704; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 1, res); }
label_2637c0:
    // 0x2637c0: 0x2074656b  addi        $s4, $v1, 0x656B
    ctx->pc = 0x2637c0u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)25963, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 20, (int32_t)tmp); }
label_2637c4:
    // 0x2637c4: 0x657a6973  daddiu      $k0, $t3, 0x6973
    ctx->pc = 0x2637c4u;
    SET_GPR_S64(ctx, 26, (int64_t)GPR_S64(ctx, 11) + (int64_t)(int32_t)26995);
label_2637c8:
    // 0x2637c8: 0x72616c20  .word       0x72616C20                   # madd1       $t5, $s3, $at # 00000400 <InstrIdType: R5900_MMI>
    ctx->pc = 0x2637c8u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi1, ctx->lo1); int64_t prod = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 1); int64_t result = acc + prod; ctx->lo1 = Ps2SignExt32ToU64((uint32_t)result); ctx->hi1 = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 13, (int32_t)result); }
label_2637cc:
    // 0x2637cc: 0x20726567  addi        $s2, $v1, 0x6567
    ctx->pc = 0x2637ccu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)25959, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 18, (int32_t)tmp); }
label_2637d0:
    // 0x2637d0: 0x6e616874  ldr         $at, 0x6874($s3)
    ctx->pc = 0x2637d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 26740); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 1, (GPR_U64(ctx, 1) & keepMask) | (mem >> shift)); }
label_2637d4:
    // 0x2637d4: 0x70786520  .word       0x70786520                   # madd1       $t4, $v1, $t8 # 00000500 <InstrIdType: R5900_MMI>
    ctx->pc = 0x2637d4u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi1, ctx->lo1); int64_t prod = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 24); int64_t result = acc + prod; ctx->lo1 = Ps2SignExt32ToU64((uint32_t)result); ctx->hi1 = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 12, (int32_t)result); }
label_2637d8:
    // 0x2637d8: 0xa746365  j           func_9D18D94
label_2637dc:
    if (ctx->pc == 0x2637DCu) {
        ctx->pc = 0x2637E0u;
        goto label_2637e0;
    }
    ctx->pc = 0x2637D8u;
    ctx->pc = 0x9D18D94u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9D18D94u, 0x2637D8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2637E0u;
label_2637e0:
    // 0x2637e0: 0x3a595454  xori        $t9, $s2, 0x5454
    ctx->pc = 0x2637e0u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)21588);
label_2637e4:
    // 0x2637e4: 0x63657220  daddi       $a1, $k1, 0x7220
    ctx->pc = 0x2637e4u;
    { int64_t src = (int64_t)GPR_S64(ctx, 27); int64_t imm = (int64_t)(int32_t)29216; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 5, res); }
label_2637e8:
    // 0x2637e8: 0x65766965  daddiu      $s6, $t3, 0x6965
    ctx->pc = 0x2637e8u;
    SET_GPR_S64(ctx, 22, (int64_t)GPR_S64(ctx, 11) + (int64_t)(int32_t)26981);
label_2637ec:
    // 0x2637ec: 0x72726520  .word       0x72726520                   # madd1       $t4, $s3, $s2 # 00000500 <InstrIdType: R5900_MMI>
    ctx->pc = 0x2637ecu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi1, ctx->lo1); int64_t prod = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 18); int64_t result = acc + prod; ctx->lo1 = Ps2SignExt32ToU64((uint32_t)result); ctx->hi1 = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 12, (int32_t)result); }
label_2637f0:
    // 0x2637f0: 0x726f  .word       0x0000726F                   # dsubu       $t6, $zero, $zero # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2637f0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) - GPR_U64(ctx, 0));
label_2637f4:
    // 0x2637f4: 0x0  nop
    ctx->pc = 0x2637f4u;
    // NOP
label_2637f8:
    // 0x2637f8: 0x3a595454  xori        $t9, $s2, 0x5454
    ctx->pc = 0x2637f8u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)21588);
label_2637fc:
    // 0x2637fc: 0x6e657320  ldr         $a1, 0x7320($s3)
    ctx->pc = 0x2637fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 29472); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_263800:
    // 0x263800: 0x72652064  .word       0x72652064                   # INVALID     $s3, $a1, 0x2064 # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x263800u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x24 at 0x263800 raw=0x72652064");
label_263804:
    // 0x263804: 0x64252072  daddiu      $a1, $at, 0x2072
    ctx->pc = 0x263804u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 1) + (int64_t)(int32_t)8306);
label_263808:
    // 0x263808: 0xa  movz        $zero, $zero, $zero
    ctx->pc = 0x263808u;
    if (GPR_U64(ctx, 0) == 0) SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0));
label_26380c:
    // 0x26380c: 0x0  nop
    ctx->pc = 0x26380cu;
    // NOP
label_263810:
    // 0x263810: 0x3a595454  xori        $t9, $s2, 0x5454
    ctx->pc = 0x263810u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)21588);
label_263814:
    // 0x263814: 0x72726520  .word       0x72726520                   # madd1       $t4, $s3, $s2 # 00000500 <InstrIdType: R5900_MMI>
    ctx->pc = 0x263814u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi1, ctx->lo1); int64_t prod = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 18); int64_t result = acc + prod; ctx->lo1 = Ps2SignExt32ToU64((uint32_t)result); ctx->hi1 = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 12, (int32_t)result); }
label_263818:
    // 0x263818: 0x2d697420  sltiu       $t1, $t3, 0x7420
    ctx->pc = 0x263818u;
    SET_GPR_U64(ctx, 9, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)(int64_t)(int32_t)29728) ? 1 : 0);
label_26381c:
    // 0x26381c: 0x656c773e  daddiu      $t4, $t3, 0x773E
    ctx->pc = 0x26381cu;
    SET_GPR_S64(ctx, 12, (int64_t)GPR_S64(ctx, 11) + (int64_t)(int32_t)30526);
label_263820:
    // 0x263820: 0x30253d6e  andi        $a1, $at, 0x3D6E
    ctx->pc = 0x263820u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 1) & (uint64_t)(uint16_t)15726);
label_263824:
    // 0x263824: 0xa7838  dsll        $t7, $t2, 0
    ctx->pc = 0x263824u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 10) << 0);
label_263828:
    // 0x263828: 0x0  nop
    ctx->pc = 0x263828u;
    // NOP
label_26382c:
    // 0x26382c: 0x0  nop
    ctx->pc = 0x26382cu;
    // NOP
label_263830:
    // 0x263830: 0x64252e30  daddiu      $a1, $at, 0x2E30
    ctx->pc = 0x263830u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 1) + (int64_t)(int32_t)11824);
label_263834:
    // 0x263834: 0x0  nop
    ctx->pc = 0x263834u;
    // NOP
label_263838:
    // 0x263838: 0x64252b65  daddiu      $a1, $at, 0x2B65
    ctx->pc = 0x263838u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 1) + (int64_t)(int32_t)11109);
label_26383c:
    // 0x26383c: 0x0  nop
    ctx->pc = 0x26383cu;
    // NOP
label_263840:
    // 0x263840: 0x642565  .word       0x00642565                   # or          $a0, $v1, $a0 # 00000540 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263840u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
label_263844:
    // 0x263844: 0x0  nop
    ctx->pc = 0x263844u;
    // NOP
label_263848:
    // 0x263848: 0x9999999a  lwr         $t9, -0x6666($t4)
    ctx->pc = 0x263848u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 4294941082); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 25) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 25) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 25, merged64); }
label_26384c:
    // 0x26384c: 0x3fb99999  .word       0x3FB99999                   # lui         $t9, 0x9999 # 03A00000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x26384cu;
    SET_GPR_S32(ctx, 25, (int32_t)((uint32_t)39321 << 16));
label_263850:
    // 0x263850: 0x9999999a  lwr         $t9, -0x6666($t4)
    ctx->pc = 0x263850u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 4294941082); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 25) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 25) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 25, merged64); }
label_263854:
    // 0x263854: 0x3fb99999  .word       0x3FB99999                   # lui         $t9, 0x9999 # 03A00000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x263854u;
    SET_GPR_S32(ctx, 25, (int32_t)((uint32_t)39321 << 16));
label_263858:
    // 0x263858: 0x0  nop
    ctx->pc = 0x263858u;
    // NOP
label_26385c:
    // 0x26385c: 0x412e8480  .word       0x412E8480                   # INVALID     $t1, $t6, -0x7B80 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x26385cu;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x9 at 0x26385C raw=0x412E8480");
label_263860:
    // 0x263860: 0x103c54  .word       0x00103C54                   # dsllv       $a3, $s0, $zero # 00000440 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263860u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 16) << (GPR_U32(ctx, 0) & 0x3F));
label_263864:
    // 0x263864: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263864u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_263868:
    // 0x263868: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263868u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_26386c:
    // 0x26386c: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26386cu;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_263870:
    // 0x263870: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263870u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_263874:
    // 0x263874: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263874u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_263878:
    // 0x263878: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263878u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_26387c:
    // 0x26387c: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26387cu;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_263880:
    // 0x263880: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263880u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_263884:
    // 0x263884: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263884u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_263888:
    // 0x263888: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263888u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_26388c:
    // 0x26388c: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26388cu;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_263890:
    // 0x263890: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263890u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_263894:
    // 0x263894: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263894u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_263898:
    // 0x263898: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263898u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_26389c:
    // 0x26389c: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26389cu;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_2638a0:
    // 0x2638a0: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2638a0u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_2638a4:
    // 0x2638a4: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2638a4u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_2638a8:
    // 0x2638a8: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2638a8u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_2638ac:
    // 0x2638ac: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2638acu;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_2638b0:
    // 0x2638b0: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2638b0u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_2638b4:
    // 0x2638b4: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2638b4u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_2638b8:
    // 0x2638b8: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2638b8u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_2638bc:
    // 0x2638bc: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2638bcu;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_2638c0:
    // 0x2638c0: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2638c0u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_2638c4:
    // 0x2638c4: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2638c4u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_2638c8:
    // 0x2638c8: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2638c8u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_2638cc:
    // 0x2638cc: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2638ccu;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_2638d0:
    // 0x2638d0: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2638d0u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_2638d4:
    // 0x2638d4: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2638d4u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_2638d8:
    // 0x2638d8: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2638d8u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_2638dc:
    // 0x2638dc: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2638dcu;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_2638e0:
    // 0x2638e0: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2638e0u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_2638e4:
    // 0x2638e4: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2638e4u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_2638e8:
    // 0x2638e8: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2638e8u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_2638ec:
    // 0x2638ec: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2638ecu;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_2638f0:
    // 0x2638f0: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2638f0u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_2638f4:
    // 0x2638f4: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2638f4u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_2638f8:
    // 0x2638f8: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2638f8u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_2638fc:
    // 0x2638fc: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2638fcu;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_263900:
    // 0x263900: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263900u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_263904:
    // 0x263904: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263904u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_263908:
    // 0x263908: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263908u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_26390c:
    // 0x26390c: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26390cu;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_263910:
    // 0x263910: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263910u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_263914:
    // 0x263914: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263914u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_263918:
    // 0x263918: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263918u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_26391c:
    // 0x26391c: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26391cu;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_263920:
    // 0x263920: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263920u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_263924:
    // 0x263924: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263924u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_263928:
    // 0x263928: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263928u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_26392c:
    // 0x26392c: 0x104118  .word       0x00104118                   # mult        $t0, $zero, $s0 # 00000100 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x26392cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
label_263930:
    // 0x263930: 0x103e68  .word       0x00103E68                   # mfsa        $a3 # 00100640 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x263930u;
    SET_GPR_U32(ctx, 7, ctx->sa);
label_263934:
    // 0x263934: 0x104028  .word       0x00104028                   # mfsa        $t0 # 00100000 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x263934u;
    SET_GPR_U32(ctx, 8, ctx->sa);
label_263938:
    // 0x263938: 0x104028  .word       0x00104028                   # mfsa        $t0 # 00100000 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x263938u;
    SET_GPR_U32(ctx, 8, ctx->sa);
label_26393c:
    // 0x26393c: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26393cu;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_263940:
    // 0x263940: 0x103ce4  .word       0x00103CE4                   # and         $a3, $zero, $s0 # 000004C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263940u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) & GPR_U64(ctx, 16));
label_263944:
    // 0x263944: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263944u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_263948:
    // 0x263948: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263948u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_26394c:
    // 0x26394c: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26394cu;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_263950:
    // 0x263950: 0x103cd8  .word       0x00103CD8                   # mult        $a3, $zero, $s0 # 000004C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x263950u;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
label_263954:
    // 0x263954: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263954u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_263958:
    // 0x263958: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263958u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_26395c:
    // 0x26395c: 0x103cec  .word       0x00103CEC                   # dadd        $a3, $zero, $s0 # 000004C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26395cu;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 16); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 7, r); }
label_263960:
    // 0x263960: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263960u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_263964:
    // 0x263964: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263964u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_263968:
    // 0x263968: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263968u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_26396c:
    // 0x26396c: 0x104074  teq         $zero, $s0, 257
    ctx->pc = 0x26396cu;
    if (GPR_U64(ctx, 0) == GPR_U64(ctx, 16)) { runtime->handleTrap(rdram, ctx); }
label_263970:
    // 0x263970: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263970u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_263974:
    // 0x263974: 0x103f58  .word       0x00103F58                   # mult        $a3, $zero, $s0 # 00000740 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x263974u;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
label_263978:
    // 0x263978: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263978u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_26397c:
    // 0x26397c: 0x104160  .word       0x00104160                   # add         $t0, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26397cu;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 8, (int32_t)result);     } }
label_263980:
    // 0x263980: 0x103da8  .word       0x00103DA8                   # mfsa        $a3 # 00100580 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x263980u;
    SET_GPR_U32(ctx, 7, ctx->sa);
label_263984:
    // 0x263984: 0x0  nop
    ctx->pc = 0x263984u;
    // NOP
label_263988:
    // 0x263988: 0x0  nop
    ctx->pc = 0x263988u;
    // NOP
label_26398c:
    // 0x26398c: 0x0  nop
    ctx->pc = 0x26398cu;
    // NOP
label_263990:
    // 0x263990: 0x105ae0  .word       0x00105AE0                   # add         $t3, $zero, $s0 # 000002C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263990u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 11, (int32_t)result);     } }
label_263994:
    // 0x263994: 0x105d68  .word       0x00105D68                   # mfsa        $t3 # 00100540 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x263994u;
    SET_GPR_U32(ctx, 11, ctx->sa);
label_263998:
    // 0x263998: 0x105d68  .word       0x00105D68                   # mfsa        $t3 # 00100540 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x263998u;
    SET_GPR_U32(ctx, 11, ctx->sa);
label_26399c:
    // 0x26399c: 0x105d68  .word       0x00105D68                   # mfsa        $t3 # 00100540 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x26399cu;
    SET_GPR_U32(ctx, 11, ctx->sa);
label_2639a0:
    // 0x2639a0: 0x105d68  .word       0x00105D68                   # mfsa        $t3 # 00100540 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x2639a0u;
    SET_GPR_U32(ctx, 11, ctx->sa);
label_2639a4:
    // 0x2639a4: 0x105d68  .word       0x00105D68                   # mfsa        $t3 # 00100540 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x2639a4u;
    SET_GPR_U32(ctx, 11, ctx->sa);
label_2639a8:
    // 0x2639a8: 0x105d68  .word       0x00105D68                   # mfsa        $t3 # 00100540 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x2639a8u;
    SET_GPR_U32(ctx, 11, ctx->sa);
label_2639ac:
    // 0x2639ac: 0x105d68  .word       0x00105D68                   # mfsa        $t3 # 00100540 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x2639acu;
    SET_GPR_U32(ctx, 11, ctx->sa);
label_2639b0:
    // 0x2639b0: 0x105d68  .word       0x00105D68                   # mfsa        $t3 # 00100540 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x2639b0u;
    SET_GPR_U32(ctx, 11, ctx->sa);
label_2639b4:
    // 0x2639b4: 0x105b78  dsll        $t3, $s0, 13
    ctx->pc = 0x2639b4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 16) << 13);
label_2639b8:
    // 0x2639b8: 0x105c58  .word       0x00105C58                   # mult        $t3, $zero, $s0 # 00000440 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x2639b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
label_2639bc:
    // 0x2639bc: 0x105d68  .word       0x00105D68                   # mfsa        $t3 # 00100540 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x2639bcu;
    SET_GPR_U32(ctx, 11, ctx->sa);
label_2639c0:
    // 0x2639c0: 0x105d68  .word       0x00105D68                   # mfsa        $t3 # 00100540 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x2639c0u;
    SET_GPR_U32(ctx, 11, ctx->sa);
label_2639c4:
    // 0x2639c4: 0x105d68  .word       0x00105D68                   # mfsa        $t3 # 00100540 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x2639c4u;
    SET_GPR_U32(ctx, 11, ctx->sa);
label_2639c8:
    // 0x2639c8: 0x105d68  .word       0x00105D68                   # mfsa        $t3 # 00100540 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x2639c8u;
    SET_GPR_U32(ctx, 11, ctx->sa);
label_2639cc:
    // 0x2639cc: 0x105d68  .word       0x00105D68                   # mfsa        $t3 # 00100540 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x2639ccu;
    SET_GPR_U32(ctx, 11, ctx->sa);
label_2639d0:
    // 0x2639d0: 0x105d68  .word       0x00105D68                   # mfsa        $t3 # 00100540 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x2639d0u;
    SET_GPR_U32(ctx, 11, ctx->sa);
label_2639d4:
    // 0x2639d4: 0x105d68  .word       0x00105D68                   # mfsa        $t3 # 00100540 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x2639d4u;
    SET_GPR_U32(ctx, 11, ctx->sa);
label_2639d8:
    // 0x2639d8: 0x105d68  .word       0x00105D68                   # mfsa        $t3 # 00100540 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x2639d8u;
    SET_GPR_U32(ctx, 11, ctx->sa);
label_2639dc:
    // 0x2639dc: 0x105d68  .word       0x00105D68                   # mfsa        $t3 # 00100540 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x2639dcu;
    SET_GPR_U32(ctx, 11, ctx->sa);
label_2639e0:
    // 0x2639e0: 0x105d68  .word       0x00105D68                   # mfsa        $t3 # 00100540 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x2639e0u;
    SET_GPR_U32(ctx, 11, ctx->sa);
label_2639e4:
    // 0x2639e4: 0x105d08  .word       0x00105D08                   # jr          $zero # 00105D00 <InstrIdType: CPU_SPECIAL>
label_2639e8:
    if (ctx->pc == 0x2639E8u) {
        ctx->pc = 0x2639E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2639E4u;
        // 0x2639e8: 0x105d68  .word       0x00105D68                   # mfsa        $t3 # 00100540 <InstrIdType: R5900_SPECIAL> (Delay Slot)
        SET_GPR_U32(ctx, 11, ctx->sa);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2639ECu;
        goto label_2639ec;
    }
    ctx->pc = 0x2639E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x2639E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2639E4u;
        // 0x2639e8: 0x105d68  .word       0x00105D68                   # mfsa        $t3 # 00100540 <InstrIdType: R5900_SPECIAL> (Delay Slot)
        SET_GPR_U32(ctx, 11, ctx->sa);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2639E4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2639ECu;
label_2639ec:
    // 0x2639ec: 0x105d08  .word       0x00105D08                   # jr          $zero # 00105D00 <InstrIdType: CPU_SPECIAL>
label_2639f0:
    if (ctx->pc == 0x2639F0u) {
        ctx->pc = 0x2639F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2639ECu;
        // 0x2639f0: 0x105d08  .word       0x00105D08                   # jr          $zero # 00105D00 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $0 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x2639F4u;
        goto label_2639f4;
    }
    ctx->pc = 0x2639ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x2639F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2639ECu;
        // 0x2639f0: 0x105d08  .word       0x00105D08                   # jr          $zero # 00105D00 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $0 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2639ECu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2639F4u;
label_2639f4:
    // 0x2639f4: 0x0  nop
    ctx->pc = 0x2639f4u;
    // NOP
label_2639f8:
    // 0x2639f8: 0x2e2e2e2e  sltiu       $t6, $s1, 0x2E2E
    ctx->pc = 0x2639f8u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11822) ? 1 : 0);
label_2639fc:
    // 0x2639fc: 0x0  nop
    ctx->pc = 0x2639fcu;
    // NOP
label_263a00:
    // 0x263a00: 0x2e2e2e2e  sltiu       $t6, $s1, 0x2E2E
    ctx->pc = 0x263a00u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11822) ? 1 : 0);
label_263a04:
    // 0x263a04: 0x0  nop
    ctx->pc = 0x263a04u;
    // NOP
label_263a08:
    // 0x263a08: 0x6c6c61  .word       0x006C6C61                   # addu        $t5, $v1, $t4 # 00000440 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263a08u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 12)));
label_263a0c:
    // 0x263a0c: 0x0  nop
    ctx->pc = 0x263a0cu;
    // NOP
label_263a10:
    // 0x263a10: 0x306d6f72  andi        $t5, $v1, 0x6F72
    ctx->pc = 0x263a10u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)28530);
label_263a14:
    // 0x263a14: 0x4e44553a  .word       0x4E44553A                   # INVALID     $s2, $a0, 0x553A # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x263a14u;
    throw std::runtime_error("Unhandled opcode: 0x13 at 0x263A14 raw=0x4E44553A");
label_263a18:
    // 0x263a18: 0x204c  syscall     129
    ctx->pc = 0x263a18u;
    ctx->pc = 0x263A1Cu;
runtime->handleSyscall(rdram, ctx, 0x81u);
label_263a1c:
    // 0x263a1c: 0x0  nop
    ctx->pc = 0x263a1cu;
    // NOP
label_263a20:
    // 0x263a20: 0x206f6f74  addi        $t7, $v1, 0x6F74
    ctx->pc = 0x263a20u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)28532, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 15, (int32_t)tmp); }
label_263a24:
    // 0x263a24: 0x676e6f6c  daddiu      $t6, $k1, 0x6F6C
    ctx->pc = 0x263a24u;
    SET_GPR_S64(ctx, 14, (int64_t)GPR_S64(ctx, 27) + (int64_t)(int32_t)28524);
label_263a28:
    // 0x263a28: 0x72617020  madd1       $t6, $s3, $at
    ctx->pc = 0x263a28u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi1, ctx->lo1); int64_t prod = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 1); int64_t result = acc + prod; ctx->lo1 = Ps2SignExt32ToU64((uint32_t)result); ctx->hi1 = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_263a2c:
    // 0x263a2c: 0x74656d61  .word       0x74656D61                   # INVALID     $v1, $a1, 0x6D61 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x263a2cu;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x263A2C raw=0x74656D61");
label_263a30:
    // 0x263a30: 0x27207265  addiu       $zero, $t9, 0x7265
    ctx->pc = 0x263a30u;
    // NOP (addiu $zero, ...)
label_263a34:
    // 0x263a34: 0xa277325  j           func_89DCC94
label_263a38:
    if (ctx->pc == 0x263A38u) {
        ctx->pc = 0x263A3Cu;
        goto label_263a3c;
    }
    ctx->pc = 0x263A34u;
    ctx->pc = 0x89DCC94u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x89DCC94u, 0x263A34u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x263A3Cu;
label_263a3c:
    // 0x263a3c: 0x0  nop
    ctx->pc = 0x263a3cu;
    // NOP
label_263a40:
    // 0x263a40: 0x7062696c  .word       0x7062696C                   # INVALID     $v1, $v0, 0x696C # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x263a40u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x2C at 0x263A40 raw=0x7062696C");
label_263a44:
    // 0x263a44: 0x203a6461  addi        $k0, $at, 0x6461
    ctx->pc = 0x263a44u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 1), (int32_t)25697, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 26, (int32_t)tmp); }
label_263a48:
    // 0x263a48: 0x53656373  beql        $k1, $a1, . + 4 + (0x6373 << 2)
label_263a4c:
    if (ctx->pc == 0x263A4Cu) {
        ctx->pc = 0x263A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263A48u;
        // 0x263a4c: 0x65536669  daddiu      $s3, $t2, 0x6669 (Delay Slot)
        SET_GPR_S64(ctx, 19, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)26217);
        ctx->in_delay_slot = false;
        ctx->pc = 0x263A50u;
        goto label_263a50;
    }
    ctx->pc = 0x263A48u;
    {
        const bool branch_taken_0x263a48 = (GPR_U64(ctx, 27) == GPR_U64(ctx, 5));
        if (branch_taken_0x263a48) {
            ctx->pc = 0x263A4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x263A48u;
            // 0x263a4c: 0x65536669  daddiu      $s3, $t2, 0x6669 (Delay Slot)
            SET_GPR_S64(ctx, 19, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)26217);
            ctx->in_delay_slot = false;
            ctx->pc = 0x27C818u;
            return;
        }
    }
    ctx->pc = 0x263A50u;
label_263a50:
    // 0x263a50: 0x616d4474  daddi       $t5, $t3, 0x4474
    ctx->pc = 0x263a50u;
    { int64_t src = (int64_t)GPR_S64(ctx, 11); int64_t imm = (int64_t)(int32_t)17524; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 13, res); }
label_263a54:
    // 0x263a54: 0x69616620  ldl         $at, 0x6620($t3)
    ctx->pc = 0x263a54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 26144); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 1, (GPR_U64(ctx, 1) & keepMask) | (mem << shift)); }
label_263a58:
    // 0x263a58: 0xa646c  .word       0x000A646C                   # dadd        $t4, $zero, $t2 # 00000440 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263a58u;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 10); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 12, r); }
label_263a5c:
    // 0x263a5c: 0x0  nop
    ctx->pc = 0x263a5cu;
    // NOP
label_263a60:
    // 0x263a60: 0x7062696c  .word       0x7062696C                   # INVALID     $v1, $v0, 0x696C # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x263a60u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x2C at 0x263A60 raw=0x7062696C");
label_263a64:
    // 0x263a64: 0x203a6461  addi        $k0, $at, 0x6461
    ctx->pc = 0x263a64u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 1), (int32_t)25697, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 26, (int32_t)tmp); }
label_263a68:
    // 0x263a68: 0x64615074  daddiu      $at, $v1, 0x5074
    ctx->pc = 0x263a68u;
    SET_GPR_S64(ctx, 1, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)20596);
label_263a6c:
    // 0x263a6c: 0x20616d44  addi        $at, $v1, 0x6D44
    ctx->pc = 0x263a6cu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)27972, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 1, (int32_t)tmp); }
label_263a70:
    // 0x263a70: 0x75727453  .word       0x75727453                   # INVALID     $t3, $s2, 0x7453 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x263a70u;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x263A70 raw=0x75727453");
label_263a74:
    // 0x263a74: 0x72757463  .word       0x72757463                   # INVALID     $s3, $s5, 0x7463 # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x263a74u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x23 at 0x263A74 raw=0x72757463");
label_263a78:
    // 0x263a78: 0x6e492065  ldr         $t1, 0x2065($s2)
    ctx->pc = 0x263a78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 8293); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
label_263a7c:
    // 0x263a7c: 0x696c6176  ldl         $t4, 0x6176($t3)
    ctx->pc = 0x263a7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 24950); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
label_263a80:
    // 0x263a80: 0xa64  .word       0x00000A64                   # and         $at, $zero, $zero # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263a80u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) & GPR_U64(ctx, 0));
label_263a84:
    // 0x263a84: 0x0  nop
    ctx->pc = 0x263a84u;
    // NOP
label_263a88:
    // 0x263a88: 0x7062696c  .word       0x7062696C                   # INVALID     $v1, $v0, 0x696C # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x263a88u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x2C at 0x263A88 raw=0x7062696C");
label_263a8c:
    // 0x263a8c: 0x203a6461  addi        $k0, $at, 0x6461
    ctx->pc = 0x263a8cu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 1), (int32_t)25697, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 26, (int32_t)tmp); }
label_263a90:
    // 0x263a90: 0x75646f4d  .word       0x75646F4D                   # INVALID     $t3, $a0, 0x6F4D # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x263a90u;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x263A90 raw=0x75646F4D");
label_263a94:
    // 0x263a94: 0x7620656c  .word       0x7620656C                   # INVALID     $s1, $zero, 0x656C # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x263a94u;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x263A94 raw=0x7620656C");
label_263a98:
    // 0x263a98: 0x69737265  ldl         $s3, 0x7265($t3)
    ctx->pc = 0x263a98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 29285); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 19, (GPR_U64(ctx, 19) & keepMask) | (mem << shift)); }
label_263a9c:
    // 0x263a9c: 0x6d206e6f  ldr         $zero, 0x6E6F($t1)
    ctx->pc = 0x263a9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 28271); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 0, (GPR_U64(ctx, 0) & keepMask) | (mem >> shift)); }
label_263aa0:
    // 0x263aa0: 0x616d7369  daddi       $t5, $t3, 0x7369
    ctx->pc = 0x263aa0u;
    { int64_t src = (int64_t)GPR_S64(ctx, 11); int64_t imm = (int64_t)(int32_t)29545; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 13, res); }
label_263aa4:
    // 0x263aa4: 0x20686374  addi        $t0, $v1, 0x6374
    ctx->pc = 0x263aa4u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)25460, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 8, (int32_t)tmp); }
label_263aa8:
    // 0x263aa8: 0x0  nop
    ctx->pc = 0x263aa8u;
    // NOP
label_263aac:
    // 0x263aac: 0x0  nop
    ctx->pc = 0x263aacu;
    // NOP
label_263ab0:
    // 0x263ab0: 0x62696c5b  daddi       $t1, $s3, 0x6C5B
    ctx->pc = 0x263ab0u;
    { int64_t src = (int64_t)GPR_S64(ctx, 19); int64_t imm = (int64_t)(int32_t)27739; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 9, res); }
label_263ab4:
    // 0x263ab4: 0x2e646170  sltiu       $a0, $s3, 0x6170
    ctx->pc = 0x263ab4u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)24944) ? 1 : 0);
label_263ab8:
    // 0x263ab8: 0x203d2061  addi        $sp, $at, 0x2061
    ctx->pc = 0x263ab8u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 1), (int32_t)8289, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 29, (int32_t)tmp); }
label_263abc:
    // 0x263abc: 0x252e6425  addiu       $t6, $t1, 0x6425
    ctx->pc = 0x263abcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 9), 25637));
label_263ac0:
    // 0x263ac0: 0x70202c64  .word       0x70202C64                   # INVALID     $at, $zero, 0x2C64 # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x263ac0u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x24 at 0x263AC0 raw=0x70202C64");
label_263ac4:
    // 0x263ac4: 0x616d6461  daddi       $t5, $t3, 0x6461
    ctx->pc = 0x263ac4u;
    { int64_t src = (int64_t)GPR_S64(ctx, 11); int64_t imm = (int64_t)(int32_t)25697; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 13, res); }
label_263ac8:
    // 0x263ac8: 0x72692e6e  .word       0x72692E6E                   # INVALID     $s3, $t1, 0x2E6E # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x263ac8u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x2E at 0x263AC8 raw=0x72692E6E");
label_263acc:
    // 0x263acc: 0x203d2078  addi        $sp, $at, 0x2078
    ctx->pc = 0x263accu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 1), (int32_t)8312, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 29, (int32_t)tmp); }
label_263ad0:
    // 0x263ad0: 0x252e6425  addiu       $t6, $t1, 0x6425
    ctx->pc = 0x263ad0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 9), 25637));
label_263ad4:
    // 0x263ad4: 0xa5d64  .word       0x000A5D64                   # and         $t3, $zero, $t2 # 00000540 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263ad4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 0) & GPR_U64(ctx, 10));
label_263ad8:
    // 0x263ad8: 0x7062696c  .word       0x7062696C                   # INVALID     $v1, $v0, 0x696C # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x263ad8u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x2C at 0x263AD8 raw=0x7062696C");
label_263adc:
    // 0x263adc: 0x203a6461  addi        $k0, $at, 0x6461
    ctx->pc = 0x263adcu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 1), (int32_t)25697, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 26, (int32_t)tmp); }
label_263ae0:
    // 0x263ae0: 0x66667562  daddiu      $a2, $s3, 0x7562
    ctx->pc = 0x263ae0u;
    SET_GPR_S64(ctx, 6, (int64_t)GPR_S64(ctx, 19) + (int64_t)(int32_t)30050);
label_263ae4:
    // 0x263ae4: 0x61207265  daddi       $zero, $t1, 0x7265
    ctx->pc = 0x263ae4u;
    { int64_t src = (int64_t)GPR_S64(ctx, 9); int64_t imm = (int64_t)(int32_t)29285; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, res); }
label_263ae8:
    // 0x263ae8: 0x20726464  addi        $s2, $v1, 0x6464
    ctx->pc = 0x263ae8u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)25700, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 18, (int32_t)tmp); }
label_263aec:
    // 0x263aec: 0x6e207369  ldr         $zero, 0x7369($s1)
    ctx->pc = 0x263aecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 29545); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 0, (GPR_U64(ctx, 0) & keepMask) | (mem >> shift)); }
label_263af0:
    // 0x263af0: 0x3620746f  ori         $zero, $s1, 0x746F
    ctx->pc = 0x263af0u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)29807);
label_263af4:
    // 0x263af4: 0x79622034  lq          $v0, 0x2034($t3)
    ctx->pc = 0x263af4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 11), 8244)));
label_263af8:
    // 0x263af8: 0x61206574  daddi       $zero, $t1, 0x6574
    ctx->pc = 0x263af8u;
    { int64_t src = (int64_t)GPR_S64(ctx, 9); int64_t imm = (int64_t)(int32_t)25972; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, res); }
label_263afc:
    // 0x263afc: 0x6e67696c  ldr         $a3, 0x696C($s3)
    ctx->pc = 0x263afcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 26988); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
label_263b00:
    // 0x263b00: 0x3025202e  andi        $a1, $at, 0x202E
    ctx->pc = 0x263b00u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 1) & (uint64_t)(uint16_t)8238);
label_263b04:
    // 0x263b04: 0xa7838  dsll        $t7, $t2, 0
    ctx->pc = 0x263b04u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 10) << 0);
label_263b08:
    // 0x263b08: 0x7062696c  .word       0x7062696C                   # INVALID     $v1, $v0, 0x696C # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x263b08u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x2C at 0x263B08 raw=0x7062696C");
label_263b0c:
    // 0x263b0c: 0x203a6461  addi        $k0, $at, 0x6461
    ctx->pc = 0x263b0cu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 1), (int32_t)25697, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 26, (int32_t)tmp); }
label_263b10:
    // 0x263b10: 0x20646170  addi        $a0, $v1, 0x6170
    ctx->pc = 0x263b10u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)24944, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 4, (int32_t)tmp); }
label_263b14:
    // 0x263b14: 0x74726f70  .word       0x74726F70                   # INVALID     $v1, $s2, 0x6F70 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x263b14u;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x263B14 raw=0x74726F70");
label_263b18:
    // 0x263b18: 0x20736920  addi        $s3, $v1, 0x6920
    ctx->pc = 0x263b18u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)26912, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 19, (int32_t)tmp); }
label_263b1c:
    // 0x263b1c: 0x65726c61  daddiu      $s2, $t3, 0x6C61
    ctx->pc = 0x263b1cu;
    SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 11) + (int64_t)(int32_t)27745);
label_263b20:
    // 0x263b20: 0x20796461  addi        $t9, $v1, 0x6461
    ctx->pc = 0x263b20u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)25697, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 25, (int32_t)tmp); }
label_263b24:
    // 0x263b24: 0x6e65706f  ldr         $a1, 0x706F($s3)
    ctx->pc = 0x263b24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 28783); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_263b28:
    // 0x263b28: 0x64255b20  daddiu      $a1, $at, 0x5B20
    ctx->pc = 0x263b28u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 1) + (int64_t)(int32_t)23328);
label_263b2c:
    // 0x263b2c: 0x64255b5d  daddiu      $a1, $at, 0x5B5D
    ctx->pc = 0x263b2cu;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 1) + (int64_t)(int32_t)23389);
label_263b30:
    // 0x263b30: 0xa5d  .word       0x00000A5D                   # dmultu      $zero, $zero # 00000A40 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263b30u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1D at 0x263B30 raw=0x00000A5D");
label_263b34:
    // 0x263b34: 0x0  nop
    ctx->pc = 0x263b34u;
    // NOP
label_263b38:
    // 0x263b38: 0x4f525245  .word       0x4F525245                   # INVALID     $k0, $s2, 0x5245 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x263b38u;
    throw std::runtime_error("Unhandled opcode: 0x13 at 0x263B38 raw=0x4F525245");
label_263b3c:
    // 0x263b3c: 0x52  .word       0x00000052                   # mflo        $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263b3cu;
    SET_GPR_U64(ctx, 0, ctx->lo);
label_263b40:
    // 0x263b40: 0x42415453  .word       0x42415453                   # INVALID     $s2, $at, 0x5453 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x263b40u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x12 at 0x263B40 raw=0x42415453");
label_263b44:
    // 0x263b44: 0x454c  syscall     277
    ctx->pc = 0x263b44u;
    ctx->pc = 0x263B48u;
runtime->handleSyscall(rdram, ctx, 0x115u);
label_263b48:
    // 0x263b48: 0x43455845  .word       0x43455845                   # INVALID     $k0, $a1, 0x5845 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x263b48u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x1A at 0x263B48 raw=0x43455845");
label_263b4c:
    // 0x263b4c: 0x444d43  .word       0x00444D43                   # sra         $t1, $a0, 21 # 00400000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263b4cu;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 4), 21));
label_263b50:
    // 0x263b50: 0x444e4946  .word       0x444E4946                   # cfc1        $t6, $9 # 00000146 <InstrIdType: R5900_COP1>
    ctx->pc = 0x263b50u;
    SET_GPR_U32(ctx, 14, ps2_fcr_read(9u, ctx->fcr31));
label_263b54:
    // 0x263b54: 0x31505443  andi        $s0, $t2, 0x5443
    ctx->pc = 0x263b54u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)21571);
label_263b58:
    // 0x263b58: 0x0  nop
    ctx->pc = 0x263b58u;
    // NOP
label_263b5c:
    // 0x263b5c: 0x0  nop
    ctx->pc = 0x263b5cu;
    // NOP
label_263b60:
    // 0x263b60: 0x0  nop
    ctx->pc = 0x263b60u;
    // NOP
label_263b64:
    // 0x263b64: 0x0  nop
    ctx->pc = 0x263b64u;
    // NOP
label_263b68:
    // 0x263b68: 0x43534944  .word       0x43534944                   # INVALID     $k0, $s3, 0x4944 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x263b68u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x1A at 0x263B68 raw=0x43534944");
label_263b6c:
    // 0x263b6c: 0x454e4e4f  .word       0x454E4E4F                   # INVALID     $t2, $t6, 0x4E4F # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x263b6cu;
    throw std::runtime_error("Unhandled FPU instruction: format 0xA, function 0xF at 0x263B6C raw=0x454E4E4F");
label_263b70:
    // 0x263b70: 0x5443  sra         $t2, $zero, 17
    ctx->pc = 0x263b70u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 0), 17));
label_263b74:
    // 0x263b74: 0x0  nop
    ctx->pc = 0x263b74u;
    // NOP
label_263b78:
    // 0x263b78: 0x59535542  .word       0x59535542                   # blezl       $t2, . + 4 + (0x5542 << 2) # 00130000 <InstrIdType: CPU_NORMAL>
label_263b7c:
    if (ctx->pc == 0x263B7Cu) {
        ctx->pc = 0x263B80u;
        goto label_263b80;
    }
    ctx->pc = 0x263B78u;
    {
        const bool branch_taken_0x263b78 = (GPR_S64(ctx, 10) <= 0);
        if (branch_taken_0x263b78) {
            ctx->pc = 0x279084u;
            return;
        }
    }
    ctx->pc = 0x263B80u;
label_263b80:
    // 0x263b80: 0x4c494146  .word       0x4C494146                   # INVALID     $v0, $t1, 0x4146 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x263b80u;
    throw std::runtime_error("Unhandled opcode: 0x13 at 0x263B80 raw=0x4C494146");
label_263b84:
    // 0x263b84: 0x4445  .word       0x00004445                   # INVALID     $zero, $zero, 0x4445 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263b84u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x263B84 raw=0x00004445");
label_263b88:
    // 0x263b88: 0x504d4f43  beql        $v0, $t5, . + 4 + (0x4F43 << 2)
label_263b8c:
    if (ctx->pc == 0x263B8Cu) {
        ctx->pc = 0x263B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263B88u;
        // 0x263b8c: 0x4554454c  .word       0x4554454C                   # INVALID     $t2, $s4, 0x454C # 00000000 <InstrIdType: R5900_COP1> (Delay Slot)
        throw std::runtime_error("Unhandled FPU instruction: format 0xA, function 0xC at 0x263B8C raw=0x4554454C");
        ctx->in_delay_slot = false;
        ctx->pc = 0x263B90u;
        goto label_263b90;
    }
    ctx->pc = 0x263B88u;
    {
        const bool branch_taken_0x263b88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 13));
        if (branch_taken_0x263b88) {
            ctx->pc = 0x263B8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x263B88u;
            // 0x263b8c: 0x4554454c  .word       0x4554454C                   # INVALID     $t2, $s4, 0x454C # 00000000 <InstrIdType: R5900_COP1> (Delay Slot)
            throw std::runtime_error("Unhandled FPU instruction: format 0xA, function 0xC at 0x263B8C raw=0x4554454C");
            ctx->in_delay_slot = false;
            ctx->pc = 0x277898u;
            return;
        }
    }
    ctx->pc = 0x263B90u;
label_263b90:
    // 0x263b90: 0x0  nop
    ctx->pc = 0x263b90u;
    // NOP
label_263b94:
    // 0x263b94: 0x0  nop
    ctx->pc = 0x263b94u;
    // NOP
label_263b98:
    // 0x263b98: 0x43656373  .word       0x43656373                   # INVALID     $k1, $a1, 0x6373 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x263b98u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x1B at 0x263B98 raw=0x43656373");
label_263b9c:
    // 0x263b9c: 0x66624364  daddiu      $v0, $s3, 0x4364
    ctx->pc = 0x263b9cu;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 19) + (int64_t)(int32_t)17252);
label_263ba0:
    // 0x263ba0: 0x3d636e75  .word       0x3D636E75                   # lui         $v1, 0x6E75 # 01600000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x263ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28277 << 16));
label_263ba4:
    // 0x263ba4: 0x20642520  addi        $a0, $v1, 0x2520
    ctx->pc = 0x263ba4u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)9504, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 4, (int32_t)tmp); }
label_263ba8:
    // 0x263ba8: 0x43656373  .word       0x43656373                   # INVALID     $k1, $a1, 0x6373 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x263ba8u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x1B at 0x263BA8 raw=0x43656373");
label_263bac:
    // 0x263bac: 0x66624364  daddiu      $v0, $s3, 0x4364
    ctx->pc = 0x263bacu;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 19) + (int64_t)(int32_t)17252);
label_263bb0:
    // 0x263bb0: 0x5f636e75  .word       0x5F636E75                   # bgtzl       $k1, . + 4 + (0x6E75 << 2) # 00030000 <InstrIdType: CPU_NORMAL>
label_263bb4:
    if (ctx->pc == 0x263BB4u) {
        ctx->pc = 0x263BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263BB0u;
        // 0x263bb4: 0x3d6d756e  .word       0x3D6D756E                   # lui         $t5, 0x756E # 01600000 <InstrIdType: CPU_NORMAL> (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)30062 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263BB8u;
        goto label_263bb8;
    }
    ctx->pc = 0x263BB0u;
    {
        const bool branch_taken_0x263bb0 = (GPR_S64(ctx, 27) > 0);
        if (branch_taken_0x263bb0) {
            ctx->pc = 0x263BB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x263BB0u;
            // 0x263bb4: 0x3d6d756e  .word       0x3D6D756E                   # lui         $t5, 0x756E # 01600000 <InstrIdType: CPU_NORMAL> (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)30062 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27F588u;
            return;
        }
    }
    ctx->pc = 0x263BB8u;
label_263bb8:
    // 0x263bb8: 0xa642520  j           func_9909480
label_263bbc:
    if (ctx->pc == 0x263BBCu) {
        ctx->pc = 0x263BC0u;
        goto label_263bc0;
    }
    ctx->pc = 0x263BB8u;
    ctx->pc = 0x9909480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9909480u, 0x263BB8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x263BC0u;
label_263bc0:
    // 0x263bc0: 0x6362694c  daddi       $v0, $k1, 0x694C
    ctx->pc = 0x263bc0u;
    { int64_t src = (int64_t)GPR_S64(ctx, 27); int64_t imm = (int64_t)(int32_t)26956; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 2, res); }
label_263bc4:
    // 0x263bc4: 0x20647664  addi        $a0, $v1, 0x7664
    ctx->pc = 0x263bc4u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)30308, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 4, (int32_t)tmp); }
label_263bc8:
    // 0x263bc8: 0x646e6962  daddiu      $t6, $v1, 0x6962
    ctx->pc = 0x263bc8u;
    SET_GPR_S64(ctx, 14, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)26978);
label_263bcc:
    // 0x263bcc: 0x72726520  .word       0x72726520                   # madd1       $t4, $s3, $s2 # 00000500 <InstrIdType: R5900_MMI>
    ctx->pc = 0x263bccu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi1, ctx->lo1); int64_t prod = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 18); int64_t result = acc + prod; ctx->lo1 = Ps2SignExt32ToU64((uint32_t)result); ctx->hi1 = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 12, (int32_t)result); }
label_263bd0:
    // 0x263bd0: 0x776f5020  .word       0x776F5020                   # INVALID     $k1, $t7, 0x5020 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x263bd0u;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x263BD0 raw=0x776F5020");
label_263bd4:
    // 0x263bd4: 0x664f7265  daddiu      $t7, $s2, 0x7265
    ctx->pc = 0x263bd4u;
    SET_GPR_S64(ctx, 15, (int64_t)GPR_S64(ctx, 18) + (int64_t)(int32_t)29285);
label_263bd8:
    // 0x263bd8: 0xa424366  j           func_9090D98
label_263bdc:
    if (ctx->pc == 0x263BDCu) {
        ctx->pc = 0x263BE0u;
        goto label_263be0;
    }
    ctx->pc = 0x263BD8u;
    ctx->pc = 0x9090D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9090D98u, 0x263BD8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x263BE0u;
label_263be0:
    // 0x263be0: 0x6362694c  daddi       $v0, $k1, 0x694C
    ctx->pc = 0x263be0u;
    { int64_t src = (int64_t)GPR_S64(ctx, 27); int64_t imm = (int64_t)(int32_t)26956; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 2, res); }
label_263be4:
    // 0x263be4: 0x20647664  addi        $a0, $v1, 0x7664
    ctx->pc = 0x263be4u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)30308, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 4, (int32_t)tmp); }
label_263be8:
    // 0x263be8: 0x646e6962  daddiu      $t6, $v1, 0x6962
    ctx->pc = 0x263be8u;
    SET_GPR_S64(ctx, 14, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)26978);
label_263bec:
    // 0x263bec: 0x72726520  .word       0x72726520                   # madd1       $t4, $s3, $s2 # 00000500 <InstrIdType: R5900_MMI>
    ctx->pc = 0x263becu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi1, ctx->lo1); int64_t prod = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 18); int64_t result = acc + prod; ctx->lo1 = Ps2SignExt32ToU64((uint32_t)result); ctx->hi1 = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 12, (int32_t)result); }
label_263bf0:
    // 0x263bf0: 0x53644320  beql        $k1, $a0, . + 4 + (0x4320 << 2)
label_263bf4:
    if (ctx->pc == 0x263BF4u) {
        ctx->pc = 0x263BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263BF0u;
        // 0x263bf4: 0x63726165  daddi       $s2, $k1, 0x6165 (Delay Slot)
        { int64_t src = (int64_t)GPR_S64(ctx, 27); int64_t imm = (int64_t)(int32_t)24933; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 18, res); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x263BF8u;
        goto label_263bf8;
    }
    ctx->pc = 0x263BF0u;
    {
        const bool branch_taken_0x263bf0 = (GPR_U64(ctx, 27) == GPR_U64(ctx, 4));
        if (branch_taken_0x263bf0) {
            ctx->pc = 0x263BF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x263BF0u;
            // 0x263bf4: 0x63726165  daddi       $s2, $k1, 0x6165 (Delay Slot)
            { int64_t src = (int64_t)GPR_S64(ctx, 27); int64_t imm = (int64_t)(int32_t)24933; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 18, res); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x274874u;
            return;
        }
    }
    ctx->pc = 0x263BF8u;
label_263bf8:
    // 0x263bf8: 0x6c694668  ldr         $t1, 0x4668($v1)
    ctx->pc = 0x263bf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 18024); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
label_263bfc:
    // 0x263bfc: 0xa65  .word       0x00000A65                   # move        $at, $zero # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263bfcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | GPR_U64(ctx, 0));
label_263c00:
    // 0x263c00: 0x63206565  daddi       $zero, $t9, 0x6565
    ctx->pc = 0x263c00u;
    { int64_t src = (int64_t)GPR_S64(ctx, 25); int64_t imm = (int64_t)(int32_t)25957; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, res); }
label_263c04:
    // 0x263c04: 0x206c6c61  addi        $t4, $v1, 0x6C61
    ctx->pc = 0x263c04u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)27745, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 12, (int32_t)tmp); }
label_263c08:
    // 0x263c08: 0x20646d63  addi        $a0, $v1, 0x6D63
    ctx->pc = 0x263c08u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)28003, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 4, (int32_t)tmp); }
label_263c0c:
    // 0x263c0c: 0x72616573  .word       0x72616573                   # INVALID     $s3, $at, 0x6573 # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x263c0cu;
    throw std::runtime_error("Unhandled MMI instruction: function 0x33 at 0x263C0C raw=0x72616573");
label_263c10:
    // 0x263c10: 0x25206863  addiu       $zero, $t1, 0x6863
    ctx->pc = 0x263c10u;
    // NOP (addiu $zero, ...)
label_263c14:
    // 0x263c14: 0xa73  tltu        $zero, $zero, 41
    ctx->pc = 0x263c14u;
    if (GPR_U64(ctx, 0) < GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_263c18:
    // 0x263c18: 0x72616573  .word       0x72616573                   # INVALID     $s3, $at, 0x6573 # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x263c18u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x33 at 0x263C18 raw=0x72616573");
label_263c1c:
    // 0x263c1c: 0x6e206863  ldr         $zero, 0x6863($s1)
    ctx->pc = 0x263c1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 26723); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 0, (GPR_U64(ctx, 0) & keepMask) | (mem >> shift)); }
label_263c20:
    // 0x263c20: 0x20656d61  addi        $a1, $v1, 0x6D61
    ctx->pc = 0x263c20u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)28001, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 5, (int32_t)tmp); }
label_263c24:
    // 0x263c24: 0xa7325  .word       0x000A7325                   # or          $t6, $zero, $t2 # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263c24u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) | GPR_U64(ctx, 10));
label_263c28:
    // 0x263c28: 0x72616573  .word       0x72616573                   # INVALID     $s3, $at, 0x6573 # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x263c28u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x33 at 0x263C28 raw=0x72616573");
label_263c2c:
    // 0x263c2c: 0x73206863  .word       0x73206863                   # INVALID     $t9, $zero, 0x6863 # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x263c2cu;
    throw std::runtime_error("Unhandled MMI instruction: function 0x23 at 0x263C2C raw=0x73206863");
label_263c30:
    // 0x263c30: 0x20657a69  addi        $a1, $v1, 0x7A69
    ctx->pc = 0x263c30u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)31337, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 5, (int32_t)tmp); }
label_263c34:
    // 0x263c34: 0xa6425  .word       0x000A6425                   # or          $t4, $zero, $t2 # 00000400 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263c34u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 0) | GPR_U64(ctx, 10));
label_263c38:
    // 0x263c38: 0x72616573  .word       0x72616573                   # INVALID     $s3, $at, 0x6573 # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x263c38u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x33 at 0x263C38 raw=0x72616573");
label_263c3c:
    // 0x263c3c: 0x6c206863  ldr         $zero, 0x6863($at)
    ctx->pc = 0x263c3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 1), 26723); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 0, (GPR_U64(ctx, 0) & keepMask) | (mem >> shift)); }
label_263c40:
    // 0x263c40: 0x6c20636f  ldr         $zero, 0x636F($at)
    ctx->pc = 0x263c40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 1), 25455); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 0, (GPR_U64(ctx, 0) & keepMask) | (mem >> shift)); }
label_263c44:
    // 0x263c44: 0x25206e62  addiu       $zero, $t1, 0x6E62
    ctx->pc = 0x263c44u;
    // NOP (addiu $zero, ...)
label_263c48:
    // 0x263c48: 0xa64  .word       0x00000A64                   # and         $at, $zero, $zero # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263c48u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) & GPR_U64(ctx, 0));
label_263c4c:
    // 0x263c4c: 0x0  nop
    ctx->pc = 0x263c4cu;
    // NOP
label_263c50:
    // 0x263c50: 0x646d634e  daddiu      $t5, $v1, 0x634E
    ctx->pc = 0x263c50u;
    SET_GPR_S64(ctx, 13, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)25422);
label_263c54:
    // 0x263c54: 0x69616620  ldl         $at, 0x6620($t3)
    ctx->pc = 0x263c54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 26144); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 1, (GPR_U64(ctx, 1) & keepMask) | (mem << shift)); }
label_263c58:
    // 0x263c58: 0x6573206c  daddiu      $s3, $t3, 0x206C
    ctx->pc = 0x263c58u;
    SET_GPR_S64(ctx, 19, (int64_t)GPR_S64(ctx, 11) + (int64_t)(int32_t)8300);
label_263c5c:
    // 0x263c5c: 0x6320616d  daddi       $zero, $t9, 0x616D
    ctx->pc = 0x263c5cu;
    { int64_t src = (int64_t)GPR_S64(ctx, 25); int64_t imm = (int64_t)(int32_t)24941; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, res); }
label_263c60:
    // 0x263c60: 0x635f7275  daddi       $ra, $k0, 0x7275
    ctx->pc = 0x263c60u;
    { int64_t src = (int64_t)GPR_S64(ctx, 26); int64_t imm = (int64_t)(int32_t)29301; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 31, res); }
label_263c64:
    // 0x263c64: 0x253a646d  addiu       $k0, $t1, 0x646D
    ctx->pc = 0x263c64u;
    SET_GPR_S32(ctx, 26, (int32_t)ADD32(GPR_U32(ctx, 9), 25709));
label_263c68:
    // 0x263c68: 0x656b2064  daddiu      $t3, $t3, 0x2064
    ctx->pc = 0x263c68u;
    SET_GPR_S64(ctx, 11, (int64_t)GPR_S64(ctx, 11) + (int64_t)(int32_t)8292);
label_263c6c:
    // 0x263c6c: 0x635f7065  daddi       $ra, $k0, 0x7065
    ctx->pc = 0x263c6cu;
    { int64_t src = (int64_t)GPR_S64(ctx, 26); int64_t imm = (int64_t)(int32_t)28773; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 31, res); }
label_263c70:
    // 0x263c70: 0x253a646d  addiu       $k0, $t1, 0x646D
    ctx->pc = 0x263c70u;
    SET_GPR_S32(ctx, 26, (int32_t)ADD32(GPR_U32(ctx, 9), 25709));
label_263c74:
    // 0x263c74: 0xa64  .word       0x00000A64                   # and         $at, $zero, $zero # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263c74u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) & GPR_U64(ctx, 0));
label_263c78:
    // 0x263c78: 0x6362694c  daddi       $v0, $k1, 0x694C
    ctx->pc = 0x263c78u;
    { int64_t src = (int64_t)GPR_S64(ctx, 27); int64_t imm = (int64_t)(int32_t)26956; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 2, res); }
label_263c7c:
    // 0x263c7c: 0x20647664  addi        $a0, $v1, 0x7664
    ctx->pc = 0x263c7cu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)30308, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 4, (int32_t)tmp); }
label_263c80:
    // 0x263c80: 0x646e6962  daddiu      $t6, $v1, 0x6962
    ctx->pc = 0x263c80u;
    SET_GPR_S64(ctx, 14, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)26978);
label_263c84:
    // 0x263c84: 0x72726520  .word       0x72726520                   # madd1       $t4, $s3, $s2 # 00000500 <InstrIdType: R5900_MMI>
    ctx->pc = 0x263c84u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi1, ctx->lo1); int64_t prod = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 18); int64_t result = acc + prod; ctx->lo1 = Ps2SignExt32ToU64((uint32_t)result); ctx->hi1 = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 12, (int32_t)result); }
label_263c88:
    // 0x263c88: 0x43204e20  .word       0x43204E20                   # INVALID     $t9, $zero, 0x4E20 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x263c88u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x19 at 0x263C88 raw=0x43204E20");
label_263c8c:
    // 0x263c8c: 0xa444d  break       10, 273
    ctx->pc = 0x263c8cu;
    runtime->handleBreak(rdram, ctx);
label_263c90:
    // 0x263c90: 0x6c6c6163  ldr         $t4, 0x6163($v1)
    ctx->pc = 0x263c90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24931); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
label_263c94:
    // 0x263c94: 0x52644320  beql        $s3, $a0, . + 4 + (0x4320 << 2)
label_263c98:
    if (ctx->pc == 0x263C98u) {
        ctx->pc = 0x263C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263C94u;
        // 0x263c98: 0x43646165  .word       0x43646165                   # INVALID     $k1, $a0, 0x6165 # 00000000 <InstrIdType: R5900_COP0> (Delay Slot)
        throw std::runtime_error("Unhandled COP0 instruction format: 0x1B at 0x263C98 raw=0x43646165");
        ctx->in_delay_slot = false;
        ctx->pc = 0x263C9Cu;
        goto label_263c9c;
    }
    ctx->pc = 0x263C94u;
    {
        const bool branch_taken_0x263c94 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 4));
        if (branch_taken_0x263c94) {
            ctx->pc = 0x263C98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x263C94u;
            // 0x263c98: 0x43646165  .word       0x43646165                   # INVALID     $k1, $a0, 0x6165 # 00000000 <InstrIdType: R5900_COP0> (Delay Slot)
            throw std::runtime_error("Unhandled COP0 instruction format: 0x1B at 0x263C98 raw=0x43646165");
            ctx->in_delay_slot = false;
            ctx->pc = 0x274918u;
            return;
        }
    }
    ctx->pc = 0x263C9Cu;
label_263c9c:
    // 0x263c9c: 0x6e696168  ldr         $t1, 0x6168($s3)
    ctx->pc = 0x263c9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 24936); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
label_263ca0:
    // 0x263ca0: 0x646d6320  daddiu      $t5, $v1, 0x6320
    ctx->pc = 0x263ca0u;
    SET_GPR_S64(ctx, 13, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)25376);
label_263ca4:
    // 0x263ca4: 0xa3020  add         $a2, $zero, $t2
    ctx->pc = 0x263ca4u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 10);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 6, (int32_t)result);     } }
label_263ca8:
    // 0x263ca8: 0x6c6c6163  ldr         $t4, 0x6163($v1)
    ctx->pc = 0x263ca8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24931); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
label_263cac:
    // 0x263cac: 0x52644320  beql        $s3, $a0, . + 4 + (0x4320 << 2)
label_263cb0:
    if (ctx->pc == 0x263CB0u) {
        ctx->pc = 0x263CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263CACu;
        // 0x263cb0: 0x43646165  .word       0x43646165                   # INVALID     $k1, $a0, 0x6165 # 00000000 <InstrIdType: R5900_COP0> (Delay Slot)
        throw std::runtime_error("Unhandled COP0 instruction format: 0x1B at 0x263CB0 raw=0x43646165");
        ctx->in_delay_slot = false;
        ctx->pc = 0x263CB4u;
        goto label_263cb4;
    }
    ctx->pc = 0x263CACu;
    {
        const bool branch_taken_0x263cac = (GPR_U64(ctx, 19) == GPR_U64(ctx, 4));
        if (branch_taken_0x263cac) {
            ctx->pc = 0x263CB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x263CACu;
            // 0x263cb0: 0x43646165  .word       0x43646165                   # INVALID     $k1, $a0, 0x6165 # 00000000 <InstrIdType: R5900_COP0> (Delay Slot)
            throw std::runtime_error("Unhandled COP0 instruction format: 0x1B at 0x263CB0 raw=0x43646165");
            ctx->in_delay_slot = false;
            ctx->pc = 0x274930u;
            return;
        }
    }
    ctx->pc = 0x263CB4u;
label_263cb4:
    // 0x263cb4: 0x6e696168  ldr         $t1, 0x6168($s3)
    ctx->pc = 0x263cb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 24936); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
label_263cb8:
    // 0x263cb8: 0x646d6320  daddiu      $t5, $v1, 0x6320
    ctx->pc = 0x263cb8u;
    SET_GPR_S64(ctx, 13, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)25376);
label_263cbc:
    // 0x263cbc: 0xa3120  .word       0x000A3120                   # add         $a2, $zero, $t2 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263cbcu;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 10);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 6, (int32_t)result);     } }
label_263cc0:
    // 0x263cc0: 0x53656373  beql        $k1, $a1, . + 4 + (0x6373 << 2)
label_263cc4:
    if (ctx->pc == 0x263CC4u) {
        ctx->pc = 0x263CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263CC0u;
        // 0x263cc4: 0x72576669  .word       0x72576669                   # INVALID     $s2, $s7, 0x6669 # 00000000 <InstrIdType: R5900_MMI_3> (Delay Slot)
        throw std::runtime_error("Unhandled MMI3 instruction: function 0x19 at 0x263CC4 raw=0x72576669");
        ctx->in_delay_slot = false;
        ctx->pc = 0x263CC8u;
        goto label_263cc8;
    }
    ctx->pc = 0x263CC0u;
    {
        const bool branch_taken_0x263cc0 = (GPR_U64(ctx, 27) == GPR_U64(ctx, 5));
        if (branch_taken_0x263cc0) {
            ctx->pc = 0x263CC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x263CC0u;
            // 0x263cc4: 0x72576669  .word       0x72576669                   # INVALID     $s2, $s7, 0x6669 # 00000000 <InstrIdType: R5900_MMI_3> (Delay Slot)
            throw std::runtime_error("Unhandled MMI3 instruction: function 0x19 at 0x263CC4 raw=0x72576669");
            ctx->in_delay_slot = false;
            ctx->pc = 0x27CA90u;
            return;
        }
    }
    ctx->pc = 0x263CC8u;
label_263cc8:
    // 0x263cc8: 0x42657469  .word       0x42657469                   # INVALID     $s3, $a1, 0x7469 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x263cc8u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x13 at 0x263CC8 raw=0x42657469");
label_263ccc:
    // 0x263ccc: 0x446b6361  .word       0x446B6361                   # INVALID     $v1, $t3, 0x6361 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x263cccu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x3, function 0x21 at 0x263CCC raw=0x446B6361");
label_263cd0:
    // 0x263cd0: 0x68636143  ldl         $v1, 0x6143($v1)
    ctx->pc = 0x263cd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24899); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_263cd4:
    // 0x263cd4: 0x64612065  daddiu      $at, $v1, 0x2065
    ctx->pc = 0x263cd4u;
    SET_GPR_S64(ctx, 1, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)8293);
label_263cd8:
    // 0x263cd8: 0x203d7264  addi        $sp, $at, 0x7264
    ctx->pc = 0x263cd8u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 1), (int32_t)29284, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 29, (int32_t)tmp); }
label_263cdc:
    // 0x263cdc: 0x30257830  andi        $a1, $at, 0x7830
    ctx->pc = 0x263cdcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 1) & (uint64_t)(uint16_t)30768);
label_263ce0:
    // 0x263ce0: 0x73207838  .word       0x73207838                   # INVALID     $t9, $zero, 0x7838 # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x263ce0u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x38 at 0x263CE0 raw=0x73207838");
label_263ce4:
    // 0x263ce4: 0x3d657a69  .word       0x3D657A69                   # lui         $a1, 0x7A69 # 01600000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x263ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31337 << 16));
label_263ce8:
    // 0x263ce8: 0xa642520  j           func_9909480
label_263cec:
    if (ctx->pc == 0x263CECu) {
        ctx->pc = 0x263CF0u;
        goto label_263cf0;
    }
    ctx->pc = 0x263CE8u;
    ctx->pc = 0x9909480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9909480u, 0x263CE8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x263CF0u;
label_263cf0:
    // 0x263cf0: 0x6c6c6163  ldr         $t4, 0x6163($v1)
    ctx->pc = 0x263cf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24931); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
label_263cf4:
    // 0x263cf4: 0x52644320  beql        $s3, $a0, . + 4 + (0x4320 << 2)
label_263cf8:
    if (ctx->pc == 0x263CF8u) {
        ctx->pc = 0x263CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263CF4u;
        // 0x263cf8: 0x43646165  .word       0x43646165                   # INVALID     $k1, $a0, 0x6165 # 00000000 <InstrIdType: R5900_COP0> (Delay Slot)
        throw std::runtime_error("Unhandled COP0 instruction format: 0x1B at 0x263CF8 raw=0x43646165");
        ctx->in_delay_slot = false;
        ctx->pc = 0x263CFCu;
        goto label_263cfc;
    }
    ctx->pc = 0x263CF4u;
    {
        const bool branch_taken_0x263cf4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 4));
        if (branch_taken_0x263cf4) {
            ctx->pc = 0x263CF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x263CF4u;
            // 0x263cf8: 0x43646165  .word       0x43646165                   # INVALID     $k1, $a0, 0x6165 # 00000000 <InstrIdType: R5900_COP0> (Delay Slot)
            throw std::runtime_error("Unhandled COP0 instruction format: 0x1B at 0x263CF8 raw=0x43646165");
            ctx->in_delay_slot = false;
            ctx->pc = 0x274978u;
            return;
        }
    }
    ctx->pc = 0x263CFCu;
label_263cfc:
    // 0x263cfc: 0x6e696168  ldr         $t1, 0x6168($s3)
    ctx->pc = 0x263cfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 24936); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
label_263d00:
    // 0x263d00: 0x646d6320  daddiu      $t5, $v1, 0x6320
    ctx->pc = 0x263d00u;
    SET_GPR_S64(ctx, 13, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)25376);
label_263d04:
    // 0x263d04: 0xa3220  .word       0x000A3220                   # add         $a2, $zero, $t2 # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263d04u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 10);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 6, (int32_t)result);     } }
label_263d08:
    // 0x263d08: 0x65726463  daddiu      $s2, $t3, 0x6463
    ctx->pc = 0x263d08u;
    SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 11) + (int64_t)(int32_t)25699);
label_263d0c:
    // 0x263d0c: 0x65206461  daddiu      $zero, $t1, 0x6461
    ctx->pc = 0x263d0cu;
    SET_GPR_S64(ctx, 0, (int64_t)GPR_S64(ctx, 9) + (int64_t)(int32_t)25697);
label_263d10:
    // 0x263d10: 0xa646e  .word       0x000A646E                   # dsub        $t4, $zero, $t2 # 00000440 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263d10u;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 10); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 12, r); }
label_263d14:
    // 0x263d14: 0x0  nop
    ctx->pc = 0x263d14u;
    // NOP
    ctx->pc = 0x263d18u;
}
