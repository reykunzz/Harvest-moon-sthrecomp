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

// Function: sub_001568A0
// Address: 0x1568a0 - 0x1569c0
void sub_001568A0_0x1568a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001568A0_0x1568a0");
#endif

    switch (ctx->pc) {
        case 0x1568d4u: goto label_1568d4;
        case 0x156904u: goto label_156904;
        case 0x15691cu: goto label_15691c;
        default: break;
    }

    ctx->pc = 0x1568a0u;

    // 0x1568a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1568a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1568a4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1568a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1568a8: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x1568a8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x1568ac: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1568acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1568b0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1568b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1568b4: 0x21b80  sll         $v1, $v0, 14
    ctx->pc = 0x1568b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 14));
    // 0x1568b8: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1568b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1568bc: 0x2442d7c0  addiu       $v0, $v0, -0x2840
    ctx->pc = 0x1568bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956992));
    // 0x1568c0: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1568c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1568c4: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1568c4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1568c8: 0x24064000  addiu       $a2, $zero, 0x4000
    ctx->pc = 0x1568c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1568cc: 0xc045a5e  jal         func_116978
    ctx->pc = 0x1568CCu;
    SET_GPR_U32(ctx, 31, 0x1568D4u);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x1568CCu, 0x1568D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1568D4u;
label_1568d4:
    // 0x1568d4: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1568d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1568d8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1568d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1568dc: 0x21b80  sll         $v1, $v0, 14
    ctx->pc = 0x1568dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 14));
    // 0x1568e0: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1568e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1568e4: 0x2442d7c0  addiu       $v0, $v0, -0x2840
    ctx->pc = 0x1568e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956992));
    // 0x1568e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1568e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1568ec: 0x24444008  addiu       $a0, $v0, 0x4008
    ctx->pc = 0x1568ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16392));
    // 0x1568f0: 0x24847ff8  addiu       $a0, $a0, 0x7FF8
    ctx->pc = 0x1568f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32760));
    // 0x1568f4: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1568f4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1568f8: 0x24064000  addiu       $a2, $zero, 0x4000
    ctx->pc = 0x1568f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1568fc: 0xc045a5e  jal         func_116978
    ctx->pc = 0x1568FCu;
    SET_GPR_U32(ctx, 31, 0x156904u);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x1568FCu, 0x156904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156904u;
label_156904:
    // 0x156904: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x156904u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x156908: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x156908u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15690c: 0x244200cc  addiu       $v0, $v0, 0xCC
    ctx->pc = 0x15690cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 204));
    // 0x156910: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x156910u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x156914: 0xc047a78  jal         func_11E9E0
    ctx->pc = 0x156914u;
    SET_GPR_U32(ctx, 31, 0x15691Cu);
    ctx->pc = 0x11E9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E9E0u, 0x156914u, 0x15691Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15691Cu;
label_15691c:
    // 0x15691c: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x15691cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x156920: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x156920u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x156924: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x156924u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x156928: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x156928u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15692c: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x15692cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x156930: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x156930u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x156934: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x156934u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x156938: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x156938u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15693c: 0xa060000d  sb          $zero, 0xD($v1)
    ctx->pc = 0x15693cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 13), (uint8_t)GPR_U32(ctx, 0));
    // 0x156940: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x156940u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x156944: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x156944u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x156948: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x156948u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15694c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x15694cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156950: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x156950u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x156954: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x156954u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x156958: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x156958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x15695c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15695cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156960: 0xa0600010  sb          $zero, 0x10($v1)
    ctx->pc = 0x156960u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x156964: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x156964u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x156968: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x156968u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15696c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15696cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x156970: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x156970u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156974: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x156974u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x156978: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x156978u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15697c: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x15697cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x156980: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x156980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156984: 0xa0600011  sb          $zero, 0x11($v1)
    ctx->pc = 0x156984u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 17), (uint8_t)GPR_U32(ctx, 0));
    // 0x156988: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x156988u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15698c: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x15698cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x156990: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x156990u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x156994: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x156994u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x156998: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x156998u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15699c: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x15699cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1569a0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1569a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1569a4: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x1569a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x1569a8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1569a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1569ac: 0xa065000a  sb          $a1, 0xA($v1)
    ctx->pc = 0x1569acu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 10), (uint8_t)GPR_U32(ctx, 5));
    // 0x1569b0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1569b0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1569b4: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1569b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1569b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1569B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1569B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1569C0u;
}
