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

// Function: sub_001C4590
// Address: 0x1c4590 - 0x1c4d00
void sub_001C4590_0x1c4590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C4590_0x1c4590");
#endif

    switch (ctx->pc) {
        case 0x1c4590u: goto label_1c4590;
        case 0x1c4594u: goto label_1c4594;
        case 0x1c4598u: goto label_1c4598;
        case 0x1c459cu: goto label_1c459c;
        case 0x1c45a0u: goto label_1c45a0;
        case 0x1c45a4u: goto label_1c45a4;
        case 0x1c45a8u: goto label_1c45a8;
        case 0x1c45acu: goto label_1c45ac;
        case 0x1c45b0u: goto label_1c45b0;
        case 0x1c45b4u: goto label_1c45b4;
        case 0x1c45b8u: goto label_1c45b8;
        case 0x1c45bcu: goto label_1c45bc;
        case 0x1c45c0u: goto label_1c45c0;
        case 0x1c45c4u: goto label_1c45c4;
        case 0x1c45c8u: goto label_1c45c8;
        case 0x1c45ccu: goto label_1c45cc;
        case 0x1c45d0u: goto label_1c45d0;
        case 0x1c45d4u: goto label_1c45d4;
        case 0x1c45d8u: goto label_1c45d8;
        case 0x1c45dcu: goto label_1c45dc;
        case 0x1c45e0u: goto label_1c45e0;
        case 0x1c45e4u: goto label_1c45e4;
        case 0x1c45e8u: goto label_1c45e8;
        case 0x1c45ecu: goto label_1c45ec;
        case 0x1c45f0u: goto label_1c45f0;
        case 0x1c45f4u: goto label_1c45f4;
        case 0x1c45f8u: goto label_1c45f8;
        case 0x1c45fcu: goto label_1c45fc;
        case 0x1c4600u: goto label_1c4600;
        case 0x1c4604u: goto label_1c4604;
        case 0x1c4608u: goto label_1c4608;
        case 0x1c460cu: goto label_1c460c;
        case 0x1c4610u: goto label_1c4610;
        case 0x1c4614u: goto label_1c4614;
        case 0x1c4618u: goto label_1c4618;
        case 0x1c461cu: goto label_1c461c;
        case 0x1c4620u: goto label_1c4620;
        case 0x1c4624u: goto label_1c4624;
        case 0x1c4628u: goto label_1c4628;
        case 0x1c462cu: goto label_1c462c;
        case 0x1c4630u: goto label_1c4630;
        case 0x1c4634u: goto label_1c4634;
        case 0x1c4638u: goto label_1c4638;
        case 0x1c463cu: goto label_1c463c;
        case 0x1c4640u: goto label_1c4640;
        case 0x1c4644u: goto label_1c4644;
        case 0x1c4648u: goto label_1c4648;
        case 0x1c464cu: goto label_1c464c;
        case 0x1c4650u: goto label_1c4650;
        case 0x1c4654u: goto label_1c4654;
        case 0x1c4658u: goto label_1c4658;
        case 0x1c465cu: goto label_1c465c;
        case 0x1c4660u: goto label_1c4660;
        case 0x1c4664u: goto label_1c4664;
        case 0x1c4668u: goto label_1c4668;
        case 0x1c466cu: goto label_1c466c;
        case 0x1c4670u: goto label_1c4670;
        case 0x1c4674u: goto label_1c4674;
        case 0x1c4678u: goto label_1c4678;
        case 0x1c467cu: goto label_1c467c;
        case 0x1c4680u: goto label_1c4680;
        case 0x1c4684u: goto label_1c4684;
        case 0x1c4688u: goto label_1c4688;
        case 0x1c468cu: goto label_1c468c;
        case 0x1c4690u: goto label_1c4690;
        case 0x1c4694u: goto label_1c4694;
        case 0x1c4698u: goto label_1c4698;
        case 0x1c469cu: goto label_1c469c;
        case 0x1c46a0u: goto label_1c46a0;
        case 0x1c46a4u: goto label_1c46a4;
        case 0x1c46a8u: goto label_1c46a8;
        case 0x1c46acu: goto label_1c46ac;
        case 0x1c46b0u: goto label_1c46b0;
        case 0x1c46b4u: goto label_1c46b4;
        case 0x1c46b8u: goto label_1c46b8;
        case 0x1c46bcu: goto label_1c46bc;
        case 0x1c46c0u: goto label_1c46c0;
        case 0x1c46c4u: goto label_1c46c4;
        case 0x1c46c8u: goto label_1c46c8;
        case 0x1c46ccu: goto label_1c46cc;
        case 0x1c46d0u: goto label_1c46d0;
        case 0x1c46d4u: goto label_1c46d4;
        case 0x1c46d8u: goto label_1c46d8;
        case 0x1c46dcu: goto label_1c46dc;
        case 0x1c46e0u: goto label_1c46e0;
        case 0x1c46e4u: goto label_1c46e4;
        case 0x1c46e8u: goto label_1c46e8;
        case 0x1c46ecu: goto label_1c46ec;
        case 0x1c46f0u: goto label_1c46f0;
        case 0x1c46f4u: goto label_1c46f4;
        case 0x1c46f8u: goto label_1c46f8;
        case 0x1c46fcu: goto label_1c46fc;
        case 0x1c4700u: goto label_1c4700;
        case 0x1c4704u: goto label_1c4704;
        case 0x1c4708u: goto label_1c4708;
        case 0x1c470cu: goto label_1c470c;
        case 0x1c4710u: goto label_1c4710;
        case 0x1c4714u: goto label_1c4714;
        case 0x1c4718u: goto label_1c4718;
        case 0x1c471cu: goto label_1c471c;
        case 0x1c4720u: goto label_1c4720;
        case 0x1c4724u: goto label_1c4724;
        case 0x1c4728u: goto label_1c4728;
        case 0x1c472cu: goto label_1c472c;
        case 0x1c4730u: goto label_1c4730;
        case 0x1c4734u: goto label_1c4734;
        case 0x1c4738u: goto label_1c4738;
        case 0x1c473cu: goto label_1c473c;
        case 0x1c4740u: goto label_1c4740;
        case 0x1c4744u: goto label_1c4744;
        case 0x1c4748u: goto label_1c4748;
        case 0x1c474cu: goto label_1c474c;
        case 0x1c4750u: goto label_1c4750;
        case 0x1c4754u: goto label_1c4754;
        case 0x1c4758u: goto label_1c4758;
        case 0x1c475cu: goto label_1c475c;
        case 0x1c4760u: goto label_1c4760;
        case 0x1c4764u: goto label_1c4764;
        case 0x1c4768u: goto label_1c4768;
        case 0x1c476cu: goto label_1c476c;
        case 0x1c4770u: goto label_1c4770;
        case 0x1c4774u: goto label_1c4774;
        case 0x1c4778u: goto label_1c4778;
        case 0x1c477cu: goto label_1c477c;
        case 0x1c4780u: goto label_1c4780;
        case 0x1c4784u: goto label_1c4784;
        case 0x1c4788u: goto label_1c4788;
        case 0x1c478cu: goto label_1c478c;
        case 0x1c4790u: goto label_1c4790;
        case 0x1c4794u: goto label_1c4794;
        case 0x1c4798u: goto label_1c4798;
        case 0x1c479cu: goto label_1c479c;
        case 0x1c47a0u: goto label_1c47a0;
        case 0x1c47a4u: goto label_1c47a4;
        case 0x1c47a8u: goto label_1c47a8;
        case 0x1c47acu: goto label_1c47ac;
        case 0x1c47b0u: goto label_1c47b0;
        case 0x1c47b4u: goto label_1c47b4;
        case 0x1c47b8u: goto label_1c47b8;
        case 0x1c47bcu: goto label_1c47bc;
        case 0x1c47c0u: goto label_1c47c0;
        case 0x1c47c4u: goto label_1c47c4;
        case 0x1c47c8u: goto label_1c47c8;
        case 0x1c47ccu: goto label_1c47cc;
        case 0x1c47d0u: goto label_1c47d0;
        case 0x1c47d4u: goto label_1c47d4;
        case 0x1c47d8u: goto label_1c47d8;
        case 0x1c47dcu: goto label_1c47dc;
        case 0x1c47e0u: goto label_1c47e0;
        case 0x1c47e4u: goto label_1c47e4;
        case 0x1c47e8u: goto label_1c47e8;
        case 0x1c47ecu: goto label_1c47ec;
        case 0x1c47f0u: goto label_1c47f0;
        case 0x1c47f4u: goto label_1c47f4;
        case 0x1c47f8u: goto label_1c47f8;
        case 0x1c47fcu: goto label_1c47fc;
        case 0x1c4800u: goto label_1c4800;
        case 0x1c4804u: goto label_1c4804;
        case 0x1c4808u: goto label_1c4808;
        case 0x1c480cu: goto label_1c480c;
        case 0x1c4810u: goto label_1c4810;
        case 0x1c4814u: goto label_1c4814;
        case 0x1c4818u: goto label_1c4818;
        case 0x1c481cu: goto label_1c481c;
        case 0x1c4820u: goto label_1c4820;
        case 0x1c4824u: goto label_1c4824;
        case 0x1c4828u: goto label_1c4828;
        case 0x1c482cu: goto label_1c482c;
        case 0x1c4830u: goto label_1c4830;
        case 0x1c4834u: goto label_1c4834;
        case 0x1c4838u: goto label_1c4838;
        case 0x1c483cu: goto label_1c483c;
        case 0x1c4840u: goto label_1c4840;
        case 0x1c4844u: goto label_1c4844;
        case 0x1c4848u: goto label_1c4848;
        case 0x1c484cu: goto label_1c484c;
        case 0x1c4850u: goto label_1c4850;
        case 0x1c4854u: goto label_1c4854;
        case 0x1c4858u: goto label_1c4858;
        case 0x1c485cu: goto label_1c485c;
        case 0x1c4860u: goto label_1c4860;
        case 0x1c4864u: goto label_1c4864;
        case 0x1c4868u: goto label_1c4868;
        case 0x1c486cu: goto label_1c486c;
        case 0x1c4870u: goto label_1c4870;
        case 0x1c4874u: goto label_1c4874;
        case 0x1c4878u: goto label_1c4878;
        case 0x1c487cu: goto label_1c487c;
        case 0x1c4880u: goto label_1c4880;
        case 0x1c4884u: goto label_1c4884;
        case 0x1c4888u: goto label_1c4888;
        case 0x1c488cu: goto label_1c488c;
        case 0x1c4890u: goto label_1c4890;
        case 0x1c4894u: goto label_1c4894;
        case 0x1c4898u: goto label_1c4898;
        case 0x1c489cu: goto label_1c489c;
        case 0x1c48a0u: goto label_1c48a0;
        case 0x1c48a4u: goto label_1c48a4;
        case 0x1c48a8u: goto label_1c48a8;
        case 0x1c48acu: goto label_1c48ac;
        case 0x1c48b0u: goto label_1c48b0;
        case 0x1c48b4u: goto label_1c48b4;
        case 0x1c48b8u: goto label_1c48b8;
        case 0x1c48bcu: goto label_1c48bc;
        case 0x1c48c0u: goto label_1c48c0;
        case 0x1c48c4u: goto label_1c48c4;
        case 0x1c48c8u: goto label_1c48c8;
        case 0x1c48ccu: goto label_1c48cc;
        case 0x1c48d0u: goto label_1c48d0;
        case 0x1c48d4u: goto label_1c48d4;
        case 0x1c48d8u: goto label_1c48d8;
        case 0x1c48dcu: goto label_1c48dc;
        case 0x1c48e0u: goto label_1c48e0;
        case 0x1c48e4u: goto label_1c48e4;
        case 0x1c48e8u: goto label_1c48e8;
        case 0x1c48ecu: goto label_1c48ec;
        case 0x1c48f0u: goto label_1c48f0;
        case 0x1c48f4u: goto label_1c48f4;
        case 0x1c48f8u: goto label_1c48f8;
        case 0x1c48fcu: goto label_1c48fc;
        case 0x1c4900u: goto label_1c4900;
        case 0x1c4904u: goto label_1c4904;
        case 0x1c4908u: goto label_1c4908;
        case 0x1c490cu: goto label_1c490c;
        case 0x1c4910u: goto label_1c4910;
        case 0x1c4914u: goto label_1c4914;
        case 0x1c4918u: goto label_1c4918;
        case 0x1c491cu: goto label_1c491c;
        case 0x1c4920u: goto label_1c4920;
        case 0x1c4924u: goto label_1c4924;
        case 0x1c4928u: goto label_1c4928;
        case 0x1c492cu: goto label_1c492c;
        case 0x1c4930u: goto label_1c4930;
        case 0x1c4934u: goto label_1c4934;
        case 0x1c4938u: goto label_1c4938;
        case 0x1c493cu: goto label_1c493c;
        case 0x1c4940u: goto label_1c4940;
        case 0x1c4944u: goto label_1c4944;
        case 0x1c4948u: goto label_1c4948;
        case 0x1c494cu: goto label_1c494c;
        case 0x1c4950u: goto label_1c4950;
        case 0x1c4954u: goto label_1c4954;
        case 0x1c4958u: goto label_1c4958;
        case 0x1c495cu: goto label_1c495c;
        case 0x1c4960u: goto label_1c4960;
        case 0x1c4964u: goto label_1c4964;
        case 0x1c4968u: goto label_1c4968;
        case 0x1c496cu: goto label_1c496c;
        case 0x1c4970u: goto label_1c4970;
        case 0x1c4974u: goto label_1c4974;
        case 0x1c4978u: goto label_1c4978;
        case 0x1c497cu: goto label_1c497c;
        case 0x1c4980u: goto label_1c4980;
        case 0x1c4984u: goto label_1c4984;
        case 0x1c4988u: goto label_1c4988;
        case 0x1c498cu: goto label_1c498c;
        case 0x1c4990u: goto label_1c4990;
        case 0x1c4994u: goto label_1c4994;
        case 0x1c4998u: goto label_1c4998;
        case 0x1c499cu: goto label_1c499c;
        case 0x1c49a0u: goto label_1c49a0;
        case 0x1c49a4u: goto label_1c49a4;
        case 0x1c49a8u: goto label_1c49a8;
        case 0x1c49acu: goto label_1c49ac;
        case 0x1c49b0u: goto label_1c49b0;
        case 0x1c49b4u: goto label_1c49b4;
        case 0x1c49b8u: goto label_1c49b8;
        case 0x1c49bcu: goto label_1c49bc;
        case 0x1c49c0u: goto label_1c49c0;
        case 0x1c49c4u: goto label_1c49c4;
        case 0x1c49c8u: goto label_1c49c8;
        case 0x1c49ccu: goto label_1c49cc;
        case 0x1c49d0u: goto label_1c49d0;
        case 0x1c49d4u: goto label_1c49d4;
        case 0x1c49d8u: goto label_1c49d8;
        case 0x1c49dcu: goto label_1c49dc;
        case 0x1c49e0u: goto label_1c49e0;
        case 0x1c49e4u: goto label_1c49e4;
        case 0x1c49e8u: goto label_1c49e8;
        case 0x1c49ecu: goto label_1c49ec;
        case 0x1c49f0u: goto label_1c49f0;
        case 0x1c49f4u: goto label_1c49f4;
        case 0x1c49f8u: goto label_1c49f8;
        case 0x1c49fcu: goto label_1c49fc;
        case 0x1c4a00u: goto label_1c4a00;
        case 0x1c4a04u: goto label_1c4a04;
        case 0x1c4a08u: goto label_1c4a08;
        case 0x1c4a0cu: goto label_1c4a0c;
        case 0x1c4a10u: goto label_1c4a10;
        case 0x1c4a14u: goto label_1c4a14;
        case 0x1c4a18u: goto label_1c4a18;
        case 0x1c4a1cu: goto label_1c4a1c;
        case 0x1c4a20u: goto label_1c4a20;
        case 0x1c4a24u: goto label_1c4a24;
        case 0x1c4a28u: goto label_1c4a28;
        case 0x1c4a2cu: goto label_1c4a2c;
        case 0x1c4a30u: goto label_1c4a30;
        case 0x1c4a34u: goto label_1c4a34;
        case 0x1c4a38u: goto label_1c4a38;
        case 0x1c4a3cu: goto label_1c4a3c;
        case 0x1c4a40u: goto label_1c4a40;
        case 0x1c4a44u: goto label_1c4a44;
        case 0x1c4a48u: goto label_1c4a48;
        case 0x1c4a4cu: goto label_1c4a4c;
        case 0x1c4a50u: goto label_1c4a50;
        case 0x1c4a54u: goto label_1c4a54;
        case 0x1c4a58u: goto label_1c4a58;
        case 0x1c4a5cu: goto label_1c4a5c;
        case 0x1c4a60u: goto label_1c4a60;
        case 0x1c4a64u: goto label_1c4a64;
        case 0x1c4a68u: goto label_1c4a68;
        case 0x1c4a6cu: goto label_1c4a6c;
        case 0x1c4a70u: goto label_1c4a70;
        case 0x1c4a74u: goto label_1c4a74;
        case 0x1c4a78u: goto label_1c4a78;
        case 0x1c4a7cu: goto label_1c4a7c;
        case 0x1c4a80u: goto label_1c4a80;
        case 0x1c4a84u: goto label_1c4a84;
        case 0x1c4a88u: goto label_1c4a88;
        case 0x1c4a8cu: goto label_1c4a8c;
        case 0x1c4a90u: goto label_1c4a90;
        case 0x1c4a94u: goto label_1c4a94;
        case 0x1c4a98u: goto label_1c4a98;
        case 0x1c4a9cu: goto label_1c4a9c;
        case 0x1c4aa0u: goto label_1c4aa0;
        case 0x1c4aa4u: goto label_1c4aa4;
        case 0x1c4aa8u: goto label_1c4aa8;
        case 0x1c4aacu: goto label_1c4aac;
        case 0x1c4ab0u: goto label_1c4ab0;
        case 0x1c4ab4u: goto label_1c4ab4;
        case 0x1c4ab8u: goto label_1c4ab8;
        case 0x1c4abcu: goto label_1c4abc;
        case 0x1c4ac0u: goto label_1c4ac0;
        case 0x1c4ac4u: goto label_1c4ac4;
        case 0x1c4ac8u: goto label_1c4ac8;
        case 0x1c4accu: goto label_1c4acc;
        case 0x1c4ad0u: goto label_1c4ad0;
        case 0x1c4ad4u: goto label_1c4ad4;
        case 0x1c4ad8u: goto label_1c4ad8;
        case 0x1c4adcu: goto label_1c4adc;
        case 0x1c4ae0u: goto label_1c4ae0;
        case 0x1c4ae4u: goto label_1c4ae4;
        case 0x1c4ae8u: goto label_1c4ae8;
        case 0x1c4aecu: goto label_1c4aec;
        case 0x1c4af0u: goto label_1c4af0;
        case 0x1c4af4u: goto label_1c4af4;
        case 0x1c4af8u: goto label_1c4af8;
        case 0x1c4afcu: goto label_1c4afc;
        case 0x1c4b00u: goto label_1c4b00;
        case 0x1c4b04u: goto label_1c4b04;
        case 0x1c4b08u: goto label_1c4b08;
        case 0x1c4b0cu: goto label_1c4b0c;
        case 0x1c4b10u: goto label_1c4b10;
        case 0x1c4b14u: goto label_1c4b14;
        case 0x1c4b18u: goto label_1c4b18;
        case 0x1c4b1cu: goto label_1c4b1c;
        case 0x1c4b20u: goto label_1c4b20;
        case 0x1c4b24u: goto label_1c4b24;
        case 0x1c4b28u: goto label_1c4b28;
        case 0x1c4b2cu: goto label_1c4b2c;
        case 0x1c4b30u: goto label_1c4b30;
        case 0x1c4b34u: goto label_1c4b34;
        case 0x1c4b38u: goto label_1c4b38;
        case 0x1c4b3cu: goto label_1c4b3c;
        case 0x1c4b40u: goto label_1c4b40;
        case 0x1c4b44u: goto label_1c4b44;
        case 0x1c4b48u: goto label_1c4b48;
        case 0x1c4b4cu: goto label_1c4b4c;
        case 0x1c4b50u: goto label_1c4b50;
        case 0x1c4b54u: goto label_1c4b54;
        case 0x1c4b58u: goto label_1c4b58;
        case 0x1c4b5cu: goto label_1c4b5c;
        case 0x1c4b60u: goto label_1c4b60;
        case 0x1c4b64u: goto label_1c4b64;
        case 0x1c4b68u: goto label_1c4b68;
        case 0x1c4b6cu: goto label_1c4b6c;
        case 0x1c4b70u: goto label_1c4b70;
        case 0x1c4b74u: goto label_1c4b74;
        case 0x1c4b78u: goto label_1c4b78;
        case 0x1c4b7cu: goto label_1c4b7c;
        case 0x1c4b80u: goto label_1c4b80;
        case 0x1c4b84u: goto label_1c4b84;
        case 0x1c4b88u: goto label_1c4b88;
        case 0x1c4b8cu: goto label_1c4b8c;
        case 0x1c4b90u: goto label_1c4b90;
        case 0x1c4b94u: goto label_1c4b94;
        case 0x1c4b98u: goto label_1c4b98;
        case 0x1c4b9cu: goto label_1c4b9c;
        case 0x1c4ba0u: goto label_1c4ba0;
        case 0x1c4ba4u: goto label_1c4ba4;
        case 0x1c4ba8u: goto label_1c4ba8;
        case 0x1c4bacu: goto label_1c4bac;
        case 0x1c4bb0u: goto label_1c4bb0;
        case 0x1c4bb4u: goto label_1c4bb4;
        case 0x1c4bb8u: goto label_1c4bb8;
        case 0x1c4bbcu: goto label_1c4bbc;
        case 0x1c4bc0u: goto label_1c4bc0;
        case 0x1c4bc4u: goto label_1c4bc4;
        case 0x1c4bc8u: goto label_1c4bc8;
        case 0x1c4bccu: goto label_1c4bcc;
        case 0x1c4bd0u: goto label_1c4bd0;
        case 0x1c4bd4u: goto label_1c4bd4;
        case 0x1c4bd8u: goto label_1c4bd8;
        case 0x1c4bdcu: goto label_1c4bdc;
        case 0x1c4be0u: goto label_1c4be0;
        case 0x1c4be4u: goto label_1c4be4;
        case 0x1c4be8u: goto label_1c4be8;
        case 0x1c4becu: goto label_1c4bec;
        case 0x1c4bf0u: goto label_1c4bf0;
        case 0x1c4bf4u: goto label_1c4bf4;
        case 0x1c4bf8u: goto label_1c4bf8;
        case 0x1c4bfcu: goto label_1c4bfc;
        case 0x1c4c00u: goto label_1c4c00;
        case 0x1c4c04u: goto label_1c4c04;
        case 0x1c4c08u: goto label_1c4c08;
        case 0x1c4c0cu: goto label_1c4c0c;
        case 0x1c4c10u: goto label_1c4c10;
        case 0x1c4c14u: goto label_1c4c14;
        case 0x1c4c18u: goto label_1c4c18;
        case 0x1c4c1cu: goto label_1c4c1c;
        case 0x1c4c20u: goto label_1c4c20;
        case 0x1c4c24u: goto label_1c4c24;
        case 0x1c4c28u: goto label_1c4c28;
        case 0x1c4c2cu: goto label_1c4c2c;
        case 0x1c4c30u: goto label_1c4c30;
        case 0x1c4c34u: goto label_1c4c34;
        case 0x1c4c38u: goto label_1c4c38;
        case 0x1c4c3cu: goto label_1c4c3c;
        case 0x1c4c40u: goto label_1c4c40;
        case 0x1c4c44u: goto label_1c4c44;
        case 0x1c4c48u: goto label_1c4c48;
        case 0x1c4c4cu: goto label_1c4c4c;
        case 0x1c4c50u: goto label_1c4c50;
        case 0x1c4c54u: goto label_1c4c54;
        case 0x1c4c58u: goto label_1c4c58;
        case 0x1c4c5cu: goto label_1c4c5c;
        case 0x1c4c60u: goto label_1c4c60;
        case 0x1c4c64u: goto label_1c4c64;
        case 0x1c4c68u: goto label_1c4c68;
        case 0x1c4c6cu: goto label_1c4c6c;
        case 0x1c4c70u: goto label_1c4c70;
        case 0x1c4c74u: goto label_1c4c74;
        case 0x1c4c78u: goto label_1c4c78;
        case 0x1c4c7cu: goto label_1c4c7c;
        case 0x1c4c80u: goto label_1c4c80;
        case 0x1c4c84u: goto label_1c4c84;
        case 0x1c4c88u: goto label_1c4c88;
        case 0x1c4c8cu: goto label_1c4c8c;
        case 0x1c4c90u: goto label_1c4c90;
        case 0x1c4c94u: goto label_1c4c94;
        case 0x1c4c98u: goto label_1c4c98;
        case 0x1c4c9cu: goto label_1c4c9c;
        case 0x1c4ca0u: goto label_1c4ca0;
        case 0x1c4ca4u: goto label_1c4ca4;
        case 0x1c4ca8u: goto label_1c4ca8;
        case 0x1c4cacu: goto label_1c4cac;
        case 0x1c4cb0u: goto label_1c4cb0;
        case 0x1c4cb4u: goto label_1c4cb4;
        case 0x1c4cb8u: goto label_1c4cb8;
        case 0x1c4cbcu: goto label_1c4cbc;
        case 0x1c4cc0u: goto label_1c4cc0;
        case 0x1c4cc4u: goto label_1c4cc4;
        case 0x1c4cc8u: goto label_1c4cc8;
        case 0x1c4cccu: goto label_1c4ccc;
        case 0x1c4cd0u: goto label_1c4cd0;
        case 0x1c4cd4u: goto label_1c4cd4;
        case 0x1c4cd8u: goto label_1c4cd8;
        case 0x1c4cdcu: goto label_1c4cdc;
        case 0x1c4ce0u: goto label_1c4ce0;
        case 0x1c4ce4u: goto label_1c4ce4;
        case 0x1c4ce8u: goto label_1c4ce8;
        case 0x1c4cecu: goto label_1c4cec;
        case 0x1c4cf0u: goto label_1c4cf0;
        case 0x1c4cf4u: goto label_1c4cf4;
        case 0x1c4cf8u: goto label_1c4cf8;
        case 0x1c4cfcu: goto label_1c4cfc;
        default: break;
    }

    ctx->pc = 0x1c4590u;

label_1c4590:
    // 0x1c4590: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c4590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1c4594:
    // 0x1c4594: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1c4594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
label_1c4598:
    // 0x1c4598: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c4598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1c459c:
    // 0x1c459c: 0xa3a40028  sb          $a0, 0x28($sp)
    ctx->pc = 0x1c459cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 4));
label_1c45a0:
    // 0x1c45a0: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1c45a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c45a4:
    // 0x1c45a4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c45a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c45a8:
    // 0x1c45a8: 0x24650012  addiu       $a1, $v1, 0x12
    ctx->pc = 0x1c45a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 18));
label_1c45ac:
    // 0x1c45ac: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x1c45acu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
label_1c45b0:
    // 0x1c45b0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1c45b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
label_1c45b4:
    // 0x1c45b4: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1c45b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
label_1c45b8:
    // 0x1c45b8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c45b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1c45bc:
    // 0x1c45bc: 0x906300a0  lbu         $v1, 0xA0($v1)
    ctx->pc = 0x1c45bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 160)));
label_1c45c0:
    // 0x1c45c0: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1c45c0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c45c4:
    // 0x1c45c4: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1c45c4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c45c8:
    // 0x1c45c8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c45c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c45cc:
    // 0x1c45cc: 0x24630012  addiu       $v1, $v1, 0x12
    ctx->pc = 0x1c45ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18));
label_1c45d0:
    // 0x1c45d0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c45d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c45d4:
    // 0x1c45d4: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x1c45d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1c45d8:
    // 0x1c45d8: 0xc04f86c  jal         func_13E1B0
label_1c45dc:
    if (ctx->pc == 0x1C45DCu) {
        ctx->pc = 0x1C45E0u;
        goto label_1c45e0;
    }
    ctx->pc = 0x1C45D8u;
    SET_GPR_U32(ctx, 31, 0x1C45E0u);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x1C45D8u, 0x1C45E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C45E0u;
label_1c45e0:
    // 0x1c45e0: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1c45e0u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1c45e4:
    // 0x1c45e4: 0x93a50028  lbu         $a1, 0x28($sp)
    ctx->pc = 0x1c45e4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c45e8:
    // 0x1c45e8: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x1c45e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1c45ec:
    // 0x1c45ec: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1c45ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
label_1c45f0:
    // 0x1c45f0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c45f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1c45f4:
    // 0x1c45f4: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1c45f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
label_1c45f8:
    // 0x1c45f8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c45f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1c45fc:
    // 0x1c45fc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1c45fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1c4600:
    // 0x1c4600: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x1c4600u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
label_1c4604:
    // 0x1c4604: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1c4604u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
label_1c4608:
    // 0x1c4608: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x1c4608u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
label_1c460c:
    // 0x1c460c: 0x1483007b  bne         $a0, $v1, . + 4 + (0x7B << 2)
label_1c4610:
    if (ctx->pc == 0x1C4610u) {
        ctx->pc = 0x1C4614u;
        goto label_1c4614;
    }
    ctx->pc = 0x1C460Cu;
    {
        const bool branch_taken_0x1c460c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c460c) {
            ctx->pc = 0x1C47FCu;
            goto label_1c47fc;
        }
    }
    ctx->pc = 0x1C4614u;
label_1c4614:
    // 0x1c4614: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1c4614u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c4618:
    // 0x1c4618: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1c4618u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c461c:
    // 0x1c461c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c461cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c4620:
    // 0x1c4620: 0x27848110  addiu       $a0, $gp, -0x7EF0
    ctx->pc = 0x1c4620u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
label_1c4624:
    // 0x1c4624: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1c4624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_1c4628:
    // 0x1c4628: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x1c4628u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
label_1c462c:
    // 0x1c462c: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1c462cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c4630:
    // 0x1c4630: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c4630u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c4634:
    // 0x1c4634: 0x24630012  addiu       $v1, $v1, 0x12
    ctx->pc = 0x1c4634u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18));
label_1c4638:
    // 0x1c4638: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c4638u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c463c:
    // 0x1c463c: 0xc04f8a8  jal         func_13E2A0
label_1c4640:
    if (ctx->pc == 0x1C4640u) {
        ctx->pc = 0x1C4644u;
        goto label_1c4644;
    }
    ctx->pc = 0x1C463Cu;
    SET_GPR_U32(ctx, 31, 0x1C4644u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1C463Cu, 0x1C4644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4644u;
label_1c4644:
    // 0x1c4644: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c4644u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1c4648:
    // 0x1c4648: 0x240523be  addiu       $a1, $zero, 0x23BE
    ctx->pc = 0x1c4648u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9150));
label_1c464c:
    // 0x1c464c: 0xc05237c  jal         func_148DF0
label_1c4650:
    if (ctx->pc == 0x1C4650u) {
        ctx->pc = 0x1C4654u;
        goto label_1c4654;
    }
    ctx->pc = 0x1C464Cu;
    SET_GPR_U32(ctx, 31, 0x1C4654u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C464Cu, 0x1C4654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4654u;
label_1c4654:
    // 0x1c4654: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1c4654u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1c4658:
    // 0x1c4658: 0x30440001  andi        $a0, $v0, 0x1
    ctx->pc = 0x1c4658u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_1c465c:
    // 0x1c465c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c465cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c4660:
    // 0x1c4660: 0x10830023  beq         $a0, $v1, . + 4 + (0x23 << 2)
label_1c4664:
    if (ctx->pc == 0x1C4664u) {
        ctx->pc = 0x1C4668u;
        goto label_1c4668;
    }
    ctx->pc = 0x1C4660u;
    {
        const bool branch_taken_0x1c4660 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c4660) {
            ctx->pc = 0x1C46F0u;
            goto label_1c46f0;
        }
    }
    ctx->pc = 0x1C4668u;
label_1c4668:
    // 0x1c4668: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_1c466c:
    if (ctx->pc == 0x1C466Cu) {
        ctx->pc = 0x1C4670u;
        goto label_1c4670;
    }
    ctx->pc = 0x1C4668u;
    {
        const bool branch_taken_0x1c4668 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4668) {
            ctx->pc = 0x1C4678u;
            goto label_1c4678;
        }
    }
    ctx->pc = 0x1C4670u;
label_1c4670:
    // 0x1c4670: 0x1000002c  b           . + 4 + (0x2C << 2)
label_1c4674:
    if (ctx->pc == 0x1C4674u) {
        ctx->pc = 0x1C4678u;
        goto label_1c4678;
    }
    ctx->pc = 0x1C4670u;
    {
        const bool branch_taken_0x1c4670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4670) {
            ctx->pc = 0x1C4724u;
            goto label_1c4724;
        }
    }
    ctx->pc = 0x1C4678u;
label_1c4678:
    // 0x1c4678: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1c4678u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c467c:
    // 0x1c467c: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x1c467cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c4680:
    // 0x1c4680: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x1c4680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
label_1c4684:
    // 0x1c4684: 0x22200  sll         $a0, $v0, 8
    ctx->pc = 0x1c4684u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_1c4688:
    // 0x1c4688: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1c4688u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
label_1c468c:
    // 0x1c468c: 0x24624050  addiu       $v0, $v1, 0x4050
    ctx->pc = 0x1c468cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
label_1c4690:
    // 0x1c4690: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1c4690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_1c4694:
    // 0x1c4694: 0x90420006  lbu         $v0, 0x6($v0)
    ctx->pc = 0x1c4694u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
label_1c4698:
    // 0x1c4698: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c4698u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c469c:
    // 0x1c469c: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x1c469cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_1c46a0:
    // 0x1c46a0: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
label_1c46a4:
    if (ctx->pc == 0x1C46A4u) {
        ctx->pc = 0x1C46A8u;
        goto label_1c46a8;
    }
    ctx->pc = 0x1C46A0u;
    {
        const bool branch_taken_0x1c46a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c46a0) {
            ctx->pc = 0x1C46F0u;
            goto label_1c46f0;
        }
    }
    ctx->pc = 0x1C46A8u;
label_1c46a8:
    // 0x1c46a8: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1c46a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c46ac:
    // 0x1c46ac: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x1c46acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c46b0:
    // 0x1c46b0: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x1c46b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
label_1c46b4:
    // 0x1c46b4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c46b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c46b8:
    // 0x1c46b8: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x1c46b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_1c46bc:
    // 0x1c46bc: 0xc04e648  jal         func_139920
label_1c46c0:
    if (ctx->pc == 0x1C46C0u) {
        ctx->pc = 0x1C46C4u;
        goto label_1c46c4;
    }
    ctx->pc = 0x1C46BCu;
    SET_GPR_U32(ctx, 31, 0x1C46C4u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1C46BCu, 0x1C46C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C46C4u;
label_1c46c4:
    // 0x1c46c4: 0x240600b4  addiu       $a2, $zero, 0xB4
    ctx->pc = 0x1c46c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
label_1c46c8:
    // 0x1c46c8: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1c46c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c46cc:
    // 0x1c46cc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c46ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c46d0:
    // 0x1c46d0: 0x24630012  addiu       $v1, $v1, 0x12
    ctx->pc = 0x1c46d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18));
label_1c46d4:
    // 0x1c46d4: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x1c46d4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_1c46d8:
    // 0x1c46d8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1c46d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
label_1c46dc:
    // 0x1c46dc: 0x24644050  addiu       $a0, $v1, 0x4050
    ctx->pc = 0x1c46dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
label_1c46e0:
    // 0x1c46e0: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x1c46e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_1c46e4:
    // 0x1c46e4: 0xa4a60048  sh          $a2, 0x48($a1)
    ctx->pc = 0x1c46e4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 72), (uint16_t)GPR_U32(ctx, 6));
label_1c46e8:
    // 0x1c46e8: 0x1000000e  b           . + 4 + (0xE << 2)
label_1c46ec:
    if (ctx->pc == 0x1C46ECu) {
        ctx->pc = 0x1C46F0u;
        goto label_1c46f0;
    }
    ctx->pc = 0x1C46E8u;
    {
        const bool branch_taken_0x1c46e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c46e8) {
            ctx->pc = 0x1C4724u;
            goto label_1c4724;
        }
    }
    ctx->pc = 0x1C46F0u;
label_1c46f0:
    // 0x1c46f0: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c46f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c46f4:
    // 0x1c46f4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c46f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c46f8:
    // 0x1c46f8: 0x24630012  addiu       $v1, $v1, 0x12
    ctx->pc = 0x1c46f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18));
label_1c46fc:
    // 0x1c46fc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c46fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c4700:
    // 0x1c4700: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x1c4700u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_1c4704:
    // 0x1c4704: 0xc04e648  jal         func_139920
label_1c4708:
    if (ctx->pc == 0x1C4708u) {
        ctx->pc = 0x1C470Cu;
        goto label_1c470c;
    }
    ctx->pc = 0x1C4704u;
    SET_GPR_U32(ctx, 31, 0x1C470Cu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1C4704u, 0x1C470Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C470Cu;
label_1c470c:
    // 0x1c470c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1c470cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1c4710:
    // 0x1c4710: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1c4710u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c4714:
    // 0x1c4714: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c4714u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c4718:
    // 0x1c4718: 0x27848110  addiu       $a0, $gp, -0x7EF0
    ctx->pc = 0x1c4718u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
label_1c471c:
    // 0x1c471c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1c471cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_1c4720:
    // 0x1c4720: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1c4720u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
label_1c4724:
    // 0x1c4724: 0x93a50028  lbu         $a1, 0x28($sp)
    ctx->pc = 0x1c4724u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c4728:
    // 0x1c4728: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x1c4728u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1c472c:
    // 0x1c472c: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1c472cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
label_1c4730:
    // 0x1c4730: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c4730u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1c4734:
    // 0x1c4734: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1c4734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
label_1c4738:
    // 0x1c4738: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c4738u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1c473c:
    // 0x1c473c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1c473cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1c4740:
    // 0x1c4740: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x1c4740u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
label_1c4744:
    // 0x1c4744: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1c4744u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1c4748:
    // 0x1c4748: 0x10640166  beq         $v1, $a0, . + 4 + (0x166 << 2)
label_1c474c:
    if (ctx->pc == 0x1C474Cu) {
        ctx->pc = 0x1C4750u;
        goto label_1c4750;
    }
    ctx->pc = 0x1C4748u;
    {
        const bool branch_taken_0x1c4748 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1c4748) {
            ctx->pc = 0x1C4CE4u;
            goto label_1c4ce4;
        }
    }
    ctx->pc = 0x1C4750u;
label_1c4750:
    // 0x1c4750: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c4750u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1c4754:
    // 0x1c4754: 0x9025a2f5  lbu         $a1, -0x5D0B($at)
    ctx->pc = 0x1c4754u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943477)));
label_1c4758:
    // 0x1c4758: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x1c4758u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1c475c:
    // 0x1c475c: 0x28610014  slti        $at, $v1, 0x14
    ctx->pc = 0x1c475cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)20) ? 1 : 0);
label_1c4760:
    // 0x1c4760: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
label_1c4764:
    if (ctx->pc == 0x1C4764u) {
        ctx->pc = 0x1C4768u;
        goto label_1c4768;
    }
    ctx->pc = 0x1C4760u;
    {
        const bool branch_taken_0x1c4760 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4760) {
            ctx->pc = 0x1C4780u;
            goto label_1c4780;
        }
    }
    ctx->pc = 0x1C4768u;
label_1c4768:
    // 0x1c4768: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c4768u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1c476c:
    // 0x1c476c: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x1c476cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943477)));
label_1c4770:
    // 0x1c4770: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c4770u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c4774:
    // 0x1c4774: 0x28610006  slti        $at, $v1, 0x6
    ctx->pc = 0x1c4774u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
label_1c4778:
    // 0x1c4778: 0x1020015a  beqz        $at, . + 4 + (0x15A << 2)
label_1c477c:
    if (ctx->pc == 0x1C477Cu) {
        ctx->pc = 0x1C4780u;
        goto label_1c4780;
    }
    ctx->pc = 0x1C4778u;
    {
        const bool branch_taken_0x1c4778 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4778) {
            ctx->pc = 0x1C4CE4u;
            goto label_1c4ce4;
        }
    }
    ctx->pc = 0x1C4780u;
label_1c4780:
    // 0x1c4780: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1c4780u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1c4784:
    // 0x1c4784: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x1c4784u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c4788:
    // 0x1c4788: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x1c4788u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_1c478c:
    // 0x1c478c: 0x27838110  addiu       $v1, $gp, -0x7EF0
    ctx->pc = 0x1c478cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
label_1c4790:
    // 0x1c4790: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1c4790u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1c4794:
    // 0x1c4794: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x1c4794u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
label_1c4798:
    // 0x1c4798: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x1c4798u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c479c:
    // 0x1c479c: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1c479cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_1c47a0:
    // 0x1c47a0: 0x24630012  addiu       $v1, $v1, 0x12
    ctx->pc = 0x1c47a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18));
label_1c47a4:
    // 0x1c47a4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c47a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c47a8:
    // 0x1c47a8: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x1c47a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_1c47ac:
    // 0x1c47ac: 0xc04e648  jal         func_139920
label_1c47b0:
    if (ctx->pc == 0x1C47B0u) {
        ctx->pc = 0x1C47B4u;
        goto label_1c47b4;
    }
    ctx->pc = 0x1C47ACu;
    SET_GPR_U32(ctx, 31, 0x1C47B4u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1C47ACu, 0x1C47B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C47B4u;
label_1c47b4:
    // 0x1c47b4: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1c47b4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1c47b8:
    // 0x1c47b8: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c47b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c47bc:
    // 0x1c47bc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c47bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c47c0:
    // 0x1c47c0: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x1c47c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
label_1c47c4:
    // 0x1c47c4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c47c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c47c8:
    // 0x1c47c8: 0xc04f8a8  jal         func_13E2A0
label_1c47cc:
    if (ctx->pc == 0x1C47CCu) {
        ctx->pc = 0x1C47D0u;
        goto label_1c47d0;
    }
    ctx->pc = 0x1C47C8u;
    SET_GPR_U32(ctx, 31, 0x1C47D0u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1C47C8u, 0x1C47D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C47D0u;
label_1c47d0:
    // 0x1c47d0: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1c47d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c47d4:
    // 0x1c47d4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c47d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c47d8:
    // 0x1c47d8: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1c47d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
label_1c47dc:
    // 0x1c47dc: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c47dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1c47e0:
    // 0x1c47e0: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1c47e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
label_1c47e4:
    // 0x1c47e4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1c47e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1c47e8:
    // 0x1c47e8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1c47e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1c47ec:
    // 0x1c47ec: 0x34630100  ori         $v1, $v1, 0x100
    ctx->pc = 0x1c47ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)256);
label_1c47f0:
    // 0x1c47f0: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1c47f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_1c47f4:
    // 0x1c47f4: 0x1000013b  b           . + 4 + (0x13B << 2)
label_1c47f8:
    if (ctx->pc == 0x1C47F8u) {
        ctx->pc = 0x1C47FCu;
        goto label_1c47fc;
    }
    ctx->pc = 0x1C47F4u;
    {
        const bool branch_taken_0x1c47f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c47f4) {
            ctx->pc = 0x1C4CE4u;
            goto label_1c4ce4;
        }
    }
    ctx->pc = 0x1C47FCu;
label_1c47fc:
    // 0x1c47fc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c47fcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1c4800:
    // 0x1c4800: 0x240526d9  addiu       $a1, $zero, 0x26D9
    ctx->pc = 0x1c4800u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9945));
label_1c4804:
    // 0x1c4804: 0xc05237c  jal         func_148DF0
label_1c4808:
    if (ctx->pc == 0x1C4808u) {
        ctx->pc = 0x1C480Cu;
        goto label_1c480c;
    }
    ctx->pc = 0x1C4804u;
    SET_GPR_U32(ctx, 31, 0x1C480Cu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C4804u, 0x1C480Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C480Cu;
label_1c480c:
    // 0x1c480c: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x1c480cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_1c4810:
    // 0x1c4810: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x1c4810u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
label_1c4814:
    // 0x1c4814: 0x0  nop
    ctx->pc = 0x1c4814u;
    // NOP
label_1c4818:
    // 0x1c4818: 0x0  nop
    ctx->pc = 0x1c4818u;
    // NOP
label_1c481c:
    // 0x1c481c: 0x2810  mfhi        $a1
    ctx->pc = 0x1c481cu;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_1c4820:
    // 0x1c4820: 0x2ca1000a  sltiu       $at, $a1, 0xA
    ctx->pc = 0x1c4820u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_1c4824:
    // 0x1c4824: 0x102000ad  beqz        $at, . + 4 + (0xAD << 2)
label_1c4828:
    if (ctx->pc == 0x1C4828u) {
        ctx->pc = 0x1C482Cu;
        goto label_1c482c;
    }
    ctx->pc = 0x1C4824u;
    {
        const bool branch_taken_0x1c4824 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4824) {
            ctx->pc = 0x1C4ADCu;
            goto label_1c4adc;
        }
    }
    ctx->pc = 0x1C482Cu;
label_1c482c:
    // 0x1c482c: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1c482cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_1c4830:
    // 0x1c4830: 0x246462b0  addiu       $a0, $v1, 0x62B0
    ctx->pc = 0x1c4830u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 25264));
label_1c4834:
    // 0x1c4834: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1c4834u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_1c4838:
    // 0x1c4838: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c4838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1c483c:
    // 0x1c483c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1c483cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1c4840:
    // 0x1c4840: 0x600008  jr          $v1
label_1c4844:
    if (ctx->pc == 0x1C4844u) {
        ctx->pc = 0x1C4848u;
        goto label_1c4848;
    }
    ctx->pc = 0x1C4840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C4840u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1C4848u;
label_1c4848:
    // 0x1c4848: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c4848u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c484c:
    // 0x1c484c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c484cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c4850:
    // 0x1c4850: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x1c4850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
label_1c4854:
    // 0x1c4854: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c4854u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c4858:
    // 0x1c4858: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x1c4858u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1c485c:
    // 0x1c485c: 0xc04f86c  jal         func_13E1B0
label_1c4860:
    if (ctx->pc == 0x1C4860u) {
        ctx->pc = 0x1C4864u;
        goto label_1c4864;
    }
    ctx->pc = 0x1C485Cu;
    SET_GPR_U32(ctx, 31, 0x1C4864u);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x1C485Cu, 0x1C4864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4864u;
label_1c4864:
    // 0x1c4864: 0x1000009d  b           . + 4 + (0x9D << 2)
label_1c4868:
    if (ctx->pc == 0x1C4868u) {
        ctx->pc = 0x1C486Cu;
        goto label_1c486c;
    }
    ctx->pc = 0x1C4864u;
    {
        const bool branch_taken_0x1c4864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4864) {
            ctx->pc = 0x1C4ADCu;
            goto label_1c4adc;
        }
    }
    ctx->pc = 0x1C486Cu;
label_1c486c:
    // 0x1c486c: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1c486cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1c4870:
    // 0x1c4870: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1c4870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1c4874:
    // 0x1c4874: 0x10830099  beq         $a0, $v1, . + 4 + (0x99 << 2)
label_1c4878:
    if (ctx->pc == 0x1C4878u) {
        ctx->pc = 0x1C487Cu;
        goto label_1c487c;
    }
    ctx->pc = 0x1C4874u;
    {
        const bool branch_taken_0x1c4874 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c4874) {
            ctx->pc = 0x1C4ADCu;
            goto label_1c4adc;
        }
    }
    ctx->pc = 0x1C487Cu;
label_1c487c:
    // 0x1c487c: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1c487cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1c4880:
    // 0x1c4880: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1c4880u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1c4884:
    // 0x1c4884: 0x10830095  beq         $a0, $v1, . + 4 + (0x95 << 2)
label_1c4888:
    if (ctx->pc == 0x1C4888u) {
        ctx->pc = 0x1C488Cu;
        goto label_1c488c;
    }
    ctx->pc = 0x1C4884u;
    {
        const bool branch_taken_0x1c4884 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c4884) {
            ctx->pc = 0x1C4ADCu;
            goto label_1c4adc;
        }
    }
    ctx->pc = 0x1C488Cu;
label_1c488c:
    // 0x1c488c: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1c488cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1c4890:
    // 0x1c4890: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1c4890u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1c4894:
    // 0x1c4894: 0x10830091  beq         $a0, $v1, . + 4 + (0x91 << 2)
label_1c4898:
    if (ctx->pc == 0x1C4898u) {
        ctx->pc = 0x1C489Cu;
        goto label_1c489c;
    }
    ctx->pc = 0x1C4894u;
    {
        const bool branch_taken_0x1c4894 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c4894) {
            ctx->pc = 0x1C4ADCu;
            goto label_1c4adc;
        }
    }
    ctx->pc = 0x1C489Cu;
label_1c489c:
    // 0x1c489c: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1c489cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1c48a0:
    // 0x1c48a0: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1c48a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1c48a4:
    // 0x1c48a4: 0x1083008d  beq         $a0, $v1, . + 4 + (0x8D << 2)
label_1c48a8:
    if (ctx->pc == 0x1C48A8u) {
        ctx->pc = 0x1C48ACu;
        goto label_1c48ac;
    }
    ctx->pc = 0x1C48A4u;
    {
        const bool branch_taken_0x1c48a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c48a4) {
            ctx->pc = 0x1C4ADCu;
            goto label_1c4adc;
        }
    }
    ctx->pc = 0x1C48ACu;
label_1c48ac:
    // 0x1c48ac: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c48acu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1c48b0:
    // 0x1c48b0: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x1c48b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_1c48b4:
    // 0x1c48b4: 0xc05237c  jal         func_148DF0
label_1c48b8:
    if (ctx->pc == 0x1C48B8u) {
        ctx->pc = 0x1C48BCu;
        goto label_1c48bc;
    }
    ctx->pc = 0x1C48B4u;
    SET_GPR_U32(ctx, 31, 0x1C48BCu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C48B4u, 0x1C48BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C48BCu;
label_1c48bc:
    // 0x1c48bc: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1c48bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1c48c0:
    // 0x1c48c0: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x1c48c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
label_1c48c4:
    // 0x1c48c4: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x1c48c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
label_1c48c8:
    // 0x1c48c8: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1c48c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c48cc:
    // 0x1c48cc: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c48ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c48d0:
    // 0x1c48d0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c48d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c48d4:
    // 0x1c48d4: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x1c48d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
label_1c48d8:
    // 0x1c48d8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c48d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c48dc:
    // 0x1c48dc: 0xc04f86c  jal         func_13E1B0
label_1c48e0:
    if (ctx->pc == 0x1C48E0u) {
        ctx->pc = 0x1C48E4u;
        goto label_1c48e4;
    }
    ctx->pc = 0x1C48DCu;
    SET_GPR_U32(ctx, 31, 0x1C48E4u);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x1C48DCu, 0x1C48E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C48E4u;
label_1c48e4:
    // 0x1c48e4: 0x1000007d  b           . + 4 + (0x7D << 2)
label_1c48e8:
    if (ctx->pc == 0x1C48E8u) {
        ctx->pc = 0x1C48ECu;
        goto label_1c48ec;
    }
    ctx->pc = 0x1C48E4u;
    {
        const bool branch_taken_0x1c48e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c48e4) {
            ctx->pc = 0x1C4ADCu;
            goto label_1c4adc;
        }
    }
    ctx->pc = 0x1C48ECu;
label_1c48ec:
    // 0x1c48ec: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1c48ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1c48f0:
    // 0x1c48f0: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1c48f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1c48f4:
    // 0x1c48f4: 0x10830079  beq         $a0, $v1, . + 4 + (0x79 << 2)
label_1c48f8:
    if (ctx->pc == 0x1C48F8u) {
        ctx->pc = 0x1C48FCu;
        goto label_1c48fc;
    }
    ctx->pc = 0x1C48F4u;
    {
        const bool branch_taken_0x1c48f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c48f4) {
            ctx->pc = 0x1C4ADCu;
            goto label_1c4adc;
        }
    }
    ctx->pc = 0x1C48FCu;
label_1c48fc:
    // 0x1c48fc: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c48fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c4900:
    // 0x1c4900: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c4900u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c4904:
    // 0x1c4904: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x1c4904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
label_1c4908:
    // 0x1c4908: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c4908u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c490c:
    // 0x1c490c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x1c490cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1c4910:
    // 0x1c4910: 0xc04f86c  jal         func_13E1B0
label_1c4914:
    if (ctx->pc == 0x1C4914u) {
        ctx->pc = 0x1C4918u;
        goto label_1c4918;
    }
    ctx->pc = 0x1C4910u;
    SET_GPR_U32(ctx, 31, 0x1C4918u);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x1C4910u, 0x1C4918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4918u;
label_1c4918:
    // 0x1c4918: 0x10000070  b           . + 4 + (0x70 << 2)
label_1c491c:
    if (ctx->pc == 0x1C491Cu) {
        ctx->pc = 0x1C4920u;
        goto label_1c4920;
    }
    ctx->pc = 0x1C4918u;
    {
        const bool branch_taken_0x1c4918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4918) {
            ctx->pc = 0x1C4ADCu;
            goto label_1c4adc;
        }
    }
    ctx->pc = 0x1C4920u;
label_1c4920:
    // 0x1c4920: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1c4920u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1c4924:
    // 0x1c4924: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x1c4924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_1c4928:
    // 0x1c4928: 0x1083006c  beq         $a0, $v1, . + 4 + (0x6C << 2)
label_1c492c:
    if (ctx->pc == 0x1C492Cu) {
        ctx->pc = 0x1C4930u;
        goto label_1c4930;
    }
    ctx->pc = 0x1C4928u;
    {
        const bool branch_taken_0x1c4928 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c4928) {
            ctx->pc = 0x1C4ADCu;
            goto label_1c4adc;
        }
    }
    ctx->pc = 0x1C4930u;
label_1c4930:
    // 0x1c4930: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c4930u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c4934:
    // 0x1c4934: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c4934u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c4938:
    // 0x1c4938: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x1c4938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
label_1c493c:
    // 0x1c493c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c493cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c4940:
    // 0x1c4940: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x1c4940u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_1c4944:
    // 0x1c4944: 0xc04f86c  jal         func_13E1B0
label_1c4948:
    if (ctx->pc == 0x1C4948u) {
        ctx->pc = 0x1C494Cu;
        goto label_1c494c;
    }
    ctx->pc = 0x1C4944u;
    SET_GPR_U32(ctx, 31, 0x1C494Cu);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x1C4944u, 0x1C494Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C494Cu;
label_1c494c:
    // 0x1c494c: 0x10000063  b           . + 4 + (0x63 << 2)
label_1c4950:
    if (ctx->pc == 0x1C4950u) {
        ctx->pc = 0x1C4954u;
        goto label_1c4954;
    }
    ctx->pc = 0x1C494Cu;
    {
        const bool branch_taken_0x1c494c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c494c) {
            ctx->pc = 0x1C4ADCu;
            goto label_1c4adc;
        }
    }
    ctx->pc = 0x1C4954u;
label_1c4954:
    // 0x1c4954: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1c4954u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1c4958:
    // 0x1c4958: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1c4958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1c495c:
    // 0x1c495c: 0x1083005f  beq         $a0, $v1, . + 4 + (0x5F << 2)
label_1c4960:
    if (ctx->pc == 0x1C4960u) {
        ctx->pc = 0x1C4964u;
        goto label_1c4964;
    }
    ctx->pc = 0x1C495Cu;
    {
        const bool branch_taken_0x1c495c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c495c) {
            ctx->pc = 0x1C4ADCu;
            goto label_1c4adc;
        }
    }
    ctx->pc = 0x1C4964u;
label_1c4964:
    // 0x1c4964: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1c4964u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1c4968:
    // 0x1c4968: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x1c4968u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_1c496c:
    // 0x1c496c: 0x1083005b  beq         $a0, $v1, . + 4 + (0x5B << 2)
label_1c4970:
    if (ctx->pc == 0x1C4970u) {
        ctx->pc = 0x1C4974u;
        goto label_1c4974;
    }
    ctx->pc = 0x1C496Cu;
    {
        const bool branch_taken_0x1c496c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c496c) {
            ctx->pc = 0x1C4ADCu;
            goto label_1c4adc;
        }
    }
    ctx->pc = 0x1C4974u;
label_1c4974:
    // 0x1c4974: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c4974u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1c4978:
    // 0x1c4978: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x1c4978u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_1c497c:
    // 0x1c497c: 0xc05237c  jal         func_148DF0
label_1c4980:
    if (ctx->pc == 0x1C4980u) {
        ctx->pc = 0x1C4984u;
        goto label_1c4984;
    }
    ctx->pc = 0x1C497Cu;
    SET_GPR_U32(ctx, 31, 0x1C4984u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C497Cu, 0x1C4984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4984u;
label_1c4984:
    // 0x1c4984: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1c4984u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1c4988:
    // 0x1c4988: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1c4988u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_1c498c:
    // 0x1c498c: 0x2442000a  addiu       $v0, $v0, 0xA
    ctx->pc = 0x1c498cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10));
label_1c4990:
    // 0x1c4990: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1c4990u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c4994:
    // 0x1c4994: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c4994u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c4998:
    // 0x1c4998: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c4998u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c499c:
    // 0x1c499c: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x1c499cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
label_1c49a0:
    // 0x1c49a0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c49a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c49a4:
    // 0x1c49a4: 0xc04f86c  jal         func_13E1B0
label_1c49a8:
    if (ctx->pc == 0x1C49A8u) {
        ctx->pc = 0x1C49ACu;
        goto label_1c49ac;
    }
    ctx->pc = 0x1C49A4u;
    SET_GPR_U32(ctx, 31, 0x1C49ACu);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x1C49A4u, 0x1C49ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C49ACu;
label_1c49ac:
    // 0x1c49ac: 0x1000004b  b           . + 4 + (0x4B << 2)
label_1c49b0:
    if (ctx->pc == 0x1C49B0u) {
        ctx->pc = 0x1C49B4u;
        goto label_1c49b4;
    }
    ctx->pc = 0x1C49ACu;
    {
        const bool branch_taken_0x1c49ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c49ac) {
            ctx->pc = 0x1C4ADCu;
            goto label_1c4adc;
        }
    }
    ctx->pc = 0x1C49B4u;
label_1c49b4:
    // 0x1c49b4: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1c49b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1c49b8:
    // 0x1c49b8: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x1c49b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1c49bc:
    // 0x1c49bc: 0x10830047  beq         $a0, $v1, . + 4 + (0x47 << 2)
label_1c49c0:
    if (ctx->pc == 0x1C49C0u) {
        ctx->pc = 0x1C49C4u;
        goto label_1c49c4;
    }
    ctx->pc = 0x1C49BCu;
    {
        const bool branch_taken_0x1c49bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c49bc) {
            ctx->pc = 0x1C4ADCu;
            goto label_1c4adc;
        }
    }
    ctx->pc = 0x1C49C4u;
label_1c49c4:
    // 0x1c49c4: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c49c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c49c8:
    // 0x1c49c8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c49c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c49cc:
    // 0x1c49cc: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x1c49ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
label_1c49d0:
    // 0x1c49d0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c49d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c49d4:
    // 0x1c49d4: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x1c49d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1c49d8:
    // 0x1c49d8: 0xc04f86c  jal         func_13E1B0
label_1c49dc:
    if (ctx->pc == 0x1C49DCu) {
        ctx->pc = 0x1C49E0u;
        goto label_1c49e0;
    }
    ctx->pc = 0x1C49D8u;
    SET_GPR_U32(ctx, 31, 0x1C49E0u);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x1C49D8u, 0x1C49E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C49E0u;
label_1c49e0:
    // 0x1c49e0: 0x1000003e  b           . + 4 + (0x3E << 2)
label_1c49e4:
    if (ctx->pc == 0x1C49E4u) {
        ctx->pc = 0x1C49E8u;
        goto label_1c49e8;
    }
    ctx->pc = 0x1C49E0u;
    {
        const bool branch_taken_0x1c49e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c49e0) {
            ctx->pc = 0x1C4ADCu;
            goto label_1c4adc;
        }
    }
    ctx->pc = 0x1C49E8u;
label_1c49e8:
    // 0x1c49e8: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1c49e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1c49ec:
    // 0x1c49ec: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x1c49ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_1c49f0:
    // 0x1c49f0: 0x1083003a  beq         $a0, $v1, . + 4 + (0x3A << 2)
label_1c49f4:
    if (ctx->pc == 0x1C49F4u) {
        ctx->pc = 0x1C49F8u;
        goto label_1c49f8;
    }
    ctx->pc = 0x1C49F0u;
    {
        const bool branch_taken_0x1c49f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c49f0) {
            ctx->pc = 0x1C4ADCu;
            goto label_1c4adc;
        }
    }
    ctx->pc = 0x1C49F8u;
label_1c49f8:
    // 0x1c49f8: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1c49f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1c49fc:
    // 0x1c49fc: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x1c49fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_1c4a00:
    // 0x1c4a00: 0x10830036  beq         $a0, $v1, . + 4 + (0x36 << 2)
label_1c4a04:
    if (ctx->pc == 0x1C4A04u) {
        ctx->pc = 0x1C4A08u;
        goto label_1c4a08;
    }
    ctx->pc = 0x1C4A00u;
    {
        const bool branch_taken_0x1c4a00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c4a00) {
            ctx->pc = 0x1C4ADCu;
            goto label_1c4adc;
        }
    }
    ctx->pc = 0x1C4A08u;
label_1c4a08:
    // 0x1c4a08: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c4a08u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c4a0c:
    // 0x1c4a0c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c4a0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c4a10:
    // 0x1c4a10: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1c4a10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
label_1c4a14:
    // 0x1c4a14: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c4a14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_1c4a18:
    // 0x1c4a18: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1c4a18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
label_1c4a1c:
    // 0x1c4a1c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c4a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1c4a20:
    // 0x1c4a20: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1c4a20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1c4a24:
    // 0x1c4a24: 0x30430008  andi        $v1, $v0, 0x8
    ctx->pc = 0x1c4a24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
label_1c4a28:
    // 0x1c4a28: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1c4a28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1c4a2c:
    // 0x1c4a2c: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
label_1c4a30:
    if (ctx->pc == 0x1C4A30u) {
        ctx->pc = 0x1C4A34u;
        goto label_1c4a34;
    }
    ctx->pc = 0x1C4A2Cu;
    {
        const bool branch_taken_0x1c4a2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c4a2c) {
            ctx->pc = 0x1C4A58u;
            goto label_1c4a58;
        }
    }
    ctx->pc = 0x1C4A34u;
label_1c4a34:
    // 0x1c4a34: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c4a34u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c4a38:
    // 0x1c4a38: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c4a38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c4a3c:
    // 0x1c4a3c: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x1c4a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
label_1c4a40:
    // 0x1c4a40: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c4a40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c4a44:
    // 0x1c4a44: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1c4a44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_1c4a48:
    // 0x1c4a48: 0xc04f86c  jal         func_13E1B0
label_1c4a4c:
    if (ctx->pc == 0x1C4A4Cu) {
        ctx->pc = 0x1C4A50u;
        goto label_1c4a50;
    }
    ctx->pc = 0x1C4A48u;
    SET_GPR_U32(ctx, 31, 0x1C4A50u);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x1C4A48u, 0x1C4A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4A50u;
label_1c4a50:
    // 0x1c4a50: 0x10000022  b           . + 4 + (0x22 << 2)
label_1c4a54:
    if (ctx->pc == 0x1C4A54u) {
        ctx->pc = 0x1C4A58u;
        goto label_1c4a58;
    }
    ctx->pc = 0x1C4A50u;
    {
        const bool branch_taken_0x1c4a50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4a50) {
            ctx->pc = 0x1C4ADCu;
            goto label_1c4adc;
        }
    }
    ctx->pc = 0x1C4A58u;
label_1c4a58:
    // 0x1c4a58: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c4a58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c4a5c:
    // 0x1c4a5c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c4a5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c4a60:
    // 0x1c4a60: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x1c4a60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
label_1c4a64:
    // 0x1c4a64: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c4a64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c4a68:
    // 0x1c4a68: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x1c4a68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_1c4a6c:
    // 0x1c4a6c: 0xc04f86c  jal         func_13E1B0
label_1c4a70:
    if (ctx->pc == 0x1C4A70u) {
        ctx->pc = 0x1C4A74u;
        goto label_1c4a74;
    }
    ctx->pc = 0x1C4A6Cu;
    SET_GPR_U32(ctx, 31, 0x1C4A74u);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x1C4A6Cu, 0x1C4A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4A74u;
label_1c4a74:
    // 0x1c4a74: 0x10000019  b           . + 4 + (0x19 << 2)
label_1c4a78:
    if (ctx->pc == 0x1C4A78u) {
        ctx->pc = 0x1C4A7Cu;
        goto label_1c4a7c;
    }
    ctx->pc = 0x1C4A74u;
    {
        const bool branch_taken_0x1c4a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4a74) {
            ctx->pc = 0x1C4ADCu;
            goto label_1c4adc;
        }
    }
    ctx->pc = 0x1C4A7Cu;
label_1c4a7c:
    // 0x1c4a7c: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1c4a7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1c4a80:
    // 0x1c4a80: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x1c4a80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_1c4a84:
    // 0x1c4a84: 0x10830015  beq         $a0, $v1, . + 4 + (0x15 << 2)
label_1c4a88:
    if (ctx->pc == 0x1C4A88u) {
        ctx->pc = 0x1C4A8Cu;
        goto label_1c4a8c;
    }
    ctx->pc = 0x1C4A84u;
    {
        const bool branch_taken_0x1c4a84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c4a84) {
            ctx->pc = 0x1C4ADCu;
            goto label_1c4adc;
        }
    }
    ctx->pc = 0x1C4A8Cu;
label_1c4a8c:
    // 0x1c4a8c: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c4a8cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c4a90:
    // 0x1c4a90: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c4a90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c4a94:
    // 0x1c4a94: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x1c4a94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
label_1c4a98:
    // 0x1c4a98: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c4a98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c4a9c:
    // 0x1c4a9c: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x1c4a9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_1c4aa0:
    // 0x1c4aa0: 0xc04f86c  jal         func_13E1B0
label_1c4aa4:
    if (ctx->pc == 0x1C4AA4u) {
        ctx->pc = 0x1C4AA8u;
        goto label_1c4aa8;
    }
    ctx->pc = 0x1C4AA0u;
    SET_GPR_U32(ctx, 31, 0x1C4AA8u);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x1C4AA0u, 0x1C4AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4AA8u;
label_1c4aa8:
    // 0x1c4aa8: 0x1000000c  b           . + 4 + (0xC << 2)
label_1c4aac:
    if (ctx->pc == 0x1C4AACu) {
        ctx->pc = 0x1C4AB0u;
        goto label_1c4ab0;
    }
    ctx->pc = 0x1C4AA8u;
    {
        const bool branch_taken_0x1c4aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4aa8) {
            ctx->pc = 0x1C4ADCu;
            goto label_1c4adc;
        }
    }
    ctx->pc = 0x1C4AB0u;
label_1c4ab0:
    // 0x1c4ab0: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1c4ab0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1c4ab4:
    // 0x1c4ab4: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x1c4ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_1c4ab8:
    // 0x1c4ab8: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
label_1c4abc:
    if (ctx->pc == 0x1C4ABCu) {
        ctx->pc = 0x1C4AC0u;
        goto label_1c4ac0;
    }
    ctx->pc = 0x1C4AB8u;
    {
        const bool branch_taken_0x1c4ab8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c4ab8) {
            ctx->pc = 0x1C4ADCu;
            goto label_1c4adc;
        }
    }
    ctx->pc = 0x1C4AC0u;
label_1c4ac0:
    // 0x1c4ac0: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c4ac0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c4ac4:
    // 0x1c4ac4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c4ac4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c4ac8:
    // 0x1c4ac8: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x1c4ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
label_1c4acc:
    // 0x1c4acc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c4accu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c4ad0:
    // 0x1c4ad0: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x1c4ad0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_1c4ad4:
    // 0x1c4ad4: 0xc04f86c  jal         func_13E1B0
label_1c4ad8:
    if (ctx->pc == 0x1C4AD8u) {
        ctx->pc = 0x1C4ADCu;
        goto label_1c4adc;
    }
    ctx->pc = 0x1C4AD4u;
    SET_GPR_U32(ctx, 31, 0x1C4ADCu);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x1C4AD4u, 0x1C4ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4ADCu;
label_1c4adc:
    // 0x1c4adc: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1c4adcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c4ae0:
    // 0x1c4ae0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c4ae0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c4ae4:
    // 0x1c4ae4: 0x32940  sll         $a1, $v1, 5
    ctx->pc = 0x1c4ae4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
label_1c4ae8:
    // 0x1c4ae8: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1c4ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_1c4aec:
    // 0x1c4aec: 0x24839f20  addiu       $v1, $a0, -0x60E0
    ctx->pc = 0x1c4aecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942496));
label_1c4af0:
    // 0x1c4af0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1c4af0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1c4af4:
    // 0x1c4af4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1c4af4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1c4af8:
    // 0x1c4af8: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x1c4af8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
label_1c4afc:
    // 0x1c4afc: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x1c4afcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1c4b00:
    // 0x1c4b00: 0x10700078  beq         $v1, $s0, . + 4 + (0x78 << 2)
label_1c4b04:
    if (ctx->pc == 0x1C4B04u) {
        ctx->pc = 0x1C4B08u;
        goto label_1c4b08;
    }
    ctx->pc = 0x1C4B00u;
    {
        const bool branch_taken_0x1c4b00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        if (branch_taken_0x1c4b00) {
            ctx->pc = 0x1C4CE4u;
            goto label_1c4ce4;
        }
    }
    ctx->pc = 0x1C4B08u;
label_1c4b08:
    // 0x1c4b08: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c4b08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1c4b0c:
    // 0x1c4b0c: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x1c4b0cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943477)));
label_1c4b10:
    // 0x1c4b10: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c4b10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c4b14:
    // 0x1c4b14: 0x28610014  slti        $at, $v1, 0x14
    ctx->pc = 0x1c4b14u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)20) ? 1 : 0);
label_1c4b18:
    // 0x1c4b18: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
label_1c4b1c:
    if (ctx->pc == 0x1C4B1Cu) {
        ctx->pc = 0x1C4B20u;
        goto label_1c4b20;
    }
    ctx->pc = 0x1C4B18u;
    {
        const bool branch_taken_0x1c4b18 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4b18) {
            ctx->pc = 0x1C4B38u;
            goto label_1c4b38;
        }
    }
    ctx->pc = 0x1C4B20u;
label_1c4b20:
    // 0x1c4b20: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c4b20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1c4b24:
    // 0x1c4b24: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x1c4b24u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943477)));
label_1c4b28:
    // 0x1c4b28: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c4b28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c4b2c:
    // 0x1c4b2c: 0x28810006  slti        $at, $a0, 0x6
    ctx->pc = 0x1c4b2cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)6) ? 1 : 0);
label_1c4b30:
    // 0x1c4b30: 0x1020006c  beqz        $at, . + 4 + (0x6C << 2)
label_1c4b34:
    if (ctx->pc == 0x1C4B34u) {
        ctx->pc = 0x1C4B38u;
        goto label_1c4b38;
    }
    ctx->pc = 0x1C4B30u;
    {
        const bool branch_taken_0x1c4b30 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4b30) {
            ctx->pc = 0x1C4CE4u;
            goto label_1c4ce4;
        }
    }
    ctx->pc = 0x1C4B38u;
label_1c4b38:
    // 0x1c4b38: 0x93a50028  lbu         $a1, 0x28($sp)
    ctx->pc = 0x1c4b38u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c4b3c:
    // 0x1c4b3c: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x1c4b3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1c4b40:
    // 0x1c4b40: 0x32940  sll         $a1, $v1, 5
    ctx->pc = 0x1c4b40u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
label_1c4b44:
    // 0x1c4b44: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c4b44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1c4b48:
    // 0x1c4b48: 0x24649f20  addiu       $a0, $v1, -0x60E0
    ctx->pc = 0x1c4b48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
label_1c4b4c:
    // 0x1c4b4c: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x1c4b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_1c4b50:
    // 0x1c4b50: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1c4b50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1c4b54:
    // 0x1c4b54: 0x30630200  andi        $v1, $v1, 0x200
    ctx->pc = 0x1c4b54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
label_1c4b58:
    // 0x1c4b58: 0x24040200  addiu       $a0, $zero, 0x200
    ctx->pc = 0x1c4b58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
label_1c4b5c:
    // 0x1c4b5c: 0x14640039  bne         $v1, $a0, . + 4 + (0x39 << 2)
label_1c4b60:
    if (ctx->pc == 0x1C4B60u) {
        ctx->pc = 0x1C4B64u;
        goto label_1c4b64;
    }
    ctx->pc = 0x1C4B5Cu;
    {
        const bool branch_taken_0x1c4b5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1c4b5c) {
            ctx->pc = 0x1C4C44u;
            goto label_1c4c44;
        }
    }
    ctx->pc = 0x1C4B64u;
label_1c4b64:
    // 0x1c4b64: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1c4b64u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c4b68:
    // 0x1c4b68: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c4b68u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c4b6c:
    // 0x1c4b6c: 0x24830012  addiu       $v1, $a0, 0x12
    ctx->pc = 0x1c4b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 18));
label_1c4b70:
    // 0x1c4b70: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x1c4b70u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_1c4b74:
    // 0x1c4b74: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1c4b74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
label_1c4b78:
    // 0x1c4b78: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1c4b78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
label_1c4b7c:
    // 0x1c4b7c: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x1c4b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1c4b80:
    // 0x1c4b80: 0x94830052  lhu         $v1, 0x52($a0)
    ctx->pc = 0x1c4b80u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 82)));
label_1c4b84:
    // 0x1c4b84: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1c4b84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_1c4b88:
    // 0x1c4b88: 0xa4830052  sh          $v1, 0x52($a0)
    ctx->pc = 0x1c4b88u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 82), (uint16_t)GPR_U32(ctx, 3));
label_1c4b8c:
    // 0x1c4b8c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1c4b8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1c4b90:
    // 0x1c4b90: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1c4b90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1c4b94:
    // 0x1c4b94: 0x28610191  slti        $at, $v1, 0x191
    ctx->pc = 0x1c4b94u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)401) ? 1 : 0);
label_1c4b98:
    // 0x1c4b98: 0x14200052  bnez        $at, . + 4 + (0x52 << 2)
label_1c4b9c:
    if (ctx->pc == 0x1C4B9Cu) {
        ctx->pc = 0x1C4BA0u;
        goto label_1c4ba0;
    }
    ctx->pc = 0x1C4B98u;
    {
        const bool branch_taken_0x1c4b98 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c4b98) {
            ctx->pc = 0x1C4CE4u;
            goto label_1c4ce4;
        }
    }
    ctx->pc = 0x1C4BA0u;
label_1c4ba0:
    // 0x1c4ba0: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x1c4ba0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c4ba4:
    // 0x1c4ba4: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x1c4ba4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_1c4ba8:
    // 0x1c4ba8: 0x24450012  addiu       $a1, $v0, 0x12
    ctx->pc = 0x1c4ba8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
label_1c4bac:
    // 0x1c4bac: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x1c4bacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1c4bb0:
    // 0x1c4bb0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1c4bb0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1c4bb4:
    // 0x1c4bb4: 0xc04f8a8  jal         func_13E2A0
label_1c4bb8:
    if (ctx->pc == 0x1C4BB8u) {
        ctx->pc = 0x1C4BBCu;
        goto label_1c4bbc;
    }
    ctx->pc = 0x1C4BB4u;
    SET_GPR_U32(ctx, 31, 0x1C4BBCu);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1C4BB4u, 0x1C4BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4BBCu;
label_1c4bbc:
    // 0x1c4bbc: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1c4bbcu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1c4bc0:
    // 0x1c4bc0: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x1c4bc0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c4bc4:
    // 0x1c4bc4: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1c4bc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_1c4bc8:
    // 0x1c4bc8: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x1c4bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
label_1c4bcc:
    // 0x1c4bcc: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c4bccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_1c4bd0:
    // 0x1c4bd0: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1c4bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
label_1c4bd4:
    // 0x1c4bd4: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1c4bd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1c4bd8:
    // 0x1c4bd8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1c4bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1c4bdc:
    // 0x1c4bdc: 0x2402fdff  addiu       $v0, $zero, -0x201
    ctx->pc = 0x1c4bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_1c4be0:
    // 0x1c4be0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c4be0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_1c4be4:
    // 0x1c4be4: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1c4be4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_1c4be8:
    // 0x1c4be8: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c4be8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c4bec:
    // 0x1c4bec: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c4becu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c4bf0:
    // 0x1c4bf0: 0x24620012  addiu       $v0, $v1, 0x12
    ctx->pc = 0x1c4bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 18));
label_1c4bf4:
    // 0x1c4bf4: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c4bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_1c4bf8:
    // 0x1c4bf8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c4bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
label_1c4bfc:
    // 0x1c4bfc: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c4bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
label_1c4c00:
    // 0x1c4c00: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1c4c00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1c4c04:
    // 0x1c4c04: 0xa4800052  sh          $zero, 0x52($a0)
    ctx->pc = 0x1c4c04u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 82), (uint16_t)GPR_U32(ctx, 0));
label_1c4c08:
    // 0x1c4c08: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1c4c08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1c4c0c:
    // 0x1c4c0c: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c4c0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c4c10:
    // 0x1c4c10: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x1c4c10u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c4c14:
    // 0x1c4c14: 0x27838110  addiu       $v1, $gp, -0x7EF0
    ctx->pc = 0x1c4c14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
label_1c4c18:
    // 0x1c4c18: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1c4c18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_1c4c1c:
    // 0x1c4c1c: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x1c4c1cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
label_1c4c20:
    // 0x1c4c20: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1c4c20u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c4c24:
    // 0x1c4c24: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1c4c24u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c4c28:
    // 0x1c4c28: 0x24a30012  addiu       $v1, $a1, 0x12
    ctx->pc = 0x1c4c28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 18));
label_1c4c2c:
    // 0x1c4c2c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c4c2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c4c30:
    // 0x1c4c30: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x1c4c30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_1c4c34:
    // 0x1c4c34: 0xc04e648  jal         func_139920
label_1c4c38:
    if (ctx->pc == 0x1C4C38u) {
        ctx->pc = 0x1C4C3Cu;
        goto label_1c4c3c;
    }
    ctx->pc = 0x1C4C34u;
    SET_GPR_U32(ctx, 31, 0x1C4C3Cu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1C4C34u, 0x1C4C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4C3Cu;
label_1c4c3c:
    // 0x1c4c3c: 0x10000029  b           . + 4 + (0x29 << 2)
label_1c4c40:
    if (ctx->pc == 0x1C4C40u) {
        ctx->pc = 0x1C4C44u;
        goto label_1c4c44;
    }
    ctx->pc = 0x1C4C3Cu;
    {
        const bool branch_taken_0x1c4c3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4c3c) {
            ctx->pc = 0x1C4CE4u;
            goto label_1c4ce4;
        }
    }
    ctx->pc = 0x1C4C44u;
label_1c4c44:
    // 0x1c4c44: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1c4c44u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c4c48:
    // 0x1c4c48: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c4c48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c4c4c:
    // 0x1c4c4c: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1c4c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
label_1c4c50:
    // 0x1c4c50: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x1c4c50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_1c4c54:
    // 0x1c4c54: 0x24a39f20  addiu       $v1, $a1, -0x60E0
    ctx->pc = 0x1c4c54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942496));
label_1c4c58:
    // 0x1c4c58: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c4c58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1c4c5c:
    // 0x1c4c5c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1c4c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1c4c60:
    // 0x1c4c60: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1c4c60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_1c4c64:
    // 0x1c4c64: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c4c64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c4c68:
    // 0x1c4c68: 0x1483001e  bne         $a0, $v1, . + 4 + (0x1E << 2)
label_1c4c6c:
    if (ctx->pc == 0x1C4C6Cu) {
        ctx->pc = 0x1C4C70u;
        goto label_1c4c70;
    }
    ctx->pc = 0x1C4C68u;
    {
        const bool branch_taken_0x1c4c68 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c4c68) {
            ctx->pc = 0x1C4CE4u;
            goto label_1c4ce4;
        }
    }
    ctx->pc = 0x1C4C70u;
label_1c4c70:
    // 0x1c4c70: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1c4c70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1c4c74:
    // 0x1c4c74: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1c4c74u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c4c78:
    // 0x1c4c78: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c4c78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c4c7c:
    // 0x1c4c7c: 0x27838110  addiu       $v1, $gp, -0x7EF0
    ctx->pc = 0x1c4c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
label_1c4c80:
    // 0x1c4c80: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c4c80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1c4c84:
    // 0x1c4c84: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x1c4c84u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
label_1c4c88:
    // 0x1c4c88: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1c4c88u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c4c8c:
    // 0x1c4c8c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c4c8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c4c90:
    // 0x1c4c90: 0x24630012  addiu       $v1, $v1, 0x12
    ctx->pc = 0x1c4c90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18));
label_1c4c94:
    // 0x1c4c94: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c4c94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c4c98:
    // 0x1c4c98: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x1c4c98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_1c4c9c:
    // 0x1c4c9c: 0xc04e648  jal         func_139920
label_1c4ca0:
    if (ctx->pc == 0x1C4CA0u) {
        ctx->pc = 0x1C4CA4u;
        goto label_1c4ca4;
    }
    ctx->pc = 0x1C4C9Cu;
    SET_GPR_U32(ctx, 31, 0x1C4CA4u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1C4C9Cu, 0x1C4CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4CA4u;
label_1c4ca4:
    // 0x1c4ca4: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1c4ca4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1c4ca8:
    // 0x1c4ca8: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1c4ca8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c4cac:
    // 0x1c4cac: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c4cacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c4cb0:
    // 0x1c4cb0: 0x24650012  addiu       $a1, $v1, 0x12
    ctx->pc = 0x1c4cb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 18));
label_1c4cb4:
    // 0x1c4cb4: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x1c4cb4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1c4cb8:
    // 0x1c4cb8: 0xc04f8a8  jal         func_13E2A0
label_1c4cbc:
    if (ctx->pc == 0x1C4CBCu) {
        ctx->pc = 0x1C4CC0u;
        goto label_1c4cc0;
    }
    ctx->pc = 0x1C4CB8u;
    SET_GPR_U32(ctx, 31, 0x1C4CC0u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1C4CB8u, 0x1C4CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4CC0u;
label_1c4cc0:
    // 0x1c4cc0: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1c4cc0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c4cc4:
    // 0x1c4cc4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c4cc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c4cc8:
    // 0x1c4cc8: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1c4cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
label_1c4ccc:
    // 0x1c4ccc: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c4cccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1c4cd0:
    // 0x1c4cd0: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1c4cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
label_1c4cd4:
    // 0x1c4cd4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1c4cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1c4cd8:
    // 0x1c4cd8: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x1c4cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1c4cdc:
    // 0x1c4cdc: 0x34a30100  ori         $v1, $a1, 0x100
    ctx->pc = 0x1c4cdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)256);
label_1c4ce0:
    // 0x1c4ce0: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1c4ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_1c4ce4:
    // 0x1c4ce4: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1c4ce4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1c4ce8:
    // 0x1c4ce8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c4ce8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1c4cec:
    // 0x1c4cec: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1c4cecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1c4cf0:
    // 0x1c4cf0: 0x3e00008  jr          $ra
label_1c4cf4:
    if (ctx->pc == 0x1C4CF4u) {
        ctx->pc = 0x1C4CF8u;
        goto label_1c4cf8;
    }
    ctx->pc = 0x1C4CF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C4CF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C4CF8u;
label_1c4cf8:
    // 0x1c4cf8: 0x0  nop
    ctx->pc = 0x1c4cf8u;
    // NOP
label_1c4cfc:
    // 0x1c4cfc: 0x0  nop
    ctx->pc = 0x1c4cfcu;
    // NOP
    ctx->pc = 0x1c4d00u;
}
