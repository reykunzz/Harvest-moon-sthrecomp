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

// Function: sub_0021F880
// Address: 0x21f880 - 0x21fa40
void sub_0021F880_0x21f880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021F880_0x21f880");
#endif

    switch (ctx->pc) {
        case 0x21f8a4u: goto label_21f8a4;
        case 0x21f8e0u: goto label_21f8e0;
        case 0x21f8fcu: goto label_21f8fc;
        case 0x21f948u: goto label_21f948;
        case 0x21f984u: goto label_21f984;
        case 0x21f9a0u: goto label_21f9a0;
        case 0x21f9ecu: goto label_21f9ec;
        case 0x21fa28u: goto label_21fa28;
        default: break;
    }

    ctx->pc = 0x21f880u;

    // 0x21f880: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21f880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21f884: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x21f884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x21f888: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21f888u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21f88c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x21f88cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21f890: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x21f890u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21f894: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x21f894u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x21f898: 0x24080030  addiu       $t0, $zero, 0x30
    ctx->pc = 0x21f898u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x21f89c: 0xc087e9c  jal         func_21FA70
    ctx->pc = 0x21F89Cu;
    SET_GPR_U32(ctx, 31, 0x21F8A4u);
    ctx->pc = 0x21FA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21FA70u, 0x21F89Cu, 0x21F8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F8A4u;
label_21f8a4:
    // 0x21f8a4: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21f8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21f8a8: 0x90420018  lbu         $v0, 0x18($v0)
    ctx->pc = 0x21f8a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x21f8ac: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21f8acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21f8b0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x21f8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x21f8b4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x21f8b4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x21f8b8: 0x0  nop
    ctx->pc = 0x21f8b8u;
    // NOP
    // 0x21f8bc: 0x0  nop
    ctx->pc = 0x21f8bcu;
    // NOP
    // 0x21f8c0: 0x1010  mfhi        $v0
    ctx->pc = 0x21f8c0u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x21f8c4: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x21f8c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21f8c8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x21f8c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f8cc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x21f8ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f8d0: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x21f8d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x21f8d4: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x21f8d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x21f8d8: 0xc087e9c  jal         func_21FA70
    ctx->pc = 0x21F8D8u;
    SET_GPR_U32(ctx, 31, 0x21F8E0u);
    ctx->pc = 0x21FA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21FA70u, 0x21F8D8u, 0x21F8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F8E0u;
label_21f8e0:
    // 0x21f8e0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x21f8e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21f8e4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x21f8e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21f8e8: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x21f8e8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21f8ec: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x21f8ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x21f8f0: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x21f8f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x21f8f4: 0xc087e9c  jal         func_21FA70
    ctx->pc = 0x21F8F4u;
    SET_GPR_U32(ctx, 31, 0x21F8FCu);
    ctx->pc = 0x21FA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21FA70u, 0x21F8F4u, 0x21F8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F8FCu;
label_21f8fc:
    // 0x21f8fc: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21f8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21f900: 0x90420019  lbu         $v0, 0x19($v0)
    ctx->pc = 0x21f900u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 25)));
    // 0x21f904: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21f904u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21f908: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x21f908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x21f90c: 0x3c026666  lui         $v0, 0x6666
    ctx->pc = 0x21f90cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26214 << 16));
    // 0x21f910: 0x34426667  ori         $v0, $v0, 0x6667
    ctx->pc = 0x21f910u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26215);
    // 0x21f914: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x21f914u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x21f918: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x21f918u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x21f91c: 0x0  nop
    ctx->pc = 0x21f91cu;
    // NOP
    // 0x21f920: 0x1010  mfhi        $v0
    ctx->pc = 0x21f920u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x21f924: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x21f924u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x21f928: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21f928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21f92c: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x21f92cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21f930: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x21f930u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21f934: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x21f934u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f938: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x21f938u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x21f93c: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x21f93cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x21f940: 0xc087e9c  jal         func_21FA70
    ctx->pc = 0x21F940u;
    SET_GPR_U32(ctx, 31, 0x21F948u);
    ctx->pc = 0x21FA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21FA70u, 0x21F940u, 0x21F948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F948u;
label_21f948:
    // 0x21f948: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21f948u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21f94c: 0x90420019  lbu         $v0, 0x19($v0)
    ctx->pc = 0x21f94cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 25)));
    // 0x21f950: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21f950u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21f954: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x21f954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x21f958: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x21f958u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x21f95c: 0x0  nop
    ctx->pc = 0x21f95cu;
    // NOP
    // 0x21f960: 0x0  nop
    ctx->pc = 0x21f960u;
    // NOP
    // 0x21f964: 0x1010  mfhi        $v0
    ctx->pc = 0x21f964u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x21f968: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x21f968u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21f96c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x21f96cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x21f970: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x21f970u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f974: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x21f974u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x21f978: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x21f978u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x21f97c: 0xc087e9c  jal         func_21FA70
    ctx->pc = 0x21F97Cu;
    SET_GPR_U32(ctx, 31, 0x21F984u);
    ctx->pc = 0x21FA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21FA70u, 0x21F97Cu, 0x21F984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F984u;
label_21f984:
    // 0x21f984: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x21f984u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x21f988: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x21f988u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21f98c: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x21f98cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21f990: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x21f990u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x21f994: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x21f994u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x21f998: 0xc087e9c  jal         func_21FA70
    ctx->pc = 0x21F998u;
    SET_GPR_U32(ctx, 31, 0x21F9A0u);
    ctx->pc = 0x21FA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21FA70u, 0x21F998u, 0x21F9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F9A0u;
label_21f9a0:
    // 0x21f9a0: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21f9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21f9a4: 0x9042001a  lbu         $v0, 0x1A($v0)
    ctx->pc = 0x21f9a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 26)));
    // 0x21f9a8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21f9a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21f9ac: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x21f9acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x21f9b0: 0x3c026666  lui         $v0, 0x6666
    ctx->pc = 0x21f9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26214 << 16));
    // 0x21f9b4: 0x34426667  ori         $v0, $v0, 0x6667
    ctx->pc = 0x21f9b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26215);
    // 0x21f9b8: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x21f9b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x21f9bc: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x21f9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x21f9c0: 0x0  nop
    ctx->pc = 0x21f9c0u;
    // NOP
    // 0x21f9c4: 0x1010  mfhi        $v0
    ctx->pc = 0x21f9c4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x21f9c8: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x21f9c8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x21f9cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21f9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21f9d0: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x21f9d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21f9d4: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x21f9d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x21f9d8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x21f9d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f9dc: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x21f9dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x21f9e0: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x21f9e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x21f9e4: 0xc087e9c  jal         func_21FA70
    ctx->pc = 0x21F9E4u;
    SET_GPR_U32(ctx, 31, 0x21F9ECu);
    ctx->pc = 0x21FA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21FA70u, 0x21F9E4u, 0x21F9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F9ECu;
label_21f9ec:
    // 0x21f9ec: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21f9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21f9f0: 0x9042001a  lbu         $v0, 0x1A($v0)
    ctx->pc = 0x21f9f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 26)));
    // 0x21f9f4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21f9f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21f9f8: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x21f9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x21f9fc: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x21f9fcu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x21fa00: 0x0  nop
    ctx->pc = 0x21fa00u;
    // NOP
    // 0x21fa04: 0x0  nop
    ctx->pc = 0x21fa04u;
    // NOP
    // 0x21fa08: 0x1010  mfhi        $v0
    ctx->pc = 0x21fa08u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x21fa0c: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x21fa0cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21fa10: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x21fa10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x21fa14: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x21fa14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21fa18: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x21fa18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x21fa1c: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x21fa1cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x21fa20: 0xc087e9c  jal         func_21FA70
    ctx->pc = 0x21FA20u;
    SET_GPR_U32(ctx, 31, 0x21FA28u);
    ctx->pc = 0x21FA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21FA70u, 0x21FA20u, 0x21FA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FA28u;
label_21fa28:
    // 0x21fa28: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21fa28u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21fa2c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x21fa2cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x21fa30: 0x3e00008  jr          $ra
    ctx->pc = 0x21FA30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21FA30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21FA38u;
    // 0x21fa38: 0x0  nop
    ctx->pc = 0x21fa38u;
    // NOP
    // 0x21fa3c: 0x0  nop
    ctx->pc = 0x21fa3cu;
    // NOP
    ctx->pc = 0x21fa40u;
}
