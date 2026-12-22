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

// Function: sub_00145690
// Address: 0x145690 - 0x145830
void sub_00145690_0x145690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00145690_0x145690");
#endif

    switch (ctx->pc) {
        case 0x1456a8u: goto label_1456a8;
        case 0x145734u: goto label_145734;
        case 0x14573cu: goto label_14573c;
        case 0x14577cu: goto label_14577c;
        case 0x145784u: goto label_145784;
        case 0x145808u: goto label_145808;
        case 0x145810u: goto label_145810;
        case 0x14581cu: goto label_14581c;
        default: break;
    }

    ctx->pc = 0x145690u;

    // 0x145690: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x145690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x145694: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x145694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x145698: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x145698u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x14569c: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x14569cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1456a0: 0xc04e8b0  jal         func_13A2C0
    ctx->pc = 0x1456A0u;
    SET_GPR_U32(ctx, 31, 0x1456A8u);
    ctx->pc = 0x13A2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A2C0u, 0x1456A0u, 0x1456A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1456A8u;
label_1456a8:
    // 0x1456a8: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x1456A8u;
    {
        const bool branch_taken_0x1456a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1456a8) {
            ctx->pc = 0x14573Cu;
            goto label_14573c;
        }
    }
    ctx->pc = 0x1456B0u;
    // 0x1456b0: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x1456b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1456b4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1456b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1456b8: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1456b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1456bc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1456bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1456c0: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1456c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1456c4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1456c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1456c8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1456c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1456cc: 0x3c030008  lui         $v1, 0x8
    ctx->pc = 0x1456ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
    // 0x1456d0: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1456d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1456d4: 0x3c030008  lui         $v1, 0x8
    ctx->pc = 0x1456d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
    // 0x1456d8: 0x14830016  bne         $a0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x1456D8u;
    {
        const bool branch_taken_0x1456d8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1456d8) {
            ctx->pc = 0x145734u;
            goto label_145734;
        }
    }
    ctx->pc = 0x1456E0u;
    // 0x1456e0: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x1456e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1456e4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1456e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1456e8: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1456e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1456ec: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1456ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1456f0: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1456f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1456f4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1456f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1456f8: 0x94630052  lhu         $v1, 0x52($v1)
    ctx->pc = 0x1456f8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 82)));
    // 0x1456fc: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1456fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x145700: 0x1860000e  blez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x145700u;
    {
        const bool branch_taken_0x145700 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x145700) {
            ctx->pc = 0x14573Cu;
            goto label_14573c;
        }
    }
    ctx->pc = 0x145708u;
    // 0x145708: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x145708u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14570c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x14570cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x145710: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x145710u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x145714: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x145714u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x145718: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x145718u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x14571c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x14571cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x145720: 0x94830052  lhu         $v1, 0x52($a0)
    ctx->pc = 0x145720u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 82)));
    // 0x145724: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x145724u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x145728: 0xa4830052  sh          $v1, 0x52($a0)
    ctx->pc = 0x145728u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 82), (uint16_t)GPR_U32(ctx, 3));
    // 0x14572c: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x14572Cu;
    {
        const bool branch_taken_0x14572c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14572c) {
            ctx->pc = 0x14581Cu;
            goto label_14581c;
        }
    }
    ctx->pc = 0x145734u;
label_145734:
    // 0x145734: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x145734u;
    {
        const bool branch_taken_0x145734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x145734) {
            ctx->pc = 0x14581Cu;
            goto label_14581c;
        }
    }
    ctx->pc = 0x14573Cu;
label_14573c:
    // 0x14573c: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x14573cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x145740: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x145740u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x145744: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x145744u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x145748: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x145748u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x14574c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x14574cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x145750: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x145750u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x145754: 0x94620048  lhu         $v0, 0x48($v1)
    ctx->pc = 0x145754u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
    // 0x145758: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x145758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x14575c: 0xa4620048  sh          $v0, 0x48($v1)
    ctx->pc = 0x14575cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 72), (uint16_t)GPR_U32(ctx, 2));
    // 0x145760: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x145760u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x145764: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x145764u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x145768: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x145768u;
    {
        const bool branch_taken_0x145768 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x145768) {
            ctx->pc = 0x145784u;
            goto label_145784;
        }
    }
    ctx->pc = 0x145770u;
    // 0x145770: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x145770u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x145774: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x145774u;
    SET_GPR_U32(ctx, 31, 0x14577Cu);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x145774u, 0x14577Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14577Cu;
label_14577c:
    // 0x14577c: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x14577Cu;
    {
        const bool branch_taken_0x14577c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14577c) {
            ctx->pc = 0x14581Cu;
            goto label_14581c;
        }
    }
    ctx->pc = 0x145784u;
label_145784:
    // 0x145784: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x145784u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x145788: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x145788u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14578c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x14578cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x145790: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x145790u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x145794: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x145794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x145798: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x145798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14579c: 0x94420048  lhu         $v0, 0x48($v0)
    ctx->pc = 0x14579cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x1457a0: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1457a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1457a4: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1457a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1457a8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1457a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1457ac: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1457acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1457b0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1457b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1457b4: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1457b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1457b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1457b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1457bc: 0x84420058  lh          $v0, 0x58($v0)
    ctx->pc = 0x1457bcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x1457c0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1457c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1457c4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1457c4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1457c8: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x1457c8u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1457cc: 0x0  nop
    ctx->pc = 0x1457ccu;
    // NOP
    // 0x1457d0: 0x0  nop
    ctx->pc = 0x1457d0u;
    // NOP
    // 0x1457d4: 0x1812  mflo        $v1
    ctx->pc = 0x1457d4u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1457d8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1457d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1457dc: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x1457dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1457e0: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1457E0u;
    {
        const bool branch_taken_0x1457e0 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x1457e0) {
            ctx->pc = 0x1457F4u;
            goto label_1457f4;
        }
    }
    ctx->pc = 0x1457E8u;
    // 0x1457e8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1457E8u;
    {
        const bool branch_taken_0x1457e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1457e8) {
            ctx->pc = 0x1457F4u;
            goto label_1457f4;
        }
    }
    ctx->pc = 0x1457F0u;
    // 0x1457f0: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x1457f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_1457f4:
    // 0x1457f4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1457F4u;
    {
        const bool branch_taken_0x1457f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1457f4) {
            ctx->pc = 0x145810u;
            goto label_145810;
        }
    }
    ctx->pc = 0x1457FCu;
    // 0x1457fc: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x1457fcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x145800: 0xc05160c  jal         func_145830
    ctx->pc = 0x145800u;
    SET_GPR_U32(ctx, 31, 0x145808u);
    ctx->pc = 0x145830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145830u, 0x145800u, 0x145808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145808u;
label_145808:
    // 0x145808: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x145808u;
    {
        const bool branch_taken_0x145808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x145808) {
            ctx->pc = 0x14581Cu;
            goto label_14581c;
        }
    }
    ctx->pc = 0x145810u;
label_145810:
    // 0x145810: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x145810u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x145814: 0xc05169c  jal         func_145A70
    ctx->pc = 0x145814u;
    SET_GPR_U32(ctx, 31, 0x14581Cu);
    ctx->pc = 0x145A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145A70u, 0x145814u, 0x14581Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14581Cu;
label_14581c:
    // 0x14581c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x14581cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x145820: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x145820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x145824: 0x3e00008  jr          $ra
    ctx->pc = 0x145824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x145824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14582Cu;
    // 0x14582c: 0x0  nop
    ctx->pc = 0x14582cu;
    // NOP
    ctx->pc = 0x145830u;
}
