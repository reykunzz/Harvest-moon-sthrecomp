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

// Function: sub_001855E0
// Address: 0x1855e0 - 0x1856e0
void sub_001855E0_0x1855e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001855E0_0x1855e0");
#endif

    switch (ctx->pc) {
        case 0x18564cu: goto label_18564c;
        case 0x185674u: goto label_185674;
        case 0x1856c4u: goto label_1856c4;
        default: break;
    }

    ctx->pc = 0x1855e0u;

    // 0x1855e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1855e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1855e4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1855e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1855e8: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x1855e8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x1855ec: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1855ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1855f0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1855f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1855f4: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1855f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1855f8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1855f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1855fc: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1855fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x185600: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x185600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x185604: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x185604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x185608: 0x34421000  ori         $v0, $v0, 0x1000
    ctx->pc = 0x185608u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x18560c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x18560cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x185610: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x185610u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x185614: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x185614u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x185618: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x185618u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x18561c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x18561cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x185620: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x185620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x185624: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x185624u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x185628: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x185628u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x18562c: 0x2402ffef  addiu       $v0, $zero, -0x11
    ctx->pc = 0x18562cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x185630: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x185630u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x185634: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x185634u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x185638: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x185638u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x18563c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x18563cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x185640: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x185640u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x185644: 0xc04e988  jal         func_13A620
    ctx->pc = 0x185644u;
    SET_GPR_U32(ctx, 31, 0x18564Cu);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x185644u, 0x18564Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18564Cu;
label_18564c:
    // 0x18564c: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x18564cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x185650: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x185650u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x185654: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x185654u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x185658: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x185658u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x18565c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x18565cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x185660: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x185660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x185664: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x185664u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x185668: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x185668u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18566c: 0xc048978  jal         func_1225E0
    ctx->pc = 0x18566Cu;
    SET_GPR_U32(ctx, 31, 0x185674u);
    ctx->pc = 0x1225E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1225E0u, 0x18566Cu, 0x185674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185674u;
label_185674:
    // 0x185674: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x185674u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x185678: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x185678u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x18567c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18567cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x185680: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x185680u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x185684: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x185684u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x185688: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x185688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x18568c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18568cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x185690: 0xa4440048  sh          $a0, 0x48($v0)
    ctx->pc = 0x185690u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 72), (uint16_t)GPR_U32(ctx, 4));
    // 0x185694: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x185694u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x185698: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x185698u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x18569c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18569cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1856a0: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1856a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1856a4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1856a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1856a8: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1856a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1856ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1856acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1856b0: 0xa4440058  sh          $a0, 0x58($v0)
    ctx->pc = 0x1856b0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 88), (uint16_t)GPR_U32(ctx, 4));
    // 0x1856b4: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x1856b4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1856b8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1856b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1856bc: 0xc04e648  jal         func_139920
    ctx->pc = 0x1856BCu;
    SET_GPR_U32(ctx, 31, 0x1856C4u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1856BCu, 0x1856C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1856C4u;
label_1856c4:
    // 0x1856c4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1856c4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1856c8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1856c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1856cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1856CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1856CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1856D4u;
    // 0x1856d4: 0x0  nop
    ctx->pc = 0x1856d4u;
    // NOP
    // 0x1856d8: 0x0  nop
    ctx->pc = 0x1856d8u;
    // NOP
    // 0x1856dc: 0x0  nop
    ctx->pc = 0x1856dcu;
    // NOP
    ctx->pc = 0x1856e0u;
}
