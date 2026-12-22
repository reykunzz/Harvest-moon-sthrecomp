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

// Function: sub_001DBC70
// Address: 0x1dbc70 - 0x1dbd60
void sub_001DBC70_0x1dbc70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DBC70_0x1dbc70");
#endif

    switch (ctx->pc) {
        case 0x1dbcd4u: goto label_1dbcd4;
        default: break;
    }

    ctx->pc = 0x1dbc70u;

    // 0x1dbc70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1dbc70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1dbc74: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1dbc74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1dbc78: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x1dbc78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x1dbc7c: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x1dbc7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x1dbc80: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1dbc80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dbc84: 0x80630008  lb          $v1, 0x8($v1)
    ctx->pc = 0x1dbc84u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1dbc88: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x1dbc88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1dbc8c: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1dbc8cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1dbc90: 0x28630004  slti        $v1, $v1, 0x4
    ctx->pc = 0x1dbc90u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1dbc94: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1DBC94u;
    {
        const bool branch_taken_0x1dbc94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dbc94) {
            ctx->pc = 0x1DBCD4u;
            goto label_1dbcd4;
        }
    }
    ctx->pc = 0x1DBC9Cu;
    // 0x1dbc9c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1dbc9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dbca0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x1dbca0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dbca4: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x1dbca4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1dbca8: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1dbca8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dbcac: 0x80630008  lb          $v1, 0x8($v1)
    ctx->pc = 0x1dbcacu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1dbcb0: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x1dbcb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1dbcb4: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1dbcb4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1dbcb8: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x1dbcb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x1dbcbc: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x1dbcbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1dbcc0: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1dbcc0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1dbcc4: 0x3863c  dsll32      $s0, $v1, 24
    ctx->pc = 0x1dbcc4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1dbcc8: 0x10863f  dsra32      $s0, $s0, 24
    ctx->pc = 0x1dbcc8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 24));
    // 0x1dbccc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1DBCCCu;
    {
        const bool branch_taken_0x1dbccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dbccc) {
            ctx->pc = 0x1DBCECu;
            goto label_1dbcec;
        }
    }
    ctx->pc = 0x1DBCD4u;
label_1dbcd4:
    // 0x1dbcd4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x1dbcd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dbcd8: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1dbcd8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1dbcdc: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1dbcdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dbce0: 0x80630008  lb          $v1, 0x8($v1)
    ctx->pc = 0x1dbce0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1dbce4: 0x3863c  dsll32      $s0, $v1, 24
    ctx->pc = 0x1dbce4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1dbce8: 0x10863f  dsra32      $s0, $s0, 24
    ctx->pc = 0x1dbce8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 24));
label_1dbcec:
    // 0x1dbcec: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x1dbcecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dbcf0: 0x80630000  lb          $v1, 0x0($v1)
    ctx->pc = 0x1dbcf0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1dbcf4: 0x3263c  dsll32      $a0, $v1, 24
    ctx->pc = 0x1dbcf4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1dbcf8: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1dbcf8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1dbcfc: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1dbcfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dbd00: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1dbd00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1dbd04: 0x8063000c  lb          $v1, 0xC($v1)
    ctx->pc = 0x1dbd04u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x1dbd08: 0x3263c  dsll32      $a0, $v1, 24
    ctx->pc = 0x1dbd08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1dbd0c: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1dbd0cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1dbd10: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1dbd10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dbd14: 0x80630009  lb          $v1, 0x9($v1)
    ctx->pc = 0x1dbd14u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
    // 0x1dbd18: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x1dbd18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1dbd1c: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1dbd1cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1dbd20: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1dbd20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1dbd24: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1dbd24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1dbd28: 0x101e3c  dsll32      $v1, $s0, 24
    ctx->pc = 0x1dbd28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 24));
    // 0x1dbd2c: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1dbd2cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1dbd30: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1dbd30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1dbd34: 0x3263c  dsll32      $a0, $v1, 24
    ctx->pc = 0x1dbd34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1dbd38: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1dbd38u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1dbd3c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1dbd3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1dbd40: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x1dbd40u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1dbd44: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dbd44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dbd48: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1dbd48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1dbd4c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DBD4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DBD4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DBD54u;
    // 0x1dbd54: 0x0  nop
    ctx->pc = 0x1dbd54u;
    // NOP
    // 0x1dbd58: 0x0  nop
    ctx->pc = 0x1dbd58u;
    // NOP
    // 0x1dbd5c: 0x0  nop
    ctx->pc = 0x1dbd5cu;
    // NOP
    ctx->pc = 0x1dbd60u;
}
