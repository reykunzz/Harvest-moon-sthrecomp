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

// Function: sub_00164E10
// Address: 0x164e10 - 0x165760
void sub_00164E10_0x164e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00164E10_0x164e10");
#endif

    switch (ctx->pc) {
        case 0x164e44u: goto label_164e44;
        case 0x164e58u: goto label_164e58;
        case 0x164e6cu: goto label_164e6c;
        case 0x164e80u: goto label_164e80;
        case 0x164e94u: goto label_164e94;
        case 0x164ea8u: goto label_164ea8;
        case 0x164ebcu: goto label_164ebc;
        case 0x164ed0u: goto label_164ed0;
        case 0x164ee4u: goto label_164ee4;
        case 0x164ef8u: goto label_164ef8;
        case 0x164f0cu: goto label_164f0c;
        case 0x164f20u: goto label_164f20;
        case 0x164f34u: goto label_164f34;
        case 0x164f48u: goto label_164f48;
        case 0x164f5cu: goto label_164f5c;
        case 0x164f74u: goto label_164f74;
        case 0x164f88u: goto label_164f88;
        case 0x164f9cu: goto label_164f9c;
        case 0x164fb0u: goto label_164fb0;
        case 0x164fc4u: goto label_164fc4;
        case 0x164fd8u: goto label_164fd8;
        case 0x164fecu: goto label_164fec;
        case 0x165000u: goto label_165000;
        case 0x165008u: goto label_165008;
        case 0x165010u: goto label_165010;
        case 0x165028u: goto label_165028;
        case 0x165040u: goto label_165040;
        case 0x165058u: goto label_165058;
        case 0x165070u: goto label_165070;
        case 0x165088u: goto label_165088;
        case 0x1650a0u: goto label_1650a0;
        case 0x16510cu: goto label_16510c;
        case 0x165128u: goto label_165128;
        case 0x165144u: goto label_165144;
        case 0x165160u: goto label_165160;
        case 0x165228u: goto label_165228;
        case 0x165380u: goto label_165380;
        case 0x165470u: goto label_165470;
        case 0x1654a0u: goto label_1654a0;
        case 0x1654d8u: goto label_1654d8;
        case 0x165508u: goto label_165508;
        case 0x165584u: goto label_165584;
        case 0x1655a0u: goto label_1655a0;
        case 0x1655acu: goto label_1655ac;
        case 0x1655b4u: goto label_1655b4;
        case 0x1655c4u: goto label_1655c4;
        case 0x1655d0u: goto label_1655d0;
        case 0x1655e0u: goto label_1655e0;
        case 0x165600u: goto label_165600;
        case 0x16561cu: goto label_16561c;
        case 0x165644u: goto label_165644;
        case 0x16567cu: goto label_16567c;
        case 0x1656e0u: goto label_1656e0;
        case 0x1656f0u: goto label_1656f0;
        case 0x165734u: goto label_165734;
        default: break;
    }

    ctx->pc = 0x164e10u;

    // 0x164e10: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x164e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x164e14: 0x7fbf0050  sq          $ra, 0x50($sp)
    ctx->pc = 0x164e14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 31));
    // 0x164e18: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x164e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x164e1c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x164e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x164e20: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x164e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x164e24: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x164e24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x164e28: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x164e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x164e2c: 0xa38089dc  sb          $zero, -0x7624($gp)
    ctx->pc = 0x164e2cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937052), (uint8_t)GPR_U32(ctx, 0));
    // 0x164e30: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x164e30u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x164e34: 0x3c03001b  lui         $v1, 0x1B
    ctx->pc = 0x164e34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)27 << 16));
    // 0x164e38: 0x246595d0  addiu       $a1, $v1, -0x6A30
    ctx->pc = 0x164e38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940112));
    // 0x164e3c: 0xc0579cc  jal         func_15E730
    ctx->pc = 0x164E3Cu;
    SET_GPR_U32(ctx, 31, 0x164E44u);
    ctx->pc = 0x15E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E730u, 0x164E3Cu, 0x164E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164E44u;
label_164e44:
    // 0x164e44: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x164e44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x164e48: 0x3c03001b  lui         $v1, 0x1B
    ctx->pc = 0x164e48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)27 << 16));
    // 0x164e4c: 0x2465aad0  addiu       $a1, $v1, -0x5530
    ctx->pc = 0x164e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945488));
    // 0x164e50: 0xc0579cc  jal         func_15E730
    ctx->pc = 0x164E50u;
    SET_GPR_U32(ctx, 31, 0x164E58u);
    ctx->pc = 0x15E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E730u, 0x164E50u, 0x164E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164E58u;
label_164e58:
    // 0x164e58: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x164e58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x164e5c: 0x3c03001b  lui         $v1, 0x1B
    ctx->pc = 0x164e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)27 << 16));
    // 0x164e60: 0x24659ff0  addiu       $a1, $v1, -0x6010
    ctx->pc = 0x164e60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942704));
    // 0x164e64: 0xc0579cc  jal         func_15E730
    ctx->pc = 0x164E64u;
    SET_GPR_U32(ctx, 31, 0x164E6Cu);
    ctx->pc = 0x15E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E730u, 0x164E64u, 0x164E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164E6Cu;
label_164e6c:
    // 0x164e6c: 0x24040016  addiu       $a0, $zero, 0x16
    ctx->pc = 0x164e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x164e70: 0x3c10001b  lui         $s0, 0x1B
    ctx->pc = 0x164e70u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)27 << 16));
    // 0x164e74: 0x26059910  addiu       $a1, $s0, -0x66F0
    ctx->pc = 0x164e74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294940944));
    // 0x164e78: 0xc0579cc  jal         func_15E730
    ctx->pc = 0x164E78u;
    SET_GPR_U32(ctx, 31, 0x164E80u);
    ctx->pc = 0x15E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E730u, 0x164E78u, 0x164E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164E80u;
label_164e80:
    // 0x164e80: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x164e80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x164e84: 0x3c03001b  lui         $v1, 0x1B
    ctx->pc = 0x164e84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)27 << 16));
    // 0x164e88: 0x2465b900  addiu       $a1, $v1, -0x4700
    ctx->pc = 0x164e88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949120));
    // 0x164e8c: 0xc0579cc  jal         func_15E730
    ctx->pc = 0x164E8Cu;
    SET_GPR_U32(ctx, 31, 0x164E94u);
    ctx->pc = 0x15E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E730u, 0x164E8Cu, 0x164E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164E94u;
label_164e94:
    // 0x164e94: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x164e94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x164e98: 0x3c10001b  lui         $s0, 0x1B
    ctx->pc = 0x164e98u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)27 << 16));
    // 0x164e9c: 0x260520c0  addiu       $a1, $s0, 0x20C0
    ctx->pc = 0x164e9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 8384));
    // 0x164ea0: 0xc0579cc  jal         func_15E730
    ctx->pc = 0x164EA0u;
    SET_GPR_U32(ctx, 31, 0x164EA8u);
    ctx->pc = 0x15E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E730u, 0x164EA0u, 0x164EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164EA8u;
label_164ea8:
    // 0x164ea8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x164ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x164eac: 0x3c03001f  lui         $v1, 0x1F
    ctx->pc = 0x164eacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)31 << 16));
    // 0x164eb0: 0x24658f80  addiu       $a1, $v1, -0x7080
    ctx->pc = 0x164eb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938496));
    // 0x164eb4: 0xc0579cc  jal         func_15E730
    ctx->pc = 0x164EB4u;
    SET_GPR_U32(ctx, 31, 0x164EBCu);
    ctx->pc = 0x15E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E730u, 0x164EB4u, 0x164EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164EBCu;
label_164ebc:
    // 0x164ebc: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x164ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x164ec0: 0x3c02001f  lui         $v0, 0x1F
    ctx->pc = 0x164ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)31 << 16));
    // 0x164ec4: 0x2445df20  addiu       $a1, $v0, -0x20E0
    ctx->pc = 0x164ec4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958880));
    // 0x164ec8: 0xc0579cc  jal         func_15E730
    ctx->pc = 0x164EC8u;
    SET_GPR_U32(ctx, 31, 0x164ED0u);
    ctx->pc = 0x15E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E730u, 0x164EC8u, 0x164ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164ED0u;
label_164ed0:
    // 0x164ed0: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x164ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x164ed4: 0x3c02001e  lui         $v0, 0x1E
    ctx->pc = 0x164ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30 << 16));
    // 0x164ed8: 0x24453d50  addiu       $a1, $v0, 0x3D50
    ctx->pc = 0x164ed8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 15696));
    // 0x164edc: 0xc0579cc  jal         func_15E730
    ctx->pc = 0x164EDCu;
    SET_GPR_U32(ctx, 31, 0x164EE4u);
    ctx->pc = 0x15E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E730u, 0x164EDCu, 0x164EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164EE4u;
label_164ee4:
    // 0x164ee4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x164ee4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x164ee8: 0x3c10001e  lui         $s0, 0x1E
    ctx->pc = 0x164ee8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)30 << 16));
    // 0x164eec: 0x26050a90  addiu       $a1, $s0, 0xA90
    ctx->pc = 0x164eecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 2704));
    // 0x164ef0: 0xc0579cc  jal         func_15E730
    ctx->pc = 0x164EF0u;
    SET_GPR_U32(ctx, 31, 0x164EF8u);
    ctx->pc = 0x15E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E730u, 0x164EF0u, 0x164EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164EF8u;
label_164ef8:
    // 0x164ef8: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x164ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x164efc: 0x3c02001e  lui         $v0, 0x1E
    ctx->pc = 0x164efcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30 << 16));
    // 0x164f00: 0x2445a0e0  addiu       $a1, $v0, -0x5F20
    ctx->pc = 0x164f00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942944));
    // 0x164f04: 0xc0579cc  jal         func_15E730
    ctx->pc = 0x164F04u;
    SET_GPR_U32(ctx, 31, 0x164F0Cu);
    ctx->pc = 0x15E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E730u, 0x164F04u, 0x164F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164F0Cu;
label_164f0c:
    // 0x164f0c: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x164f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x164f10: 0x3c02001f  lui         $v0, 0x1F
    ctx->pc = 0x164f10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)31 << 16));
    // 0x164f14: 0x2445ad60  addiu       $a1, $v0, -0x52A0
    ctx->pc = 0x164f14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946144));
    // 0x164f18: 0xc0579cc  jal         func_15E730
    ctx->pc = 0x164F18u;
    SET_GPR_U32(ctx, 31, 0x164F20u);
    ctx->pc = 0x15E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E730u, 0x164F18u, 0x164F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164F20u;
label_164f20:
    // 0x164f20: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x164f20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x164f24: 0x3c05001d  lui         $a1, 0x1D
    ctx->pc = 0x164f24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29 << 16));
    // 0x164f28: 0x24a5f970  addiu       $a1, $a1, -0x690
    ctx->pc = 0x164f28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965616));
    // 0x164f2c: 0xc0579cc  jal         func_15E730
    ctx->pc = 0x164F2Cu;
    SET_GPR_U32(ctx, 31, 0x164F34u);
    ctx->pc = 0x15E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E730u, 0x164F2Cu, 0x164F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164F34u;
label_164f34:
    // 0x164f34: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x164f34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x164f38: 0x3c05001d  lui         $a1, 0x1D
    ctx->pc = 0x164f38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29 << 16));
    // 0x164f3c: 0x24a5e960  addiu       $a1, $a1, -0x16A0
    ctx->pc = 0x164f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961504));
    // 0x164f40: 0xc0579cc  jal         func_15E730
    ctx->pc = 0x164F40u;
    SET_GPR_U32(ctx, 31, 0x164F48u);
    ctx->pc = 0x15E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E730u, 0x164F40u, 0x164F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164F48u;
label_164f48:
    // 0x164f48: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x164f48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x164f4c: 0x3c02001f  lui         $v0, 0x1F
    ctx->pc = 0x164f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)31 << 16));
    // 0x164f50: 0x2445b910  addiu       $a1, $v0, -0x46F0
    ctx->pc = 0x164f50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949136));
    // 0x164f54: 0xc0579cc  jal         func_15E730
    ctx->pc = 0x164F54u;
    SET_GPR_U32(ctx, 31, 0x164F5Cu);
    ctx->pc = 0x15E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E730u, 0x164F54u, 0x164F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164F5Cu;
label_164f5c:
    // 0x164f5c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x164f5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x164f60: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x164f60u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x164f64: 0x3c020021  lui         $v0, 0x21
    ctx->pc = 0x164f64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33 << 16));
    // 0x164f68: 0x24454960  addiu       $a1, $v0, 0x4960
    ctx->pc = 0x164f68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 18784));
    // 0x164f6c: 0xc0579cc  jal         func_15E730
    ctx->pc = 0x164F6Cu;
    SET_GPR_U32(ctx, 31, 0x164F74u);
    ctx->pc = 0x15E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E730u, 0x164F6Cu, 0x164F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164F74u;
label_164f74:
    // 0x164f74: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x164f74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x164f78: 0x3c020021  lui         $v0, 0x21
    ctx->pc = 0x164f78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33 << 16));
    // 0x164f7c: 0x24456e60  addiu       $a1, $v0, 0x6E60
    ctx->pc = 0x164f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 28256));
    // 0x164f80: 0xc0579cc  jal         func_15E730
    ctx->pc = 0x164F80u;
    SET_GPR_U32(ctx, 31, 0x164F88u);
    ctx->pc = 0x15E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E730u, 0x164F80u, 0x164F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164F88u;
label_164f88:
    // 0x164f88: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x164f88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x164f8c: 0x3c020022  lui         $v0, 0x22
    ctx->pc = 0x164f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34 << 16));
    // 0x164f90: 0x24458270  addiu       $a1, $v0, -0x7D90
    ctx->pc = 0x164f90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935152));
    // 0x164f94: 0xc0579cc  jal         func_15E730
    ctx->pc = 0x164F94u;
    SET_GPR_U32(ctx, 31, 0x164F9Cu);
    ctx->pc = 0x15E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E730u, 0x164F94u, 0x164F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164F9Cu;
label_164f9c:
    // 0x164f9c: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x164f9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x164fa0: 0x3c020022  lui         $v0, 0x22
    ctx->pc = 0x164fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34 << 16));
    // 0x164fa4: 0x2445e320  addiu       $a1, $v0, -0x1CE0
    ctx->pc = 0x164fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959904));
    // 0x164fa8: 0xc0579cc  jal         func_15E730
    ctx->pc = 0x164FA8u;
    SET_GPR_U32(ctx, 31, 0x164FB0u);
    ctx->pc = 0x15E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E730u, 0x164FA8u, 0x164FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164FB0u;
label_164fb0:
    // 0x164fb0: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x164fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x164fb4: 0x3c030022  lui         $v1, 0x22
    ctx->pc = 0x164fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)34 << 16));
    // 0x164fb8: 0x2465eec0  addiu       $a1, $v1, -0x1140
    ctx->pc = 0x164fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962880));
    // 0x164fbc: 0xc0579cc  jal         func_15E730
    ctx->pc = 0x164FBCu;
    SET_GPR_U32(ctx, 31, 0x164FC4u);
    ctx->pc = 0x15E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E730u, 0x164FBCu, 0x164FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164FC4u;
label_164fc4:
    // 0x164fc4: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x164fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x164fc8: 0x3c100022  lui         $s0, 0x22
    ctx->pc = 0x164fc8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)34 << 16));
    // 0x164fcc: 0x2605b7a0  addiu       $a1, $s0, -0x4860
    ctx->pc = 0x164fccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948768));
    // 0x164fd0: 0xc0579cc  jal         func_15E730
    ctx->pc = 0x164FD0u;
    SET_GPR_U32(ctx, 31, 0x164FD8u);
    ctx->pc = 0x15E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E730u, 0x164FD0u, 0x164FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164FD8u;
label_164fd8:
    // 0x164fd8: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x164fd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x164fdc: 0x3c020022  lui         $v0, 0x22
    ctx->pc = 0x164fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34 << 16));
    // 0x164fe0: 0x244532e0  addiu       $a1, $v0, 0x32E0
    ctx->pc = 0x164fe0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 13024));
    // 0x164fe4: 0xc0579cc  jal         func_15E730
    ctx->pc = 0x164FE4u;
    SET_GPR_U32(ctx, 31, 0x164FECu);
    ctx->pc = 0x15E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E730u, 0x164FE4u, 0x164FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164FECu;
label_164fec:
    // 0x164fec: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x164fecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x164ff0: 0x3c020022  lui         $v0, 0x22
    ctx->pc = 0x164ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34 << 16));
    // 0x164ff4: 0x244529f0  addiu       $a1, $v0, 0x29F0
    ctx->pc = 0x164ff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 10736));
    // 0x164ff8: 0xc0579cc  jal         func_15E730
    ctx->pc = 0x164FF8u;
    SET_GPR_U32(ctx, 31, 0x165000u);
    ctx->pc = 0x15E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E730u, 0x164FF8u, 0x165000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165000u;
label_165000:
    // 0x165000: 0xc0584a4  jal         func_161290
    ctx->pc = 0x165000u;
    SET_GPR_U32(ctx, 31, 0x165008u);
    ctx->pc = 0x161290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161290u, 0x165000u, 0x165008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165008u;
label_165008:
    // 0x165008: 0xc051d9c  jal         func_147670
    ctx->pc = 0x165008u;
    SET_GPR_U32(ctx, 31, 0x165010u);
    ctx->pc = 0x147670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147670u, 0x165008u, 0x165010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165010u;
label_165010:
    // 0x165010: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x165010u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x165014: 0x24443e50  addiu       $a0, $v0, 0x3E50
    ctx->pc = 0x165014u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 15952));
    // 0x165018: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x165018u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16501c: 0x24060120  addiu       $a2, $zero, 0x120
    ctx->pc = 0x16501cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 288));
    // 0x165020: 0xc045a5e  jal         func_116978
    ctx->pc = 0x165020u;
    SET_GPR_U32(ctx, 31, 0x165028u);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x165020u, 0x165028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165028u;
label_165028:
    // 0x165028: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x165028u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x16502c: 0x2444dc40  addiu       $a0, $v0, -0x23C0
    ctx->pc = 0x16502cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958144));
    // 0x165030: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x165030u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x165034: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x165034u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x165038: 0xc045a5e  jal         func_116978
    ctx->pc = 0x165038u;
    SET_GPR_U32(ctx, 31, 0x165040u);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x165038u, 0x165040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165040u;
label_165040:
    // 0x165040: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x165040u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x165044: 0x2444da10  addiu       $a0, $v0, -0x25F0
    ctx->pc = 0x165044u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957584));
    // 0x165048: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x165048u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16504c: 0x24060230  addiu       $a2, $zero, 0x230
    ctx->pc = 0x16504cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 560));
    // 0x165050: 0xc045a5e  jal         func_116978
    ctx->pc = 0x165050u;
    SET_GPR_U32(ctx, 31, 0x165058u);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x165050u, 0x165058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165058u;
label_165058:
    // 0x165058: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x165058u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x16505c: 0x2444d9c0  addiu       $a0, $v0, -0x2640
    ctx->pc = 0x16505cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957504));
    // 0x165060: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x165060u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x165064: 0x24060050  addiu       $a2, $zero, 0x50
    ctx->pc = 0x165064u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x165068: 0xc045a5e  jal         func_116978
    ctx->pc = 0x165068u;
    SET_GPR_U32(ctx, 31, 0x165070u);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x165068u, 0x165070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165070u;
label_165070:
    // 0x165070: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x165070u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x165074: 0x2444d9b0  addiu       $a0, $v0, -0x2650
    ctx->pc = 0x165074u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957488));
    // 0x165078: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x165078u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16507c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x16507cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x165080: 0xc045a5e  jal         func_116978
    ctx->pc = 0x165080u;
    SET_GPR_U32(ctx, 31, 0x165088u);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x165080u, 0x165088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165088u;
label_165088:
    // 0x165088: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x165088u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x16508c: 0x2444d980  addiu       $a0, $v0, -0x2680
    ctx->pc = 0x16508cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957440));
    // 0x165090: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x165090u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x165094: 0x24060028  addiu       $a2, $zero, 0x28
    ctx->pc = 0x165094u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x165098: 0xc045a5e  jal         func_116978
    ctx->pc = 0x165098u;
    SET_GPR_U32(ctx, 31, 0x1650A0u);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x165098u, 0x1650A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1650A0u;
label_1650a0:
    // 0x1650a0: 0xa7808998  sh          $zero, -0x7668($gp)
    ctx->pc = 0x1650a0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936984), (uint16_t)GPR_U32(ctx, 0));
    // 0x1650a4: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x1650a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1650a8: 0xa3828940  sb          $v0, -0x76C0($gp)
    ctx->pc = 0x1650a8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936896), (uint8_t)GPR_U32(ctx, 2));
    // 0x1650ac: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x1650acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1650b0: 0xa3828941  sb          $v0, -0x76BF($gp)
    ctx->pc = 0x1650b0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936897), (uint8_t)GPR_U32(ctx, 2));
    // 0x1650b4: 0xa3808942  sb          $zero, -0x76BE($gp)
    ctx->pc = 0x1650b4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936898), (uint8_t)GPR_U32(ctx, 0));
    // 0x1650b8: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x1650b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1650bc: 0xa3828943  sb          $v0, -0x76BD($gp)
    ctx->pc = 0x1650bcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936899), (uint8_t)GPR_U32(ctx, 2));
    // 0x1650c0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1650c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1650c4: 0xac209fe0  sw          $zero, -0x6020($at)
    ctx->pc = 0x1650c4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1650c8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1650c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1650cc: 0xa0209fe5  sb          $zero, -0x601B($at)
    ctx->pc = 0x1650ccu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x859FE5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FE5u, _value); } while (0);
    // 0x1650d0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1650d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1650d4: 0xa0209fe6  sb          $zero, -0x601A($at)
    ctx->pc = 0x1650d4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x859FE6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FE6u, _value); } while (0);
    // 0x1650d8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1650d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1650dc: 0xa4209fe8  sh          $zero, -0x6018($at)
    ctx->pc = 0x1650dcu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x859FE8u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x859FE8u, _value); } while (0);
    // 0x1650e0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1650e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1650e4: 0xac209fec  sw          $zero, -0x6014($at)
    ctx->pc = 0x1650e4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x859FECu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FECu, _value); } while (0);
    // 0x1650e8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1650e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1650ec: 0xa0209ffa  sb          $zero, -0x6006($at)
    ctx->pc = 0x1650ecu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x859FFAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FFAu, _value); } while (0);
    // 0x1650f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1650f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1650f4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1650f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1650f8: 0xa0229ffb  sb          $v0, -0x6005($at)
    ctx->pc = 0x1650f8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FFBu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FFBu, _value); } while (0);
    // 0x1650fc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1650fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x165100: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x165100u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x165104: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x165104u;
    SET_GPR_U32(ctx, 31, 0x16510Cu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x165104u, 0x16510Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16510Cu;
label_16510c:
    // 0x16510c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16510cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x165110: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x165110u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x165114: 0xa0229ffc  sb          $v0, -0x6004($at)
    ctx->pc = 0x165114u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FFCu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FFCu, _value); } while (0);
    // 0x165118: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x165118u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16511c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x16511cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x165120: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x165120u;
    SET_GPR_U32(ctx, 31, 0x165128u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x165120u, 0x165128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165128u;
label_165128:
    // 0x165128: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x165128u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16512c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16512cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x165130: 0xa0229ffe  sb          $v0, -0x6002($at)
    ctx->pc = 0x165130u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FFEu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FFEu, _value); } while (0);
    // 0x165134: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x165134u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x165138: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x165138u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x16513c: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x16513Cu;
    SET_GPR_U32(ctx, 31, 0x165144u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x16513Cu, 0x165144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165144u;
label_165144:
    // 0x165144: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x165144u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x165148: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x165148u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16514c: 0xa022a000  sb          $v0, -0x6000($at)
    ctx->pc = 0x16514cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85A000u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A000u, _value); } while (0);
    // 0x165150: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x165150u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x165154: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x165154u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x165158: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x165158u;
    SET_GPR_U32(ctx, 31, 0x165160u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x165158u, 0x165160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165160u;
label_165160:
    // 0x165160: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x165160u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x165164: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x165164u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x165168: 0xa022a002  sb          $v0, -0x5FFE($at)
    ctx->pc = 0x165168u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85A002u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A002u, _value); } while (0);
    // 0x16516c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16516cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x165170: 0xa0209ffd  sb          $zero, -0x6003($at)
    ctx->pc = 0x165170u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x859FFDu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FFDu, _value); } while (0);
    // 0x165174: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x165174u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x165178: 0xa0209fff  sb          $zero, -0x6001($at)
    ctx->pc = 0x165178u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x859FFFu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FFFu, _value); } while (0);
    // 0x16517c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16517cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x165180: 0xa020a001  sb          $zero, -0x5FFF($at)
    ctx->pc = 0x165180u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x85A001u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A001u, _value); } while (0);
    // 0x165184: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x165184u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x165188: 0xa020a003  sb          $zero, -0x5FFD($at)
    ctx->pc = 0x165188u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x85A003u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A003u, _value); } while (0);
    // 0x16518c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x16518cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x165190: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x165190u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x165194: 0xa022a004  sb          $v0, -0x5FFC($at)
    ctx->pc = 0x165194u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85A004u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A004u, _value); } while (0);
    // 0x165198: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x165198u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16519c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16519cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1651a0: 0xe420a010  swc1        $f0, -0x5FF0($at)
    ctx->pc = 0x1651a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A010u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A010u, _value); } while (0); }
    // 0x1651a4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1651a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1651a8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1651a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1651ac: 0xe420a014  swc1        $f0, -0x5FEC($at)
    ctx->pc = 0x1651acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A014u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A014u, _value); } while (0); }
    // 0x1651b0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1651b0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1651b4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1651b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1651b8: 0xe420a018  swc1        $f0, -0x5FE8($at)
    ctx->pc = 0x1651b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A018u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A018u, _value); } while (0); }
    // 0x1651bc: 0xa380893c  sb          $zero, -0x76C4($gp)
    ctx->pc = 0x1651bcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936892), (uint8_t)GPR_U32(ctx, 0));
    // 0x1651c0: 0xa3808938  sb          $zero, -0x76C8($gp)
    ctx->pc = 0x1651c0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936888), (uint8_t)GPR_U32(ctx, 0));
    // 0x1651c4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1651c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1651c8: 0xac209fc0  sw          $zero, -0x6040($at)
    ctx->pc = 0x1651c8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x1651cc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1651ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1651d0: 0xa0209fc4  sb          $zero, -0x603C($at)
    ctx->pc = 0x1651d0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x859FC4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FC4u, _value); } while (0);
    // 0x1651d4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1651d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1651d8: 0xa0209fc5  sb          $zero, -0x603B($at)
    ctx->pc = 0x1651d8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x859FC5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FC5u, _value); } while (0);
    // 0x1651dc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1651dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1651e0: 0xa4209fc6  sh          $zero, -0x603A($at)
    ctx->pc = 0x1651e0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x859FC6u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x859FC6u, _value); } while (0);
    // 0x1651e4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1651e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1651e8: 0xa0209fc8  sb          $zero, -0x6038($at)
    ctx->pc = 0x1651e8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x859FC8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FC8u, _value); } while (0);
    // 0x1651ec: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1651ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1651f0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1651f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1651f4: 0xa0229fc9  sb          $v0, -0x6037($at)
    ctx->pc = 0x1651f4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FC9u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FC9u, _value); } while (0);
    // 0x1651f8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1651f8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1651fc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1651fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x165200: 0xe4209fd0  swc1        $f0, -0x6030($at)
    ctx->pc = 0x165200u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x859FD0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FD0u, _value); } while (0); }
    // 0x165204: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x165204u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x165208: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x165208u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16520c: 0xe4209fd4  swc1        $f0, -0x602C($at)
    ctx->pc = 0x16520cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x859FD4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FD4u, _value); } while (0); }
    // 0x165210: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x165210u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x165214: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x165214u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x165218: 0xe4209fd8  swc1        $f0, -0x6028($at)
    ctx->pc = 0x165218u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x859FD8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FD8u, _value); } while (0); }
    // 0x16521c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x16521cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x165220: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x165220u;
    {
        const bool branch_taken_0x165220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x165220) {
            ctx->pc = 0x165368u;
            goto label_165368;
        }
    }
    ctx->pc = 0x165228u;
label_165228:
    // 0x165228: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x165228u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x16522c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16522cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x165230: 0x24429e60  addiu       $v0, $v0, -0x61A0
    ctx->pc = 0x165230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x165234: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x165234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x165238: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x165238u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x16523c: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x16523cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x165240: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x165240u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x165244: 0x24429e60  addiu       $v0, $v0, -0x61A0
    ctx->pc = 0x165244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x165248: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x165248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16524c: 0xa0400004  sb          $zero, 0x4($v0)
    ctx->pc = 0x16524cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x165250: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x165250u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x165254: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x165254u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x165258: 0x24429e60  addiu       $v0, $v0, -0x61A0
    ctx->pc = 0x165258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x16525c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16525cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x165260: 0xa0400005  sb          $zero, 0x5($v0)
    ctx->pc = 0x165260u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x165264: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x165264u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x165268: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x165268u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16526c: 0x24429e60  addiu       $v0, $v0, -0x61A0
    ctx->pc = 0x16526cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x165270: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x165270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x165274: 0xa4400006  sh          $zero, 0x6($v0)
    ctx->pc = 0x165274u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 0));
    // 0x165278: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x165278u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x16527c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16527cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x165280: 0x24429e60  addiu       $v0, $v0, -0x61A0
    ctx->pc = 0x165280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x165284: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x165284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x165288: 0xa0400008  sb          $zero, 0x8($v0)
    ctx->pc = 0x165288u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x16528c: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x16528cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x165290: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x165290u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x165294: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x165294u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x165298: 0x24429e60  addiu       $v0, $v0, -0x61A0
    ctx->pc = 0x165298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x16529c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16529cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1652a0: 0xa0440009  sb          $a0, 0x9($v0)
    ctx->pc = 0x1652a0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9), (uint8_t)GPR_U32(ctx, 4));
    // 0x1652a4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1652a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1652a8: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x1652a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1652ac: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1652acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1652b0: 0x24429e60  addiu       $v0, $v0, -0x61A0
    ctx->pc = 0x1652b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x1652b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1652b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1652b8: 0xe4400010  swc1        $f0, 0x10($v0)
    ctx->pc = 0x1652b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
    // 0x1652bc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1652bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1652c0: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x1652c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1652c4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1652c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1652c8: 0x24429e60  addiu       $v0, $v0, -0x61A0
    ctx->pc = 0x1652c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x1652cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1652ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1652d0: 0xe4400014  swc1        $f0, 0x14($v0)
    ctx->pc = 0x1652d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20), bits); }
    // 0x1652d4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1652d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1652d8: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x1652d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1652dc: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1652dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1652e0: 0x24429e60  addiu       $v0, $v0, -0x61A0
    ctx->pc = 0x1652e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x1652e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1652e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1652e8: 0xe4400018  swc1        $f0, 0x18($v0)
    ctx->pc = 0x1652e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 24), bits); }
    // 0x1652ec: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x1652ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1652f0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1652f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1652f4: 0x24429d50  addiu       $v0, $v0, -0x62B0
    ctx->pc = 0x1652f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942032));
    // 0x1652f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1652f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1652fc: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x1652fcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x165300: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x165300u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x165304: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x165304u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x165308: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x165308u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16530c: 0x24429d50  addiu       $v0, $v0, -0x62B0
    ctx->pc = 0x16530cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942032));
    // 0x165310: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x165310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x165314: 0xa0440001  sb          $a0, 0x1($v0)
    ctx->pc = 0x165314u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x165318: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x165318u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16531c: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x16531cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x165320: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x165320u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x165324: 0x24429d50  addiu       $v0, $v0, -0x62B0
    ctx->pc = 0x165324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942032));
    // 0x165328: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x165328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16532c: 0xe4400010  swc1        $f0, 0x10($v0)
    ctx->pc = 0x16532cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
    // 0x165330: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x165330u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x165334: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x165334u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x165338: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x165338u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16533c: 0x24429d50  addiu       $v0, $v0, -0x62B0
    ctx->pc = 0x16533cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942032));
    // 0x165340: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x165340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x165344: 0xe4400014  swc1        $f0, 0x14($v0)
    ctx->pc = 0x165344u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20), bits); }
    // 0x165348: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x165348u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16534c: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x16534cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x165350: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x165350u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x165354: 0x24429d50  addiu       $v0, $v0, -0x62B0
    ctx->pc = 0x165354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942032));
    // 0x165358: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x165358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16535c: 0xe4400018  swc1        $f0, 0x18($v0)
    ctx->pc = 0x16535cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 24), bits); }
    // 0x165360: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x165360u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x165364: 0x0  nop
    ctx->pc = 0x165364u;
    // NOP
label_165368:
    // 0x165368: 0x2a020006  slti        $v0, $s0, 0x6
    ctx->pc = 0x165368u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x16536c: 0x1440ffae  bnez        $v0, . + 4 + (-0x52 << 2)
    ctx->pc = 0x16536Cu;
    {
        const bool branch_taken_0x16536c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16536c) {
            ctx->pc = 0x165228u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_165228;
        }
    }
    ctx->pc = 0x165374u;
    // 0x165374: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x165374u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x165378: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x165378u;
    {
        const bool branch_taken_0x165378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x165378) {
            ctx->pc = 0x165448u;
            goto label_165448;
        }
    }
    ctx->pc = 0x165380u;
label_165380:
    // 0x165380: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x165380u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x165384: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x165384u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x165388: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x165388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x16538c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16538cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x165390: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x165390u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x165394: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x165394u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x165398: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x165398u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16539c: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x16539cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1653a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1653a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1653a4: 0xa0400004  sb          $zero, 0x4($v0)
    ctx->pc = 0x1653a4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x1653a8: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x1653a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1653ac: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1653acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1653b0: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1653b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1653b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1653b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1653b8: 0xa0400005  sb          $zero, 0x5($v0)
    ctx->pc = 0x1653b8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x1653bc: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x1653bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1653c0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1653c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1653c4: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1653c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1653c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1653c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1653cc: 0xa4400006  sh          $zero, 0x6($v0)
    ctx->pc = 0x1653ccu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 0));
    // 0x1653d0: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x1653d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1653d4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1653d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1653d8: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1653d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1653dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1653dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1653e0: 0xa0400008  sb          $zero, 0x8($v0)
    ctx->pc = 0x1653e0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x1653e4: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x1653e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1653e8: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x1653e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1653ec: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1653ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1653f0: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1653f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1653f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1653f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1653f8: 0xa0440009  sb          $a0, 0x9($v0)
    ctx->pc = 0x1653f8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9), (uint8_t)GPR_U32(ctx, 4));
    // 0x1653fc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1653fcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x165400: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x165400u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x165404: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x165404u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x165408: 0x24a29f20  addiu       $v0, $a1, -0x60E0
    ctx->pc = 0x165408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942496));
    // 0x16540c: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x16540cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x165410: 0xe4800010  swc1        $f0, 0x10($a0)
    ctx->pc = 0x165410u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 16), bits); }
    // 0x165414: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x165414u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x165418: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x165418u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x16541c: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x16541cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x165420: 0x24a29f20  addiu       $v0, $a1, -0x60E0
    ctx->pc = 0x165420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942496));
    // 0x165424: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x165424u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x165428: 0xe4800014  swc1        $f0, 0x14($a0)
    ctx->pc = 0x165428u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 20), bits); }
    // 0x16542c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x16542cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x165430: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x165430u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x165434: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x165434u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x165438: 0x24a29f20  addiu       $v0, $a1, -0x60E0
    ctx->pc = 0x165438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942496));
    // 0x16543c: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x16543cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x165440: 0xe4800018  swc1        $f0, 0x18($a0)
    ctx->pc = 0x165440u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 24), bits); }
    // 0x165444: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x165444u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_165448:
    // 0x165448: 0x2a050005  slti        $a1, $s0, 0x5
    ctx->pc = 0x165448u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x16544c: 0x14a0ffcc  bnez        $a1, . + 4 + (-0x34 << 2)
    ctx->pc = 0x16544Cu;
    {
        const bool branch_taken_0x16544c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x16544c) {
            ctx->pc = 0x165380u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_165380;
        }
    }
    ctx->pc = 0x165454u;
    // 0x165454: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x165454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x165458: 0xaf828974  sw          $v0, -0x768C($gp)
    ctx->pc = 0x165458u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936948), GPR_U32(ctx, 2));
    // 0x16545c: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x16545cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x165460: 0xa3848954  sb          $a0, -0x76AC($gp)
    ctx->pc = 0x165460u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936916), (uint8_t)GPR_U32(ctx, 4));
    // 0x165464: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x165464u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x165468: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x165468u;
    {
        const bool branch_taken_0x165468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x165468) {
            ctx->pc = 0x165488u;
            goto label_165488;
        }
    }
    ctx->pc = 0x165470u;
label_165470:
    // 0x165470: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x165470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x165474: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x165474u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x165478: 0x24a2a230  addiu       $v0, $a1, -0x5DD0
    ctx->pc = 0x165478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943280));
    // 0x16547c: 0x502021  addu        $a0, $v0, $s0
    ctx->pc = 0x16547cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x165480: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x165480u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x165484: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x165484u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_165488:
    // 0x165488: 0x2a050068  slti        $a1, $s0, 0x68
    ctx->pc = 0x165488u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)104) ? 1 : 0);
    // 0x16548c: 0x14a0fff8  bnez        $a1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x16548Cu;
    {
        const bool branch_taken_0x16548c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x16548c) {
            ctx->pc = 0x165470u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_165470;
        }
    }
    ctx->pc = 0x165494u;
    // 0x165494: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x165494u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x165498: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x165498u;
    {
        const bool branch_taken_0x165498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x165498) {
            ctx->pc = 0x1654C0u;
            goto label_1654c0;
        }
    }
    ctx->pc = 0x1654A0u;
label_1654a0:
    // 0x1654a0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1654a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1654a4: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1654a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1654a8: 0x2483a1f0  addiu       $v1, $a0, -0x5E10
    ctx->pc = 0x1654a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943216));
    // 0x1654ac: 0x702821  addu        $a1, $v1, $s0
    ctx->pc = 0x1654acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1654b0: 0xa0a20000  sb          $v0, 0x0($a1)
    ctx->pc = 0x1654b0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1654b4: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1654b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1654b8: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x1654b8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1654bc: 0x0  nop
    ctx->pc = 0x1654bcu;
    // NOP
label_1654c0:
    // 0x1654c0: 0x2a04003c  slti        $a0, $s0, 0x3C
    ctx->pc = 0x1654c0u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)60) ? 1 : 0);
    // 0x1654c4: 0x1480fff6  bnez        $a0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1654C4u;
    {
        const bool branch_taken_0x1654c4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1654c4) {
            ctx->pc = 0x1654A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1654a0;
        }
    }
    ctx->pc = 0x1654CCu;
    // 0x1654cc: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1654ccu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1654d0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1654D0u;
    {
        const bool branch_taken_0x1654d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1654d0) {
            ctx->pc = 0x1654F0u;
            goto label_1654f0;
        }
    }
    ctx->pc = 0x1654D8u;
label_1654d8:
    // 0x1654d8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1654d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1654dc: 0x2445a2a0  addiu       $a1, $v0, -0x5D60
    ctx->pc = 0x1654dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943392));
    // 0x1654e0: 0xb01021  addu        $v0, $a1, $s0
    ctx->pc = 0x1654e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x1654e4: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x1654e4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1654e8: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x1654e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1654ec: 0x70808628  paddub      $s0, $a0, $zero
    ctx->pc = 0x1654ecu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
label_1654f0:
    // 0x1654f0: 0x2a020049  slti        $v0, $s0, 0x49
    ctx->pc = 0x1654f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)73) ? 1 : 0);
    // 0x1654f4: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1654F4u;
    {
        const bool branch_taken_0x1654f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1654f4) {
            ctx->pc = 0x1654D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1654d8;
        }
    }
    ctx->pc = 0x1654FCu;
    // 0x1654fc: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1654fcu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x165500: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x165500u;
    {
        const bool branch_taken_0x165500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x165500) {
            ctx->pc = 0x165520u;
            goto label_165520;
        }
    }
    ctx->pc = 0x165508u;
label_165508:
    // 0x165508: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x165508u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x16550c: 0x24a2a1b0  addiu       $v0, $a1, -0x5E50
    ctx->pc = 0x16550cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943152));
    // 0x165510: 0x502021  addu        $a0, $v0, $s0
    ctx->pc = 0x165510u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x165514: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x165514u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x165518: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x165518u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x16551c: 0x0  nop
    ctx->pc = 0x16551cu;
    // NOP
label_165520:
    // 0x165520: 0x2a05003a  slti        $a1, $s0, 0x3A
    ctx->pc = 0x165520u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)58) ? 1 : 0);
    // 0x165524: 0x14a0fff8  bnez        $a1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x165524u;
    {
        const bool branch_taken_0x165524 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x165524) {
            ctx->pc = 0x165508u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_165508;
        }
    }
    ctx->pc = 0x16552Cu;
    // 0x16552c: 0xa380894c  sb          $zero, -0x76B4($gp)
    ctx->pc = 0x16552cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936908), (uint8_t)GPR_U32(ctx, 0));
    // 0x165530: 0xa7808948  sh          $zero, -0x76B8($gp)
    ctx->pc = 0x165530u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936904), (uint16_t)GPR_U32(ctx, 0));
    // 0x165534: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x165534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x165538: 0xa7828958  sh          $v0, -0x76A8($gp)
    ctx->pc = 0x165538u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936920), (uint16_t)GPR_U32(ctx, 2));
    // 0x16553c: 0x24040051  addiu       $a0, $zero, 0x51
    ctx->pc = 0x16553cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x165540: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x165540u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x165544: 0xa024a230  sb          $a0, -0x5DD0($at)
    ctx->pc = 0x165544u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x85A230u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A230u, _value); } while (0);
    // 0x165548: 0x24020053  addiu       $v0, $zero, 0x53
    ctx->pc = 0x165548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x16554c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16554cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x165550: 0xa022a231  sb          $v0, -0x5DCF($at)
    ctx->pc = 0x165550u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85A231u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A231u, _value); } while (0);
    // 0x165554: 0x24050054  addiu       $a1, $zero, 0x54
    ctx->pc = 0x165554u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x165558: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x165558u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16555c: 0xa025a232  sb          $a1, -0x5DCE($at)
    ctx->pc = 0x16555cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x85A232u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A232u, _value); } while (0);
    // 0x165560: 0xa380896c  sb          $zero, -0x7694($gp)
    ctx->pc = 0x165560u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936940), (uint8_t)GPR_U32(ctx, 0));
    // 0x165564: 0xa7808968  sh          $zero, -0x7698($gp)
    ctx->pc = 0x165564u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936936), (uint16_t)GPR_U32(ctx, 0));
    // 0x165568: 0xa3808944  sb          $zero, -0x76BC($gp)
    ctx->pc = 0x165568u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936900), (uint8_t)GPR_U32(ctx, 0));
    // 0x16556c: 0xa3808945  sb          $zero, -0x76BB($gp)
    ctx->pc = 0x16556cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936901), (uint8_t)GPR_U32(ctx, 0));
    // 0x165570: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x165570u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x165574: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x165574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x165578: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x165578u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16557c: 0xc0584cc  jal         func_161330
    ctx->pc = 0x16557Cu;
    SET_GPR_U32(ctx, 31, 0x165584u);
    ctx->pc = 0x161330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161330u, 0x16557Cu, 0x165584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165584u;
label_165584:
    // 0x165584: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x165584u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x165588: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x165588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x16558c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16558cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x165590: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x165590u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x165594: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x165594u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x165598: 0xc0584f0  jal         func_1613C0
    ctx->pc = 0x165598u;
    SET_GPR_U32(ctx, 31, 0x1655A0u);
    ctx->pc = 0x1613C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1613C0u, 0x165598u, 0x1655A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1655A0u;
label_1655a0:
    // 0x1655a0: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1655a0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1655a4: 0xc05e73c  jal         func_179CF0
    ctx->pc = 0x1655A4u;
    SET_GPR_U32(ctx, 31, 0x1655ACu);
    ctx->pc = 0x179CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179CF0u, 0x1655A4u, 0x1655ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1655ACu;
label_1655ac:
    // 0x1655ac: 0xc073d9c  jal         func_1CF670
    ctx->pc = 0x1655ACu;
    SET_GPR_U32(ctx, 31, 0x1655B4u);
    ctx->pc = 0x1CF670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CF670u, 0x1655ACu, 0x1655B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1655B4u;
label_1655b4:
    // 0x1655b4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1655b4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1655b8: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1655b8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1655bc: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x1655BCu;
    {
        const bool branch_taken_0x1655bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1655bc) {
            ctx->pc = 0x165668u;
            goto label_165668;
        }
    }
    ctx->pc = 0x1655C4u;
label_1655c4:
    // 0x1655c4: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1655c4u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1655c8: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1655C8u;
    {
        const bool branch_taken_0x1655c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1655c8) {
            ctx->pc = 0x165650u;
            goto label_165650;
        }
    }
    ctx->pc = 0x1655D0u;
label_1655d0:
    // 0x1655d0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1655d0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1655d4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1655d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1655d8: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1655D8u;
    SET_GPR_U32(ctx, 31, 0x1655E0u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1655D8u, 0x1655E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1655E0u;
label_1655e0:
    // 0x1655e0: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1655e0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1655e4: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x1655e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1655e8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1655e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1655ec: 0x70809e28  paddub      $s3, $a0, $zero
    ctx->pc = 0x1655ecu;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x1655f0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1655f0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1655f4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1655f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1655f8: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1655F8u;
    SET_GPR_U32(ctx, 31, 0x165600u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1655F8u, 0x165600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165600u;
label_165600:
    // 0x165600: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x165600u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x165604: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x165604u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x165608: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x165608u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16560c: 0x70809628  paddub      $s2, $a0, $zero
    ctx->pc = 0x16560cu;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x165610: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x165610u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x165614: 0xc061bc4  jal         func_186F10
    ctx->pc = 0x165614u;
    SET_GPR_U32(ctx, 31, 0x16561Cu);
    ctx->pc = 0x186F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186F10u, 0x165614u, 0x16561Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16561Cu;
label_16561c:
    // 0x16561c: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x16561cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x165620: 0x70a0a628  paddub      $s4, $a1, $zero
    ctx->pc = 0x165620u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x165624: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x165624u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x165628: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x165628u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x16562c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16562cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x165630: 0x72603628  paddub      $a2, $s3, $zero
    ctx->pc = 0x165630u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x165634: 0x72403e28  paddub      $a3, $s2, $zero
    ctx->pc = 0x165634u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x165638: 0x72804628  paddub      $t0, $s4, $zero
    ctx->pc = 0x165638u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
    // 0x16563c: 0xc061b60  jal         func_186D80
    ctx->pc = 0x16563Cu;
    SET_GPR_U32(ctx, 31, 0x165644u);
    ctx->pc = 0x186D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186D80u, 0x16563Cu, 0x165644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165644u;
label_165644:
    // 0x165644: 0x26250001  addiu       $a1, $s1, 0x1
    ctx->pc = 0x165644u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x165648: 0x70a08e28  paddub      $s1, $a1, $zero
    ctx->pc = 0x165648u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x16564c: 0x0  nop
    ctx->pc = 0x16564cu;
    // NOP
label_165650:
    // 0x165650: 0x2a220014  slti        $v0, $s1, 0x14
    ctx->pc = 0x165650u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x165654: 0x1440ffde  bnez        $v0, . + 4 + (-0x22 << 2)
    ctx->pc = 0x165654u;
    {
        const bool branch_taken_0x165654 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x165654) {
            ctx->pc = 0x1655D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1655d0;
        }
    }
    ctx->pc = 0x16565Cu;
    // 0x16565c: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x16565cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x165660: 0x70808628  paddub      $s0, $a0, $zero
    ctx->pc = 0x165660u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x165664: 0x0  nop
    ctx->pc = 0x165664u;
    // NOP
label_165668:
    // 0x165668: 0x2a020014  slti        $v0, $s0, 0x14
    ctx->pc = 0x165668u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x16566c: 0x1440ffd5  bnez        $v0, . + 4 + (-0x2B << 2)
    ctx->pc = 0x16566Cu;
    {
        const bool branch_taken_0x16566c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16566c) {
            ctx->pc = 0x1655C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1655c4;
        }
    }
    ctx->pc = 0x165674u;
    // 0x165674: 0xc081e30  jal         func_2078C0
    ctx->pc = 0x165674u;
    SET_GPR_U32(ctx, 31, 0x16567Cu);
    ctx->pc = 0x2078C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2078C0u, 0x165674u, 0x16567Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16567Cu;
label_16567c:
    // 0x16567c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x16567cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x165680: 0xa3808991  sb          $zero, -0x766F($gp)
    ctx->pc = 0x165680u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936977), (uint8_t)GPR_U32(ctx, 0));
    // 0x165684: 0x300200ff  andi        $v0, $zero, 0xFF
    ctx->pc = 0x165684u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)255);
    // 0x165688: 0xa3828990  sb          $v0, -0x7670($gp)
    ctx->pc = 0x165688u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936976), (uint8_t)GPR_U32(ctx, 2));
    // 0x16568c: 0xa38088b4  sb          $zero, -0x774C($gp)
    ctx->pc = 0x16568cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936756), (uint8_t)GPR_U32(ctx, 0));
    // 0x165690: 0x300400ff  andi        $a0, $zero, 0xFF
    ctx->pc = 0x165690u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)255);
    // 0x165694: 0xa38488b8  sb          $a0, -0x7748($gp)
    ctx->pc = 0x165694u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936760), (uint8_t)GPR_U32(ctx, 4));
    // 0x165698: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x165698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16569c: 0xa38288a8  sb          $v0, -0x7758($gp)
    ctx->pc = 0x16569cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936744), (uint8_t)GPR_U32(ctx, 2));
    // 0x1656a0: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1656a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1656a4: 0xa38588ac  sb          $a1, -0x7754($gp)
    ctx->pc = 0x1656a4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936748), (uint8_t)GPR_U32(ctx, 5));
    // 0x1656a8: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x1656a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1656ac: 0xa38288b0  sb          $v0, -0x7750($gp)
    ctx->pc = 0x1656acu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936752), (uint8_t)GPR_U32(ctx, 2));
    // 0x1656b0: 0xa38089d8  sb          $zero, -0x7628($gp)
    ctx->pc = 0x1656b0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937048), (uint8_t)GPR_U32(ctx, 0));
    // 0x1656b4: 0x938489d8  lbu         $a0, -0x7628($gp)
    ctx->pc = 0x1656b4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
    // 0x1656b8: 0x34820010  ori         $v0, $a0, 0x10
    ctx->pc = 0x1656b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16);
    // 0x1656bc: 0xa38289d8  sb          $v0, -0x7628($gp)
    ctx->pc = 0x1656bcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937048), (uint8_t)GPR_U32(ctx, 2));
    // 0x1656c0: 0xa3808970  sb          $zero, -0x7690($gp)
    ctx->pc = 0x1656c0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936944), (uint8_t)GPR_U32(ctx, 0));
    // 0x1656c4: 0xa3808978  sb          $zero, -0x7688($gp)
    ctx->pc = 0x1656c4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936952), (uint8_t)GPR_U32(ctx, 0));
    // 0x1656c8: 0x2405003b  addiu       $a1, $zero, 0x3B
    ctx->pc = 0x1656c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x1656cc: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1656ccu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x1656d0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1656d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1656d4: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1656d4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1656d8: 0xc05affc  jal         func_16BFF0
    ctx->pc = 0x1656D8u;
    SET_GPR_U32(ctx, 31, 0x1656E0u);
    ctx->pc = 0x16BFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BFF0u, 0x1656D8u, 0x1656E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1656E0u;
label_1656e0:
    // 0x1656e0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1656e0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1656e4: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1656e4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1656e8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1656E8u;
    {
        const bool branch_taken_0x1656e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1656e8) {
            ctx->pc = 0x165708u;
            goto label_165708;
        }
    }
    ctx->pc = 0x1656F0u;
label_1656f0:
    // 0x1656f0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1656f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1656f4: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x1656f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x1656f8: 0x24a29960  addiu       $v0, $a1, -0x66A0
    ctx->pc = 0x1656f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941024));
    // 0x1656fc: 0x502021  addu        $a0, $v0, $s0
    ctx->pc = 0x1656fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x165700: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x165700u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x165704: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x165704u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_165708:
    // 0x165708: 0x2a050010  slti        $a1, $s0, 0x10
    ctx->pc = 0x165708u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x16570c: 0x14a0fff8  bnez        $a1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x16570Cu;
    {
        const bool branch_taken_0x16570c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x16570c) {
            ctx->pc = 0x1656F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1656f0;
        }
    }
    ctx->pc = 0x165714u;
    // 0x165714: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x165714u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x165718: 0xa0209962  sb          $zero, -0x669E($at)
    ctx->pc = 0x165718u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x859962u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859962u, _value); } while (0);
    // 0x16571c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16571cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x165720: 0xa020996d  sb          $zero, -0x6693($at)
    ctx->pc = 0x165720u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x85996Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85996Du, _value); } while (0);
    // 0x165724: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x165724u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x165728: 0xa020996f  sb          $zero, -0x6691($at)
    ctx->pc = 0x165728u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x85996Fu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85996Fu, _value); } while (0);
    // 0x16572c: 0xc0595d8  jal         func_165760
    ctx->pc = 0x16572Cu;
    SET_GPR_U32(ctx, 31, 0x165734u);
    ctx->pc = 0x165760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165760u, 0x16572Cu, 0x165734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165734u;
label_165734:
    // 0x165734: 0x7bbf0050  lq          $ra, 0x50($sp)
    ctx->pc = 0x165734u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x165738: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x165738u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x16573c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x16573cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x165740: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x165740u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x165744: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x165744u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x165748: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x165748u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16574c: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x16574cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x165750: 0x3e00008  jr          $ra
    ctx->pc = 0x165750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x165750u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x165758u;
    // 0x165758: 0x0  nop
    ctx->pc = 0x165758u;
    // NOP
    // 0x16575c: 0x0  nop
    ctx->pc = 0x16575cu;
    // NOP
    ctx->pc = 0x165760u;
}
