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

// Function: sub_00182AF0
// Address: 0x182af0 - 0x182c70
void sub_00182AF0_0x182af0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00182AF0_0x182af0");
#endif

    switch (ctx->pc) {
        case 0x182b48u: goto label_182b48;
        case 0x182b6cu: goto label_182b6c;
        case 0x182b90u: goto label_182b90;
        case 0x182bb4u: goto label_182bb4;
        case 0x182bd8u: goto label_182bd8;
        case 0x182bfcu: goto label_182bfc;
        case 0x182c20u: goto label_182c20;
        case 0x182c44u: goto label_182c44;
        default: break;
    }

    ctx->pc = 0x182af0u;

    // 0x182af0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x182af0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x182af4: 0xa3a40000  sb          $a0, 0x0($sp)
    ctx->pc = 0x182af4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x182af8: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x182af8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x182afc: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x182afcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x182b00: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x182b00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x182b04: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x182b04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x182b08: 0x10830055  beq         $a0, $v1, . + 4 + (0x55 << 2)
    ctx->pc = 0x182B08u;
    {
        const bool branch_taken_0x182b08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x182b08) {
            ctx->pc = 0x182C60u;
            goto label_182c60;
        }
    }
    ctx->pc = 0x182B10u;
    // 0x182b10: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x182b10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x182b14: 0x10830042  beq         $a0, $v1, . + 4 + (0x42 << 2)
    ctx->pc = 0x182B14u;
    {
        const bool branch_taken_0x182b14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x182b14) {
            ctx->pc = 0x182C20u;
            goto label_182c20;
        }
    }
    ctx->pc = 0x182B1Cu;
    // 0x182b1c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x182b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x182b20: 0x1083002d  beq         $a0, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x182B20u;
    {
        const bool branch_taken_0x182b20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x182b20) {
            ctx->pc = 0x182BD8u;
            goto label_182bd8;
        }
    }
    ctx->pc = 0x182B28u;
    // 0x182b28: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x182b28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x182b2c: 0x10830018  beq         $a0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x182B2Cu;
    {
        const bool branch_taken_0x182b2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x182b2c) {
            ctx->pc = 0x182B90u;
            goto label_182b90;
        }
    }
    ctx->pc = 0x182B34u;
    // 0x182b34: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x182b34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x182b38: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x182B38u;
    {
        const bool branch_taken_0x182b38 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x182b38) {
            ctx->pc = 0x182B48u;
            goto label_182b48;
        }
    }
    ctx->pc = 0x182B40u;
    // 0x182b40: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x182B40u;
    {
        const bool branch_taken_0x182b40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x182b40) {
            ctx->pc = 0x182C60u;
            goto label_182c60;
        }
    }
    ctx->pc = 0x182B48u;
label_182b48:
    // 0x182b48: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x182b48u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x182b4c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x182b4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x182b50: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x182b50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x182b54: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x182b54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x182b58: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x182b58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x182b5c: 0x246398b0  addiu       $v1, $v1, -0x6750
    ctx->pc = 0x182b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940848));
    // 0x182b60: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x182b60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x182b64: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x182b64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x182b68: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x182b68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_182b6c:
    // 0x182b6c: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x182b6cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x182b70: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x182b70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x182b74: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x182b74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x182b78: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x182b78u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x182b7c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x182b7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x182b80: 0x1c80fffa  bgtz        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x182B80u;
    {
        const bool branch_taken_0x182b80 = (GPR_S64(ctx, 4) > 0);
        if (branch_taken_0x182b80) {
            ctx->pc = 0x182B6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_182b6c;
        }
    }
    ctx->pc = 0x182B88u;
    // 0x182b88: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x182B88u;
    {
        const bool branch_taken_0x182b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x182b88) {
            ctx->pc = 0x182C60u;
            goto label_182c60;
        }
    }
    ctx->pc = 0x182B90u;
label_182b90:
    // 0x182b90: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x182b90u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x182b94: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x182b94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x182b98: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x182b98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x182b9c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x182b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x182ba0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x182ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x182ba4: 0x246398d0  addiu       $v1, $v1, -0x6730
    ctx->pc = 0x182ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940880));
    // 0x182ba8: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x182ba8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x182bac: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x182bacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x182bb0: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x182bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_182bb4:
    // 0x182bb4: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x182bb4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x182bb8: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x182bb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x182bbc: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x182bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x182bc0: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x182bc0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x182bc4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x182bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x182bc8: 0x1c80fffa  bgtz        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x182BC8u;
    {
        const bool branch_taken_0x182bc8 = (GPR_S64(ctx, 4) > 0);
        if (branch_taken_0x182bc8) {
            ctx->pc = 0x182BB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_182bb4;
        }
    }
    ctx->pc = 0x182BD0u;
    // 0x182bd0: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x182BD0u;
    {
        const bool branch_taken_0x182bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x182bd0) {
            ctx->pc = 0x182C60u;
            goto label_182c60;
        }
    }
    ctx->pc = 0x182BD8u;
label_182bd8:
    // 0x182bd8: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x182bd8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x182bdc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x182bdcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x182be0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x182be0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x182be4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x182be4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x182be8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x182be8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x182bec: 0x246398f0  addiu       $v1, $v1, -0x6710
    ctx->pc = 0x182becu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940912));
    // 0x182bf0: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x182bf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x182bf4: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x182bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x182bf8: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x182bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_182bfc:
    // 0x182bfc: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x182bfcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x182c00: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x182c00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x182c04: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x182c04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x182c08: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x182c08u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x182c0c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x182c0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x182c10: 0x1c80fffa  bgtz        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x182C10u;
    {
        const bool branch_taken_0x182c10 = (GPR_S64(ctx, 4) > 0);
        if (branch_taken_0x182c10) {
            ctx->pc = 0x182BFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_182bfc;
        }
    }
    ctx->pc = 0x182C18u;
    // 0x182c18: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x182C18u;
    {
        const bool branch_taken_0x182c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x182c18) {
            ctx->pc = 0x182C60u;
            goto label_182c60;
        }
    }
    ctx->pc = 0x182C20u;
label_182c20:
    // 0x182c20: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x182c20u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x182c24: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x182c24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x182c28: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x182c28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x182c2c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x182c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x182c30: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x182c30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x182c34: 0x24639910  addiu       $v1, $v1, -0x66F0
    ctx->pc = 0x182c34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940944));
    // 0x182c38: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x182c38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x182c3c: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x182c3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x182c40: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x182c40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_182c44:
    // 0x182c44: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x182c44u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x182c48: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x182c48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x182c4c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x182c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x182c50: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x182c50u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x182c54: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x182c54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x182c58: 0x1c80fffa  bgtz        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x182C58u;
    {
        const bool branch_taken_0x182c58 = (GPR_S64(ctx, 4) > 0);
        if (branch_taken_0x182c58) {
            ctx->pc = 0x182C44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_182c44;
        }
    }
    ctx->pc = 0x182C60u;
label_182c60:
    // 0x182c60: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x182c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x182c64: 0x3e00008  jr          $ra
    ctx->pc = 0x182C64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x182C64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x182C6Cu;
    // 0x182c6c: 0x0  nop
    ctx->pc = 0x182c6cu;
    // NOP
    ctx->pc = 0x182c70u;
}
