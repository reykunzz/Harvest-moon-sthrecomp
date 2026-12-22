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

// Function: sub_001324F0
// Address: 0x1324f0 - 0x132880
void sub_001324F0_0x1324f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001324F0_0x1324f0");
#endif

    switch (ctx->pc) {
        case 0x132550u: goto label_132550;
        case 0x13255cu: goto label_13255c;
        case 0x1325a0u: goto label_1325a0;
        case 0x1325b0u: goto label_1325b0;
        case 0x1325f0u: goto label_1325f0;
        case 0x132650u: goto label_132650;
        case 0x1326b0u: goto label_1326b0;
        case 0x132710u: goto label_132710;
        case 0x132770u: goto label_132770;
        case 0x1327e0u: goto label_1327e0;
        case 0x132840u: goto label_132840;
        default: break;
    }

    ctx->pc = 0x1324f0u;

    // 0x1324f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1324f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1324f4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1324f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1324f8: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x1324f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x1324fc: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1324fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x132500: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x132500u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x132504: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x132504u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132508: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x132508u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x13250c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13250cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132510: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x132510u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x132514: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x132514u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x132518: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x132518u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x13251c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13251cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132520: 0x90631ce2  lbu         $v1, 0x1CE2($v1)
    ctx->pc = 0x132520u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 7394)));
    // 0x132524: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x132524u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x132528: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x132528u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x13252c: 0x108300c4  beq         $a0, $v1, . + 4 + (0xC4 << 2)
    ctx->pc = 0x13252Cu;
    {
        const bool branch_taken_0x13252c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x13252c) {
            ctx->pc = 0x132840u;
            goto label_132840;
        }
    }
    ctx->pc = 0x132534u;
    // 0x132534: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x132534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x132538: 0x10830019  beq         $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x132538u;
    {
        const bool branch_taken_0x132538 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x132538) {
            ctx->pc = 0x1325A0u;
            goto label_1325a0;
        }
    }
    ctx->pc = 0x132540u;
    // 0x132540: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x132540u;
    {
        const bool branch_taken_0x132540 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x132540) {
            ctx->pc = 0x132550u;
            goto label_132550;
        }
    }
    ctx->pc = 0x132548u;
    // 0x132548: 0x100000c8  b           . + 4 + (0xC8 << 2)
    ctx->pc = 0x132548u;
    {
        const bool branch_taken_0x132548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x132548) {
            ctx->pc = 0x13286Cu;
            goto label_13286c;
        }
    }
    ctx->pc = 0x132550u;
label_132550:
    // 0x132550: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x132550u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x132554: 0xc04c4d4  jal         func_131350
    ctx->pc = 0x132554u;
    SET_GPR_U32(ctx, 31, 0x13255Cu);
    ctx->pc = 0x131350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131350u, 0x132554u, 0x13255Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13255Cu;
label_13255c:
    // 0x13255c: 0xaf8287c4  sw          $v0, -0x783C($gp)
    ctx->pc = 0x13255cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936516), GPR_U32(ctx, 2));
    // 0x132560: 0x8f8387c4  lw          $v1, -0x783C($gp)
    ctx->pc = 0x132560u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936516)));
    // 0x132564: 0x146000c1  bnez        $v1, . + 4 + (0xC1 << 2)
    ctx->pc = 0x132564u;
    {
        const bool branch_taken_0x132564 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x132564) {
            ctx->pc = 0x13286Cu;
            goto label_13286c;
        }
    }
    ctx->pc = 0x13256Cu;
    // 0x13256c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x13256cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x132570: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x132570u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x132574: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x132574u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x132578: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x132578u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13257c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x13257cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x132580: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132584: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x132584u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x132588: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x132588u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x13258c: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x13258cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x132590: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132590u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132594: 0xa0651ce2  sb          $a1, 0x1CE2($v1)
    ctx->pc = 0x132594u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 5));
    // 0x132598: 0x100000b4  b           . + 4 + (0xB4 << 2)
    ctx->pc = 0x132598u;
    {
        const bool branch_taken_0x132598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x132598) {
            ctx->pc = 0x13286Cu;
            goto label_13286c;
        }
    }
    ctx->pc = 0x1325A0u;
label_1325a0:
    // 0x1325a0: 0x278487c8  addiu       $a0, $gp, -0x7838
    ctx->pc = 0x1325a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936520));
    // 0x1325a4: 0x278587c4  addiu       $a1, $gp, -0x783C
    ctx->pc = 0x1325a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936516));
    // 0x1325a8: 0xc04c430  jal         func_1310C0
    ctx->pc = 0x1325A8u;
    SET_GPR_U32(ctx, 31, 0x1325B0u);
    ctx->pc = 0x1310C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1310C0u, 0x1325A8u, 0x1325B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1325B0u;
label_1325b0:
    // 0x1325b0: 0x104000ae  beqz        $v0, . + 4 + (0xAE << 2)
    ctx->pc = 0x1325B0u;
    {
        const bool branch_taken_0x1325b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1325b0) {
            ctx->pc = 0x13286Cu;
            goto label_13286c;
        }
    }
    ctx->pc = 0x1325B8u;
    // 0x1325b8: 0x8f8487c4  lw          $a0, -0x783C($gp)
    ctx->pc = 0x1325b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936516)));
    // 0x1325bc: 0x2403fffc  addiu       $v1, $zero, -0x4
    ctx->pc = 0x1325bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x1325c0: 0x10830053  beq         $a0, $v1, . + 4 + (0x53 << 2)
    ctx->pc = 0x1325C0u;
    {
        const bool branch_taken_0x1325c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1325c0) {
            ctx->pc = 0x132710u;
            goto label_132710;
        }
    }
    ctx->pc = 0x1325C8u;
    // 0x1325c8: 0x2403fffd  addiu       $v1, $zero, -0x3
    ctx->pc = 0x1325c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x1325cc: 0x10830038  beq         $a0, $v1, . + 4 + (0x38 << 2)
    ctx->pc = 0x1325CCu;
    {
        const bool branch_taken_0x1325cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1325cc) {
            ctx->pc = 0x1326B0u;
            goto label_1326b0;
        }
    }
    ctx->pc = 0x1325D4u;
    // 0x1325d4: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x1325d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1325d8: 0x1083001d  beq         $a0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x1325D8u;
    {
        const bool branch_taken_0x1325d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1325d8) {
            ctx->pc = 0x132650u;
            goto label_132650;
        }
    }
    ctx->pc = 0x1325E0u;
    // 0x1325e0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1325E0u;
    {
        const bool branch_taken_0x1325e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1325e0) {
            ctx->pc = 0x1325F0u;
            goto label_1325f0;
        }
    }
    ctx->pc = 0x1325E8u;
    // 0x1325e8: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x1325E8u;
    {
        const bool branch_taken_0x1325e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1325e8) {
            ctx->pc = 0x132770u;
            goto label_132770;
        }
    }
    ctx->pc = 0x1325F0u;
label_1325f0:
    // 0x1325f0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1325f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1325f4: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1325f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1325f8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1325f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1325fc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1325fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132600: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x132600u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x132604: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132604u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132608: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x132608u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13260c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x13260cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x132610: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x132610u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x132614: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132618: 0xa0651ce2  sb          $a1, 0x1CE2($v1)
    ctx->pc = 0x132618u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 5));
    // 0x13261c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x13261cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x132620: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x132620u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x132624: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x132624u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x132628: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x132628u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13262c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x13262cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x132630: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132634: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x132634u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x132638: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x132638u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x13263c: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x13263cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x132640: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132644: 0xa0651ce0  sb          $a1, 0x1CE0($v1)
    ctx->pc = 0x132644u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 5));
    // 0x132648: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x132648u;
    {
        const bool branch_taken_0x132648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x132648) {
            ctx->pc = 0x13286Cu;
            goto label_13286c;
        }
    }
    ctx->pc = 0x132650u;
label_132650:
    // 0x132650: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x132650u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x132654: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x132654u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x132658: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x132658u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x13265c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x13265cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132660: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x132660u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x132664: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132664u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132668: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x132668u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13266c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x13266cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x132670: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x132670u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x132674: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132678: 0xa0651ce2  sb          $a1, 0x1CE2($v1)
    ctx->pc = 0x132678u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 5));
    // 0x13267c: 0x240500fd  addiu       $a1, $zero, 0xFD
    ctx->pc = 0x13267cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
    // 0x132680: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x132680u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x132684: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x132684u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x132688: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x132688u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13268c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x13268cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x132690: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132694: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x132694u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x132698: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x132698u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x13269c: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x13269cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x1326a0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1326a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1326a4: 0xa0651ce0  sb          $a1, 0x1CE0($v1)
    ctx->pc = 0x1326a4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 5));
    // 0x1326a8: 0x10000070  b           . + 4 + (0x70 << 2)
    ctx->pc = 0x1326A8u;
    {
        const bool branch_taken_0x1326a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1326a8) {
            ctx->pc = 0x13286Cu;
            goto label_13286c;
        }
    }
    ctx->pc = 0x1326B0u;
label_1326b0:
    // 0x1326b0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1326b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1326b4: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1326b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1326b8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1326b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1326bc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1326bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1326c0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1326c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1326c4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1326c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1326c8: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1326c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1326cc: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1326ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x1326d0: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1326d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x1326d4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1326d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1326d8: 0xa0651ce2  sb          $a1, 0x1CE2($v1)
    ctx->pc = 0x1326d8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 5));
    // 0x1326dc: 0x240500fb  addiu       $a1, $zero, 0xFB
    ctx->pc = 0x1326dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 251));
    // 0x1326e0: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1326e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1326e4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1326e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1326e8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1326e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1326ec: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1326ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1326f0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1326f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1326f4: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1326f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1326f8: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1326f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x1326fc: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1326fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x132700: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132700u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132704: 0xa0651ce0  sb          $a1, 0x1CE0($v1)
    ctx->pc = 0x132704u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 5));
    // 0x132708: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x132708u;
    {
        const bool branch_taken_0x132708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x132708) {
            ctx->pc = 0x13286Cu;
            goto label_13286c;
        }
    }
    ctx->pc = 0x132710u;
label_132710:
    // 0x132710: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x132710u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x132714: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x132714u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x132718: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x132718u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x13271c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x13271cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132720: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x132720u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x132724: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132724u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132728: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x132728u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13272c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x13272cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x132730: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x132730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x132734: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132738: 0xa0651ce2  sb          $a1, 0x1CE2($v1)
    ctx->pc = 0x132738u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 5));
    // 0x13273c: 0x240500f7  addiu       $a1, $zero, 0xF7
    ctx->pc = 0x13273cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 247));
    // 0x132740: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x132740u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x132744: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x132744u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x132748: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x132748u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13274c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x13274cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x132750: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132750u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132754: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x132754u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x132758: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x132758u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x13275c: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x13275cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x132760: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132764: 0xa0651ce0  sb          $a1, 0x1CE0($v1)
    ctx->pc = 0x132764u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 5));
    // 0x132768: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x132768u;
    {
        const bool branch_taken_0x132768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x132768) {
            ctx->pc = 0x13286Cu;
            goto label_13286c;
        }
    }
    ctx->pc = 0x132770u;
label_132770:
    // 0x132770: 0x8f8387c4  lw          $v1, -0x783C($gp)
    ctx->pc = 0x132770u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936516)));
    // 0x132774: 0x2861fff6  slti        $at, $v1, -0xA
    ctx->pc = 0x132774u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967286) ? 1 : 0);
    // 0x132778: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x132778u;
    {
        const bool branch_taken_0x132778 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x132778) {
            ctx->pc = 0x1327E0u;
            goto label_1327e0;
        }
    }
    ctx->pc = 0x132780u;
    // 0x132780: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x132780u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x132784: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x132784u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x132788: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x132788u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x13278c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x13278cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132790: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x132790u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x132794: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132794u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132798: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x132798u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13279c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x13279cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x1327a0: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1327a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x1327a4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1327a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1327a8: 0xa0651ce2  sb          $a1, 0x1CE2($v1)
    ctx->pc = 0x1327a8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 5));
    // 0x1327ac: 0x240500fe  addiu       $a1, $zero, 0xFE
    ctx->pc = 0x1327acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x1327b0: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1327b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1327b4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1327b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1327b8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1327b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1327bc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1327bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1327c0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1327c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1327c4: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1327c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1327c8: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1327c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x1327cc: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1327ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x1327d0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1327d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1327d4: 0xa0651ce0  sb          $a1, 0x1CE0($v1)
    ctx->pc = 0x1327d4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 5));
    // 0x1327d8: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x1327D8u;
    {
        const bool branch_taken_0x1327d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1327d8) {
            ctx->pc = 0x13286Cu;
            goto label_13286c;
        }
    }
    ctx->pc = 0x1327E0u;
label_1327e0:
    // 0x1327e0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1327e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1327e4: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1327e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1327e8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1327e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1327ec: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1327ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1327f0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1327f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1327f4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1327f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1327f8: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1327f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1327fc: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1327fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x132800: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x132800u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x132804: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132808: 0xa0651ce2  sb          $a1, 0x1CE2($v1)
    ctx->pc = 0x132808u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 5));
    // 0x13280c: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x13280cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x132810: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x132810u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x132814: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x132814u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x132818: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x132818u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13281c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x13281cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x132820: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132820u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132824: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x132824u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x132828: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x132828u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x13282c: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x13282cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x132830: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132834: 0xa0651ce0  sb          $a1, 0x1CE0($v1)
    ctx->pc = 0x132834u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 5));
    // 0x132838: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x132838u;
    {
        const bool branch_taken_0x132838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x132838) {
            ctx->pc = 0x13286Cu;
            goto label_13286c;
        }
    }
    ctx->pc = 0x132840u;
label_132840:
    // 0x132840: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x132840u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x132844: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x132844u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x132848: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x132848u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x13284c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x13284cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132850: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x132850u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x132854: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132858: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x132858u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13285c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x13285cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x132860: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x132860u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x132864: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132864u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132868: 0xa0651ce1  sb          $a1, 0x1CE1($v1)
    ctx->pc = 0x132868u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7393), (uint8_t)GPR_U32(ctx, 5));
label_13286c:
    // 0x13286c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x13286cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x132870: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x132870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x132874: 0x3e00008  jr          $ra
    ctx->pc = 0x132874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132874u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13287Cu;
    // 0x13287c: 0x0  nop
    ctx->pc = 0x13287cu;
    // NOP
    ctx->pc = 0x132880u;
}
