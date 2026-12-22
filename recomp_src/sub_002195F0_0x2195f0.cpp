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

// Function: sub_002195F0
// Address: 0x2195f0 - 0x2196d0
void sub_002195F0_0x2195f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002195F0_0x2195f0");
#endif

    switch (ctx->pc) {
        case 0x219644u: goto label_219644;
        case 0x219654u: goto label_219654;
        case 0x21966cu: goto label_21966c;
        default: break;
    }

    ctx->pc = 0x2195f0u;

    // 0x2195f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2195f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2195f4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x2195f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x2195f8: 0xa7a40018  sh          $a0, 0x18($sp)
    ctx->pc = 0x2195f8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 4));
    // 0x2195fc: 0xa7a50020  sh          $a1, 0x20($sp)
    ctx->pc = 0x2195fcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 5));
    // 0x219600: 0xa7a60028  sh          $a2, 0x28($sp)
    ctx->pc = 0x219600u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 6));
    // 0x219604: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x219604u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x219608: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x219608u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x21960c: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x21960cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x219610: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x219610u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x219614: 0x2463f370  addiu       $v1, $v1, -0xC90
    ctx->pc = 0x219614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964080));
    // 0x219618: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x219618u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21961c: 0x8c640010  lw          $a0, 0x10($v1)
    ctx->pc = 0x21961cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x219620: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x219620u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x219624: 0x10830024  beq         $a0, $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x219624u;
    {
        const bool branch_taken_0x219624 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x219624) {
            ctx->pc = 0x2196B8u;
            goto label_2196b8;
        }
    }
    ctx->pc = 0x21962Cu;
    // 0x21962c: 0x97a20018  lhu         $v0, 0x18($sp)
    ctx->pc = 0x21962cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x219630: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x219630u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x219634: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x219634u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x219638: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x219638u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21963c: 0xc04ba80  jal         func_12EA00
    ctx->pc = 0x21963Cu;
    SET_GPR_U32(ctx, 31, 0x219644u);
    ctx->pc = 0x12EA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EA00u, 0x21963Cu, 0x219644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219644u;
label_219644:
    // 0x219644: 0x97a20018  lhu         $v0, 0x18($sp)
    ctx->pc = 0x219644u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x219648: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x219648u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21964c: 0xc04ba68  jal         func_12E9A0
    ctx->pc = 0x21964Cu;
    SET_GPR_U32(ctx, 31, 0x219654u);
    ctx->pc = 0x12E9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E9A0u, 0x21964Cu, 0x219654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219654u;
label_219654:
    // 0x219654: 0x97a20018  lhu         $v0, 0x18($sp)
    ctx->pc = 0x219654u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x219658: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x219658u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21965c: 0x97a50028  lhu         $a1, 0x28($sp)
    ctx->pc = 0x21965cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x219660: 0x2406001e  addiu       $a2, $zero, 0x1E
    ctx->pc = 0x219660u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x219664: 0xc04bd10  jal         func_12F440
    ctx->pc = 0x219664u;
    SET_GPR_U32(ctx, 31, 0x21966Cu);
    ctx->pc = 0x12F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F440u, 0x219664u, 0x21966Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21966Cu;
label_21966c:
    // 0x21966c: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x21966cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x219670: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x219670u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x219674: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x219674u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x219678: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x219678u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x21967c: 0x2463f370  addiu       $v1, $v1, -0xC90
    ctx->pc = 0x21967cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964080));
    // 0x219680: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x219680u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x219684: 0x8c83001c  lw          $v1, 0x1C($a0)
    ctx->pc = 0x219684u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x219688: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x219688u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x21968c: 0xac83001c  sw          $v1, 0x1C($a0)
    ctx->pc = 0x21968cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 3));
    // 0x219690: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x219690u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x219694: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x219694u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x219698: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x219698u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x21969c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x21969cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x2196a0: 0x2463f370  addiu       $v1, $v1, -0xC90
    ctx->pc = 0x2196a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964080));
    // 0x2196a4: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x2196a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2196a8: 0x8ca4001c  lw          $a0, 0x1C($a1)
    ctx->pc = 0x2196a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x2196ac: 0x2403fffd  addiu       $v1, $zero, -0x3
    ctx->pc = 0x2196acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x2196b0: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x2196b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x2196b4: 0xaca3001c  sw          $v1, 0x1C($a1)
    ctx->pc = 0x2196b4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 28), GPR_U32(ctx, 3));
label_2196b8:
    // 0x2196b8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x2196b8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2196bc: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x2196bcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2196c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2196C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2196C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2196C8u;
    // 0x2196c8: 0x0  nop
    ctx->pc = 0x2196c8u;
    // NOP
    // 0x2196cc: 0x0  nop
    ctx->pc = 0x2196ccu;
    // NOP
    ctx->pc = 0x2196d0u;
}
