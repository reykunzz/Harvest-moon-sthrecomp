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

// Function: sub_0016C7B0
// Address: 0x16c7b0 - 0x16cc90
void sub_0016C7B0_0x16c7b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016C7B0_0x16c7b0");
#endif

    switch (ctx->pc) {
        case 0x16c7b0u: goto label_16c7b0;
        case 0x16c7b4u: goto label_16c7b4;
        case 0x16c7b8u: goto label_16c7b8;
        case 0x16c7bcu: goto label_16c7bc;
        case 0x16c7c0u: goto label_16c7c0;
        case 0x16c7c4u: goto label_16c7c4;
        case 0x16c7c8u: goto label_16c7c8;
        case 0x16c7ccu: goto label_16c7cc;
        case 0x16c7d0u: goto label_16c7d0;
        case 0x16c7d4u: goto label_16c7d4;
        case 0x16c7d8u: goto label_16c7d8;
        case 0x16c7dcu: goto label_16c7dc;
        case 0x16c7e0u: goto label_16c7e0;
        case 0x16c7e4u: goto label_16c7e4;
        case 0x16c7e8u: goto label_16c7e8;
        case 0x16c7ecu: goto label_16c7ec;
        case 0x16c7f0u: goto label_16c7f0;
        case 0x16c7f4u: goto label_16c7f4;
        case 0x16c7f8u: goto label_16c7f8;
        case 0x16c7fcu: goto label_16c7fc;
        case 0x16c800u: goto label_16c800;
        case 0x16c804u: goto label_16c804;
        case 0x16c808u: goto label_16c808;
        case 0x16c80cu: goto label_16c80c;
        case 0x16c810u: goto label_16c810;
        case 0x16c814u: goto label_16c814;
        case 0x16c818u: goto label_16c818;
        case 0x16c81cu: goto label_16c81c;
        case 0x16c820u: goto label_16c820;
        case 0x16c824u: goto label_16c824;
        case 0x16c828u: goto label_16c828;
        case 0x16c82cu: goto label_16c82c;
        case 0x16c830u: goto label_16c830;
        case 0x16c834u: goto label_16c834;
        case 0x16c838u: goto label_16c838;
        case 0x16c83cu: goto label_16c83c;
        case 0x16c840u: goto label_16c840;
        case 0x16c844u: goto label_16c844;
        case 0x16c848u: goto label_16c848;
        case 0x16c84cu: goto label_16c84c;
        case 0x16c850u: goto label_16c850;
        case 0x16c854u: goto label_16c854;
        case 0x16c858u: goto label_16c858;
        case 0x16c85cu: goto label_16c85c;
        case 0x16c860u: goto label_16c860;
        case 0x16c864u: goto label_16c864;
        case 0x16c868u: goto label_16c868;
        case 0x16c86cu: goto label_16c86c;
        case 0x16c870u: goto label_16c870;
        case 0x16c874u: goto label_16c874;
        case 0x16c878u: goto label_16c878;
        case 0x16c87cu: goto label_16c87c;
        case 0x16c880u: goto label_16c880;
        case 0x16c884u: goto label_16c884;
        case 0x16c888u: goto label_16c888;
        case 0x16c88cu: goto label_16c88c;
        case 0x16c890u: goto label_16c890;
        case 0x16c894u: goto label_16c894;
        case 0x16c898u: goto label_16c898;
        case 0x16c89cu: goto label_16c89c;
        case 0x16c8a0u: goto label_16c8a0;
        case 0x16c8a4u: goto label_16c8a4;
        case 0x16c8a8u: goto label_16c8a8;
        case 0x16c8acu: goto label_16c8ac;
        case 0x16c8b0u: goto label_16c8b0;
        case 0x16c8b4u: goto label_16c8b4;
        case 0x16c8b8u: goto label_16c8b8;
        case 0x16c8bcu: goto label_16c8bc;
        case 0x16c8c0u: goto label_16c8c0;
        case 0x16c8c4u: goto label_16c8c4;
        case 0x16c8c8u: goto label_16c8c8;
        case 0x16c8ccu: goto label_16c8cc;
        case 0x16c8d0u: goto label_16c8d0;
        case 0x16c8d4u: goto label_16c8d4;
        case 0x16c8d8u: goto label_16c8d8;
        case 0x16c8dcu: goto label_16c8dc;
        case 0x16c8e0u: goto label_16c8e0;
        case 0x16c8e4u: goto label_16c8e4;
        case 0x16c8e8u: goto label_16c8e8;
        case 0x16c8ecu: goto label_16c8ec;
        case 0x16c8f0u: goto label_16c8f0;
        case 0x16c8f4u: goto label_16c8f4;
        case 0x16c8f8u: goto label_16c8f8;
        case 0x16c8fcu: goto label_16c8fc;
        case 0x16c900u: goto label_16c900;
        case 0x16c904u: goto label_16c904;
        case 0x16c908u: goto label_16c908;
        case 0x16c90cu: goto label_16c90c;
        case 0x16c910u: goto label_16c910;
        case 0x16c914u: goto label_16c914;
        case 0x16c918u: goto label_16c918;
        case 0x16c91cu: goto label_16c91c;
        case 0x16c920u: goto label_16c920;
        case 0x16c924u: goto label_16c924;
        case 0x16c928u: goto label_16c928;
        case 0x16c92cu: goto label_16c92c;
        case 0x16c930u: goto label_16c930;
        case 0x16c934u: goto label_16c934;
        case 0x16c938u: goto label_16c938;
        case 0x16c93cu: goto label_16c93c;
        case 0x16c940u: goto label_16c940;
        case 0x16c944u: goto label_16c944;
        case 0x16c948u: goto label_16c948;
        case 0x16c94cu: goto label_16c94c;
        case 0x16c950u: goto label_16c950;
        case 0x16c954u: goto label_16c954;
        case 0x16c958u: goto label_16c958;
        case 0x16c95cu: goto label_16c95c;
        case 0x16c960u: goto label_16c960;
        case 0x16c964u: goto label_16c964;
        case 0x16c968u: goto label_16c968;
        case 0x16c96cu: goto label_16c96c;
        case 0x16c970u: goto label_16c970;
        case 0x16c974u: goto label_16c974;
        case 0x16c978u: goto label_16c978;
        case 0x16c97cu: goto label_16c97c;
        case 0x16c980u: goto label_16c980;
        case 0x16c984u: goto label_16c984;
        case 0x16c988u: goto label_16c988;
        case 0x16c98cu: goto label_16c98c;
        case 0x16c990u: goto label_16c990;
        case 0x16c994u: goto label_16c994;
        case 0x16c998u: goto label_16c998;
        case 0x16c99cu: goto label_16c99c;
        case 0x16c9a0u: goto label_16c9a0;
        case 0x16c9a4u: goto label_16c9a4;
        case 0x16c9a8u: goto label_16c9a8;
        case 0x16c9acu: goto label_16c9ac;
        case 0x16c9b0u: goto label_16c9b0;
        case 0x16c9b4u: goto label_16c9b4;
        case 0x16c9b8u: goto label_16c9b8;
        case 0x16c9bcu: goto label_16c9bc;
        case 0x16c9c0u: goto label_16c9c0;
        case 0x16c9c4u: goto label_16c9c4;
        case 0x16c9c8u: goto label_16c9c8;
        case 0x16c9ccu: goto label_16c9cc;
        case 0x16c9d0u: goto label_16c9d0;
        case 0x16c9d4u: goto label_16c9d4;
        case 0x16c9d8u: goto label_16c9d8;
        case 0x16c9dcu: goto label_16c9dc;
        case 0x16c9e0u: goto label_16c9e0;
        case 0x16c9e4u: goto label_16c9e4;
        case 0x16c9e8u: goto label_16c9e8;
        case 0x16c9ecu: goto label_16c9ec;
        case 0x16c9f0u: goto label_16c9f0;
        case 0x16c9f4u: goto label_16c9f4;
        case 0x16c9f8u: goto label_16c9f8;
        case 0x16c9fcu: goto label_16c9fc;
        case 0x16ca00u: goto label_16ca00;
        case 0x16ca04u: goto label_16ca04;
        case 0x16ca08u: goto label_16ca08;
        case 0x16ca0cu: goto label_16ca0c;
        case 0x16ca10u: goto label_16ca10;
        case 0x16ca14u: goto label_16ca14;
        case 0x16ca18u: goto label_16ca18;
        case 0x16ca1cu: goto label_16ca1c;
        case 0x16ca20u: goto label_16ca20;
        case 0x16ca24u: goto label_16ca24;
        case 0x16ca28u: goto label_16ca28;
        case 0x16ca2cu: goto label_16ca2c;
        case 0x16ca30u: goto label_16ca30;
        case 0x16ca34u: goto label_16ca34;
        case 0x16ca38u: goto label_16ca38;
        case 0x16ca3cu: goto label_16ca3c;
        case 0x16ca40u: goto label_16ca40;
        case 0x16ca44u: goto label_16ca44;
        case 0x16ca48u: goto label_16ca48;
        case 0x16ca4cu: goto label_16ca4c;
        case 0x16ca50u: goto label_16ca50;
        case 0x16ca54u: goto label_16ca54;
        case 0x16ca58u: goto label_16ca58;
        case 0x16ca5cu: goto label_16ca5c;
        case 0x16ca60u: goto label_16ca60;
        case 0x16ca64u: goto label_16ca64;
        case 0x16ca68u: goto label_16ca68;
        case 0x16ca6cu: goto label_16ca6c;
        case 0x16ca70u: goto label_16ca70;
        case 0x16ca74u: goto label_16ca74;
        case 0x16ca78u: goto label_16ca78;
        case 0x16ca7cu: goto label_16ca7c;
        case 0x16ca80u: goto label_16ca80;
        case 0x16ca84u: goto label_16ca84;
        case 0x16ca88u: goto label_16ca88;
        case 0x16ca8cu: goto label_16ca8c;
        case 0x16ca90u: goto label_16ca90;
        case 0x16ca94u: goto label_16ca94;
        case 0x16ca98u: goto label_16ca98;
        case 0x16ca9cu: goto label_16ca9c;
        case 0x16caa0u: goto label_16caa0;
        case 0x16caa4u: goto label_16caa4;
        case 0x16caa8u: goto label_16caa8;
        case 0x16caacu: goto label_16caac;
        case 0x16cab0u: goto label_16cab0;
        case 0x16cab4u: goto label_16cab4;
        case 0x16cab8u: goto label_16cab8;
        case 0x16cabcu: goto label_16cabc;
        case 0x16cac0u: goto label_16cac0;
        case 0x16cac4u: goto label_16cac4;
        case 0x16cac8u: goto label_16cac8;
        case 0x16caccu: goto label_16cacc;
        case 0x16cad0u: goto label_16cad0;
        case 0x16cad4u: goto label_16cad4;
        case 0x16cad8u: goto label_16cad8;
        case 0x16cadcu: goto label_16cadc;
        case 0x16cae0u: goto label_16cae0;
        case 0x16cae4u: goto label_16cae4;
        case 0x16cae8u: goto label_16cae8;
        case 0x16caecu: goto label_16caec;
        case 0x16caf0u: goto label_16caf0;
        case 0x16caf4u: goto label_16caf4;
        case 0x16caf8u: goto label_16caf8;
        case 0x16cafcu: goto label_16cafc;
        case 0x16cb00u: goto label_16cb00;
        case 0x16cb04u: goto label_16cb04;
        case 0x16cb08u: goto label_16cb08;
        case 0x16cb0cu: goto label_16cb0c;
        case 0x16cb10u: goto label_16cb10;
        case 0x16cb14u: goto label_16cb14;
        case 0x16cb18u: goto label_16cb18;
        case 0x16cb1cu: goto label_16cb1c;
        case 0x16cb20u: goto label_16cb20;
        case 0x16cb24u: goto label_16cb24;
        case 0x16cb28u: goto label_16cb28;
        case 0x16cb2cu: goto label_16cb2c;
        case 0x16cb30u: goto label_16cb30;
        case 0x16cb34u: goto label_16cb34;
        case 0x16cb38u: goto label_16cb38;
        case 0x16cb3cu: goto label_16cb3c;
        case 0x16cb40u: goto label_16cb40;
        case 0x16cb44u: goto label_16cb44;
        case 0x16cb48u: goto label_16cb48;
        case 0x16cb4cu: goto label_16cb4c;
        case 0x16cb50u: goto label_16cb50;
        case 0x16cb54u: goto label_16cb54;
        case 0x16cb58u: goto label_16cb58;
        case 0x16cb5cu: goto label_16cb5c;
        case 0x16cb60u: goto label_16cb60;
        case 0x16cb64u: goto label_16cb64;
        case 0x16cb68u: goto label_16cb68;
        case 0x16cb6cu: goto label_16cb6c;
        case 0x16cb70u: goto label_16cb70;
        case 0x16cb74u: goto label_16cb74;
        case 0x16cb78u: goto label_16cb78;
        case 0x16cb7cu: goto label_16cb7c;
        case 0x16cb80u: goto label_16cb80;
        case 0x16cb84u: goto label_16cb84;
        case 0x16cb88u: goto label_16cb88;
        case 0x16cb8cu: goto label_16cb8c;
        case 0x16cb90u: goto label_16cb90;
        case 0x16cb94u: goto label_16cb94;
        case 0x16cb98u: goto label_16cb98;
        case 0x16cb9cu: goto label_16cb9c;
        case 0x16cba0u: goto label_16cba0;
        case 0x16cba4u: goto label_16cba4;
        case 0x16cba8u: goto label_16cba8;
        case 0x16cbacu: goto label_16cbac;
        case 0x16cbb0u: goto label_16cbb0;
        case 0x16cbb4u: goto label_16cbb4;
        case 0x16cbb8u: goto label_16cbb8;
        case 0x16cbbcu: goto label_16cbbc;
        case 0x16cbc0u: goto label_16cbc0;
        case 0x16cbc4u: goto label_16cbc4;
        case 0x16cbc8u: goto label_16cbc8;
        case 0x16cbccu: goto label_16cbcc;
        case 0x16cbd0u: goto label_16cbd0;
        case 0x16cbd4u: goto label_16cbd4;
        case 0x16cbd8u: goto label_16cbd8;
        case 0x16cbdcu: goto label_16cbdc;
        case 0x16cbe0u: goto label_16cbe0;
        case 0x16cbe4u: goto label_16cbe4;
        case 0x16cbe8u: goto label_16cbe8;
        case 0x16cbecu: goto label_16cbec;
        case 0x16cbf0u: goto label_16cbf0;
        case 0x16cbf4u: goto label_16cbf4;
        case 0x16cbf8u: goto label_16cbf8;
        case 0x16cbfcu: goto label_16cbfc;
        case 0x16cc00u: goto label_16cc00;
        case 0x16cc04u: goto label_16cc04;
        case 0x16cc08u: goto label_16cc08;
        case 0x16cc0cu: goto label_16cc0c;
        case 0x16cc10u: goto label_16cc10;
        case 0x16cc14u: goto label_16cc14;
        case 0x16cc18u: goto label_16cc18;
        case 0x16cc1cu: goto label_16cc1c;
        case 0x16cc20u: goto label_16cc20;
        case 0x16cc24u: goto label_16cc24;
        case 0x16cc28u: goto label_16cc28;
        case 0x16cc2cu: goto label_16cc2c;
        case 0x16cc30u: goto label_16cc30;
        case 0x16cc34u: goto label_16cc34;
        case 0x16cc38u: goto label_16cc38;
        case 0x16cc3cu: goto label_16cc3c;
        case 0x16cc40u: goto label_16cc40;
        case 0x16cc44u: goto label_16cc44;
        case 0x16cc48u: goto label_16cc48;
        case 0x16cc4cu: goto label_16cc4c;
        case 0x16cc50u: goto label_16cc50;
        case 0x16cc54u: goto label_16cc54;
        case 0x16cc58u: goto label_16cc58;
        case 0x16cc5cu: goto label_16cc5c;
        case 0x16cc60u: goto label_16cc60;
        case 0x16cc64u: goto label_16cc64;
        case 0x16cc68u: goto label_16cc68;
        case 0x16cc6cu: goto label_16cc6c;
        case 0x16cc70u: goto label_16cc70;
        case 0x16cc74u: goto label_16cc74;
        case 0x16cc78u: goto label_16cc78;
        case 0x16cc7cu: goto label_16cc7c;
        case 0x16cc80u: goto label_16cc80;
        case 0x16cc84u: goto label_16cc84;
        case 0x16cc88u: goto label_16cc88;
        case 0x16cc8cu: goto label_16cc8c;
        default: break;
    }

    ctx->pc = 0x16c7b0u;

label_16c7b0:
    // 0x16c7b0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x16c7b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_16c7b4:
    // 0x16c7b4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x16c7b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_16c7b8:
    // 0x16c7b8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x16c7b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_16c7bc:
    // 0x16c7bc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x16c7bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_16c7c0:
    // 0x16c7c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x16c7c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_16c7c4:
    // 0x16c7c4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16c7c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_16c7c8:
    // 0x16c7c8: 0xa3a40050  sb          $a0, 0x50($sp)
    ctx->pc = 0x16c7c8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 4));
label_16c7cc:
    // 0x16c7cc: 0xafa50058  sw          $a1, 0x58($sp)
    ctx->pc = 0x16c7ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 5));
label_16c7d0:
    // 0x16c7d0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x16c7d0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_16c7d4:
    // 0x16c7d4: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x16c7d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_16c7d8:
    // 0x16c7d8: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x16c7d8u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_16c7dc:
    // 0x16c7dc: 0x93a30050  lbu         $v1, 0x50($sp)
    ctx->pc = 0x16c7dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
label_16c7e0:
    // 0x16c7e0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x16c7e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_16c7e4:
    // 0x16c7e4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x16c7e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_16c7e8:
    // 0x16c7e8: 0x10830120  beq         $a0, $v1, . + 4 + (0x120 << 2)
label_16c7ec:
    if (ctx->pc == 0x16C7ECu) {
        ctx->pc = 0x16C7F0u;
        goto label_16c7f0;
    }
    ctx->pc = 0x16C7E8u;
    {
        const bool branch_taken_0x16c7e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x16c7e8) {
            ctx->pc = 0x16CC6Cu;
            goto label_16cc6c;
        }
    }
    ctx->pc = 0x16C7F0u;
label_16c7f0:
    // 0x16c7f0: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x16c7f0u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_16c7f4:
    // 0x16c7f4: 0x93a30050  lbu         $v1, 0x50($sp)
    ctx->pc = 0x16c7f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
label_16c7f8:
    // 0x16c7f8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x16c7f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_16c7fc:
    // 0x16c7fc: 0x2065ffc6  addi        $a1, $v1, -0x3A
    ctx->pc = 0x16c7fcu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)4294967238, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 5, (int32_t)tmp); }
label_16c800:
    // 0x16c800: 0x2ca10023  sltiu       $at, $a1, 0x23
    ctx->pc = 0x16c800u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)35) ? 1 : 0);
label_16c804:
    // 0x16c804: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
label_16c808:
    if (ctx->pc == 0x16C808u) {
        ctx->pc = 0x16C80Cu;
        goto label_16c80c;
    }
    ctx->pc = 0x16C804u;
    {
        const bool branch_taken_0x16c804 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x16c804) {
            ctx->pc = 0x16C848u;
            goto label_16c848;
        }
    }
    ctx->pc = 0x16C80Cu;
label_16c80c:
    // 0x16c80c: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x16c80cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_16c810:
    // 0x16c810: 0x24645420  addiu       $a0, $v1, 0x5420
    ctx->pc = 0x16c810u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 21536));
label_16c814:
    // 0x16c814: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x16c814u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_16c818:
    // 0x16c818: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x16c818u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_16c81c:
    // 0x16c81c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x16c81cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_16c820:
    // 0x16c820: 0x600008  jr          $v1
label_16c824:
    if (ctx->pc == 0x16C824u) {
        ctx->pc = 0x16C828u;
        goto label_16c828;
    }
    ctx->pc = 0x16C820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C820u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x16C828u;
label_16c828:
    // 0x16c828: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16c828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16c82c:
    // 0x16c82c: 0x307300ff  andi        $s3, $v1, 0xFF
    ctx->pc = 0x16c82cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_16c830:
    // 0x16c830: 0x10000006  b           . + 4 + (0x6 << 2)
label_16c834:
    if (ctx->pc == 0x16C834u) {
        ctx->pc = 0x16C838u;
        goto label_16c838;
    }
    ctx->pc = 0x16C830u;
    {
        const bool branch_taken_0x16c830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16c830) {
            ctx->pc = 0x16C84Cu;
            goto label_16c84c;
        }
    }
    ctx->pc = 0x16C838u;
label_16c838:
    // 0x16c838: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x16c838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_16c83c:
    // 0x16c83c: 0x307300ff  andi        $s3, $v1, 0xFF
    ctx->pc = 0x16c83cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_16c840:
    // 0x16c840: 0x10000002  b           . + 4 + (0x2 << 2)
label_16c844:
    if (ctx->pc == 0x16C844u) {
        ctx->pc = 0x16C848u;
        goto label_16c848;
    }
    ctx->pc = 0x16C840u;
    {
        const bool branch_taken_0x16c840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16c840) {
            ctx->pc = 0x16C84Cu;
            goto label_16c84c;
        }
    }
    ctx->pc = 0x16C848u;
label_16c848:
    // 0x16c848: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x16c848u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_16c84c:
    // 0x16c84c: 0x326400ff  andi        $a0, $s3, 0xFF
    ctx->pc = 0x16c84cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
label_16c850:
    // 0x16c850: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x16c850u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_16c854:
    // 0x16c854: 0x10830010  beq         $a0, $v1, . + 4 + (0x10 << 2)
label_16c858:
    if (ctx->pc == 0x16C858u) {
        ctx->pc = 0x16C85Cu;
        goto label_16c85c;
    }
    ctx->pc = 0x16C854u;
    {
        const bool branch_taken_0x16c854 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x16c854) {
            ctx->pc = 0x16C898u;
            goto label_16c898;
        }
    }
    ctx->pc = 0x16C85Cu;
label_16c85c:
    // 0x16c85c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16c85cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16c860:
    // 0x16c860: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
label_16c864:
    if (ctx->pc == 0x16C864u) {
        ctx->pc = 0x16C868u;
        goto label_16c868;
    }
    ctx->pc = 0x16C860u;
    {
        const bool branch_taken_0x16c860 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x16c860) {
            ctx->pc = 0x16C888u;
            goto label_16c888;
        }
    }
    ctx->pc = 0x16C868u;
label_16c868:
    // 0x16c868: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_16c86c:
    if (ctx->pc == 0x16C86Cu) {
        ctx->pc = 0x16C870u;
        goto label_16c870;
    }
    ctx->pc = 0x16C868u;
    {
        const bool branch_taken_0x16c868 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x16c868) {
            ctx->pc = 0x16C878u;
            goto label_16c878;
        }
    }
    ctx->pc = 0x16C870u;
label_16c870:
    // 0x16c870: 0x1000000b  b           . + 4 + (0xB << 2)
label_16c874:
    if (ctx->pc == 0x16C874u) {
        ctx->pc = 0x16C878u;
        goto label_16c878;
    }
    ctx->pc = 0x16C870u;
    {
        const bool branch_taken_0x16c870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16c870) {
            ctx->pc = 0x16C8A0u;
            goto label_16c8a0;
        }
    }
    ctx->pc = 0x16C878u;
label_16c878:
    // 0x16c878: 0x24140010  addiu       $s4, $zero, 0x10
    ctx->pc = 0x16c878u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_16c87c:
    // 0x16c87c: 0x24120058  addiu       $s2, $zero, 0x58
    ctx->pc = 0x16c87cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
label_16c880:
    // 0x16c880: 0x10000007  b           . + 4 + (0x7 << 2)
label_16c884:
    if (ctx->pc == 0x16C884u) {
        ctx->pc = 0x16C888u;
        goto label_16c888;
    }
    ctx->pc = 0x16C880u;
    {
        const bool branch_taken_0x16c880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16c880) {
            ctx->pc = 0x16C8A0u;
            goto label_16c8a0;
        }
    }
    ctx->pc = 0x16C888u;
label_16c888:
    // 0x16c888: 0x7000a628  paddub      $s4, $zero, $zero
    ctx->pc = 0x16c888u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_16c88c:
    // 0x16c88c: 0x24120010  addiu       $s2, $zero, 0x10
    ctx->pc = 0x16c88cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_16c890:
    // 0x16c890: 0x10000003  b           . + 4 + (0x3 << 2)
label_16c894:
    if (ctx->pc == 0x16C894u) {
        ctx->pc = 0x16C898u;
        goto label_16c898;
    }
    ctx->pc = 0x16C890u;
    {
        const bool branch_taken_0x16c890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16c890) {
            ctx->pc = 0x16C8A0u;
            goto label_16c8a0;
        }
    }
    ctx->pc = 0x16C898u;
label_16c898:
    // 0x16c898: 0x24140058  addiu       $s4, $zero, 0x58
    ctx->pc = 0x16c898u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
label_16c89c:
    // 0x16c89c: 0x24120068  addiu       $s2, $zero, 0x68
    ctx->pc = 0x16c89cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
label_16c8a0:
    // 0x16c8a0: 0x93a30050  lbu         $v1, 0x50($sp)
    ctx->pc = 0x16c8a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
label_16c8a4:
    // 0x16c8a4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x16c8a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_16c8a8:
    // 0x16c8a8: 0x28610049  slti        $at, $v1, 0x49
    ctx->pc = 0x16c8a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)73) ? 1 : 0);
label_16c8ac:
    // 0x16c8ac: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
label_16c8b0:
    if (ctx->pc == 0x16C8B0u) {
        ctx->pc = 0x16C8B4u;
        goto label_16c8b4;
    }
    ctx->pc = 0x16C8ACu;
    {
        const bool branch_taken_0x16c8ac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x16c8ac) {
            ctx->pc = 0x16C8DCu;
            goto label_16c8dc;
        }
    }
    ctx->pc = 0x16C8B4u;
label_16c8b4:
    // 0x16c8b4: 0x93a30050  lbu         $v1, 0x50($sp)
    ctx->pc = 0x16c8b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
label_16c8b8:
    // 0x16c8b8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x16c8b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_16c8bc:
    // 0x16c8bc: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x16c8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_16c8c0:
    // 0x16c8c0: 0x2463a2a0  addiu       $v1, $v1, -0x5D60
    ctx->pc = 0x16c8c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943392));
label_16c8c4:
    // 0x16c8c4: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x16c8c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_16c8c8:
    // 0x16c8c8: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x16c8c8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_16c8cc:
    // 0x16c8cc: 0x8fa30058  lw          $v1, 0x58($sp)
    ctx->pc = 0x16c8ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_16c8d0:
    // 0x16c8d0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x16c8d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_16c8d4:
    // 0x16c8d4: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x16c8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_16c8d8:
    // 0x16c8d8: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x16c8d8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
label_16c8dc:
    // 0x16c8dc: 0x72808628  paddub      $s0, $s4, $zero
    ctx->pc = 0x16c8dcu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
label_16c8e0:
    // 0x16c8e0: 0x1000000f  b           . + 4 + (0xF << 2)
label_16c8e4:
    if (ctx->pc == 0x16C8E4u) {
        ctx->pc = 0x16C8E8u;
        goto label_16c8e8;
    }
    ctx->pc = 0x16C8E0u;
    {
        const bool branch_taken_0x16c8e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16c8e0) {
            ctx->pc = 0x16C920u;
            goto label_16c920;
        }
    }
    ctx->pc = 0x16C8E8u;
label_16c8e8:
    // 0x16c8e8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x16c8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_16c8ec:
    // 0x16c8ec: 0x2463a230  addiu       $v1, $v1, -0x5DD0
    ctx->pc = 0x16c8ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943280));
label_16c8f0:
    // 0x16c8f0: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x16c8f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_16c8f4:
    // 0x16c8f4: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x16c8f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_16c8f8:
    // 0x16c8f8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x16c8f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_16c8fc:
    // 0x16c8fc: 0x93a30050  lbu         $v1, 0x50($sp)
    ctx->pc = 0x16c8fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
label_16c900:
    // 0x16c900: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x16c900u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_16c904:
    // 0x16c904: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
label_16c908:
    if (ctx->pc == 0x16C908u) {
        ctx->pc = 0x16C90Cu;
        goto label_16c90c;
    }
    ctx->pc = 0x16C904u;
    {
        const bool branch_taken_0x16c904 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x16c904) {
            ctx->pc = 0x16C918u;
            goto label_16c918;
        }
    }
    ctx->pc = 0x16C90Cu;
label_16c90c:
    // 0x16c90c: 0x72008e28  paddub      $s1, $s0, $zero
    ctx->pc = 0x16c90cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_16c910:
    // 0x16c910: 0x10000007  b           . + 4 + (0x7 << 2)
label_16c914:
    if (ctx->pc == 0x16C914u) {
        ctx->pc = 0x16C918u;
        goto label_16c918;
    }
    ctx->pc = 0x16C910u;
    {
        const bool branch_taken_0x16c910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16c910) {
            ctx->pc = 0x16C930u;
            goto label_16c930;
        }
    }
    ctx->pc = 0x16C918u;
label_16c918:
    // 0x16c918: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x16c918u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_16c91c:
    // 0x16c91c: 0x0  nop
    ctx->pc = 0x16c91cu;
    // NOP
label_16c920:
    // 0x16c920: 0x212182a  slt         $v1, $s0, $s2
    ctx->pc = 0x16c920u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_16c924:
    // 0x16c924: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
label_16c928:
    if (ctx->pc == 0x16C928u) {
        ctx->pc = 0x16C92Cu;
        goto label_16c92c;
    }
    ctx->pc = 0x16C924u;
    {
        const bool branch_taken_0x16c924 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x16c924) {
            ctx->pc = 0x16C8E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16c8e8;
        }
    }
    ctx->pc = 0x16C92Cu;
label_16c92c:
    // 0x16c92c: 0x0  nop
    ctx->pc = 0x16c92cu;
    // NOP
label_16c930:
    // 0x16c930: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x16c930u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_16c934:
    // 0x16c934: 0x12230011  beq         $s1, $v1, . + 4 + (0x11 << 2)
label_16c938:
    if (ctx->pc == 0x16C938u) {
        ctx->pc = 0x16C93Cu;
        goto label_16c93c;
    }
    ctx->pc = 0x16C934u;
    {
        const bool branch_taken_0x16c934 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x16c934) {
            ctx->pc = 0x16C97Cu;
            goto label_16c97c;
        }
    }
    ctx->pc = 0x16C93Cu;
label_16c93c:
    // 0x16c93c: 0x1660000a  bnez        $s3, . + 4 + (0xA << 2)
label_16c940:
    if (ctx->pc == 0x16C940u) {
        ctx->pc = 0x16C944u;
        goto label_16c944;
    }
    ctx->pc = 0x16C93Cu;
    {
        const bool branch_taken_0x16c93c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x16c93c) {
            ctx->pc = 0x16C968u;
            goto label_16c968;
        }
    }
    ctx->pc = 0x16C944u;
label_16c944:
    // 0x16c944: 0x93a30050  lbu         $v1, 0x50($sp)
    ctx->pc = 0x16c944u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
label_16c948:
    // 0x16c948: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x16c948u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_16c94c:
    // 0x16c94c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x16c94cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_16c950:
    // 0x16c950: 0x2463a2a0  addiu       $v1, $v1, -0x5D60
    ctx->pc = 0x16c950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943392));
label_16c954:
    // 0x16c954: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x16c954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_16c958:
    // 0x16c958: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x16c958u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_16c95c:
    // 0x16c95c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x16c95cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_16c960:
    // 0x16c960: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_16c964:
    if (ctx->pc == 0x16C964u) {
        ctx->pc = 0x16C968u;
        goto label_16c968;
    }
    ctx->pc = 0x16C960u;
    {
        const bool branch_taken_0x16c960 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x16c960) {
            ctx->pc = 0x16C97Cu;
            goto label_16c97c;
        }
    }
    ctx->pc = 0x16C968u;
label_16c968:
    // 0x16c968: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x16c968u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_16c96c:
    // 0x16c96c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x16c96cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_16c970:
    // 0x16c970: 0x2463a230  addiu       $v1, $v1, -0x5DD0
    ctx->pc = 0x16c970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943280));
label_16c974:
    // 0x16c974: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x16c974u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_16c978:
    // 0x16c978: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x16c978u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
label_16c97c:
    // 0x16c97c: 0x93a30050  lbu         $v1, 0x50($sp)
    ctx->pc = 0x16c97cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
label_16c980:
    // 0x16c980: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x16c980u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_16c984:
    // 0x16c984: 0x2404005c  addiu       $a0, $zero, 0x5C
    ctx->pc = 0x16c984u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
label_16c988:
    // 0x16c988: 0x106400b5  beq         $v1, $a0, . + 4 + (0xB5 << 2)
label_16c98c:
    if (ctx->pc == 0x16C98Cu) {
        ctx->pc = 0x16C990u;
        goto label_16c990;
    }
    ctx->pc = 0x16C988u;
    {
        const bool branch_taken_0x16c988 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x16c988) {
            ctx->pc = 0x16CC60u;
            goto label_16cc60;
        }
    }
    ctx->pc = 0x16C990u;
label_16c990:
    // 0x16c990: 0x2404005b  addiu       $a0, $zero, 0x5B
    ctx->pc = 0x16c990u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
label_16c994:
    // 0x16c994: 0x106400ad  beq         $v1, $a0, . + 4 + (0xAD << 2)
label_16c998:
    if (ctx->pc == 0x16C998u) {
        ctx->pc = 0x16C99Cu;
        goto label_16c99c;
    }
    ctx->pc = 0x16C994u;
    {
        const bool branch_taken_0x16c994 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x16c994) {
            ctx->pc = 0x16CC4Cu;
            goto label_16cc4c;
        }
    }
    ctx->pc = 0x16C99Cu;
label_16c99c:
    // 0x16c99c: 0x2404005a  addiu       $a0, $zero, 0x5A
    ctx->pc = 0x16c99cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
label_16c9a0:
    // 0x16c9a0: 0x106400b2  beq         $v1, $a0, . + 4 + (0xB2 << 2)
label_16c9a4:
    if (ctx->pc == 0x16C9A4u) {
        ctx->pc = 0x16C9A8u;
        goto label_16c9a8;
    }
    ctx->pc = 0x16C9A0u;
    {
        const bool branch_taken_0x16c9a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x16c9a0) {
            ctx->pc = 0x16CC6Cu;
            goto label_16cc6c;
        }
    }
    ctx->pc = 0x16C9A8u;
label_16c9a8:
    // 0x16c9a8: 0x24040057  addiu       $a0, $zero, 0x57
    ctx->pc = 0x16c9a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
label_16c9ac:
    // 0x16c9ac: 0x106400af  beq         $v1, $a0, . + 4 + (0xAF << 2)
label_16c9b0:
    if (ctx->pc == 0x16C9B0u) {
        ctx->pc = 0x16C9B4u;
        goto label_16c9b4;
    }
    ctx->pc = 0x16C9ACu;
    {
        const bool branch_taken_0x16c9ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x16c9ac) {
            ctx->pc = 0x16CC6Cu;
            goto label_16cc6c;
        }
    }
    ctx->pc = 0x16C9B4u;
label_16c9b4:
    // 0x16c9b4: 0x24040056  addiu       $a0, $zero, 0x56
    ctx->pc = 0x16c9b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
label_16c9b8:
    // 0x16c9b8: 0x106400ac  beq         $v1, $a0, . + 4 + (0xAC << 2)
label_16c9bc:
    if (ctx->pc == 0x16C9BCu) {
        ctx->pc = 0x16C9C0u;
        goto label_16c9c0;
    }
    ctx->pc = 0x16C9B8u;
    {
        const bool branch_taken_0x16c9b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x16c9b8) {
            ctx->pc = 0x16CC6Cu;
            goto label_16cc6c;
        }
    }
    ctx->pc = 0x16C9C0u;
label_16c9c0:
    // 0x16c9c0: 0x24040055  addiu       $a0, $zero, 0x55
    ctx->pc = 0x16c9c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
label_16c9c4:
    // 0x16c9c4: 0x1064009c  beq         $v1, $a0, . + 4 + (0x9C << 2)
label_16c9c8:
    if (ctx->pc == 0x16C9C8u) {
        ctx->pc = 0x16C9CCu;
        goto label_16c9cc;
    }
    ctx->pc = 0x16C9C4u;
    {
        const bool branch_taken_0x16c9c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x16c9c4) {
            ctx->pc = 0x16CC38u;
            goto label_16cc38;
        }
    }
    ctx->pc = 0x16C9CCu;
label_16c9cc:
    // 0x16c9cc: 0x24040054  addiu       $a0, $zero, 0x54
    ctx->pc = 0x16c9ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
label_16c9d0:
    // 0x16c9d0: 0x106400a6  beq         $v1, $a0, . + 4 + (0xA6 << 2)
label_16c9d4:
    if (ctx->pc == 0x16C9D4u) {
        ctx->pc = 0x16C9D8u;
        goto label_16c9d8;
    }
    ctx->pc = 0x16C9D0u;
    {
        const bool branch_taken_0x16c9d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x16c9d0) {
            ctx->pc = 0x16CC6Cu;
            goto label_16cc6c;
        }
    }
    ctx->pc = 0x16C9D8u;
label_16c9d8:
    // 0x16c9d8: 0x24040053  addiu       $a0, $zero, 0x53
    ctx->pc = 0x16c9d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
label_16c9dc:
    // 0x16c9dc: 0x106400a3  beq         $v1, $a0, . + 4 + (0xA3 << 2)
label_16c9e0:
    if (ctx->pc == 0x16C9E0u) {
        ctx->pc = 0x16C9E4u;
        goto label_16c9e4;
    }
    ctx->pc = 0x16C9DCu;
    {
        const bool branch_taken_0x16c9dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x16c9dc) {
            ctx->pc = 0x16CC6Cu;
            goto label_16cc6c;
        }
    }
    ctx->pc = 0x16C9E4u;
label_16c9e4:
    // 0x16c9e4: 0x24040052  addiu       $a0, $zero, 0x52
    ctx->pc = 0x16c9e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
label_16c9e8:
    // 0x16c9e8: 0x106400a0  beq         $v1, $a0, . + 4 + (0xA0 << 2)
label_16c9ec:
    if (ctx->pc == 0x16C9ECu) {
        ctx->pc = 0x16C9F0u;
        goto label_16c9f0;
    }
    ctx->pc = 0x16C9E8u;
    {
        const bool branch_taken_0x16c9e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x16c9e8) {
            ctx->pc = 0x16CC6Cu;
            goto label_16cc6c;
        }
    }
    ctx->pc = 0x16C9F0u;
label_16c9f0:
    // 0x16c9f0: 0x24040051  addiu       $a0, $zero, 0x51
    ctx->pc = 0x16c9f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
label_16c9f4:
    // 0x16c9f4: 0x1064009d  beq         $v1, $a0, . + 4 + (0x9D << 2)
label_16c9f8:
    if (ctx->pc == 0x16C9F8u) {
        ctx->pc = 0x16C9FCu;
        goto label_16c9fc;
    }
    ctx->pc = 0x16C9F4u;
    {
        const bool branch_taken_0x16c9f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x16c9f4) {
            ctx->pc = 0x16CC6Cu;
            goto label_16cc6c;
        }
    }
    ctx->pc = 0x16C9FCu;
label_16c9fc:
    // 0x16c9fc: 0x24040059  addiu       $a0, $zero, 0x59
    ctx->pc = 0x16c9fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
label_16ca00:
    // 0x16ca00: 0x10640088  beq         $v1, $a0, . + 4 + (0x88 << 2)
label_16ca04:
    if (ctx->pc == 0x16CA04u) {
        ctx->pc = 0x16CA08u;
        goto label_16ca08;
    }
    ctx->pc = 0x16CA00u;
    {
        const bool branch_taken_0x16ca00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x16ca00) {
            ctx->pc = 0x16CC24u;
            goto label_16cc24;
        }
    }
    ctx->pc = 0x16CA08u;
label_16ca08:
    // 0x16ca08: 0x24040058  addiu       $a0, $zero, 0x58
    ctx->pc = 0x16ca08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
label_16ca0c:
    // 0x16ca0c: 0x10640080  beq         $v1, $a0, . + 4 + (0x80 << 2)
label_16ca10:
    if (ctx->pc == 0x16CA10u) {
        ctx->pc = 0x16CA14u;
        goto label_16ca14;
    }
    ctx->pc = 0x16CA0Cu;
    {
        const bool branch_taken_0x16ca0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x16ca0c) {
            ctx->pc = 0x16CC10u;
            goto label_16cc10;
        }
    }
    ctx->pc = 0x16CA14u;
label_16ca14:
    // 0x16ca14: 0x2404003e  addiu       $a0, $zero, 0x3E
    ctx->pc = 0x16ca14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
label_16ca18:
    // 0x16ca18: 0x10640067  beq         $v1, $a0, . + 4 + (0x67 << 2)
label_16ca1c:
    if (ctx->pc == 0x16CA1Cu) {
        ctx->pc = 0x16CA20u;
        goto label_16ca20;
    }
    ctx->pc = 0x16CA18u;
    {
        const bool branch_taken_0x16ca18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x16ca18) {
            ctx->pc = 0x16CBB8u;
            goto label_16cbb8;
        }
    }
    ctx->pc = 0x16CA20u;
label_16ca20:
    // 0x16ca20: 0x2404003d  addiu       $a0, $zero, 0x3D
    ctx->pc = 0x16ca20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
label_16ca24:
    // 0x16ca24: 0x1064004e  beq         $v1, $a0, . + 4 + (0x4E << 2)
label_16ca28:
    if (ctx->pc == 0x16CA28u) {
        ctx->pc = 0x16CA2Cu;
        goto label_16ca2c;
    }
    ctx->pc = 0x16CA24u;
    {
        const bool branch_taken_0x16ca24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x16ca24) {
            ctx->pc = 0x16CB60u;
            goto label_16cb60;
        }
    }
    ctx->pc = 0x16CA2Cu;
label_16ca2c:
    // 0x16ca2c: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x16ca2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_16ca30:
    // 0x16ca30: 0x10640035  beq         $v1, $a0, . + 4 + (0x35 << 2)
label_16ca34:
    if (ctx->pc == 0x16CA34u) {
        ctx->pc = 0x16CA38u;
        goto label_16ca38;
    }
    ctx->pc = 0x16CA30u;
    {
        const bool branch_taken_0x16ca30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x16ca30) {
            ctx->pc = 0x16CB08u;
            goto label_16cb08;
        }
    }
    ctx->pc = 0x16CA38u;
label_16ca38:
    // 0x16ca38: 0x2404003b  addiu       $a0, $zero, 0x3B
    ctx->pc = 0x16ca38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
label_16ca3c:
    // 0x16ca3c: 0x1064001c  beq         $v1, $a0, . + 4 + (0x1C << 2)
label_16ca40:
    if (ctx->pc == 0x16CA40u) {
        ctx->pc = 0x16CA44u;
        goto label_16ca44;
    }
    ctx->pc = 0x16CA3Cu;
    {
        const bool branch_taken_0x16ca3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x16ca3c) {
            ctx->pc = 0x16CAB0u;
            goto label_16cab0;
        }
    }
    ctx->pc = 0x16CA44u;
label_16ca44:
    // 0x16ca44: 0x2404003a  addiu       $a0, $zero, 0x3A
    ctx->pc = 0x16ca44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
label_16ca48:
    // 0x16ca48: 0x10640003  beq         $v1, $a0, . + 4 + (0x3 << 2)
label_16ca4c:
    if (ctx->pc == 0x16CA4Cu) {
        ctx->pc = 0x16CA50u;
        goto label_16ca50;
    }
    ctx->pc = 0x16CA48u;
    {
        const bool branch_taken_0x16ca48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x16ca48) {
            ctx->pc = 0x16CA58u;
            goto label_16ca58;
        }
    }
    ctx->pc = 0x16CA50u;
label_16ca50:
    // 0x16ca50: 0x10000086  b           . + 4 + (0x86 << 2)
label_16ca54:
    if (ctx->pc == 0x16CA54u) {
        ctx->pc = 0x16CA58u;
        goto label_16ca58;
    }
    ctx->pc = 0x16CA50u;
    {
        const bool branch_taken_0x16ca50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16ca50) {
            ctx->pc = 0x16CC6Cu;
            goto label_16cc6c;
        }
    }
    ctx->pc = 0x16CA58u;
label_16ca58:
    // 0x16ca58: 0x93a30050  lbu         $v1, 0x50($sp)
    ctx->pc = 0x16ca58u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
label_16ca5c:
    // 0x16ca5c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x16ca5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_16ca60:
    // 0x16ca60: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x16ca60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_16ca64:
    // 0x16ca64: 0x2463a2a0  addiu       $v1, $v1, -0x5D60
    ctx->pc = 0x16ca64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943392));
label_16ca68:
    // 0x16ca68: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x16ca68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_16ca6c:
    // 0x16ca6c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x16ca6cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_16ca70:
    // 0x16ca70: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x16ca70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_16ca74:
    // 0x16ca74: 0x1460007d  bnez        $v1, . + 4 + (0x7D << 2)
label_16ca78:
    if (ctx->pc == 0x16CA78u) {
        ctx->pc = 0x16CA7Cu;
        goto label_16ca7c;
    }
    ctx->pc = 0x16CA74u;
    {
        const bool branch_taken_0x16ca74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x16ca74) {
            ctx->pc = 0x16CC6Cu;
            goto label_16cc6c;
        }
    }
    ctx->pc = 0x16CA7Cu;
label_16ca7c:
    // 0x16ca7c: 0x93838954  lbu         $v1, -0x76AC($gp)
    ctx->pc = 0x16ca7cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936916)));
label_16ca80:
    // 0x16ca80: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x16ca80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_16ca84:
    // 0x16ca84: 0x93a30050  lbu         $v1, 0x50($sp)
    ctx->pc = 0x16ca84u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
label_16ca88:
    // 0x16ca88: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x16ca88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_16ca8c:
    // 0x16ca8c: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
label_16ca90:
    if (ctx->pc == 0x16CA90u) {
        ctx->pc = 0x16CA94u;
        goto label_16ca94;
    }
    ctx->pc = 0x16CA8Cu;
    {
        const bool branch_taken_0x16ca8c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x16ca8c) {
            ctx->pc = 0x16CA9Cu;
            goto label_16ca9c;
        }
    }
    ctx->pc = 0x16CA94u;
label_16ca94:
    // 0x16ca94: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x16ca94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_16ca98:
    // 0x16ca98: 0xa3838954  sb          $v1, -0x76AC($gp)
    ctx->pc = 0x16ca98u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936916), (uint8_t)GPR_U32(ctx, 3));
label_16ca9c:
    // 0x16ca9c: 0x97838958  lhu         $v1, -0x76A8($gp)
    ctx->pc = 0x16ca9cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936920)));
label_16caa0:
    // 0x16caa0: 0x3063ffbf  andi        $v1, $v1, 0xFFBF
    ctx->pc = 0x16caa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65471);
label_16caa4:
    // 0x16caa4: 0xa7838958  sh          $v1, -0x76A8($gp)
    ctx->pc = 0x16caa4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936920), (uint16_t)GPR_U32(ctx, 3));
label_16caa8:
    // 0x16caa8: 0x10000070  b           . + 4 + (0x70 << 2)
label_16caac:
    if (ctx->pc == 0x16CAACu) {
        ctx->pc = 0x16CAB0u;
        goto label_16cab0;
    }
    ctx->pc = 0x16CAA8u;
    {
        const bool branch_taken_0x16caa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16caa8) {
            ctx->pc = 0x16CC6Cu;
            goto label_16cc6c;
        }
    }
    ctx->pc = 0x16CAB0u;
label_16cab0:
    // 0x16cab0: 0x93a30050  lbu         $v1, 0x50($sp)
    ctx->pc = 0x16cab0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
label_16cab4:
    // 0x16cab4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x16cab4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_16cab8:
    // 0x16cab8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x16cab8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_16cabc:
    // 0x16cabc: 0x2463a2a0  addiu       $v1, $v1, -0x5D60
    ctx->pc = 0x16cabcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943392));
label_16cac0:
    // 0x16cac0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x16cac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_16cac4:
    // 0x16cac4: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x16cac4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_16cac8:
    // 0x16cac8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x16cac8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_16cacc:
    // 0x16cacc: 0x14600067  bnez        $v1, . + 4 + (0x67 << 2)
label_16cad0:
    if (ctx->pc == 0x16CAD0u) {
        ctx->pc = 0x16CAD4u;
        goto label_16cad4;
    }
    ctx->pc = 0x16CACCu;
    {
        const bool branch_taken_0x16cacc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x16cacc) {
            ctx->pc = 0x16CC6Cu;
            goto label_16cc6c;
        }
    }
    ctx->pc = 0x16CAD4u;
label_16cad4:
    // 0x16cad4: 0x93838954  lbu         $v1, -0x76AC($gp)
    ctx->pc = 0x16cad4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936916)));
label_16cad8:
    // 0x16cad8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x16cad8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_16cadc:
    // 0x16cadc: 0x93a30050  lbu         $v1, 0x50($sp)
    ctx->pc = 0x16cadcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
label_16cae0:
    // 0x16cae0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x16cae0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_16cae4:
    // 0x16cae4: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
label_16cae8:
    if (ctx->pc == 0x16CAE8u) {
        ctx->pc = 0x16CAECu;
        goto label_16caec;
    }
    ctx->pc = 0x16CAE4u;
    {
        const bool branch_taken_0x16cae4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x16cae4) {
            ctx->pc = 0x16CAF4u;
            goto label_16caf4;
        }
    }
    ctx->pc = 0x16CAECu;
label_16caec:
    // 0x16caec: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x16caecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_16caf0:
    // 0x16caf0: 0xa3838954  sb          $v1, -0x76AC($gp)
    ctx->pc = 0x16caf0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936916), (uint8_t)GPR_U32(ctx, 3));
label_16caf4:
    // 0x16caf4: 0x97838958  lhu         $v1, -0x76A8($gp)
    ctx->pc = 0x16caf4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936920)));
label_16caf8:
    // 0x16caf8: 0x3063fbff  andi        $v1, $v1, 0xFBFF
    ctx->pc = 0x16caf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64511);
label_16cafc:
    // 0x16cafc: 0xa7838958  sh          $v1, -0x76A8($gp)
    ctx->pc = 0x16cafcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936920), (uint16_t)GPR_U32(ctx, 3));
label_16cb00:
    // 0x16cb00: 0x1000005a  b           . + 4 + (0x5A << 2)
label_16cb04:
    if (ctx->pc == 0x16CB04u) {
        ctx->pc = 0x16CB08u;
        goto label_16cb08;
    }
    ctx->pc = 0x16CB00u;
    {
        const bool branch_taken_0x16cb00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16cb00) {
            ctx->pc = 0x16CC6Cu;
            goto label_16cc6c;
        }
    }
    ctx->pc = 0x16CB08u;
label_16cb08:
    // 0x16cb08: 0x93a30050  lbu         $v1, 0x50($sp)
    ctx->pc = 0x16cb08u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
label_16cb0c:
    // 0x16cb0c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x16cb0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_16cb10:
    // 0x16cb10: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x16cb10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_16cb14:
    // 0x16cb14: 0x2463a2a0  addiu       $v1, $v1, -0x5D60
    ctx->pc = 0x16cb14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943392));
label_16cb18:
    // 0x16cb18: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x16cb18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_16cb1c:
    // 0x16cb1c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x16cb1cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_16cb20:
    // 0x16cb20: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x16cb20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_16cb24:
    // 0x16cb24: 0x14600051  bnez        $v1, . + 4 + (0x51 << 2)
label_16cb28:
    if (ctx->pc == 0x16CB28u) {
        ctx->pc = 0x16CB2Cu;
        goto label_16cb2c;
    }
    ctx->pc = 0x16CB24u;
    {
        const bool branch_taken_0x16cb24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x16cb24) {
            ctx->pc = 0x16CC6Cu;
            goto label_16cc6c;
        }
    }
    ctx->pc = 0x16CB2Cu;
label_16cb2c:
    // 0x16cb2c: 0x93838954  lbu         $v1, -0x76AC($gp)
    ctx->pc = 0x16cb2cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936916)));
label_16cb30:
    // 0x16cb30: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x16cb30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_16cb34:
    // 0x16cb34: 0x93a30050  lbu         $v1, 0x50($sp)
    ctx->pc = 0x16cb34u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
label_16cb38:
    // 0x16cb38: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x16cb38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_16cb3c:
    // 0x16cb3c: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
label_16cb40:
    if (ctx->pc == 0x16CB40u) {
        ctx->pc = 0x16CB44u;
        goto label_16cb44;
    }
    ctx->pc = 0x16CB3Cu;
    {
        const bool branch_taken_0x16cb3c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x16cb3c) {
            ctx->pc = 0x16CB4Cu;
            goto label_16cb4c;
        }
    }
    ctx->pc = 0x16CB44u;
label_16cb44:
    // 0x16cb44: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x16cb44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_16cb48:
    // 0x16cb48: 0xa3838954  sb          $v1, -0x76AC($gp)
    ctx->pc = 0x16cb48u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936916), (uint8_t)GPR_U32(ctx, 3));
label_16cb4c:
    // 0x16cb4c: 0x97838958  lhu         $v1, -0x76A8($gp)
    ctx->pc = 0x16cb4cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936920)));
label_16cb50:
    // 0x16cb50: 0x3063f7ff  andi        $v1, $v1, 0xF7FF
    ctx->pc = 0x16cb50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63487);
label_16cb54:
    // 0x16cb54: 0xa7838958  sh          $v1, -0x76A8($gp)
    ctx->pc = 0x16cb54u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936920), (uint16_t)GPR_U32(ctx, 3));
label_16cb58:
    // 0x16cb58: 0x10000044  b           . + 4 + (0x44 << 2)
label_16cb5c:
    if (ctx->pc == 0x16CB5Cu) {
        ctx->pc = 0x16CB60u;
        goto label_16cb60;
    }
    ctx->pc = 0x16CB58u;
    {
        const bool branch_taken_0x16cb58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16cb58) {
            ctx->pc = 0x16CC6Cu;
            goto label_16cc6c;
        }
    }
    ctx->pc = 0x16CB60u;
label_16cb60:
    // 0x16cb60: 0x93a30050  lbu         $v1, 0x50($sp)
    ctx->pc = 0x16cb60u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
label_16cb64:
    // 0x16cb64: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x16cb64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_16cb68:
    // 0x16cb68: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x16cb68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_16cb6c:
    // 0x16cb6c: 0x2463a2a0  addiu       $v1, $v1, -0x5D60
    ctx->pc = 0x16cb6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943392));
label_16cb70:
    // 0x16cb70: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x16cb70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_16cb74:
    // 0x16cb74: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x16cb74u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_16cb78:
    // 0x16cb78: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x16cb78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_16cb7c:
    // 0x16cb7c: 0x1460003b  bnez        $v1, . + 4 + (0x3B << 2)
label_16cb80:
    if (ctx->pc == 0x16CB80u) {
        ctx->pc = 0x16CB84u;
        goto label_16cb84;
    }
    ctx->pc = 0x16CB7Cu;
    {
        const bool branch_taken_0x16cb7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x16cb7c) {
            ctx->pc = 0x16CC6Cu;
            goto label_16cc6c;
        }
    }
    ctx->pc = 0x16CB84u;
label_16cb84:
    // 0x16cb84: 0x93838954  lbu         $v1, -0x76AC($gp)
    ctx->pc = 0x16cb84u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936916)));
label_16cb88:
    // 0x16cb88: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x16cb88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_16cb8c:
    // 0x16cb8c: 0x93a30050  lbu         $v1, 0x50($sp)
    ctx->pc = 0x16cb8cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
label_16cb90:
    // 0x16cb90: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x16cb90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_16cb94:
    // 0x16cb94: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
label_16cb98:
    if (ctx->pc == 0x16CB98u) {
        ctx->pc = 0x16CB9Cu;
        goto label_16cb9c;
    }
    ctx->pc = 0x16CB94u;
    {
        const bool branch_taken_0x16cb94 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x16cb94) {
            ctx->pc = 0x16CBA4u;
            goto label_16cba4;
        }
    }
    ctx->pc = 0x16CB9Cu;
label_16cb9c:
    // 0x16cb9c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x16cb9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_16cba0:
    // 0x16cba0: 0xa3838954  sb          $v1, -0x76AC($gp)
    ctx->pc = 0x16cba0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936916), (uint8_t)GPR_U32(ctx, 3));
label_16cba4:
    // 0x16cba4: 0x97838958  lhu         $v1, -0x76A8($gp)
    ctx->pc = 0x16cba4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936920)));
label_16cba8:
    // 0x16cba8: 0x3063efff  andi        $v1, $v1, 0xEFFF
    ctx->pc = 0x16cba8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)61439);
label_16cbac:
    // 0x16cbac: 0xa7838958  sh          $v1, -0x76A8($gp)
    ctx->pc = 0x16cbacu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936920), (uint16_t)GPR_U32(ctx, 3));
label_16cbb0:
    // 0x16cbb0: 0x1000002e  b           . + 4 + (0x2E << 2)
label_16cbb4:
    if (ctx->pc == 0x16CBB4u) {
        ctx->pc = 0x16CBB8u;
        goto label_16cbb8;
    }
    ctx->pc = 0x16CBB0u;
    {
        const bool branch_taken_0x16cbb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16cbb0) {
            ctx->pc = 0x16CC6Cu;
            goto label_16cc6c;
        }
    }
    ctx->pc = 0x16CBB8u;
label_16cbb8:
    // 0x16cbb8: 0x93a30050  lbu         $v1, 0x50($sp)
    ctx->pc = 0x16cbb8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
label_16cbbc:
    // 0x16cbbc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x16cbbcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_16cbc0:
    // 0x16cbc0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x16cbc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_16cbc4:
    // 0x16cbc4: 0x2463a2a0  addiu       $v1, $v1, -0x5D60
    ctx->pc = 0x16cbc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943392));
label_16cbc8:
    // 0x16cbc8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x16cbc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_16cbcc:
    // 0x16cbcc: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x16cbccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_16cbd0:
    // 0x16cbd0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x16cbd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_16cbd4:
    // 0x16cbd4: 0x14600025  bnez        $v1, . + 4 + (0x25 << 2)
label_16cbd8:
    if (ctx->pc == 0x16CBD8u) {
        ctx->pc = 0x16CBDCu;
        goto label_16cbdc;
    }
    ctx->pc = 0x16CBD4u;
    {
        const bool branch_taken_0x16cbd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x16cbd4) {
            ctx->pc = 0x16CC6Cu;
            goto label_16cc6c;
        }
    }
    ctx->pc = 0x16CBDCu;
label_16cbdc:
    // 0x16cbdc: 0x93838954  lbu         $v1, -0x76AC($gp)
    ctx->pc = 0x16cbdcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936916)));
label_16cbe0:
    // 0x16cbe0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x16cbe0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_16cbe4:
    // 0x16cbe4: 0x93a30050  lbu         $v1, 0x50($sp)
    ctx->pc = 0x16cbe4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
label_16cbe8:
    // 0x16cbe8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x16cbe8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_16cbec:
    // 0x16cbec: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
label_16cbf0:
    if (ctx->pc == 0x16CBF0u) {
        ctx->pc = 0x16CBF4u;
        goto label_16cbf4;
    }
    ctx->pc = 0x16CBECu;
    {
        const bool branch_taken_0x16cbec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x16cbec) {
            ctx->pc = 0x16CBFCu;
            goto label_16cbfc;
        }
    }
    ctx->pc = 0x16CBF4u;
label_16cbf4:
    // 0x16cbf4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x16cbf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_16cbf8:
    // 0x16cbf8: 0xa3838954  sb          $v1, -0x76AC($gp)
    ctx->pc = 0x16cbf8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936916), (uint8_t)GPR_U32(ctx, 3));
label_16cbfc:
    // 0x16cbfc: 0x97838958  lhu         $v1, -0x76A8($gp)
    ctx->pc = 0x16cbfcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936920)));
label_16cc00:
    // 0x16cc00: 0x3063dfff  andi        $v1, $v1, 0xDFFF
    ctx->pc = 0x16cc00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)57343);
label_16cc04:
    // 0x16cc04: 0xa7838958  sh          $v1, -0x76A8($gp)
    ctx->pc = 0x16cc04u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936920), (uint16_t)GPR_U32(ctx, 3));
label_16cc08:
    // 0x16cc08: 0x10000018  b           . + 4 + (0x18 << 2)
label_16cc0c:
    if (ctx->pc == 0x16CC0Cu) {
        ctx->pc = 0x16CC10u;
        goto label_16cc10;
    }
    ctx->pc = 0x16CC08u;
    {
        const bool branch_taken_0x16cc08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16cc08) {
            ctx->pc = 0x16CC6Cu;
            goto label_16cc6c;
        }
    }
    ctx->pc = 0x16CC10u;
label_16cc10:
    // 0x16cc10: 0x97838958  lhu         $v1, -0x76A8($gp)
    ctx->pc = 0x16cc10u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936920)));
label_16cc14:
    // 0x16cc14: 0x3063ff7f  andi        $v1, $v1, 0xFF7F
    ctx->pc = 0x16cc14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65407);
label_16cc18:
    // 0x16cc18: 0xa7838958  sh          $v1, -0x76A8($gp)
    ctx->pc = 0x16cc18u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936920), (uint16_t)GPR_U32(ctx, 3));
label_16cc1c:
    // 0x16cc1c: 0x10000013  b           . + 4 + (0x13 << 2)
label_16cc20:
    if (ctx->pc == 0x16CC20u) {
        ctx->pc = 0x16CC24u;
        goto label_16cc24;
    }
    ctx->pc = 0x16CC1Cu;
    {
        const bool branch_taken_0x16cc1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16cc1c) {
            ctx->pc = 0x16CC6Cu;
            goto label_16cc6c;
        }
    }
    ctx->pc = 0x16CC24u;
label_16cc24:
    // 0x16cc24: 0x97838958  lhu         $v1, -0x76A8($gp)
    ctx->pc = 0x16cc24u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936920)));
label_16cc28:
    // 0x16cc28: 0x3063feff  andi        $v1, $v1, 0xFEFF
    ctx->pc = 0x16cc28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65279);
label_16cc2c:
    // 0x16cc2c: 0xa7838958  sh          $v1, -0x76A8($gp)
    ctx->pc = 0x16cc2cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936920), (uint16_t)GPR_U32(ctx, 3));
label_16cc30:
    // 0x16cc30: 0x1000000e  b           . + 4 + (0xE << 2)
label_16cc34:
    if (ctx->pc == 0x16CC34u) {
        ctx->pc = 0x16CC38u;
        goto label_16cc38;
    }
    ctx->pc = 0x16CC30u;
    {
        const bool branch_taken_0x16cc30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16cc30) {
            ctx->pc = 0x16CC6Cu;
            goto label_16cc6c;
        }
    }
    ctx->pc = 0x16CC38u;
label_16cc38:
    // 0x16cc38: 0x97838958  lhu         $v1, -0x76A8($gp)
    ctx->pc = 0x16cc38u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936920)));
label_16cc3c:
    // 0x16cc3c: 0x3063fff7  andi        $v1, $v1, 0xFFF7
    ctx->pc = 0x16cc3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65527);
label_16cc40:
    // 0x16cc40: 0xa7838958  sh          $v1, -0x76A8($gp)
    ctx->pc = 0x16cc40u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936920), (uint16_t)GPR_U32(ctx, 3));
label_16cc44:
    // 0x16cc44: 0x10000009  b           . + 4 + (0x9 << 2)
label_16cc48:
    if (ctx->pc == 0x16CC48u) {
        ctx->pc = 0x16CC4Cu;
        goto label_16cc4c;
    }
    ctx->pc = 0x16CC44u;
    {
        const bool branch_taken_0x16cc44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16cc44) {
            ctx->pc = 0x16CC6Cu;
            goto label_16cc6c;
        }
    }
    ctx->pc = 0x16CC4Cu;
label_16cc4c:
    // 0x16cc4c: 0x97838958  lhu         $v1, -0x76A8($gp)
    ctx->pc = 0x16cc4cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936920)));
label_16cc50:
    // 0x16cc50: 0x3063bfff  andi        $v1, $v1, 0xBFFF
    ctx->pc = 0x16cc50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)49151);
label_16cc54:
    // 0x16cc54: 0xa7838958  sh          $v1, -0x76A8($gp)
    ctx->pc = 0x16cc54u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936920), (uint16_t)GPR_U32(ctx, 3));
label_16cc58:
    // 0x16cc58: 0x10000004  b           . + 4 + (0x4 << 2)
label_16cc5c:
    if (ctx->pc == 0x16CC5Cu) {
        ctx->pc = 0x16CC60u;
        goto label_16cc60;
    }
    ctx->pc = 0x16CC58u;
    {
        const bool branch_taken_0x16cc58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16cc58) {
            ctx->pc = 0x16CC6Cu;
            goto label_16cc6c;
        }
    }
    ctx->pc = 0x16CC60u;
label_16cc60:
    // 0x16cc60: 0x97838958  lhu         $v1, -0x76A8($gp)
    ctx->pc = 0x16cc60u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936920)));
label_16cc64:
    // 0x16cc64: 0x30637fff  andi        $v1, $v1, 0x7FFF
    ctx->pc = 0x16cc64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32767);
label_16cc68:
    // 0x16cc68: 0xa7838958  sh          $v1, -0x76A8($gp)
    ctx->pc = 0x16cc68u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936920), (uint16_t)GPR_U32(ctx, 3));
label_16cc6c:
    // 0x16cc6c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x16cc6cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_16cc70:
    // 0x16cc70: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x16cc70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_16cc74:
    // 0x16cc74: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x16cc74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_16cc78:
    // 0x16cc78: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x16cc78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_16cc7c:
    // 0x16cc7c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16cc7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_16cc80:
    // 0x16cc80: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x16cc80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_16cc84:
    // 0x16cc84: 0x3e00008  jr          $ra
label_16cc88:
    if (ctx->pc == 0x16CC88u) {
        ctx->pc = 0x16CC8Cu;
        goto label_16cc8c;
    }
    ctx->pc = 0x16CC84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16CC84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16CC8Cu;
label_16cc8c:
    // 0x16cc8c: 0x0  nop
    ctx->pc = 0x16cc8cu;
    // NOP
    ctx->pc = 0x16cc90u;
}
