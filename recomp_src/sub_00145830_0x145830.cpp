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

// Function: sub_00145830
// Address: 0x145830 - 0x145a70
void sub_00145830_0x145830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00145830_0x145830");
#endif

    switch (ctx->pc) {
        case 0x145868u: goto label_145868;
        case 0x1458a8u: goto label_1458a8;
        case 0x1458d4u: goto label_1458d4;
        case 0x145900u: goto label_145900;
        case 0x1459e0u: goto label_1459e0;
        case 0x145a24u: goto label_145a24;
        case 0x145a54u: goto label_145a54;
        default: break;
    }

    ctx->pc = 0x145830u;

    // 0x145830: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x145830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x145834: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x145834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x145838: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x145838u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x14583c: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x14583cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x145840: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x145840u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x145844: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x145844u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x145848: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x145848u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x14584c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x14584cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x145850: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x145850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x145854: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x145854u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x145858: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x145858u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x14585c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x14585cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x145860: 0xc048dbc  jal         func_1236F0
    ctx->pc = 0x145860u;
    SET_GPR_U32(ctx, 31, 0x145868u);
    ctx->pc = 0x1236F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1236F0u, 0x145860u, 0x145868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145868u;
label_145868:
    // 0x145868: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x145868u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14586c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x14586cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x145870: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x145870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x145874: 0x14830022  bne         $a0, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x145874u;
    {
        const bool branch_taken_0x145874 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x145874) {
            ctx->pc = 0x145900u;
            goto label_145900;
        }
    }
    ctx->pc = 0x14587Cu;
    // 0x14587c: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x14587cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x145880: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x145880u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x145884: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x145884u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x145888: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x145888u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x14588c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x14588cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x145890: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x145890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x145894: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x145894u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x145898: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x145898u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x14589c: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x14589cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1458a0: 0xc048e90  jal         func_123A40
    ctx->pc = 0x1458A0u;
    SET_GPR_U32(ctx, 31, 0x1458A8u);
    ctx->pc = 0x123A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123A40u, 0x1458A0u, 0x1458A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1458A8u;
label_1458a8:
    // 0x1458a8: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1458a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1458ac: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1458acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1458b0: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1458b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1458b4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1458b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1458b8: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1458b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1458bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1458bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1458c0: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x1458c0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1458c4: 0x24050031  addiu       $a1, $zero, 0x31
    ctx->pc = 0x1458c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x1458c8: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1458c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1458cc: 0xc048e90  jal         func_123A40
    ctx->pc = 0x1458CCu;
    SET_GPR_U32(ctx, 31, 0x1458D4u);
    ctx->pc = 0x123A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123A40u, 0x1458CCu, 0x1458D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1458D4u;
label_1458d4:
    // 0x1458d4: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1458d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1458d8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1458d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1458dc: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1458dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1458e0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1458e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1458e4: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1458e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1458e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1458e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1458ec: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x1458ecu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1458f0: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x1458f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1458f4: 0x24060021  addiu       $a2, $zero, 0x21
    ctx->pc = 0x1458f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x1458f8: 0xc048e90  jal         func_123A40
    ctx->pc = 0x1458F8u;
    SET_GPR_U32(ctx, 31, 0x145900u);
    ctx->pc = 0x123A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123A40u, 0x1458F8u, 0x145900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145900u;
label_145900:
    // 0x145900: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x145900u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x145904: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x145904u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x145908: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x145908u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x14590c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x14590cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x145910: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x145910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x145914: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x145914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x145918: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x145918u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14591c: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x14591cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x145920: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x145920u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x145924: 0x1483004b  bne         $a0, $v1, . + 4 + (0x4B << 2)
    ctx->pc = 0x145924u;
    {
        const bool branch_taken_0x145924 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x145924) {
            ctx->pc = 0x145A54u;
            goto label_145a54;
        }
    }
    ctx->pc = 0x14592Cu;
    // 0x14592c: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x14592cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x145930: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x145930u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x145934: 0x1060002f  beqz        $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x145934u;
    {
        const bool branch_taken_0x145934 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x145934) {
            ctx->pc = 0x1459F4u;
            goto label_1459f4;
        }
    }
    ctx->pc = 0x14593Cu;
    // 0x14593c: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x14593cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x145940: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x145940u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x145944: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x145944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x145948: 0x1083002a  beq         $a0, $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x145948u;
    {
        const bool branch_taken_0x145948 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x145948) {
            ctx->pc = 0x1459F4u;
            goto label_1459f4;
        }
    }
    ctx->pc = 0x145950u;
    // 0x145950: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x145950u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x145954: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x145954u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x145958: 0x10600026  beqz        $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x145958u;
    {
        const bool branch_taken_0x145958 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x145958) {
            ctx->pc = 0x1459F4u;
            goto label_1459f4;
        }
    }
    ctx->pc = 0x145960u;
    // 0x145960: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x145960u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x145964: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x145964u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x145968: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x145968u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x14596c: 0x10830021  beq         $a0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x14596Cu;
    {
        const bool branch_taken_0x14596c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x14596c) {
            ctx->pc = 0x1459F4u;
            goto label_1459f4;
        }
    }
    ctx->pc = 0x145974u;
    // 0x145974: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x145974u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x145978: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x145978u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14597c: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x14597cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x145980: 0x1083001c  beq         $a0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x145980u;
    {
        const bool branch_taken_0x145980 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x145980) {
            ctx->pc = 0x1459F4u;
            goto label_1459f4;
        }
    }
    ctx->pc = 0x145988u;
    // 0x145988: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x145988u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14598c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x14598cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x145990: 0x24030027  addiu       $v1, $zero, 0x27
    ctx->pc = 0x145990u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x145994: 0x10830017  beq         $a0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x145994u;
    {
        const bool branch_taken_0x145994 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x145994) {
            ctx->pc = 0x1459F4u;
            goto label_1459f4;
        }
    }
    ctx->pc = 0x14599Cu;
    // 0x14599c: 0x93838820  lbu         $v1, -0x77E0($gp)
    ctx->pc = 0x14599cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936608)));
    // 0x1459a0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1459a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1459a4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1459a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1459a8: 0x1083002a  beq         $a0, $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x1459A8u;
    {
        const bool branch_taken_0x1459a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1459a8) {
            ctx->pc = 0x145A54u;
            goto label_145a54;
        }
    }
    ctx->pc = 0x1459B0u;
    // 0x1459b0: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1459b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1459b4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1459b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1459b8: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1459b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1459bc: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1459bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1459c0: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1459c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1459c4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1459c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1459c8: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x1459c8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1459cc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1459ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1459d0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1459d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1459d4: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1459d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1459d8: 0xc048d9c  jal         func_123670
    ctx->pc = 0x1459D8u;
    SET_GPR_U32(ctx, 31, 0x1459E0u);
    ctx->pc = 0x123670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123670u, 0x1459D8u, 0x1459E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1459E0u;
label_1459e0:
    // 0x1459e0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1459E0u;
    {
        const bool branch_taken_0x1459e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1459e0) {
            ctx->pc = 0x1459F4u;
            goto label_1459f4;
        }
    }
    ctx->pc = 0x1459E8u;
    // 0x1459e8: 0x93828820  lbu         $v0, -0x77E0($gp)
    ctx->pc = 0x1459e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936608)));
    // 0x1459ec: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1459ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1459f0: 0xa3828820  sb          $v0, -0x77E0($gp)
    ctx->pc = 0x1459f0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936608), (uint8_t)GPR_U32(ctx, 2));
label_1459f4:
    // 0x1459f4: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1459f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1459f8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1459f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1459fc: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1459fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x145a00: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x145a00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x145a04: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x145a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x145a08: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x145a08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x145a0c: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x145a0cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x145a10: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x145a10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x145a14: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x145a14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x145a18: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x145a18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x145a1c: 0xc048dbc  jal         func_1236F0
    ctx->pc = 0x145A1Cu;
    SET_GPR_U32(ctx, 31, 0x145A24u);
    ctx->pc = 0x1236F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1236F0u, 0x145A1Cu, 0x145A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145A24u;
label_145a24:
    // 0x145a24: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x145a24u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x145a28: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x145a28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x145a2c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x145a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x145a30: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x145a30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x145a34: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x145a34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x145a38: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x145a38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x145a3c: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x145a3cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x145a40: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x145a40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x145a44: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x145a44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x145a48: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x145a48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x145a4c: 0xc048dbc  jal         func_1236F0
    ctx->pc = 0x145A4Cu;
    SET_GPR_U32(ctx, 31, 0x145A54u);
    ctx->pc = 0x1236F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1236F0u, 0x145A4Cu, 0x145A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145A54u;
label_145a54:
    // 0x145a54: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x145a54u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x145a58: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x145a58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x145a5c: 0x3e00008  jr          $ra
    ctx->pc = 0x145A5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x145A5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x145A64u;
    // 0x145a64: 0x0  nop
    ctx->pc = 0x145a64u;
    // NOP
    // 0x145a68: 0x0  nop
    ctx->pc = 0x145a68u;
    // NOP
    // 0x145a6c: 0x0  nop
    ctx->pc = 0x145a6cu;
    // NOP
    ctx->pc = 0x145a70u;
}
