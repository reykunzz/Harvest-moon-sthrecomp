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

// Function: sub_00132880
// Address: 0x132880 - 0x132ad0
void sub_00132880_0x132880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00132880_0x132880");
#endif

    switch (ctx->pc) {
        case 0x1328e0u: goto label_1328e0;
        case 0x1328ecu: goto label_1328ec;
        case 0x132930u: goto label_132930;
        case 0x132940u: goto label_132940;
        case 0x13295cu: goto label_13295c;
        case 0x1329bcu: goto label_1329bc;
        case 0x132a28u: goto label_132a28;
        case 0x132a88u: goto label_132a88;
        default: break;
    }

    ctx->pc = 0x132880u;

    // 0x132880: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x132880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x132884: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x132884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x132888: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x132888u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x13288c: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x13288cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x132890: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x132890u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x132894: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x132894u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132898: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x132898u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x13289c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13289cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1328a0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1328a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1328a4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1328a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x1328a8: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1328a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x1328ac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1328acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1328b0: 0x90631ce2  lbu         $v1, 0x1CE2($v1)
    ctx->pc = 0x1328b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 7394)));
    // 0x1328b4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1328b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1328b8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1328b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1328bc: 0x10830072  beq         $a0, $v1, . + 4 + (0x72 << 2)
    ctx->pc = 0x1328BCu;
    {
        const bool branch_taken_0x1328bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1328bc) {
            ctx->pc = 0x132A88u;
            goto label_132a88;
        }
    }
    ctx->pc = 0x1328C4u;
    // 0x1328c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1328c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1328c8: 0x10830019  beq         $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x1328C8u;
    {
        const bool branch_taken_0x1328c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1328c8) {
            ctx->pc = 0x132930u;
            goto label_132930;
        }
    }
    ctx->pc = 0x1328D0u;
    // 0x1328d0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1328D0u;
    {
        const bool branch_taken_0x1328d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1328d0) {
            ctx->pc = 0x1328E0u;
            goto label_1328e0;
        }
    }
    ctx->pc = 0x1328D8u;
    // 0x1328d8: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x1328D8u;
    {
        const bool branch_taken_0x1328d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1328d8) {
            ctx->pc = 0x132AB4u;
            goto label_132ab4;
        }
    }
    ctx->pc = 0x1328E0u;
label_1328e0:
    // 0x1328e0: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1328e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1328e4: 0xc04c4fc  jal         func_1313F0
    ctx->pc = 0x1328E4u;
    SET_GPR_U32(ctx, 31, 0x1328ECu);
    ctx->pc = 0x1313F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1313F0u, 0x1328E4u, 0x1328ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1328ECu;
label_1328ec:
    // 0x1328ec: 0xaf8287cc  sw          $v0, -0x7834($gp)
    ctx->pc = 0x1328ecu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936524), GPR_U32(ctx, 2));
    // 0x1328f0: 0x8f8387cc  lw          $v1, -0x7834($gp)
    ctx->pc = 0x1328f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936524)));
    // 0x1328f4: 0x1460006f  bnez        $v1, . + 4 + (0x6F << 2)
    ctx->pc = 0x1328F4u;
    {
        const bool branch_taken_0x1328f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1328f4) {
            ctx->pc = 0x132AB4u;
            goto label_132ab4;
        }
    }
    ctx->pc = 0x1328FCu;
    // 0x1328fc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1328fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x132900: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x132900u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x132904: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x132904u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x132908: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x132908u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13290c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x13290cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x132910: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132914: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x132914u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x132918: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x132918u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x13291c: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x13291cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x132920: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132920u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132924: 0xa0651ce2  sb          $a1, 0x1CE2($v1)
    ctx->pc = 0x132924u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 5));
    // 0x132928: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x132928u;
    {
        const bool branch_taken_0x132928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x132928) {
            ctx->pc = 0x132AB4u;
            goto label_132ab4;
        }
    }
    ctx->pc = 0x132930u;
label_132930:
    // 0x132930: 0x278487d0  addiu       $a0, $gp, -0x7830
    ctx->pc = 0x132930u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936528));
    // 0x132934: 0x278587cc  addiu       $a1, $gp, -0x7834
    ctx->pc = 0x132934u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936524));
    // 0x132938: 0xc04c430  jal         func_1310C0
    ctx->pc = 0x132938u;
    SET_GPR_U32(ctx, 31, 0x132940u);
    ctx->pc = 0x1310C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1310C0u, 0x132938u, 0x132940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132940u;
label_132940:
    // 0x132940: 0x1040005c  beqz        $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x132940u;
    {
        const bool branch_taken_0x132940 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x132940) {
            ctx->pc = 0x132AB4u;
            goto label_132ab4;
        }
    }
    ctx->pc = 0x132948u;
    // 0x132948: 0x8f8387cc  lw          $v1, -0x7834($gp)
    ctx->pc = 0x132948u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936524)));
    // 0x13294c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x13294Cu;
    {
        const bool branch_taken_0x13294c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x13294c) {
            ctx->pc = 0x13295Cu;
            goto label_13295c;
        }
    }
    ctx->pc = 0x132954u;
    // 0x132954: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x132954u;
    {
        const bool branch_taken_0x132954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x132954) {
            ctx->pc = 0x1329BCu;
            goto label_1329bc;
        }
    }
    ctx->pc = 0x13295Cu;
label_13295c:
    // 0x13295c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x13295cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x132960: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x132960u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x132964: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x132964u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x132968: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x132968u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13296c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x13296cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x132970: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132974: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x132974u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x132978: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x132978u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x13297c: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x13297cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x132980: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132984: 0xa0651ce2  sb          $a1, 0x1CE2($v1)
    ctx->pc = 0x132984u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 5));
    // 0x132988: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x132988u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13298c: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x13298cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x132990: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x132990u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x132994: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x132994u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132998: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x132998u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x13299c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13299cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1329a0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1329a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1329a4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1329a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x1329a8: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1329a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x1329ac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1329acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1329b0: 0xa0651ce0  sb          $a1, 0x1CE0($v1)
    ctx->pc = 0x1329b0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 5));
    // 0x1329b4: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x1329B4u;
    {
        const bool branch_taken_0x1329b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1329b4) {
            ctx->pc = 0x132AB4u;
            goto label_132ab4;
        }
    }
    ctx->pc = 0x1329BCu;
label_1329bc:
    // 0x1329bc: 0x8f8387cc  lw          $v1, -0x7834($gp)
    ctx->pc = 0x1329bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936524)));
    // 0x1329c0: 0x4610019  bgez        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x1329C0u;
    {
        const bool branch_taken_0x1329c0 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x1329c0) {
            ctx->pc = 0x132A28u;
            goto label_132a28;
        }
    }
    ctx->pc = 0x1329C8u;
    // 0x1329c8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1329c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1329cc: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1329ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1329d0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1329d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1329d4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1329d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1329d8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1329d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1329dc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1329dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1329e0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1329e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1329e4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1329e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x1329e8: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1329e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x1329ec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1329ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1329f0: 0xa0651ce2  sb          $a1, 0x1CE2($v1)
    ctx->pc = 0x1329f0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 5));
    // 0x1329f4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1329f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1329f8: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1329f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1329fc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1329fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x132a00: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x132a00u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132a04: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x132a04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x132a08: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132a08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132a0c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x132a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x132a10: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x132a10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x132a14: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x132a14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x132a18: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132a18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132a1c: 0xa0651ce0  sb          $a1, 0x1CE0($v1)
    ctx->pc = 0x132a1cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 5));
    // 0x132a20: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x132A20u;
    {
        const bool branch_taken_0x132a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x132a20) {
            ctx->pc = 0x132AB4u;
            goto label_132ab4;
        }
    }
    ctx->pc = 0x132A28u;
label_132a28:
    // 0x132a28: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x132a28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x132a2c: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x132a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x132a30: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x132a30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x132a34: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x132a34u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132a38: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x132a38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x132a3c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132a40: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x132a40u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x132a44: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x132a44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x132a48: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x132a48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x132a4c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132a50: 0xa0651ce2  sb          $a1, 0x1CE2($v1)
    ctx->pc = 0x132a50u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 5));
    // 0x132a54: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x132a54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x132a58: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x132a58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x132a5c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x132a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x132a60: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x132a60u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132a64: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x132a64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x132a68: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132a68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132a6c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x132a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x132a70: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x132a70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x132a74: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x132a74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x132a78: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132a78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132a7c: 0xa0651ce0  sb          $a1, 0x1CE0($v1)
    ctx->pc = 0x132a7cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 5));
    // 0x132a80: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x132A80u;
    {
        const bool branch_taken_0x132a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x132a80) {
            ctx->pc = 0x132AB4u;
            goto label_132ab4;
        }
    }
    ctx->pc = 0x132A88u;
label_132a88:
    // 0x132a88: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x132a88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x132a8c: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x132a8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x132a90: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x132a90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x132a94: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x132a94u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132a98: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x132a98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x132a9c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132aa0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x132aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x132aa4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x132aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x132aa8: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x132aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x132aac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132aacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132ab0: 0xa0651ce1  sb          $a1, 0x1CE1($v1)
    ctx->pc = 0x132ab0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7393), (uint8_t)GPR_U32(ctx, 5));
label_132ab4:
    // 0x132ab4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x132ab4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x132ab8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x132ab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x132abc: 0x3e00008  jr          $ra
    ctx->pc = 0x132ABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132ABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x132AC4u;
    // 0x132ac4: 0x0  nop
    ctx->pc = 0x132ac4u;
    // NOP
    // 0x132ac8: 0x0  nop
    ctx->pc = 0x132ac8u;
    // NOP
    // 0x132acc: 0x0  nop
    ctx->pc = 0x132accu;
    // NOP
    ctx->pc = 0x132ad0u;
}
