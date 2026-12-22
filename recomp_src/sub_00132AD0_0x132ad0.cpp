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

// Function: sub_00132AD0
// Address: 0x132ad0 - 0x1331e0
void sub_00132AD0_0x132ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00132AD0_0x132ad0");
#endif

    switch (ctx->pc) {
        case 0x132b48u: goto label_132b48;
        case 0x132b58u: goto label_132b58;
        case 0x132ba0u: goto label_132ba0;
        case 0x132bb0u: goto label_132bb0;
        case 0x132c04u: goto label_132c04;
        case 0x132c64u: goto label_132c64;
        case 0x132cc4u: goto label_132cc4;
        case 0x132d24u: goto label_132d24;
        case 0x132d84u: goto label_132d84;
        case 0x132de4u: goto label_132de4;
        case 0x132e50u: goto label_132e50;
        case 0x132ec0u: goto label_132ec0;
        case 0x132f20u: goto label_132f20;
        case 0x132f2cu: goto label_132f2c;
        case 0x132f70u: goto label_132f70;
        case 0x132f80u: goto label_132f80;
        case 0x132fb4u: goto label_132fb4;
        case 0x133014u: goto label_133014;
        case 0x133074u: goto label_133074;
        case 0x1330d4u: goto label_1330d4;
        case 0x133144u: goto label_133144;
        case 0x1331a4u: goto label_1331a4;
        default: break;
    }

    ctx->pc = 0x132ad0u;

    // 0x132ad0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x132ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x132ad4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x132ad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x132ad8: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x132ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x132adc: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x132adcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x132ae0: 0x620c0  sll         $a0, $a2, 3
    ctx->pc = 0x132ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x132ae4: 0x861823  subu        $v1, $a0, $a2
    ctx->pc = 0x132ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x132ae8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x132ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x132aec: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x132aecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x132af0: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x132af0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x132af4: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x132af4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x132af8: 0x24830080  addiu       $v1, $a0, 0x80
    ctx->pc = 0x132af8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
    // 0x132afc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x132afcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x132b00: 0x90631ce2  lbu         $v1, 0x1CE2($v1)
    ctx->pc = 0x132b00u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 7394)));
    // 0x132b04: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x132b04u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x132b08: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x132b08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x132b0c: 0x10c401a5  beq         $a2, $a0, . + 4 + (0x1A5 << 2)
    ctx->pc = 0x132B0Cu;
    {
        const bool branch_taken_0x132b0c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        if (branch_taken_0x132b0c) {
            ctx->pc = 0x1331A4u;
            goto label_1331a4;
        }
    }
    ctx->pc = 0x132B14u;
    // 0x132b14: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x132b14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x132b18: 0x10c30115  beq         $a2, $v1, . + 4 + (0x115 << 2)
    ctx->pc = 0x132B18u;
    {
        const bool branch_taken_0x132b18 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x132b18) {
            ctx->pc = 0x132F70u;
            goto label_132f70;
        }
    }
    ctx->pc = 0x132B20u;
    // 0x132b20: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x132b20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x132b24: 0x10c300fe  beq         $a2, $v1, . + 4 + (0xFE << 2)
    ctx->pc = 0x132B24u;
    {
        const bool branch_taken_0x132b24 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x132b24) {
            ctx->pc = 0x132F20u;
            goto label_132f20;
        }
    }
    ctx->pc = 0x132B2Cu;
    // 0x132b2c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x132b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x132b30: 0x10c3001b  beq         $a2, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x132B30u;
    {
        const bool branch_taken_0x132b30 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x132b30) {
            ctx->pc = 0x132BA0u;
            goto label_132ba0;
        }
    }
    ctx->pc = 0x132B38u;
    // 0x132b38: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x132B38u;
    {
        const bool branch_taken_0x132b38 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x132b38) {
            ctx->pc = 0x132B48u;
            goto label_132b48;
        }
    }
    ctx->pc = 0x132B40u;
    // 0x132b40: 0x100001a3  b           . + 4 + (0x1A3 << 2)
    ctx->pc = 0x132B40u;
    {
        const bool branch_taken_0x132b40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x132b40) {
            ctx->pc = 0x1331D0u;
            goto label_1331d0;
        }
    }
    ctx->pc = 0x132B48u;
label_132b48:
    // 0x132b48: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x132b48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x132b4c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x132b4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x132b50: 0xc04c518  jal         func_131460
    ctx->pc = 0x132B50u;
    SET_GPR_U32(ctx, 31, 0x132B58u);
    ctx->pc = 0x131460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131460u, 0x132B50u, 0x132B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132B58u;
label_132b58:
    // 0x132b58: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x132b58u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x132b5c: 0xaf8387d4  sw          $v1, -0x782C($gp)
    ctx->pc = 0x132b5cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936532), GPR_U32(ctx, 3));
    // 0x132b60: 0x8f8387d4  lw          $v1, -0x782C($gp)
    ctx->pc = 0x132b60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936532)));
    // 0x132b64: 0x1460019a  bnez        $v1, . + 4 + (0x19A << 2)
    ctx->pc = 0x132B64u;
    {
        const bool branch_taken_0x132b64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x132b64) {
            ctx->pc = 0x1331D0u;
            goto label_1331d0;
        }
    }
    ctx->pc = 0x132B6Cu;
    // 0x132b6c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x132b6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x132b70: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x132b70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x132b74: 0x620c0  sll         $a0, $a2, 3
    ctx->pc = 0x132b74u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x132b78: 0x861823  subu        $v1, $a0, $a2
    ctx->pc = 0x132b78u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x132b7c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x132b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x132b80: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x132b80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x132b84: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x132b84u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x132b88: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x132b88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x132b8c: 0x24830080  addiu       $v1, $a0, 0x80
    ctx->pc = 0x132b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
    // 0x132b90: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x132b90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x132b94: 0xa0671ce2  sb          $a3, 0x1CE2($v1)
    ctx->pc = 0x132b94u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 7));
    // 0x132b98: 0x1000018d  b           . + 4 + (0x18D << 2)
    ctx->pc = 0x132B98u;
    {
        const bool branch_taken_0x132b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x132b98) {
            ctx->pc = 0x1331D0u;
            goto label_1331d0;
        }
    }
    ctx->pc = 0x132BA0u;
label_132ba0:
    // 0x132ba0: 0x278487d8  addiu       $a0, $gp, -0x7828
    ctx->pc = 0x132ba0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936536));
    // 0x132ba4: 0x278587d4  addiu       $a1, $gp, -0x782C
    ctx->pc = 0x132ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936532));
    // 0x132ba8: 0xc04c430  jal         func_1310C0
    ctx->pc = 0x132BA8u;
    SET_GPR_U32(ctx, 31, 0x132BB0u);
    ctx->pc = 0x1310C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1310C0u, 0x132BA8u, 0x132BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132BB0u;
label_132bb0:
    // 0x132bb0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x132bb0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x132bb4: 0x10800186  beqz        $a0, . + 4 + (0x186 << 2)
    ctx->pc = 0x132BB4u;
    {
        const bool branch_taken_0x132bb4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x132bb4) {
            ctx->pc = 0x1331D0u;
            goto label_1331d0;
        }
    }
    ctx->pc = 0x132BBCu;
    // 0x132bbc: 0x8f8687d4  lw          $a2, -0x782C($gp)
    ctx->pc = 0x132bbcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936532)));
    // 0x132bc0: 0x2403fff9  addiu       $v1, $zero, -0x7
    ctx->pc = 0x132bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967289));
    // 0x132bc4: 0x10c3006f  beq         $a2, $v1, . + 4 + (0x6F << 2)
    ctx->pc = 0x132BC4u;
    {
        const bool branch_taken_0x132bc4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x132bc4) {
            ctx->pc = 0x132D84u;
            goto label_132d84;
        }
    }
    ctx->pc = 0x132BCCu;
    // 0x132bcc: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x132bccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x132bd0: 0x10c30054  beq         $a2, $v1, . + 4 + (0x54 << 2)
    ctx->pc = 0x132BD0u;
    {
        const bool branch_taken_0x132bd0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x132bd0) {
            ctx->pc = 0x132D24u;
            goto label_132d24;
        }
    }
    ctx->pc = 0x132BD8u;
    // 0x132bd8: 0x2403fffc  addiu       $v1, $zero, -0x4
    ctx->pc = 0x132bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x132bdc: 0x10c30039  beq         $a2, $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x132BDCu;
    {
        const bool branch_taken_0x132bdc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x132bdc) {
            ctx->pc = 0x132CC4u;
            goto label_132cc4;
        }
    }
    ctx->pc = 0x132BE4u;
    // 0x132be4: 0x2404fffd  addiu       $a0, $zero, -0x3
    ctx->pc = 0x132be4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x132be8: 0x10c4001e  beq         $a2, $a0, . + 4 + (0x1E << 2)
    ctx->pc = 0x132BE8u;
    {
        const bool branch_taken_0x132be8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        if (branch_taken_0x132be8) {
            ctx->pc = 0x132C64u;
            goto label_132c64;
        }
    }
    ctx->pc = 0x132BF0u;
    // 0x132bf0: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x132bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x132bf4: 0x10c30003  beq         $a2, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x132BF4u;
    {
        const bool branch_taken_0x132bf4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x132bf4) {
            ctx->pc = 0x132C04u;
            goto label_132c04;
        }
    }
    ctx->pc = 0x132BFCu;
    // 0x132bfc: 0x10000079  b           . + 4 + (0x79 << 2)
    ctx->pc = 0x132BFCu;
    {
        const bool branch_taken_0x132bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x132bfc) {
            ctx->pc = 0x132DE4u;
            goto label_132de4;
        }
    }
    ctx->pc = 0x132C04u;
label_132c04:
    // 0x132c04: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x132c04u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x132c08: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x132c08u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x132c0c: 0x730c0  sll         $a2, $a3, 3
    ctx->pc = 0x132c0cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x132c10: 0xc72023  subu        $a0, $a2, $a3
    ctx->pc = 0x132c10u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x132c14: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x132c14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x132c18: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x132c18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x132c1c: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x132c1cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x132c20: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x132c20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x132c24: 0x24640080  addiu       $a0, $v1, 0x80
    ctx->pc = 0x132c24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x132c28: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x132c28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x132c2c: 0xa0681ce2  sb          $t0, 0x1CE2($v1)
    ctx->pc = 0x132c2cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 8));
    // 0x132c30: 0x240700fd  addiu       $a3, $zero, 0xFD
    ctx->pc = 0x132c30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
    // 0x132c34: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x132c34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x132c38: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x132c38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x132c3c: 0x643023  subu        $a2, $v1, $a0
    ctx->pc = 0x132c3cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132c40: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x132c40u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x132c44: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x132c44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x132c48: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x132c48u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x132c4c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x132c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x132c50: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x132c50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x132c54: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132c54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132c58: 0xa0671ce0  sb          $a3, 0x1CE0($v1)
    ctx->pc = 0x132c58u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 7));
    // 0x132c5c: 0x1000015c  b           . + 4 + (0x15C << 2)
    ctx->pc = 0x132C5Cu;
    {
        const bool branch_taken_0x132c5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x132c5c) {
            ctx->pc = 0x1331D0u;
            goto label_1331d0;
        }
    }
    ctx->pc = 0x132C64u;
label_132c64:
    // 0x132c64: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x132c64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x132c68: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x132c68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x132c6c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x132c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x132c70: 0x643023  subu        $a2, $v1, $a0
    ctx->pc = 0x132c70u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132c74: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x132c74u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x132c78: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x132c78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x132c7c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x132c7cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x132c80: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x132c80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x132c84: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x132c84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x132c88: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132c88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132c8c: 0xa0671ce2  sb          $a3, 0x1CE2($v1)
    ctx->pc = 0x132c8cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 7));
    // 0x132c90: 0x240700fb  addiu       $a3, $zero, 0xFB
    ctx->pc = 0x132c90u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 251));
    // 0x132c94: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x132c94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x132c98: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x132c98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x132c9c: 0x643023  subu        $a2, $v1, $a0
    ctx->pc = 0x132c9cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132ca0: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x132ca0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x132ca4: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x132ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x132ca8: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x132ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x132cac: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x132cacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x132cb0: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x132cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x132cb4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132cb8: 0xa0671ce0  sb          $a3, 0x1CE0($v1)
    ctx->pc = 0x132cb8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 7));
    // 0x132cbc: 0x10000144  b           . + 4 + (0x144 << 2)
    ctx->pc = 0x132CBCu;
    {
        const bool branch_taken_0x132cbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x132cbc) {
            ctx->pc = 0x1331D0u;
            goto label_1331d0;
        }
    }
    ctx->pc = 0x132CC4u;
label_132cc4:
    // 0x132cc4: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x132cc4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x132cc8: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x132cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x132ccc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x132cccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x132cd0: 0x643023  subu        $a2, $v1, $a0
    ctx->pc = 0x132cd0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132cd4: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x132cd4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x132cd8: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x132cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x132cdc: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x132cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x132ce0: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x132ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x132ce4: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x132ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x132ce8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132cec: 0xa0671ce2  sb          $a3, 0x1CE2($v1)
    ctx->pc = 0x132cecu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 7));
    // 0x132cf0: 0x240700f7  addiu       $a3, $zero, 0xF7
    ctx->pc = 0x132cf0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 247));
    // 0x132cf4: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x132cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x132cf8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x132cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x132cfc: 0x643023  subu        $a2, $v1, $a0
    ctx->pc = 0x132cfcu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132d00: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x132d00u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x132d04: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x132d04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x132d08: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x132d08u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x132d0c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x132d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x132d10: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x132d10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x132d14: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132d14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132d18: 0xa0671ce0  sb          $a3, 0x1CE0($v1)
    ctx->pc = 0x132d18u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 7));
    // 0x132d1c: 0x1000012c  b           . + 4 + (0x12C << 2)
    ctx->pc = 0x132D1Cu;
    {
        const bool branch_taken_0x132d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x132d1c) {
            ctx->pc = 0x1331D0u;
            goto label_1331d0;
        }
    }
    ctx->pc = 0x132D24u;
label_132d24:
    // 0x132d24: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x132d24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x132d28: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x132d28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x132d2c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x132d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x132d30: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x132d30u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132d34: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x132d34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x132d38: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132d38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132d3c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x132d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x132d40: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x132d40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x132d44: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x132d44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x132d48: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132d48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132d4c: 0xa0651ce2  sb          $a1, 0x1CE2($v1)
    ctx->pc = 0x132d4cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 5));
    // 0x132d50: 0x240500f9  addiu       $a1, $zero, 0xF9
    ctx->pc = 0x132d50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 249));
    // 0x132d54: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x132d54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x132d58: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x132d58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x132d5c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x132d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132d60: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x132d60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x132d64: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132d64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132d68: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x132d68u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x132d6c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x132d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x132d70: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x132d70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x132d74: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132d74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132d78: 0xa0651ce0  sb          $a1, 0x1CE0($v1)
    ctx->pc = 0x132d78u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 5));
    // 0x132d7c: 0x10000114  b           . + 4 + (0x114 << 2)
    ctx->pc = 0x132D7Cu;
    {
        const bool branch_taken_0x132d7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x132d7c) {
            ctx->pc = 0x1331D0u;
            goto label_1331d0;
        }
    }
    ctx->pc = 0x132D84u;
label_132d84:
    // 0x132d84: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x132d84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x132d88: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x132d88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x132d8c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x132d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x132d90: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x132d90u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132d94: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x132d94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x132d98: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132d98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132d9c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x132d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x132da0: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x132da0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x132da4: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x132da4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x132da8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132da8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132dac: 0xa0651ce2  sb          $a1, 0x1CE2($v1)
    ctx->pc = 0x132dacu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 5));
    // 0x132db0: 0x240500fa  addiu       $a1, $zero, 0xFA
    ctx->pc = 0x132db0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
    // 0x132db4: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x132db4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x132db8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x132db8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x132dbc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x132dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132dc0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x132dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x132dc4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132dc8: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x132dc8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x132dcc: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x132dccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x132dd0: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x132dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x132dd4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132dd8: 0xa0651ce0  sb          $a1, 0x1CE0($v1)
    ctx->pc = 0x132dd8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 5));
    // 0x132ddc: 0x100000fc  b           . + 4 + (0xFC << 2)
    ctx->pc = 0x132DDCu;
    {
        const bool branch_taken_0x132ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x132ddc) {
            ctx->pc = 0x1331D0u;
            goto label_1331d0;
        }
    }
    ctx->pc = 0x132DE4u;
label_132de4:
    // 0x132de4: 0x8f8387d4  lw          $v1, -0x782C($gp)
    ctx->pc = 0x132de4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936532)));
    // 0x132de8: 0x4600019  bltz        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x132DE8u;
    {
        const bool branch_taken_0x132de8 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x132de8) {
            ctx->pc = 0x132E50u;
            goto label_132e50;
        }
    }
    ctx->pc = 0x132DF0u;
    // 0x132df0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x132df0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x132df4: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x132df4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x132df8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x132df8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x132dfc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x132dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132e00: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x132e00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x132e04: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132e04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132e08: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x132e08u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x132e0c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x132e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x132e10: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x132e10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x132e14: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132e14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132e18: 0xa0651ce2  sb          $a1, 0x1CE2($v1)
    ctx->pc = 0x132e18u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 5));
    // 0x132e1c: 0x8f8587d4  lw          $a1, -0x782C($gp)
    ctx->pc = 0x132e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936532)));
    // 0x132e20: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x132e20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x132e24: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x132e24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x132e28: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x132e28u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132e2c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x132e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x132e30: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132e30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132e34: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x132e34u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x132e38: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x132e38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x132e3c: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x132e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x132e40: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132e40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132e44: 0xac651c84  sw          $a1, 0x1C84($v1)
    ctx->pc = 0x132e44u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 7300), GPR_U32(ctx, 5));
    // 0x132e48: 0x100000e1  b           . + 4 + (0xE1 << 2)
    ctx->pc = 0x132E48u;
    {
        const bool branch_taken_0x132e48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x132e48) {
            ctx->pc = 0x1331D0u;
            goto label_1331d0;
        }
    }
    ctx->pc = 0x132E50u;
label_132e50:
    // 0x132e50: 0x8f8387d4  lw          $v1, -0x782C($gp)
    ctx->pc = 0x132e50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936532)));
    // 0x132e54: 0x2861fff6  slti        $at, $v1, -0xA
    ctx->pc = 0x132e54u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967286) ? 1 : 0);
    // 0x132e58: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x132E58u;
    {
        const bool branch_taken_0x132e58 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x132e58) {
            ctx->pc = 0x132EC0u;
            goto label_132ec0;
        }
    }
    ctx->pc = 0x132E60u;
    // 0x132e60: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x132e60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x132e64: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x132e64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x132e68: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x132e68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x132e6c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x132e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132e70: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x132e70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x132e74: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132e74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132e78: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x132e78u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x132e7c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x132e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x132e80: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x132e80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x132e84: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132e84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132e88: 0xa0651ce2  sb          $a1, 0x1CE2($v1)
    ctx->pc = 0x132e88u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 5));
    // 0x132e8c: 0x240500fe  addiu       $a1, $zero, 0xFE
    ctx->pc = 0x132e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x132e90: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x132e90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x132e94: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x132e94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x132e98: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x132e98u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132e9c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x132e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x132ea0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132ea4: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x132ea4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x132ea8: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x132ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x132eac: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x132eacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x132eb0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132eb4: 0xa0651ce0  sb          $a1, 0x1CE0($v1)
    ctx->pc = 0x132eb4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 5));
    // 0x132eb8: 0x100000c5  b           . + 4 + (0xC5 << 2)
    ctx->pc = 0x132EB8u;
    {
        const bool branch_taken_0x132eb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x132eb8) {
            ctx->pc = 0x1331D0u;
            goto label_1331d0;
        }
    }
    ctx->pc = 0x132EC0u;
label_132ec0:
    // 0x132ec0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x132ec0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x132ec4: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x132ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x132ec8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x132ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x132ecc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x132eccu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132ed0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x132ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x132ed4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132ed8: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x132ed8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x132edc: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x132edcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x132ee0: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x132ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x132ee4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132ee8: 0xa0651ce2  sb          $a1, 0x1CE2($v1)
    ctx->pc = 0x132ee8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 5));
    // 0x132eec: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x132eecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x132ef0: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x132ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x132ef4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x132ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x132ef8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x132ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132efc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x132efcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x132f00: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132f00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132f04: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x132f04u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x132f08: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x132f08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x132f0c: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x132f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x132f10: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132f10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132f14: 0xa0651ce0  sb          $a1, 0x1CE0($v1)
    ctx->pc = 0x132f14u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 5));
    // 0x132f18: 0x100000ad  b           . + 4 + (0xAD << 2)
    ctx->pc = 0x132F18u;
    {
        const bool branch_taken_0x132f18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x132f18) {
            ctx->pc = 0x1331D0u;
            goto label_1331d0;
        }
    }
    ctx->pc = 0x132F20u;
label_132f20:
    // 0x132f20: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x132f20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x132f24: 0xc04c540  jal         func_131500
    ctx->pc = 0x132F24u;
    SET_GPR_U32(ctx, 31, 0x132F2Cu);
    ctx->pc = 0x131500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131500u, 0x132F24u, 0x132F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132F2Cu;
label_132f2c:
    // 0x132f2c: 0xaf8287d4  sw          $v0, -0x782C($gp)
    ctx->pc = 0x132f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936532), GPR_U32(ctx, 2));
    // 0x132f30: 0x8f8387d4  lw          $v1, -0x782C($gp)
    ctx->pc = 0x132f30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936532)));
    // 0x132f34: 0x146000a6  bnez        $v1, . + 4 + (0xA6 << 2)
    ctx->pc = 0x132F34u;
    {
        const bool branch_taken_0x132f34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x132f34) {
            ctx->pc = 0x1331D0u;
            goto label_1331d0;
        }
    }
    ctx->pc = 0x132F3Cu;
    // 0x132f3c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x132f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x132f40: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x132f40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x132f44: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x132f44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x132f48: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x132f48u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132f4c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x132f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x132f50: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132f50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132f54: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x132f54u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x132f58: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x132f58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x132f5c: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x132f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x132f60: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132f60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132f64: 0xa0651ce2  sb          $a1, 0x1CE2($v1)
    ctx->pc = 0x132f64u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 5));
    // 0x132f68: 0x10000099  b           . + 4 + (0x99 << 2)
    ctx->pc = 0x132F68u;
    {
        const bool branch_taken_0x132f68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x132f68) {
            ctx->pc = 0x1331D0u;
            goto label_1331d0;
        }
    }
    ctx->pc = 0x132F70u;
label_132f70:
    // 0x132f70: 0x278487d8  addiu       $a0, $gp, -0x7828
    ctx->pc = 0x132f70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936536));
    // 0x132f74: 0x278587d4  addiu       $a1, $gp, -0x782C
    ctx->pc = 0x132f74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936532));
    // 0x132f78: 0xc04c430  jal         func_1310C0
    ctx->pc = 0x132F78u;
    SET_GPR_U32(ctx, 31, 0x132F80u);
    ctx->pc = 0x1310C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1310C0u, 0x132F78u, 0x132F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132F80u;
label_132f80:
    // 0x132f80: 0x10400093  beqz        $v0, . + 4 + (0x93 << 2)
    ctx->pc = 0x132F80u;
    {
        const bool branch_taken_0x132f80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x132f80) {
            ctx->pc = 0x1331D0u;
            goto label_1331d0;
        }
    }
    ctx->pc = 0x132F88u;
    // 0x132f88: 0x8f8487d4  lw          $a0, -0x782C($gp)
    ctx->pc = 0x132f88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936532)));
    // 0x132f8c: 0x2403fffc  addiu       $v1, $zero, -0x4
    ctx->pc = 0x132f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x132f90: 0x10830038  beq         $a0, $v1, . + 4 + (0x38 << 2)
    ctx->pc = 0x132F90u;
    {
        const bool branch_taken_0x132f90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x132f90) {
            ctx->pc = 0x133074u;
            goto label_133074;
        }
    }
    ctx->pc = 0x132F98u;
    // 0x132f98: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x132f98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x132f9c: 0x1083001d  beq         $a0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x132F9Cu;
    {
        const bool branch_taken_0x132f9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x132f9c) {
            ctx->pc = 0x133014u;
            goto label_133014;
        }
    }
    ctx->pc = 0x132FA4u;
    // 0x132fa4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x132FA4u;
    {
        const bool branch_taken_0x132fa4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x132fa4) {
            ctx->pc = 0x132FB4u;
            goto label_132fb4;
        }
    }
    ctx->pc = 0x132FACu;
    // 0x132fac: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x132FACu;
    {
        const bool branch_taken_0x132fac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x132fac) {
            ctx->pc = 0x1330D4u;
            goto label_1330d4;
        }
    }
    ctx->pc = 0x132FB4u;
label_132fb4:
    // 0x132fb4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x132fb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x132fb8: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x132fb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x132fbc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x132fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x132fc0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x132fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132fc4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x132fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x132fc8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132fcc: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x132fccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x132fd0: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x132fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x132fd4: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x132fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x132fd8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132fdc: 0xa0651ce2  sb          $a1, 0x1CE2($v1)
    ctx->pc = 0x132fdcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 5));
    // 0x132fe0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x132fe0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x132fe4: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x132fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x132fe8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x132fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x132fec: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x132fecu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132ff0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x132ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x132ff4: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x132ff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132ff8: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x132ff8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x132ffc: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x132ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x133000: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x133000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x133004: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x133004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x133008: 0xa0661ce0  sb          $a2, 0x1CE0($v1)
    ctx->pc = 0x133008u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 6));
    // 0x13300c: 0x10000070  b           . + 4 + (0x70 << 2)
    ctx->pc = 0x13300Cu;
    {
        const bool branch_taken_0x13300c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13300c) {
            ctx->pc = 0x1331D0u;
            goto label_1331d0;
        }
    }
    ctx->pc = 0x133014u;
label_133014:
    // 0x133014: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x133014u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x133018: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x133018u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13301c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x13301cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x133020: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x133020u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x133024: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x133024u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x133028: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x133028u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13302c: 0x42a00  sll         $a1, $a0, 8
    ctx->pc = 0x13302cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x133030: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x133030u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x133034: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x133034u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x133038: 0x653821  addu        $a3, $v1, $a1
    ctx->pc = 0x133038u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x13303c: 0xa0e61ce2  sb          $a2, 0x1CE2($a3)
    ctx->pc = 0x13303cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 7394), (uint8_t)GPR_U32(ctx, 6));
    // 0x133040: 0x240600fd  addiu       $a2, $zero, 0xFD
    ctx->pc = 0x133040u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
    // 0x133044: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x133044u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x133048: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x133048u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x13304c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x13304cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x133050: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x133050u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x133054: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x133054u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x133058: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x133058u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x13305c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x13305cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x133060: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x133060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x133064: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x133064u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x133068: 0xa0861ce0  sb          $a2, 0x1CE0($a0)
    ctx->pc = 0x133068u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 7392), (uint8_t)GPR_U32(ctx, 6));
    // 0x13306c: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x13306Cu;
    {
        const bool branch_taken_0x13306c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13306c) {
            ctx->pc = 0x1331D0u;
            goto label_1331d0;
        }
    }
    ctx->pc = 0x133074u;
label_133074:
    // 0x133074: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x133074u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x133078: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x133078u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13307c: 0x430c0  sll         $a2, $a0, 3
    ctx->pc = 0x13307cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x133080: 0xc41823  subu        $v1, $a2, $a0
    ctx->pc = 0x133080u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x133084: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x133084u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x133088: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x133088u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13308c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13308cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x133090: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x133090u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x133094: 0x24680080  addiu       $t0, $v1, 0x80
    ctx->pc = 0x133094u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x133098: 0x1043821  addu        $a3, $t0, $a0
    ctx->pc = 0x133098u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x13309c: 0xa0e51ce2  sb          $a1, 0x1CE2($a3)
    ctx->pc = 0x13309cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 7394), (uint8_t)GPR_U32(ctx, 5));
    // 0x1330a0: 0x240600fc  addiu       $a2, $zero, 0xFC
    ctx->pc = 0x1330a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
    // 0x1330a4: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1330a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1330a8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1330a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1330ac: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1330acu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1330b0: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x1330b0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1330b4: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x1330b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1330b8: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1330b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1330bc: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1330bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x1330c0: 0x24670080  addiu       $a3, $v1, 0x80
    ctx->pc = 0x1330c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x1330c4: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x1330c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x1330c8: 0xa0861ce0  sb          $a2, 0x1CE0($a0)
    ctx->pc = 0x1330c8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 7392), (uint8_t)GPR_U32(ctx, 6));
    // 0x1330cc: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x1330CCu;
    {
        const bool branch_taken_0x1330cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1330cc) {
            ctx->pc = 0x1331D0u;
            goto label_1331d0;
        }
    }
    ctx->pc = 0x1330D4u;
label_1330d4:
    // 0x1330d4: 0x8f8387d4  lw          $v1, -0x782C($gp)
    ctx->pc = 0x1330d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936532)));
    // 0x1330d8: 0x2861fff6  slti        $at, $v1, -0xA
    ctx->pc = 0x1330d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967286) ? 1 : 0);
    // 0x1330dc: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x1330DCu;
    {
        const bool branch_taken_0x1330dc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1330dc) {
            ctx->pc = 0x133144u;
            goto label_133144;
        }
    }
    ctx->pc = 0x1330E4u;
    // 0x1330e4: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1330e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1330e8: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x1330e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1330ec: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x1330ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1330f0: 0x652023  subu        $a0, $v1, $a1
    ctx->pc = 0x1330f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1330f4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1330f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1330f8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1330f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1330fc: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x1330fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x133100: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x133100u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x133104: 0x24e40080  addiu       $a0, $a3, 0x80
    ctx->pc = 0x133104u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 128));
    // 0x133108: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x133108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x13310c: 0xa0661ce2  sb          $a2, 0x1CE2($v1)
    ctx->pc = 0x13310cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 6));
    // 0x133110: 0x240600fe  addiu       $a2, $zero, 0xFE
    ctx->pc = 0x133110u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x133114: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x133114u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x133118: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x133118u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x13311c: 0x652023  subu        $a0, $v1, $a1
    ctx->pc = 0x13311cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x133120: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x133120u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x133124: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x133124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x133128: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x133128u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13312c: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x13312cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x133130: 0x24e40080  addiu       $a0, $a3, 0x80
    ctx->pc = 0x133130u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 128));
    // 0x133134: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x133134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x133138: 0xa0661ce0  sb          $a2, 0x1CE0($v1)
    ctx->pc = 0x133138u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 6));
    // 0x13313c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x13313Cu;
    {
        const bool branch_taken_0x13313c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13313c) {
            ctx->pc = 0x1331D0u;
            goto label_1331d0;
        }
    }
    ctx->pc = 0x133144u;
label_133144:
    // 0x133144: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x133144u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x133148: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x133148u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13314c: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x13314cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x133150: 0x652023  subu        $a0, $v1, $a1
    ctx->pc = 0x133150u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x133154: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x133154u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x133158: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x133158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x13315c: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x13315cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x133160: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x133160u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x133164: 0x24e40080  addiu       $a0, $a3, 0x80
    ctx->pc = 0x133164u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 128));
    // 0x133168: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x133168u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x13316c: 0xa0661ce2  sb          $a2, 0x1CE2($v1)
    ctx->pc = 0x13316cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 6));
    // 0x133170: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x133170u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x133174: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x133174u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x133178: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x133178u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x13317c: 0x652023  subu        $a0, $v1, $a1
    ctx->pc = 0x13317cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x133180: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x133180u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x133184: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x133184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x133188: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x133188u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13318c: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x13318cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x133190: 0x24e40080  addiu       $a0, $a3, 0x80
    ctx->pc = 0x133190u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 128));
    // 0x133194: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x133194u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x133198: 0xa0661ce0  sb          $a2, 0x1CE0($v1)
    ctx->pc = 0x133198u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 6));
    // 0x13319c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x13319Cu;
    {
        const bool branch_taken_0x13319c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13319c) {
            ctx->pc = 0x1331D0u;
            goto label_1331d0;
        }
    }
    ctx->pc = 0x1331A4u;
label_1331a4:
    // 0x1331a4: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x1331a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1331a8: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x1331a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1331ac: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x1331acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1331b0: 0x652023  subu        $a0, $v1, $a1
    ctx->pc = 0x1331b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1331b4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1331b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1331b8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1331b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1331bc: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x1331bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1331c0: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x1331c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x1331c4: 0x24a40080  addiu       $a0, $a1, 0x80
    ctx->pc = 0x1331c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    // 0x1331c8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1331c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1331cc: 0xa0661ce1  sb          $a2, 0x1CE1($v1)
    ctx->pc = 0x1331ccu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7393), (uint8_t)GPR_U32(ctx, 6));
label_1331d0:
    // 0x1331d0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1331d0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1331d4: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1331d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1331d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1331D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1331D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1331E0u;
}
