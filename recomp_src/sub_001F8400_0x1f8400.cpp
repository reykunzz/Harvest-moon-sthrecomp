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

// Function: sub_001F8400
// Address: 0x1f8400 - 0x1f9340
void sub_001F8400_0x1f8400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F8400_0x1f8400");
#endif

    switch (ctx->pc) {
        case 0x1f8468u: goto label_1f8468;
        case 0x1f8484u: goto label_1f8484;
        case 0x1f8490u: goto label_1f8490;
        case 0x1f84c8u: goto label_1f84c8;
        case 0x1f84e0u: goto label_1f84e0;
        case 0x1f8528u: goto label_1f8528;
        case 0x1f8538u: goto label_1f8538;
        case 0x1f8550u: goto label_1f8550;
        case 0x1f8568u: goto label_1f8568;
        case 0x1f8574u: goto label_1f8574;
        case 0x1f85b0u: goto label_1f85b0;
        case 0x1f85bcu: goto label_1f85bc;
        case 0x1f85fcu: goto label_1f85fc;
        case 0x1f8610u: goto label_1f8610;
        case 0x1f8638u: goto label_1f8638;
        case 0x1f8664u: goto label_1f8664;
        case 0x1f8678u: goto label_1f8678;
        case 0x1f86a0u: goto label_1f86a0;
        case 0x1f86acu: goto label_1f86ac;
        case 0x1f86e4u: goto label_1f86e4;
        case 0x1f86fcu: goto label_1f86fc;
        case 0x1f870cu: goto label_1f870c;
        case 0x1f8724u: goto label_1f8724;
        case 0x1f8734u: goto label_1f8734;
        case 0x1f8740u: goto label_1f8740;
        case 0x1f87a4u: goto label_1f87a4;
        case 0x1f87e0u: goto label_1f87e0;
        case 0x1f87f4u: goto label_1f87f4;
        case 0x1f8800u: goto label_1f8800;
        case 0x1f880cu: goto label_1f880c;
        case 0x1f8820u: goto label_1f8820;
        case 0x1f885cu: goto label_1f885c;
        case 0x1f88b0u: goto label_1f88b0;
        case 0x1f88c0u: goto label_1f88c0;
        case 0x1f88d4u: goto label_1f88d4;
        case 0x1f88e8u: goto label_1f88e8;
        case 0x1f8904u: goto label_1f8904;
        case 0x1f8910u: goto label_1f8910;
        case 0x1f8940u: goto label_1f8940;
        case 0x1f8980u: goto label_1f8980;
        case 0x1f89c0u: goto label_1f89c0;
        case 0x1f89d4u: goto label_1f89d4;
        case 0x1f8a04u: goto label_1f8a04;
        case 0x1f8a24u: goto label_1f8a24;
        case 0x1f8a3cu: goto label_1f8a3c;
        case 0x1f8a4cu: goto label_1f8a4c;
        case 0x1f8a64u: goto label_1f8a64;
        case 0x1f8a7cu: goto label_1f8a7c;
        case 0x1f8a8cu: goto label_1f8a8c;
        case 0x1f8aa4u: goto label_1f8aa4;
        case 0x1f8abcu: goto label_1f8abc;
        case 0x1f8adcu: goto label_1f8adc;
        case 0x1f8b40u: goto label_1f8b40;
        case 0x1f8b4cu: goto label_1f8b4c;
        case 0x1f8b88u: goto label_1f8b88;
        case 0x1f8bb4u: goto label_1f8bb4;
        case 0x1f8bf4u: goto label_1f8bf4;
        case 0x1f8c1cu: goto label_1f8c1c;
        case 0x1f8c28u: goto label_1f8c28;
        case 0x1f8c68u: goto label_1f8c68;
        case 0x1f8c94u: goto label_1f8c94;
        case 0x1f8cd4u: goto label_1f8cd4;
        case 0x1f8cfcu: goto label_1f8cfc;
        case 0x1f8d0cu: goto label_1f8d0c;
        case 0x1f8d4cu: goto label_1f8d4c;
        case 0x1f8d78u: goto label_1f8d78;
        case 0x1f8db8u: goto label_1f8db8;
        case 0x1f8de0u: goto label_1f8de0;
        case 0x1f8decu: goto label_1f8dec;
        case 0x1f8e2cu: goto label_1f8e2c;
        case 0x1f8e58u: goto label_1f8e58;
        case 0x1f8e98u: goto label_1f8e98;
        case 0x1f8ec0u: goto label_1f8ec0;
        case 0x1f8eccu: goto label_1f8ecc;
        case 0x1f8f0cu: goto label_1f8f0c;
        case 0x1f8f38u: goto label_1f8f38;
        case 0x1f8f74u: goto label_1f8f74;
        case 0x1f8f9cu: goto label_1f8f9c;
        case 0x1f8fbcu: goto label_1f8fbc;
        case 0x1f8fdcu: goto label_1f8fdc;
        case 0x1f9040u: goto label_1f9040;
        case 0x1f9050u: goto label_1f9050;
        case 0x1f9090u: goto label_1f9090;
        case 0x1f90b0u: goto label_1f90b0;
        case 0x1f90bcu: goto label_1f90bc;
        case 0x1f90f8u: goto label_1f90f8;
        case 0x1f9118u: goto label_1f9118;
        case 0x1f9138u: goto label_1f9138;
        case 0x1f9158u: goto label_1f9158;
        case 0x1f9178u: goto label_1f9178;
        case 0x1f9198u: goto label_1f9198;
        case 0x1f91b8u: goto label_1f91b8;
        case 0x1f91d8u: goto label_1f91d8;
        case 0x1f91f8u: goto label_1f91f8;
        case 0x1f9218u: goto label_1f9218;
        case 0x1f922cu: goto label_1f922c;
        case 0x1f9268u: goto label_1f9268;
        case 0x1f9298u: goto label_1f9298;
        case 0x1f92d0u: goto label_1f92d0;
        case 0x1f92fcu: goto label_1f92fc;
        default: break;
    }

    ctx->pc = 0x1f8400u;

    // 0x1f8400: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x1f8400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x1f8404: 0x7fbf0090  sq          $ra, 0x90($sp)
    ctx->pc = 0x1f8404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 31));
    // 0x1f8408: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1f8408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1f840c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1f840cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1f8410: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1f8410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1f8414: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1f8414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1f8418: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1f8418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1f841c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1f841cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1f8420: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1f8420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1f8424: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f8424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f8428: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f8428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f842c: 0xa7a40100  sh          $a0, 0x100($sp)
    ctx->pc = 0x1f842cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 256), (uint16_t)GPR_U32(ctx, 4));
    // 0x1f8430: 0xa7a50108  sh          $a1, 0x108($sp)
    ctx->pc = 0x1f8430u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 264), (uint16_t)GPR_U32(ctx, 5));
    // 0x1f8434: 0x97a30100  lhu         $v1, 0x100($sp)
    ctx->pc = 0x1f8434u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1f8438: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1f8438u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1f843c: 0x2064fff2  addi        $a0, $v1, -0xE
    ctx->pc = 0x1f843cu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)4294967282, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 4, (int32_t)tmp); }
    // 0x1f8440: 0x2c81000a  sltiu       $at, $a0, 0xA
    ctx->pc = 0x1f8440u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x1f8444: 0x102003ad  beqz        $at, . + 4 + (0x3AD << 2)
    ctx->pc = 0x1F8444u;
    {
        const bool branch_taken_0x1f8444 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8444) {
            ctx->pc = 0x1F92FCu;
            goto label_1f92fc;
        }
    }
    ctx->pc = 0x1F844Cu;
    // 0x1f844c: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1f844cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1f8450: 0x246366f0  addiu       $v1, $v1, 0x66F0
    ctx->pc = 0x1f8450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 26352));
    // 0x1f8454: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1f8454u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1f8458: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1f8458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1f845c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1f845cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1f8460: 0x600008  jr          $v1
    ctx->pc = 0x1F8460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1F8468u: goto label_1f8468;
            case 0x1F84E0u: goto label_1f84e0;
            case 0x1F8678u: goto label_1f8678;
            case 0x1F88E8u: goto label_1f88e8;
            case 0x1F89D4u: goto label_1f89d4;
            case 0x1F8ABCu: goto label_1f8abc;
            case 0x1F8FDCu: goto label_1f8fdc;
            case 0x1F92FCu: goto label_1f92fc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F8460u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1F8468u;
label_1f8468:
    // 0x1f8468: 0x97a30108  lhu         $v1, 0x108($sp)
    ctx->pc = 0x1f8468u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x1f846c: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x1f846cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1f8470: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x1f8470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1f8474: 0x10a30003  beq         $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F8474u;
    {
        const bool branch_taken_0x1f8474 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f8474) {
            ctx->pc = 0x1F8484u;
            goto label_1f8484;
        }
    }
    ctx->pc = 0x1F847Cu;
    // 0x1f847c: 0x100003a1  b           . + 4 + (0x3A1 << 2)
    ctx->pc = 0x1F847Cu;
    {
        const bool branch_taken_0x1f847c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f847c) {
            ctx->pc = 0x1F9304u;
            goto label_1f9304;
        }
    }
    ctx->pc = 0x1F8484u;
label_1f8484:
    // 0x1f8484: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1f8484u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f8488: 0xc050610  jal         func_141840
    ctx->pc = 0x1F8488u;
    SET_GPR_U32(ctx, 31, 0x1F8490u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1F8488u, 0x1F8490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8490u;
label_1f8490:
    // 0x1f8490: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1f8490u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f8494: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1f8494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1f8498: 0x32840  sll         $a1, $v1, 1
    ctx->pc = 0x1f8498u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f849c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1f849cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1f84a0: 0x24649e30  addiu       $a0, $v1, -0x61D0
    ctx->pc = 0x1f84a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942256));
    // 0x1f84a4: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x1f84a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1f84a8: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1f84a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1f84ac: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1f84acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1f84b0: 0x28830032  slti        $v1, $a0, 0x32
    ctx->pc = 0x1f84b0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x1f84b4: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F84B4u;
    {
        const bool branch_taken_0x1f84b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f84b4) {
            ctx->pc = 0x1F84C8u;
            goto label_1f84c8;
        }
    }
    ctx->pc = 0x1F84BCu;
    // 0x1f84bc: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1f84bcu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1f84c0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F84C0u;
    {
        const bool branch_taken_0x1f84c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f84c0) {
            ctx->pc = 0x1F84CCu;
            goto label_1f84cc;
        }
    }
    ctx->pc = 0x1F84C8u;
label_1f84c8:
    // 0x1f84c8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1f84c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f84cc:
    // 0x1f84cc: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x1f84ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x1f84d0: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x1f84d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x1f84d4: 0xa423dc7e  sh          $v1, -0x2382($at)
    ctx->pc = 0x1f84d4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x80DC7Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x80DC7Eu, _value); } while (0);
    // 0x1f84d8: 0x1000038a  b           . + 4 + (0x38A << 2)
    ctx->pc = 0x1F84D8u;
    {
        const bool branch_taken_0x1f84d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f84d8) {
            ctx->pc = 0x1F9304u;
            goto label_1f9304;
        }
    }
    ctx->pc = 0x1F84E0u;
label_1f84e0:
    // 0x1f84e0: 0x97a50108  lhu         $a1, 0x108($sp)
    ctx->pc = 0x1f84e0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x1f84e4: 0x30a4ffff  andi        $a0, $a1, 0xFFFF
    ctx->pc = 0x1f84e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1f84e8: 0x2403002a  addiu       $v1, $zero, 0x2A
    ctx->pc = 0x1f84e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x1f84ec: 0x10830048  beq         $a0, $v1, . + 4 + (0x48 << 2)
    ctx->pc = 0x1F84ECu;
    {
        const bool branch_taken_0x1f84ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f84ec) {
            ctx->pc = 0x1F8610u;
            goto label_1f8610;
        }
    }
    ctx->pc = 0x1F84F4u;
    // 0x1f84f4: 0x24030027  addiu       $v1, $zero, 0x27
    ctx->pc = 0x1f84f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x1f84f8: 0x1083001b  beq         $a0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x1F84F8u;
    {
        const bool branch_taken_0x1f84f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f84f8) {
            ctx->pc = 0x1F8568u;
            goto label_1f8568;
        }
    }
    ctx->pc = 0x1F8500u;
    // 0x1f8500: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x1f8500u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1f8504: 0x1083037f  beq         $a0, $v1, . + 4 + (0x37F << 2)
    ctx->pc = 0x1F8504u;
    {
        const bool branch_taken_0x1f8504 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f8504) {
            ctx->pc = 0x1F9304u;
            goto label_1f9304;
        }
    }
    ctx->pc = 0x1F850Cu;
    // 0x1f850c: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x1f850cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1f8510: 0x1083037c  beq         $a0, $v1, . + 4 + (0x37C << 2)
    ctx->pc = 0x1F8510u;
    {
        const bool branch_taken_0x1f8510 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f8510) {
            ctx->pc = 0x1F9304u;
            goto label_1f9304;
        }
    }
    ctx->pc = 0x1F8518u;
    // 0x1f8518: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F8518u;
    {
        const bool branch_taken_0x1f8518 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8518) {
            ctx->pc = 0x1F8528u;
            goto label_1f8528;
        }
    }
    ctx->pc = 0x1F8520u;
    // 0x1f8520: 0x10000378  b           . + 4 + (0x378 << 2)
    ctx->pc = 0x1F8520u;
    {
        const bool branch_taken_0x1f8520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8520) {
            ctx->pc = 0x1F9304u;
            goto label_1f9304;
        }
    }
    ctx->pc = 0x1F8528u;
label_1f8528:
    // 0x1f8528: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1f8528u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1f852c: 0x240500b1  addiu       $a1, $zero, 0xB1
    ctx->pc = 0x1f852cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 177));
    // 0x1f8530: 0xc052598  jal         func_149660
    ctx->pc = 0x1F8530u;
    SET_GPR_U32(ctx, 31, 0x1F8538u);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x1F8530u, 0x1F8538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8538u;
label_1f8538:
    // 0x1f8538: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1f8538u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1f853c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F853Cu;
    {
        const bool branch_taken_0x1f853c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f853c) {
            ctx->pc = 0x1F8550u;
            goto label_1f8550;
        }
    }
    ctx->pc = 0x1F8544u;
    // 0x1f8544: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x1f8544u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1f8548: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F8548u;
    {
        const bool branch_taken_0x1f8548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8548) {
            ctx->pc = 0x1F8554u;
            goto label_1f8554;
        }
    }
    ctx->pc = 0x1F8550u;
label_1f8550:
    // 0x1f8550: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1f8550u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f8554:
    // 0x1f8554: 0x3243ffff  andi        $v1, $s2, 0xFFFF
    ctx->pc = 0x1f8554u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x1f8558: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x1f8558u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x1f855c: 0xa423dc7e  sh          $v1, -0x2382($at)
    ctx->pc = 0x1f855cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x80DC7Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x80DC7Eu, _value); } while (0);
    // 0x1f8560: 0x10000368  b           . + 4 + (0x368 << 2)
    ctx->pc = 0x1F8560u;
    {
        const bool branch_taken_0x1f8560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8560) {
            ctx->pc = 0x1F9304u;
            goto label_1f9304;
        }
    }
    ctx->pc = 0x1F8568u;
label_1f8568:
    // 0x1f8568: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1f8568u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f856c: 0xc050610  jal         func_141840
    ctx->pc = 0x1F856Cu;
    SET_GPR_U32(ctx, 31, 0x1F8574u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1F856Cu, 0x1F8574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8574u;
label_1f8574:
    // 0x1f8574: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1f8574u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f8578: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1f8578u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1f857c: 0x32840  sll         $a1, $v1, 1
    ctx->pc = 0x1f857cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f8580: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1f8580u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1f8584: 0x24839e30  addiu       $v1, $a0, -0x61D0
    ctx->pc = 0x1f8584u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942256));
    // 0x1f8588: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1f8588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1f858c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1f858cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1f8590: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1f8590u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1f8594: 0x286300b4  slti        $v1, $v1, 0xB4
    ctx->pc = 0x1f8594u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)180) ? 1 : 0);
    // 0x1f8598: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F8598u;
    {
        const bool branch_taken_0x1f8598 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f8598) {
            ctx->pc = 0x1F85B0u;
            goto label_1f85b0;
        }
    }
    ctx->pc = 0x1F85A0u;
    // 0x1f85a0: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x1f85a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x1f85a4: 0xa420dc7e  sh          $zero, -0x2382($at)
    ctx->pc = 0x1f85a4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x80DC7Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x80DC7Eu, _value); } while (0);
    // 0x1f85a8: 0x10000356  b           . + 4 + (0x356 << 2)
    ctx->pc = 0x1F85A8u;
    {
        const bool branch_taken_0x1f85a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f85a8) {
            ctx->pc = 0x1F9304u;
            goto label_1f9304;
        }
    }
    ctx->pc = 0x1F85B0u;
label_1f85b0:
    // 0x1f85b0: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x1f85b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1f85b4: 0xc050610  jal         func_141840
    ctx->pc = 0x1F85B4u;
    SET_GPR_U32(ctx, 31, 0x1F85BCu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1F85B4u, 0x1F85BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F85BCu;
label_1f85bc:
    // 0x1f85bc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1f85bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f85c0: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x1f85c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1f85c4: 0x32840  sll         $a1, $v1, 1
    ctx->pc = 0x1f85c4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f85c8: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1f85c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1f85cc: 0x24839e30  addiu       $v1, $a0, -0x61D0
    ctx->pc = 0x1f85ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942256));
    // 0x1f85d0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1f85d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1f85d4: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1f85d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1f85d8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1f85d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1f85dc: 0x28830096  slti        $v1, $a0, 0x96
    ctx->pc = 0x1f85dcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)150) ? 1 : 0);
    // 0x1f85e0: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F85E0u;
    {
        const bool branch_taken_0x1f85e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f85e0) {
            ctx->pc = 0x1F85FCu;
            goto label_1f85fc;
        }
    }
    ctx->pc = 0x1F85E8u;
    // 0x1f85e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f85e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f85ec: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x1f85ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x1f85f0: 0xa423dc7e  sh          $v1, -0x2382($at)
    ctx->pc = 0x1f85f0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x80DC7Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x80DC7Eu, _value); } while (0);
    // 0x1f85f4: 0x10000343  b           . + 4 + (0x343 << 2)
    ctx->pc = 0x1F85F4u;
    {
        const bool branch_taken_0x1f85f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f85f4) {
            ctx->pc = 0x1F9304u;
            goto label_1f9304;
        }
    }
    ctx->pc = 0x1F85FCu;
label_1f85fc:
    // 0x1f85fc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1f85fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f8600: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x1f8600u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x1f8604: 0xa423dc7e  sh          $v1, -0x2382($at)
    ctx->pc = 0x1f8604u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x80DC7Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x80DC7Eu, _value); } while (0);
    // 0x1f8608: 0x1000033e  b           . + 4 + (0x33E << 2)
    ctx->pc = 0x1F8608u;
    {
        const bool branch_taken_0x1f8608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8608) {
            ctx->pc = 0x1F9304u;
            goto label_1f9304;
        }
    }
    ctx->pc = 0x1F8610u;
label_1f8610:
    // 0x1f8610: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1f8610u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1f8614: 0x90239fc8  lbu         $v1, -0x6038($at)
    ctx->pc = 0x1f8614u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FC8u));
    // 0x1f8618: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1f8618u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1f861c: 0x286300c8  slti        $v1, $v1, 0xC8
    ctx->pc = 0x1f861cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)200) ? 1 : 0);
    // 0x1f8620: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F8620u;
    {
        const bool branch_taken_0x1f8620 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f8620) {
            ctx->pc = 0x1F8638u;
            goto label_1f8638;
        }
    }
    ctx->pc = 0x1F8628u;
    // 0x1f8628: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x1f8628u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x1f862c: 0xa420dc7e  sh          $zero, -0x2382($at)
    ctx->pc = 0x1f862cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x80DC7Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x80DC7Eu, _value); } while (0);
    // 0x1f8630: 0x10000334  b           . + 4 + (0x334 << 2)
    ctx->pc = 0x1F8630u;
    {
        const bool branch_taken_0x1f8630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8630) {
            ctx->pc = 0x1F9304u;
            goto label_1f9304;
        }
    }
    ctx->pc = 0x1F8638u;
label_1f8638:
    // 0x1f8638: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1f8638u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1f863c: 0x90239fc8  lbu         $v1, -0x6038($at)
    ctx->pc = 0x1f863cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FC8u));
    // 0x1f8640: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1f8640u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1f8644: 0x28810097  slti        $at, $a0, 0x97
    ctx->pc = 0x1f8644u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)151) ? 1 : 0);
    // 0x1f8648: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F8648u;
    {
        const bool branch_taken_0x1f8648 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8648) {
            ctx->pc = 0x1F8664u;
            goto label_1f8664;
        }
    }
    ctx->pc = 0x1F8650u;
    // 0x1f8650: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1f8650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f8654: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x1f8654u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x1f8658: 0xa423dc7e  sh          $v1, -0x2382($at)
    ctx->pc = 0x1f8658u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x80DC7Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x80DC7Eu, _value); } while (0);
    // 0x1f865c: 0x10000329  b           . + 4 + (0x329 << 2)
    ctx->pc = 0x1F865Cu;
    {
        const bool branch_taken_0x1f865c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f865c) {
            ctx->pc = 0x1F9304u;
            goto label_1f9304;
        }
    }
    ctx->pc = 0x1F8664u;
label_1f8664:
    // 0x1f8664: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f8664u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f8668: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x1f8668u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x1f866c: 0xa423dc7e  sh          $v1, -0x2382($at)
    ctx->pc = 0x1f866cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x80DC7Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x80DC7Eu, _value); } while (0);
    // 0x1f8670: 0x10000324  b           . + 4 + (0x324 << 2)
    ctx->pc = 0x1F8670u;
    {
        const bool branch_taken_0x1f8670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8670) {
            ctx->pc = 0x1F9304u;
            goto label_1f9304;
        }
    }
    ctx->pc = 0x1F8678u;
label_1f8678:
    // 0x1f8678: 0x97a40108  lhu         $a0, 0x108($sp)
    ctx->pc = 0x1f8678u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x1f867c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1f867cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1f8680: 0x24030027  addiu       $v1, $zero, 0x27
    ctx->pc = 0x1f8680u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x1f8684: 0x1083001d  beq         $a0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x1F8684u;
    {
        const bool branch_taken_0x1f8684 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f8684) {
            ctx->pc = 0x1F86FCu;
            goto label_1f86fc;
        }
    }
    ctx->pc = 0x1F868Cu;
    // 0x1f868c: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x1f868cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x1f8690: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F8690u;
    {
        const bool branch_taken_0x1f8690 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f8690) {
            ctx->pc = 0x1F86A0u;
            goto label_1f86a0;
        }
    }
    ctx->pc = 0x1F8698u;
    // 0x1f8698: 0x1000031a  b           . + 4 + (0x31A << 2)
    ctx->pc = 0x1F8698u;
    {
        const bool branch_taken_0x1f8698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8698) {
            ctx->pc = 0x1F9304u;
            goto label_1f9304;
        }
    }
    ctx->pc = 0x1F86A0u;
label_1f86a0:
    // 0x1f86a0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1f86a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f86a4: 0xc050610  jal         func_141840
    ctx->pc = 0x1F86A4u;
    SET_GPR_U32(ctx, 31, 0x1F86ACu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1F86A4u, 0x1F86ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F86ACu;
label_1f86ac:
    // 0x1f86ac: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1f86acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f86b0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1f86b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1f86b4: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x1f86b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f86b8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1f86b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1f86bc: 0x24639e30  addiu       $v1, $v1, -0x61D0
    ctx->pc = 0x1f86bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942256));
    // 0x1f86c0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f86c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f86c4: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x1f86c4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1f86c8: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1f86c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1f86cc: 0x28610033  slti        $at, $v1, 0x33
    ctx->pc = 0x1f86ccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)51) ? 1 : 0);
    // 0x1f86d0: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F86D0u;
    {
        const bool branch_taken_0x1f86d0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f86d0) {
            ctx->pc = 0x1F86E4u;
            goto label_1f86e4;
        }
    }
    ctx->pc = 0x1F86D8u;
    // 0x1f86d8: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x1f86d8u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1f86dc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F86DCu;
    {
        const bool branch_taken_0x1f86dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f86dc) {
            ctx->pc = 0x1F86E8u;
            goto label_1f86e8;
        }
    }
    ctx->pc = 0x1F86E4u;
label_1f86e4:
    // 0x1f86e4: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x1f86e4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f86e8:
    // 0x1f86e8: 0x3264ffff  andi        $a0, $s3, 0xFFFF
    ctx->pc = 0x1f86e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x1f86ec: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x1f86ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x1f86f0: 0xa424dc7e  sh          $a0, -0x2382($at)
    ctx->pc = 0x1f86f0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x80DC7Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x80DC7Eu, _value); } while (0);
    // 0x1f86f4: 0x10000303  b           . + 4 + (0x303 << 2)
    ctx->pc = 0x1F86F4u;
    {
        const bool branch_taken_0x1f86f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f86f4) {
            ctx->pc = 0x1F9304u;
            goto label_1f9304;
        }
    }
    ctx->pc = 0x1F86FCu;
label_1f86fc:
    // 0x1f86fc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1f86fcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1f8700: 0x24050067  addiu       $a1, $zero, 0x67
    ctx->pc = 0x1f8700u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
    // 0x1f8704: 0xc052598  jal         func_149660
    ctx->pc = 0x1F8704u;
    SET_GPR_U32(ctx, 31, 0x1F870Cu);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x1F8704u, 0x1F870Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F870Cu;
label_1f870c:
    // 0x1f870c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1f870cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1f8710: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F8710u;
    {
        const bool branch_taken_0x1f8710 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8710) {
            ctx->pc = 0x1F8734u;
            goto label_1f8734;
        }
    }
    ctx->pc = 0x1F8718u;
    // 0x1f8718: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x1f8718u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1f871c: 0xc07de00  jal         func_1F7800
    ctx->pc = 0x1F871Cu;
    SET_GPR_U32(ctx, 31, 0x1F8724u);
    ctx->pc = 0x1F7800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7800u, 0x1F871Cu, 0x1F8724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8724u;
label_1f8724:
    // 0x1f8724: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1f8724u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1f8728: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1f8728u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1f872c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1F872Cu;
    {
        const bool branch_taken_0x1f872c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f872c) {
            ctx->pc = 0x1F8748u;
            goto label_1f8748;
        }
    }
    ctx->pc = 0x1F8734u;
label_1f8734:
    // 0x1f8734: 0x2404001f  addiu       $a0, $zero, 0x1F
    ctx->pc = 0x1f8734u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1f8738: 0xc07de00  jal         func_1F7800
    ctx->pc = 0x1F8738u;
    SET_GPR_U32(ctx, 31, 0x1F8740u);
    ctx->pc = 0x1F7800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7800u, 0x1F8738u, 0x1F8740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8740u;
label_1f8740:
    // 0x1f8740: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1f8740u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1f8744: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1f8744u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1f8748:
    // 0x1f8748: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1f8748u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1f874c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f874cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f8750: 0x10830011  beq         $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1F8750u;
    {
        const bool branch_taken_0x1f8750 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f8750) {
            ctx->pc = 0x1F8798u;
            goto label_1f8798;
        }
    }
    ctx->pc = 0x1F8758u;
    // 0x1f8758: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1f8758u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1f875c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1f875cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f8760: 0x1083000d  beq         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1F8760u;
    {
        const bool branch_taken_0x1f8760 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f8760) {
            ctx->pc = 0x1F8798u;
            goto label_1f8798;
        }
    }
    ctx->pc = 0x1F8768u;
    // 0x1f8768: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1f8768u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1f876c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1f876cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f8770: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F8770u;
    {
        const bool branch_taken_0x1f8770 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f8770) {
            ctx->pc = 0x1F8798u;
            goto label_1f8798;
        }
    }
    ctx->pc = 0x1F8778u;
    // 0x1f8778: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1f8778u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1f877c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1f877cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1f8780: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F8780u;
    {
        const bool branch_taken_0x1f8780 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f8780) {
            ctx->pc = 0x1F8798u;
            goto label_1f8798;
        }
    }
    ctx->pc = 0x1F8788u;
    // 0x1f8788: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1f8788u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1f878c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1f878cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1f8790: 0x14830035  bne         $a0, $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x1F8790u;
    {
        const bool branch_taken_0x1f8790 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1f8790) {
            ctx->pc = 0x1F8868u;
            goto label_1f8868;
        }
    }
    ctx->pc = 0x1F8798u;
label_1f8798:
    // 0x1f8798: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1f8798u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1f879c: 0xc050610  jal         func_141840
    ctx->pc = 0x1F879Cu;
    SET_GPR_U32(ctx, 31, 0x1F87A4u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1F879Cu, 0x1F87A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F87A4u;
label_1f87a4:
    // 0x1f87a4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1f87a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f87a8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1f87a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1f87ac: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x1f87acu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f87b0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1f87b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1f87b4: 0x24639e30  addiu       $v1, $v1, -0x61D0
    ctx->pc = 0x1f87b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942256));
    // 0x1f87b8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f87b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f87bc: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1f87bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1f87c0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1f87c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1f87c4: 0x28610064  slti        $at, $v1, 0x64
    ctx->pc = 0x1f87c4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x1f87c8: 0x10200027  beqz        $at, . + 4 + (0x27 << 2)
    ctx->pc = 0x1F87C8u;
    {
        const bool branch_taken_0x1f87c8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f87c8) {
            ctx->pc = 0x1F8868u;
            goto label_1f8868;
        }
    }
    ctx->pc = 0x1F87D0u;
    // 0x1f87d0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1f87d0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1f87d4: 0x24050067  addiu       $a1, $zero, 0x67
    ctx->pc = 0x1f87d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
    // 0x1f87d8: 0xc052598  jal         func_149660
    ctx->pc = 0x1F87D8u;
    SET_GPR_U32(ctx, 31, 0x1F87E0u);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x1F87D8u, 0x1F87E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F87E0u;
label_1f87e0:
    // 0x1f87e0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F87E0u;
    {
        const bool branch_taken_0x1f87e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f87e0) {
            ctx->pc = 0x1F8800u;
            goto label_1f8800;
        }
    }
    ctx->pc = 0x1F87E8u;
    // 0x1f87e8: 0x240401fe  addiu       $a0, $zero, 0x1FE
    ctx->pc = 0x1f87e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 510));
    // 0x1f87ec: 0xc07de00  jal         func_1F7800
    ctx->pc = 0x1F87ECu;
    SET_GPR_U32(ctx, 31, 0x1F87F4u);
    ctx->pc = 0x1F7800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7800u, 0x1F87ECu, 0x1F87F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F87F4u;
label_1f87f4:
    // 0x1f87f4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1f87f4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f87f8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1F87F8u;
    {
        const bool branch_taken_0x1f87f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f87f8) {
            ctx->pc = 0x1F8814u;
            goto label_1f8814;
        }
    }
    ctx->pc = 0x1F8800u;
label_1f8800:
    // 0x1f8800: 0x240401ff  addiu       $a0, $zero, 0x1FF
    ctx->pc = 0x1f8800u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1f8804: 0xc07de00  jal         func_1F7800
    ctx->pc = 0x1F8804u;
    SET_GPR_U32(ctx, 31, 0x1F880Cu);
    ctx->pc = 0x1F7800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7800u, 0x1F8804u, 0x1F880Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F880Cu;
label_1f880c:
    // 0x1f880c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1f880cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1f8810: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x1f8810u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_1f8814:
    // 0x1f8814: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1f8814u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1f8818: 0xc050610  jal         func_141840
    ctx->pc = 0x1F8818u;
    SET_GPR_U32(ctx, 31, 0x1F8820u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1F8818u, 0x1F8820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8820u;
label_1f8820:
    // 0x1f8820: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1f8820u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1f8824: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1f8824u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1f8828: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1f8828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1f882c: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x1f882cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f8830: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1f8830u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1f8834: 0x24639e30  addiu       $v1, $v1, -0x61D0
    ctx->pc = 0x1f8834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942256));
    // 0x1f8838: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1f8838u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f883c: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x1f883cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1f8840: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1f8840u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1f8844: 0x28610032  slti        $at, $v1, 0x32
    ctx->pc = 0x1f8844u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x1f8848: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F8848u;
    {
        const bool branch_taken_0x1f8848 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8848) {
            ctx->pc = 0x1F885Cu;
            goto label_1f885c;
        }
    }
    ctx->pc = 0x1F8850u;
    // 0x1f8850: 0x7000a628  paddub      $s4, $zero, $zero
    ctx->pc = 0x1f8850u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1f8854: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F8854u;
    {
        const bool branch_taken_0x1f8854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8854) {
            ctx->pc = 0x1F8860u;
            goto label_1f8860;
        }
    }
    ctx->pc = 0x1F885Cu;
label_1f885c:
    // 0x1f885c: 0x321400ff  andi        $s4, $s0, 0xFF
    ctx->pc = 0x1f885cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1f8860:
    // 0x1f8860: 0x328300ff  andi        $v1, $s4, 0xFF
    ctx->pc = 0x1f8860u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x1f8864: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1f8864u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1f8868:
    // 0x1f8868: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1f8868u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1f886c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1f886cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1f8870: 0x10830013  beq         $a0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1F8870u;
    {
        const bool branch_taken_0x1f8870 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f8870) {
            ctx->pc = 0x1F88C0u;
            goto label_1f88c0;
        }
    }
    ctx->pc = 0x1F8878u;
    // 0x1f8878: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1f8878u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f887c: 0x10830010  beq         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1F887Cu;
    {
        const bool branch_taken_0x1f887c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f887c) {
            ctx->pc = 0x1F88C0u;
            goto label_1f88c0;
        }
    }
    ctx->pc = 0x1F8884u;
    // 0x1f8884: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1f8884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f8888: 0x1083000d  beq         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1F8888u;
    {
        const bool branch_taken_0x1f8888 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f8888) {
            ctx->pc = 0x1F88C0u;
            goto label_1f88c0;
        }
    }
    ctx->pc = 0x1F8890u;
    // 0x1f8890: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1f8890u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f8894: 0x1085000a  beq         $a0, $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x1F8894u;
    {
        const bool branch_taken_0x1f8894 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x1f8894) {
            ctx->pc = 0x1F88C0u;
            goto label_1f88c0;
        }
    }
    ctx->pc = 0x1F889Cu;
    // 0x1f889c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1f889cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1f88a0: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F88A0u;
    {
        const bool branch_taken_0x1f88a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f88a0) {
            ctx->pc = 0x1F88B0u;
            goto label_1f88b0;
        }
    }
    ctx->pc = 0x1F88A8u;
    // 0x1f88a8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1F88A8u;
    {
        const bool branch_taken_0x1f88a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f88a8) {
            ctx->pc = 0x1F88D4u;
            goto label_1f88d4;
        }
    }
    ctx->pc = 0x1F88B0u;
label_1f88b0:
    // 0x1f88b0: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x1f88b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x1f88b4: 0xa420dc7e  sh          $zero, -0x2382($at)
    ctx->pc = 0x1f88b4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x80DC7Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x80DC7Eu, _value); } while (0);
    // 0x1f88b8: 0x10000292  b           . + 4 + (0x292 << 2)
    ctx->pc = 0x1F88B8u;
    {
        const bool branch_taken_0x1f88b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f88b8) {
            ctx->pc = 0x1F9304u;
            goto label_1f9304;
        }
    }
    ctx->pc = 0x1F88C0u;
label_1f88c0:
    // 0x1f88c0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f88c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f88c4: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x1f88c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x1f88c8: 0xa423dc7e  sh          $v1, -0x2382($at)
    ctx->pc = 0x1f88c8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x80DC7Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x80DC7Eu, _value); } while (0);
    // 0x1f88cc: 0x1000028d  b           . + 4 + (0x28D << 2)
    ctx->pc = 0x1F88CCu;
    {
        const bool branch_taken_0x1f88cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f88cc) {
            ctx->pc = 0x1F9304u;
            goto label_1f9304;
        }
    }
    ctx->pc = 0x1F88D4u;
label_1f88d4:
    // 0x1f88d4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1f88d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f88d8: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x1f88d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x1f88dc: 0xa423dc7e  sh          $v1, -0x2382($at)
    ctx->pc = 0x1f88dcu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x80DC7Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x80DC7Eu, _value); } while (0);
    // 0x1f88e0: 0x10000288  b           . + 4 + (0x288 << 2)
    ctx->pc = 0x1F88E0u;
    {
        const bool branch_taken_0x1f88e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f88e0) {
            ctx->pc = 0x1F9304u;
            goto label_1f9304;
        }
    }
    ctx->pc = 0x1F88E8u;
label_1f88e8:
    // 0x1f88e8: 0x97a30108  lhu         $v1, 0x108($sp)
    ctx->pc = 0x1f88e8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x1f88ec: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1f88ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1f88f0: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x1f88f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1f88f4: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F88F4u;
    {
        const bool branch_taken_0x1f88f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f88f4) {
            ctx->pc = 0x1F8904u;
            goto label_1f8904;
        }
    }
    ctx->pc = 0x1F88FCu;
    // 0x1f88fc: 0x10000281  b           . + 4 + (0x281 << 2)
    ctx->pc = 0x1F88FCu;
    {
        const bool branch_taken_0x1f88fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f88fc) {
            ctx->pc = 0x1F9304u;
            goto label_1f9304;
        }
    }
    ctx->pc = 0x1F8904u;
label_1f8904:
    // 0x1f8904: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x1f8904u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1f8908: 0xc050610  jal         func_141840
    ctx->pc = 0x1F8908u;
    SET_GPR_U32(ctx, 31, 0x1F8910u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1F8908u, 0x1F8910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8910u;
label_1f8910:
    // 0x1f8910: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1f8910u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f8914: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x1f8914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1f8918: 0x32840  sll         $a1, $v1, 1
    ctx->pc = 0x1f8918u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f891c: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1f891cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1f8920: 0x24839e30  addiu       $v1, $a0, -0x61D0
    ctx->pc = 0x1f8920u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942256));
    // 0x1f8924: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1f8924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1f8928: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1f8928u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1f892c: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x1f892cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1f8930: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x1f8930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    // 0x1f8934: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1f8934u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f8938: 0xc050610  jal         func_141840
    ctx->pc = 0x1F8938u;
    SET_GPR_U32(ctx, 31, 0x1F8940u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1F8938u, 0x1F8940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8940u;
label_1f8940:
    // 0x1f8940: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1f8940u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1f8944: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1f8944u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1f8948: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1f8948u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1f894c: 0x32840  sll         $a1, $v1, 1
    ctx->pc = 0x1f894cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f8950: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1f8950u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1f8954: 0x24839e30  addiu       $v1, $a0, -0x61D0
    ctx->pc = 0x1f8954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942256));
    // 0x1f8958: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1f8958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1f895c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1f895cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1f8960: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1f8960u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1f8964: 0x7ba300a0  lq          $v1, 0xA0($sp)
    ctx->pc = 0x1f8964u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1f8968: 0xa3082a  slt         $at, $a1, $v1
    ctx->pc = 0x1f8968u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1f896c: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x1F896Cu;
    {
        const bool branch_taken_0x1f896c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f896c) {
            ctx->pc = 0x1F89C0u;
            goto label_1f89c0;
        }
    }
    ctx->pc = 0x1F8974u;
    // 0x1f8974: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x1f8974u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1f8978: 0xc050610  jal         func_141840
    ctx->pc = 0x1F8978u;
    SET_GPR_U32(ctx, 31, 0x1F8980u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1F8978u, 0x1F8980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8980u;
label_1f8980:
    // 0x1f8980: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1f8980u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1f8984: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1f8984u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1f8988: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1f8988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1f898c: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x1f898cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f8990: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1f8990u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1f8994: 0x24639e30  addiu       $v1, $v1, -0x61D0
    ctx->pc = 0x1f8994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942256));
    // 0x1f8998: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f8998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f899c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1f899cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1f89a0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1f89a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1f89a4: 0x28630078  slti        $v1, $v1, 0x78
    ctx->pc = 0x1f89a4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)120) ? 1 : 0);
    // 0x1f89a8: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F89A8u;
    {
        const bool branch_taken_0x1f89a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f89a8) {
            ctx->pc = 0x1F89C0u;
            goto label_1f89c0;
        }
    }
    ctx->pc = 0x1F89B0u;
    // 0x1f89b0: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x1f89b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x1f89b4: 0xa420dc7e  sh          $zero, -0x2382($at)
    ctx->pc = 0x1f89b4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x80DC7Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x80DC7Eu, _value); } while (0);
    // 0x1f89b8: 0x10000252  b           . + 4 + (0x252 << 2)
    ctx->pc = 0x1F89B8u;
    {
        const bool branch_taken_0x1f89b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f89b8) {
            ctx->pc = 0x1F9304u;
            goto label_1f9304;
        }
    }
    ctx->pc = 0x1F89C0u;
label_1f89c0:
    // 0x1f89c0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f89c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f89c4: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x1f89c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x1f89c8: 0xa423dc7e  sh          $v1, -0x2382($at)
    ctx->pc = 0x1f89c8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x80DC7Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x80DC7Eu, _value); } while (0);
    // 0x1f89cc: 0x1000024d  b           . + 4 + (0x24D << 2)
    ctx->pc = 0x1F89CCu;
    {
        const bool branch_taken_0x1f89cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f89cc) {
            ctx->pc = 0x1F9304u;
            goto label_1f9304;
        }
    }
    ctx->pc = 0x1F89D4u;
label_1f89d4:
    // 0x1f89d4: 0x97a30108  lhu         $v1, 0x108($sp)
    ctx->pc = 0x1f89d4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x1f89d8: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1f89d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1f89dc: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x1f89dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1f89e0: 0x10830026  beq         $a0, $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x1F89E0u;
    {
        const bool branch_taken_0x1f89e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f89e0) {
            ctx->pc = 0x1F8A7Cu;
            goto label_1f8a7c;
        }
    }
    ctx->pc = 0x1F89E8u;
    // 0x1f89e8: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x1f89e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1f89ec: 0x10830013  beq         $a0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1F89ECu;
    {
        const bool branch_taken_0x1f89ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f89ec) {
            ctx->pc = 0x1F8A3Cu;
            goto label_1f8a3c;
        }
    }
    ctx->pc = 0x1F89F4u;
    // 0x1f89f4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F89F4u;
    {
        const bool branch_taken_0x1f89f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f89f4) {
            ctx->pc = 0x1F8A04u;
            goto label_1f8a04;
        }
    }
    ctx->pc = 0x1F89FCu;
    // 0x1f89fc: 0x10000241  b           . + 4 + (0x241 << 2)
    ctx->pc = 0x1F89FCu;
    {
        const bool branch_taken_0x1f89fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f89fc) {
            ctx->pc = 0x1F9304u;
            goto label_1f9304;
        }
    }
    ctx->pc = 0x1F8A04u;
label_1f8a04:
    // 0x1f8a04: 0x938389d8  lbu         $v1, -0x7628($gp)
    ctx->pc = 0x1f8a04u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
    // 0x1f8a08: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1f8a08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1f8a0c: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1f8a0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1f8a10: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F8A10u;
    {
        const bool branch_taken_0x1f8a10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8a10) {
            ctx->pc = 0x1F8A24u;
            goto label_1f8a24;
        }
    }
    ctx->pc = 0x1F8A18u;
    // 0x1f8a18: 0x7000ae28  paddub      $s5, $zero, $zero
    ctx->pc = 0x1f8a18u;
    SET_GPR_VEC(ctx, 21, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1f8a1c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F8A1Cu;
    {
        const bool branch_taken_0x1f8a1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8a1c) {
            ctx->pc = 0x1F8A28u;
            goto label_1f8a28;
        }
    }
    ctx->pc = 0x1F8A24u;
label_1f8a24:
    // 0x1f8a24: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1f8a24u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f8a28:
    // 0x1f8a28: 0x32a3ffff  andi        $v1, $s5, 0xFFFF
    ctx->pc = 0x1f8a28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)65535);
    // 0x1f8a2c: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x1f8a2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x1f8a30: 0xa423dc7e  sh          $v1, -0x2382($at)
    ctx->pc = 0x1f8a30u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x80DC7Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x80DC7Eu, _value); } while (0);
    // 0x1f8a34: 0x10000233  b           . + 4 + (0x233 << 2)
    ctx->pc = 0x1F8A34u;
    {
        const bool branch_taken_0x1f8a34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8a34) {
            ctx->pc = 0x1F9304u;
            goto label_1f9304;
        }
    }
    ctx->pc = 0x1F8A3Cu;
label_1f8a3c:
    // 0x1f8a3c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1f8a3cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1f8a40: 0x240500b4  addiu       $a1, $zero, 0xB4
    ctx->pc = 0x1f8a40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x1f8a44: 0xc052598  jal         func_149660
    ctx->pc = 0x1F8A44u;
    SET_GPR_U32(ctx, 31, 0x1F8A4Cu);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x1F8A44u, 0x1F8A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8A4Cu;
label_1f8a4c:
    // 0x1f8a4c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1f8a4cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1f8a50: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F8A50u;
    {
        const bool branch_taken_0x1f8a50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8a50) {
            ctx->pc = 0x1F8A64u;
            goto label_1f8a64;
        }
    }
    ctx->pc = 0x1F8A58u;
    // 0x1f8a58: 0x7000b628  paddub      $s6, $zero, $zero
    ctx->pc = 0x1f8a58u;
    SET_GPR_VEC(ctx, 22, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1f8a5c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F8A5Cu;
    {
        const bool branch_taken_0x1f8a5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8a5c) {
            ctx->pc = 0x1F8A68u;
            goto label_1f8a68;
        }
    }
    ctx->pc = 0x1F8A64u;
label_1f8a64:
    // 0x1f8a64: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x1f8a64u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f8a68:
    // 0x1f8a68: 0x32c3ffff  andi        $v1, $s6, 0xFFFF
    ctx->pc = 0x1f8a68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)65535);
    // 0x1f8a6c: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x1f8a6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x1f8a70: 0xa423dc7e  sh          $v1, -0x2382($at)
    ctx->pc = 0x1f8a70u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x80DC7Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x80DC7Eu, _value); } while (0);
    // 0x1f8a74: 0x10000223  b           . + 4 + (0x223 << 2)
    ctx->pc = 0x1F8A74u;
    {
        const bool branch_taken_0x1f8a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8a74) {
            ctx->pc = 0x1F9304u;
            goto label_1f9304;
        }
    }
    ctx->pc = 0x1F8A7Cu;
label_1f8a7c:
    // 0x1f8a7c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1f8a7cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1f8a80: 0x240500b4  addiu       $a1, $zero, 0xB4
    ctx->pc = 0x1f8a80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x1f8a84: 0xc052598  jal         func_149660
    ctx->pc = 0x1F8A84u;
    SET_GPR_U32(ctx, 31, 0x1F8A8Cu);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x1F8A84u, 0x1F8A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8A8Cu;
label_1f8a8c:
    // 0x1f8a8c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1f8a8cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1f8a90: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F8A90u;
    {
        const bool branch_taken_0x1f8a90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8a90) {
            ctx->pc = 0x1F8AA4u;
            goto label_1f8aa4;
        }
    }
    ctx->pc = 0x1F8A98u;
    // 0x1f8a98: 0x7000be28  paddub      $s7, $zero, $zero
    ctx->pc = 0x1f8a98u;
    SET_GPR_VEC(ctx, 23, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1f8a9c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F8A9Cu;
    {
        const bool branch_taken_0x1f8a9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8a9c) {
            ctx->pc = 0x1F8AA8u;
            goto label_1f8aa8;
        }
    }
    ctx->pc = 0x1F8AA4u;
label_1f8aa4:
    // 0x1f8aa4: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x1f8aa4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f8aa8:
    // 0x1f8aa8: 0x32e3ffff  andi        $v1, $s7, 0xFFFF
    ctx->pc = 0x1f8aa8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)65535);
    // 0x1f8aac: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x1f8aacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x1f8ab0: 0xa423dc7e  sh          $v1, -0x2382($at)
    ctx->pc = 0x1f8ab0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x80DC7Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x80DC7Eu, _value); } while (0);
    // 0x1f8ab4: 0x10000213  b           . + 4 + (0x213 << 2)
    ctx->pc = 0x1F8AB4u;
    {
        const bool branch_taken_0x1f8ab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8ab4) {
            ctx->pc = 0x1F9304u;
            goto label_1f9304;
        }
    }
    ctx->pc = 0x1F8ABCu;
label_1f8abc:
    // 0x1f8abc: 0x938389d8  lbu         $v1, -0x7628($gp)
    ctx->pc = 0x1f8abcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
    // 0x1f8ac0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1f8ac0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1f8ac4: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1f8ac4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1f8ac8: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F8AC8u;
    {
        const bool branch_taken_0x1f8ac8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8ac8) {
            ctx->pc = 0x1F8ADCu;
            goto label_1f8adc;
        }
    }
    ctx->pc = 0x1F8AD0u;
    // 0x1f8ad0: 0x7000f628  paddub      $fp, $zero, $zero
    ctx->pc = 0x1f8ad0u;
    SET_GPR_VEC(ctx, 30, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1f8ad4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F8AD4u;
    {
        const bool branch_taken_0x1f8ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8ad4) {
            ctx->pc = 0x1F8AE0u;
            goto label_1f8ae0;
        }
    }
    ctx->pc = 0x1F8ADCu;
label_1f8adc:
    // 0x1f8adc: 0x241e0003  addiu       $fp, $zero, 0x3
    ctx->pc = 0x1f8adcu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1f8ae0:
    // 0x1f8ae0: 0x33c4ffff  andi        $a0, $fp, 0xFFFF
    ctx->pc = 0x1f8ae0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)65535);
    // 0x1f8ae4: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x1f8ae4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x1f8ae8: 0xa424dc7e  sh          $a0, -0x2382($at)
    ctx->pc = 0x1f8ae8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x80DC7Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x80DC7Eu, _value); } while (0);
    // 0x1f8aec: 0x97a30108  lhu         $v1, 0x108($sp)
    ctx->pc = 0x1f8aecu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x1f8af0: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x1f8af0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1f8af4: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x1f8af4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1f8af8: 0x10a30128  beq         $a1, $v1, . + 4 + (0x128 << 2)
    ctx->pc = 0x1F8AF8u;
    {
        const bool branch_taken_0x1f8af8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f8af8) {
            ctx->pc = 0x1F8F9Cu;
            goto label_1f8f9c;
        }
    }
    ctx->pc = 0x1F8B00u;
    // 0x1f8b00: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x1f8b00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1f8b04: 0x10a400ee  beq         $a1, $a0, . + 4 + (0xEE << 2)
    ctx->pc = 0x1F8B04u;
    {
        const bool branch_taken_0x1f8b04 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x1f8b04) {
            ctx->pc = 0x1F8EC0u;
            goto label_1f8ec0;
        }
    }
    ctx->pc = 0x1F8B0Cu;
    // 0x1f8b0c: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x1f8b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1f8b10: 0x10a300b3  beq         $a1, $v1, . + 4 + (0xB3 << 2)
    ctx->pc = 0x1F8B10u;
    {
        const bool branch_taken_0x1f8b10 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f8b10) {
            ctx->pc = 0x1F8DE0u;
            goto label_1f8de0;
        }
    }
    ctx->pc = 0x1F8B18u;
    // 0x1f8b18: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1f8b18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f8b1c: 0x10a30077  beq         $a1, $v1, . + 4 + (0x77 << 2)
    ctx->pc = 0x1F8B1Cu;
    {
        const bool branch_taken_0x1f8b1c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f8b1c) {
            ctx->pc = 0x1F8CFCu;
            goto label_1f8cfc;
        }
    }
    ctx->pc = 0x1F8B24u;
    // 0x1f8b24: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1f8b24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f8b28: 0x10a3003c  beq         $a1, $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x1F8B28u;
    {
        const bool branch_taken_0x1f8b28 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f8b28) {
            ctx->pc = 0x1F8C1Cu;
            goto label_1f8c1c;
        }
    }
    ctx->pc = 0x1F8B30u;
    // 0x1f8b30: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F8B30u;
    {
        const bool branch_taken_0x1f8b30 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8b30) {
            ctx->pc = 0x1F8B40u;
            goto label_1f8b40;
        }
    }
    ctx->pc = 0x1F8B38u;
    // 0x1f8b38: 0x100001f2  b           . + 4 + (0x1F2 << 2)
    ctx->pc = 0x1F8B38u;
    {
        const bool branch_taken_0x1f8b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8b38) {
            ctx->pc = 0x1F9304u;
            goto label_1f9304;
        }
    }
    ctx->pc = 0x1F8B40u;
label_1f8b40:
    // 0x1f8b40: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1f8b40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f8b44: 0xc050610  jal         func_141840
    ctx->pc = 0x1F8B44u;
    SET_GPR_U32(ctx, 31, 0x1F8B4Cu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1F8B44u, 0x1F8B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8B4Cu;
label_1f8b4c:
    // 0x1f8b4c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1f8b4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f8b50: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1f8b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1f8b54: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x1f8b54u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1f8b58: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1f8b58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1f8b5c: 0x24629e30  addiu       $v0, $v1, -0x61D0
    ctx->pc = 0x1f8b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942256));
    // 0x1f8b60: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1f8b60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1f8b64: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x1f8b64u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f8b68: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x1f8b68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1f8b6c: 0x28410097  slti        $at, $v0, 0x97
    ctx->pc = 0x1f8b6cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)151) ? 1 : 0);
    // 0x1f8b70: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F8B70u;
    {
        const bool branch_taken_0x1f8b70 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8b70) {
            ctx->pc = 0x1F8B88u;
            goto label_1f8b88;
        }
    }
    ctx->pc = 0x1F8B78u;
    // 0x1f8b78: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f8b78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f8b7c: 0xafa300b4  sw          $v1, 0xB4($sp)
    ctx->pc = 0x1f8b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 3));
    // 0x1f8b80: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F8B80u;
    {
        const bool branch_taken_0x1f8b80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8b80) {
            ctx->pc = 0x1F8B8Cu;
            goto label_1f8b8c;
        }
    }
    ctx->pc = 0x1F8B88u;
label_1f8b88:
    // 0x1f8b88: 0xafa000b4  sw          $zero, 0xB4($sp)
    ctx->pc = 0x1f8b88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 0));
label_1f8b8c:
    // 0x1f8b8c: 0x8fa300b4  lw          $v1, 0xB4($sp)
    ctx->pc = 0x1f8b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x1f8b90: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1f8b90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1f8b94: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x1f8b94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x1f8b98: 0x9423dc7e  lhu         $v1, -0x2382($at)
    ctx->pc = 0x1f8b98u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x80DC7Eu));
    // 0x1f8b9c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f8b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f8ba0: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x1f8ba0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x1f8ba4: 0xa423dc7e  sh          $v1, -0x2382($at)
    ctx->pc = 0x1f8ba4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x80DC7Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x80DC7Eu, _value); } while (0);
    // 0x1f8ba8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1f8ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f8bac: 0xc050610  jal         func_141840
    ctx->pc = 0x1F8BACu;
    SET_GPR_U32(ctx, 31, 0x1F8BB4u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1F8BACu, 0x1F8BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8BB4u;
label_1f8bb4:
    // 0x1f8bb4: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1f8bb4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1f8bb8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1f8bb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1f8bbc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1f8bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1f8bc0: 0x32840  sll         $a1, $v1, 1
    ctx->pc = 0x1f8bc0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f8bc4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1f8bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1f8bc8: 0x24649e30  addiu       $a0, $v1, -0x61D0
    ctx->pc = 0x1f8bc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942256));
    // 0x1f8bcc: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x1f8bccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1f8bd0: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1f8bd0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1f8bd4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1f8bd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1f8bd8: 0x28610065  slti        $at, $v1, 0x65
    ctx->pc = 0x1f8bd8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)101) ? 1 : 0);
    // 0x1f8bdc: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F8BDCu;
    {
        const bool branch_taken_0x1f8bdc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8bdc) {
            ctx->pc = 0x1F8BF4u;
            goto label_1f8bf4;
        }
    }
    ctx->pc = 0x1F8BE4u;
    // 0x1f8be4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f8be4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f8be8: 0xafa300b8  sw          $v1, 0xB8($sp)
    ctx->pc = 0x1f8be8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 3));
    // 0x1f8bec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F8BECu;
    {
        const bool branch_taken_0x1f8bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8bec) {
            ctx->pc = 0x1F8BF8u;
            goto label_1f8bf8;
        }
    }
    ctx->pc = 0x1F8BF4u;
label_1f8bf4:
    // 0x1f8bf4: 0xafa000b8  sw          $zero, 0xB8($sp)
    ctx->pc = 0x1f8bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 0));
label_1f8bf8:
    // 0x1f8bf8: 0x8fa300b8  lw          $v1, 0xB8($sp)
    ctx->pc = 0x1f8bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x1f8bfc: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1f8bfcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1f8c00: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x1f8c00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x1f8c04: 0x9423dc7e  lhu         $v1, -0x2382($at)
    ctx->pc = 0x1f8c04u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x80DC7Eu));
    // 0x1f8c08: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f8c08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f8c0c: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x1f8c0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x1f8c10: 0xa423dc7e  sh          $v1, -0x2382($at)
    ctx->pc = 0x1f8c10u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x80DC7Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x80DC7Eu, _value); } while (0);
    // 0x1f8c14: 0x100001bb  b           . + 4 + (0x1BB << 2)
    ctx->pc = 0x1F8C14u;
    {
        const bool branch_taken_0x1f8c14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8c14) {
            ctx->pc = 0x1F9304u;
            goto label_1f9304;
        }
    }
    ctx->pc = 0x1F8C1Cu;
label_1f8c1c:
    // 0x1f8c1c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1f8c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f8c20: 0xc050610  jal         func_141840
    ctx->pc = 0x1F8C20u;
    SET_GPR_U32(ctx, 31, 0x1F8C28u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1F8C20u, 0x1F8C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8C28u;
label_1f8c28:
    // 0x1f8c28: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1f8c28u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1f8c2c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1f8c2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1f8c30: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1f8c30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1f8c34: 0x32840  sll         $a1, $v1, 1
    ctx->pc = 0x1f8c34u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f8c38: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1f8c38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1f8c3c: 0x24649e30  addiu       $a0, $v1, -0x61D0
    ctx->pc = 0x1f8c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942256));
    // 0x1f8c40: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x1f8c40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1f8c44: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1f8c44u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f8c48: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1f8c48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1f8c4c: 0x28610097  slti        $at, $v1, 0x97
    ctx->pc = 0x1f8c4cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)151) ? 1 : 0);
    // 0x1f8c50: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F8C50u;
    {
        const bool branch_taken_0x1f8c50 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8c50) {
            ctx->pc = 0x1F8C68u;
            goto label_1f8c68;
        }
    }
    ctx->pc = 0x1F8C58u;
    // 0x1f8c58: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1f8c58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f8c5c: 0xafa500bc  sw          $a1, 0xBC($sp)
    ctx->pc = 0x1f8c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 5));
    // 0x1f8c60: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F8C60u;
    {
        const bool branch_taken_0x1f8c60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8c60) {
            ctx->pc = 0x1F8C6Cu;
            goto label_1f8c6c;
        }
    }
    ctx->pc = 0x1F8C68u;
label_1f8c68:
    // 0x1f8c68: 0xafa000bc  sw          $zero, 0xBC($sp)
    ctx->pc = 0x1f8c68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 0));
label_1f8c6c:
    // 0x1f8c6c: 0x8fa300bc  lw          $v1, 0xBC($sp)
    ctx->pc = 0x1f8c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x1f8c70: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1f8c70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1f8c74: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x1f8c74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x1f8c78: 0x9423dc7e  lhu         $v1, -0x2382($at)
    ctx->pc = 0x1f8c78u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x80DC7Eu));
    // 0x1f8c7c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f8c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f8c80: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x1f8c80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x1f8c84: 0xa423dc7e  sh          $v1, -0x2382($at)
    ctx->pc = 0x1f8c84u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x80DC7Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x80DC7Eu, _value); } while (0);
    // 0x1f8c88: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1f8c88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f8c8c: 0xc050610  jal         func_141840
    ctx->pc = 0x1F8C8Cu;
    SET_GPR_U32(ctx, 31, 0x1F8C94u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1F8C8Cu, 0x1F8C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8C94u;
label_1f8c94:
    // 0x1f8c94: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1f8c94u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1f8c98: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x1f8c98u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1f8c9c: 0x2623ffff  addiu       $v1, $s1, -0x1
    ctx->pc = 0x1f8c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x1f8ca0: 0x32840  sll         $a1, $v1, 1
    ctx->pc = 0x1f8ca0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f8ca4: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1f8ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1f8ca8: 0x24839e30  addiu       $v1, $a0, -0x61D0
    ctx->pc = 0x1f8ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942256));
    // 0x1f8cac: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1f8cacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1f8cb0: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1f8cb0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1f8cb4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1f8cb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1f8cb8: 0x28610065  slti        $at, $v1, 0x65
    ctx->pc = 0x1f8cb8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)101) ? 1 : 0);
    // 0x1f8cbc: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F8CBCu;
    {
        const bool branch_taken_0x1f8cbc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8cbc) {
            ctx->pc = 0x1F8CD4u;
            goto label_1f8cd4;
        }
    }
    ctx->pc = 0x1F8CC4u;
    // 0x1f8cc4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1f8cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f8cc8: 0xafa500c0  sw          $a1, 0xC0($sp)
    ctx->pc = 0x1f8cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 5));
    // 0x1f8ccc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F8CCCu;
    {
        const bool branch_taken_0x1f8ccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8ccc) {
            ctx->pc = 0x1F8CD8u;
            goto label_1f8cd8;
        }
    }
    ctx->pc = 0x1F8CD4u;
label_1f8cd4:
    // 0x1f8cd4: 0xafa000c0  sw          $zero, 0xC0($sp)
    ctx->pc = 0x1f8cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
label_1f8cd8:
    // 0x1f8cd8: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x1f8cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1f8cdc: 0x3072ffff  andi        $s2, $v1, 0xFFFF
    ctx->pc = 0x1f8cdcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1f8ce0: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x1f8ce0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x1f8ce4: 0x9423dc7e  lhu         $v1, -0x2382($at)
    ctx->pc = 0x1f8ce4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x80DC7Eu));
    // 0x1f8ce8: 0x722021  addu        $a0, $v1, $s2
    ctx->pc = 0x1f8ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1f8cec: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x1f8cecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x1f8cf0: 0xa424dc7e  sh          $a0, -0x2382($at)
    ctx->pc = 0x1f8cf0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x80DC7Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x80DC7Eu, _value); } while (0);
    // 0x1f8cf4: 0x10000183  b           . + 4 + (0x183 << 2)
    ctx->pc = 0x1F8CF4u;
    {
        const bool branch_taken_0x1f8cf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8cf4) {
            ctx->pc = 0x1F9304u;
            goto label_1f9304;
        }
    }
    ctx->pc = 0x1F8CFCu;
label_1f8cfc:
    // 0x1f8cfc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1f8cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f8d00: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1f8d00u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1f8d04: 0xc050610  jal         func_141840
    ctx->pc = 0x1F8D04u;
    SET_GPR_U32(ctx, 31, 0x1F8D0Cu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1F8D04u, 0x1F8D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8D0Cu;
label_1f8d0c:
    // 0x1f8d0c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1f8d0cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1f8d10: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1f8d10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1f8d14: 0x2465ffff  addiu       $a1, $v1, -0x1
    ctx->pc = 0x1f8d14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1f8d18: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x1f8d18u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1f8d1c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1f8d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1f8d20: 0x24639e30  addiu       $v1, $v1, -0x61D0
    ctx->pc = 0x1f8d20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942256));
    // 0x1f8d24: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f8d24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f8d28: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1f8d28u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1f8d2c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1f8d2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1f8d30: 0x28610097  slti        $at, $v1, 0x97
    ctx->pc = 0x1f8d30u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)151) ? 1 : 0);
    // 0x1f8d34: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F8D34u;
    {
        const bool branch_taken_0x1f8d34 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8d34) {
            ctx->pc = 0x1F8D4Cu;
            goto label_1f8d4c;
        }
    }
    ctx->pc = 0x1F8D3Cu;
    // 0x1f8d3c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1f8d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f8d40: 0xafa400c4  sw          $a0, 0xC4($sp)
    ctx->pc = 0x1f8d40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 4));
    // 0x1f8d44: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F8D44u;
    {
        const bool branch_taken_0x1f8d44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8d44) {
            ctx->pc = 0x1F8D50u;
            goto label_1f8d50;
        }
    }
    ctx->pc = 0x1F8D4Cu;
label_1f8d4c:
    // 0x1f8d4c: 0xafa000c4  sw          $zero, 0xC4($sp)
    ctx->pc = 0x1f8d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 0));
label_1f8d50:
    // 0x1f8d50: 0x8fa200c4  lw          $v0, 0xC4($sp)
    ctx->pc = 0x1f8d50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x1f8d54: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1f8d54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1f8d58: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x1f8d58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x1f8d5c: 0x9423dc7e  lhu         $v1, -0x2382($at)
    ctx->pc = 0x1f8d5cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x80DC7Eu));
    // 0x1f8d60: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1f8d60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f8d64: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x1f8d64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x1f8d68: 0xa425dc7e  sh          $a1, -0x2382($at)
    ctx->pc = 0x1f8d68u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x80DC7Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x80DC7Eu, _value); } while (0);
    // 0x1f8d6c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1f8d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f8d70: 0xc050610  jal         func_141840
    ctx->pc = 0x1F8D70u;
    SET_GPR_U32(ctx, 31, 0x1F8D78u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1F8D70u, 0x1F8D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8D78u;
label_1f8d78:
    // 0x1f8d78: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1f8d78u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1f8d7c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1f8d7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1f8d80: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1f8d80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1f8d84: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x1f8d84u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f8d88: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1f8d88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1f8d8c: 0x24639e30  addiu       $v1, $v1, -0x61D0
    ctx->pc = 0x1f8d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942256));
    // 0x1f8d90: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f8d90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f8d94: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1f8d94u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1f8d98: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1f8d98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1f8d9c: 0x28610065  slti        $at, $v1, 0x65
    ctx->pc = 0x1f8d9cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)101) ? 1 : 0);
    // 0x1f8da0: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F8DA0u;
    {
        const bool branch_taken_0x1f8da0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8da0) {
            ctx->pc = 0x1F8DB8u;
            goto label_1f8db8;
        }
    }
    ctx->pc = 0x1F8DA8u;
    // 0x1f8da8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f8da8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f8dac: 0xafa300c8  sw          $v1, 0xC8($sp)
    ctx->pc = 0x1f8dacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 3));
    // 0x1f8db0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F8DB0u;
    {
        const bool branch_taken_0x1f8db0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8db0) {
            ctx->pc = 0x1F8DBCu;
            goto label_1f8dbc;
        }
    }
    ctx->pc = 0x1F8DB8u;
label_1f8db8:
    // 0x1f8db8: 0xafa000c8  sw          $zero, 0xC8($sp)
    ctx->pc = 0x1f8db8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 0));
label_1f8dbc:
    // 0x1f8dbc: 0x8fa300c8  lw          $v1, 0xC8($sp)
    ctx->pc = 0x1f8dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x1f8dc0: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1f8dc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1f8dc4: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x1f8dc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x1f8dc8: 0x9423dc7e  lhu         $v1, -0x2382($at)
    ctx->pc = 0x1f8dc8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x80DC7Eu));
    // 0x1f8dcc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f8dccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f8dd0: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x1f8dd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x1f8dd4: 0xa423dc7e  sh          $v1, -0x2382($at)
    ctx->pc = 0x1f8dd4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x80DC7Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x80DC7Eu, _value); } while (0);
    // 0x1f8dd8: 0x1000014a  b           . + 4 + (0x14A << 2)
    ctx->pc = 0x1F8DD8u;
    {
        const bool branch_taken_0x1f8dd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8dd8) {
            ctx->pc = 0x1F9304u;
            goto label_1f9304;
        }
    }
    ctx->pc = 0x1F8DE0u;
label_1f8de0:
    // 0x1f8de0: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1f8de0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1f8de4: 0xc050610  jal         func_141840
    ctx->pc = 0x1F8DE4u;
    SET_GPR_U32(ctx, 31, 0x1F8DECu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1F8DE4u, 0x1F8DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8DECu;
label_1f8dec:
    // 0x1f8dec: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1f8decu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1f8df0: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1f8df0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1f8df4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1f8df4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1f8df8: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x1f8df8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f8dfc: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1f8dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1f8e00: 0x24439e30  addiu       $v1, $v0, -0x61D0
    ctx->pc = 0x1f8e00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x1f8e04: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f8e04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f8e08: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x1f8e08u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1f8e0c: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1f8e0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1f8e10: 0x28610097  slti        $at, $v1, 0x97
    ctx->pc = 0x1f8e10u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)151) ? 1 : 0);
    // 0x1f8e14: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F8E14u;
    {
        const bool branch_taken_0x1f8e14 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8e14) {
            ctx->pc = 0x1F8E2Cu;
            goto label_1f8e2c;
        }
    }
    ctx->pc = 0x1F8E1Cu;
    // 0x1f8e1c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f8e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f8e20: 0xafa300cc  sw          $v1, 0xCC($sp)
    ctx->pc = 0x1f8e20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 3));
    // 0x1f8e24: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F8E24u;
    {
        const bool branch_taken_0x1f8e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8e24) {
            ctx->pc = 0x1F8E30u;
            goto label_1f8e30;
        }
    }
    ctx->pc = 0x1F8E2Cu;
label_1f8e2c:
    // 0x1f8e2c: 0xafa000cc  sw          $zero, 0xCC($sp)
    ctx->pc = 0x1f8e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 0));
label_1f8e30:
    // 0x1f8e30: 0x8fa300cc  lw          $v1, 0xCC($sp)
    ctx->pc = 0x1f8e30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x1f8e34: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1f8e34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1f8e38: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x1f8e38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x1f8e3c: 0x9423dc7e  lhu         $v1, -0x2382($at)
    ctx->pc = 0x1f8e3cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x80DC7Eu));
    // 0x1f8e40: 0x649821  addu        $s3, $v1, $a0
    ctx->pc = 0x1f8e40u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f8e44: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x1f8e44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x1f8e48: 0xa433dc7e  sh          $s3, -0x2382($at)
    ctx->pc = 0x1f8e48u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x80DC7Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x80DC7Eu, _value); } while (0);
    // 0x1f8e4c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1f8e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1f8e50: 0xc050610  jal         func_141840
    ctx->pc = 0x1F8E50u;
    SET_GPR_U32(ctx, 31, 0x1F8E58u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1F8E50u, 0x1F8E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8E58u;
label_1f8e58:
    // 0x1f8e58: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1f8e58u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1f8e5c: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x1f8e5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1f8e60: 0x2464ffff  addiu       $a0, $v1, -0x1
    ctx->pc = 0x1f8e60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1f8e64: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1f8e64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1f8e68: 0x3c100086  lui         $s0, 0x86
    ctx->pc = 0x1f8e68u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)134 << 16));
    // 0x1f8e6c: 0x26049e30  addiu       $a0, $s0, -0x61D0
    ctx->pc = 0x1f8e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294942256));
    // 0x1f8e70: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1f8e70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1f8e74: 0x90700000  lbu         $s0, 0x0($v1)
    ctx->pc = 0x1f8e74u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1f8e78: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1f8e78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1f8e7c: 0x28810065  slti        $at, $a0, 0x65
    ctx->pc = 0x1f8e7cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)101) ? 1 : 0);
    // 0x1f8e80: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F8E80u;
    {
        const bool branch_taken_0x1f8e80 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8e80) {
            ctx->pc = 0x1F8E98u;
            goto label_1f8e98;
        }
    }
    ctx->pc = 0x1F8E88u;
    // 0x1f8e88: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f8e88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f8e8c: 0xafa300d0  sw          $v1, 0xD0($sp)
    ctx->pc = 0x1f8e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 3));
    // 0x1f8e90: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F8E90u;
    {
        const bool branch_taken_0x1f8e90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8e90) {
            ctx->pc = 0x1F8E9Cu;
            goto label_1f8e9c;
        }
    }
    ctx->pc = 0x1F8E98u;
label_1f8e98:
    // 0x1f8e98: 0xafa000d0  sw          $zero, 0xD0($sp)
    ctx->pc = 0x1f8e98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 0));
label_1f8e9c:
    // 0x1f8e9c: 0x8fa400d0  lw          $a0, 0xD0($sp)
    ctx->pc = 0x1f8e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1f8ea0: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x1f8ea0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1f8ea4: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x1f8ea4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x1f8ea8: 0x9424dc7e  lhu         $a0, -0x2382($at)
    ctx->pc = 0x1f8ea8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x80DC7Eu));
    // 0x1f8eac: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1f8eacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1f8eb0: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x1f8eb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x1f8eb4: 0xa423dc7e  sh          $v1, -0x2382($at)
    ctx->pc = 0x1f8eb4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x80DC7Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x80DC7Eu, _value); } while (0);
    // 0x1f8eb8: 0x10000112  b           . + 4 + (0x112 << 2)
    ctx->pc = 0x1F8EB8u;
    {
        const bool branch_taken_0x1f8eb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8eb8) {
            ctx->pc = 0x1F9304u;
            goto label_1f9304;
        }
    }
    ctx->pc = 0x1F8EC0u;
label_1f8ec0:
    // 0x1f8ec0: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1f8ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1f8ec4: 0xc050610  jal         func_141840
    ctx->pc = 0x1F8EC4u;
    SET_GPR_U32(ctx, 31, 0x1F8ECCu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1F8EC4u, 0x1F8ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8ECCu;
label_1f8ecc:
    // 0x1f8ecc: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1f8eccu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1f8ed0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1f8ed0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1f8ed4: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x1f8ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1f8ed8: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1f8ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f8edc: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1f8edcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1f8ee0: 0x24639e30  addiu       $v1, $v1, -0x61D0
    ctx->pc = 0x1f8ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942256));
    // 0x1f8ee4: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x1f8ee4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1f8ee8: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x1f8ee8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1f8eec: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1f8eecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1f8ef0: 0x28610097  slti        $at, $v1, 0x97
    ctx->pc = 0x1f8ef0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)151) ? 1 : 0);
    // 0x1f8ef4: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F8EF4u;
    {
        const bool branch_taken_0x1f8ef4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8ef4) {
            ctx->pc = 0x1F8F0Cu;
            goto label_1f8f0c;
        }
    }
    ctx->pc = 0x1F8EFCu;
    // 0x1f8efc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f8efcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f8f00: 0xafa300d4  sw          $v1, 0xD4($sp)
    ctx->pc = 0x1f8f00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 3));
    // 0x1f8f04: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F8F04u;
    {
        const bool branch_taken_0x1f8f04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8f04) {
            ctx->pc = 0x1F8F10u;
            goto label_1f8f10;
        }
    }
    ctx->pc = 0x1F8F0Cu;
label_1f8f0c:
    // 0x1f8f0c: 0xafa000d4  sw          $zero, 0xD4($sp)
    ctx->pc = 0x1f8f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 0));
label_1f8f10:
    // 0x1f8f10: 0x8fa300d4  lw          $v1, 0xD4($sp)
    ctx->pc = 0x1f8f10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x1f8f14: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1f8f14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1f8f18: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x1f8f18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x1f8f1c: 0x9425dc7e  lhu         $a1, -0x2382($at)
    ctx->pc = 0x1f8f1cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x80DC7Eu));
    // 0x1f8f20: 0xa31021  addu        $v0, $a1, $v1
    ctx->pc = 0x1f8f20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1f8f24: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x1f8f24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x1f8f28: 0xa422dc7e  sh          $v0, -0x2382($at)
    ctx->pc = 0x1f8f28u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x80DC7Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x80DC7Eu, _value); } while (0);
    // 0x1f8f2c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1f8f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1f8f30: 0xc050610  jal         func_141840
    ctx->pc = 0x1F8F30u;
    SET_GPR_U32(ctx, 31, 0x1F8F38u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1F8F30u, 0x1F8F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8F38u;
label_1f8f38:
    // 0x1f8f38: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1f8f38u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f8f3c: 0x2604ffff  addiu       $a0, $s0, -0x1
    ctx->pc = 0x1f8f3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x1f8f40: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x1f8f40u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1f8f44: 0x3c100086  lui         $s0, 0x86
    ctx->pc = 0x1f8f44u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)134 << 16));
    // 0x1f8f48: 0x26039e30  addiu       $v1, $s0, -0x61D0
    ctx->pc = 0x1f8f48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294942256));
    // 0x1f8f4c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f8f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f8f50: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1f8f50u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1f8f54: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1f8f54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1f8f58: 0x28810065  slti        $at, $a0, 0x65
    ctx->pc = 0x1f8f58u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)101) ? 1 : 0);
    // 0x1f8f5c: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F8F5Cu;
    {
        const bool branch_taken_0x1f8f5c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8f5c) {
            ctx->pc = 0x1F8F74u;
            goto label_1f8f74;
        }
    }
    ctx->pc = 0x1F8F64u;
    // 0x1f8f64: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f8f64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f8f68: 0xafa300d8  sw          $v1, 0xD8($sp)
    ctx->pc = 0x1f8f68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 3));
    // 0x1f8f6c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F8F6Cu;
    {
        const bool branch_taken_0x1f8f6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8f6c) {
            ctx->pc = 0x1F8F78u;
            goto label_1f8f78;
        }
    }
    ctx->pc = 0x1F8F74u;
label_1f8f74:
    // 0x1f8f74: 0xafa000d8  sw          $zero, 0xD8($sp)
    ctx->pc = 0x1f8f74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 0));
label_1f8f78:
    // 0x1f8f78: 0x8fa300d8  lw          $v1, 0xD8($sp)
    ctx->pc = 0x1f8f78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x1f8f7c: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1f8f7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1f8f80: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x1f8f80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x1f8f84: 0x9423dc7e  lhu         $v1, -0x2382($at)
    ctx->pc = 0x1f8f84u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x80DC7Eu));
    // 0x1f8f88: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f8f88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f8f8c: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x1f8f8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x1f8f90: 0xa423dc7e  sh          $v1, -0x2382($at)
    ctx->pc = 0x1f8f90u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x80DC7Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x80DC7Eu, _value); } while (0);
    // 0x1f8f94: 0x100000db  b           . + 4 + (0xDB << 2)
    ctx->pc = 0x1F8F94u;
    {
        const bool branch_taken_0x1f8f94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8f94) {
            ctx->pc = 0x1F9304u;
            goto label_1f9304;
        }
    }
    ctx->pc = 0x1F8F9Cu;
label_1f8f9c:
    // 0x1f8f9c: 0x939489d8  lbu         $s4, -0x7628($gp)
    ctx->pc = 0x1f8f9cu;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
    // 0x1f8fa0: 0x328300ff  andi        $v1, $s4, 0xFF
    ctx->pc = 0x1f8fa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x1f8fa4: 0x30700001  andi        $s0, $v1, 0x1
    ctx->pc = 0x1f8fa4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1f8fa8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F8FA8u;
    {
        const bool branch_taken_0x1f8fa8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8fa8) {
            ctx->pc = 0x1F8FBCu;
            goto label_1f8fbc;
        }
    }
    ctx->pc = 0x1F8FB0u;
    // 0x1f8fb0: 0xafa000dc  sw          $zero, 0xDC($sp)
    ctx->pc = 0x1f8fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 0));
    // 0x1f8fb4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1F8FB4u;
    {
        const bool branch_taken_0x1f8fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8fb4) {
            ctx->pc = 0x1F8FC4u;
            goto label_1f8fc4;
        }
    }
    ctx->pc = 0x1F8FBCu;
label_1f8fbc:
    // 0x1f8fbc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1f8fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f8fc0: 0xafa400dc  sw          $a0, 0xDC($sp)
    ctx->pc = 0x1f8fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 4));
label_1f8fc4:
    // 0x1f8fc4: 0x8fa300dc  lw          $v1, 0xDC($sp)
    ctx->pc = 0x1f8fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x1f8fc8: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1f8fc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1f8fcc: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x1f8fccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x1f8fd0: 0xa423dc7e  sh          $v1, -0x2382($at)
    ctx->pc = 0x1f8fd0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x80DC7Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x80DC7Eu, _value); } while (0);
    // 0x1f8fd4: 0x100000cb  b           . + 4 + (0xCB << 2)
    ctx->pc = 0x1F8FD4u;
    {
        const bool branch_taken_0x1f8fd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8fd4) {
            ctx->pc = 0x1F9304u;
            goto label_1f9304;
        }
    }
    ctx->pc = 0x1F8FDCu;
label_1f8fdc:
    // 0x1f8fdc: 0x97a30108  lhu         $v1, 0x108($sp)
    ctx->pc = 0x1f8fdcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x1f8fe0: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x1f8fe0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1f8fe4: 0x24030027  addiu       $v1, $zero, 0x27
    ctx->pc = 0x1f8fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x1f8fe8: 0x10a3008b  beq         $a1, $v1, . + 4 + (0x8B << 2)
    ctx->pc = 0x1F8FE8u;
    {
        const bool branch_taken_0x1f8fe8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f8fe8) {
            ctx->pc = 0x1F9218u;
            goto label_1f9218;
        }
    }
    ctx->pc = 0x1F8FF0u;
    // 0x1f8ff0: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x1f8ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x1f8ff4: 0x10a30078  beq         $a1, $v1, . + 4 + (0x78 << 2)
    ctx->pc = 0x1F8FF4u;
    {
        const bool branch_taken_0x1f8ff4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f8ff4) {
            ctx->pc = 0x1F91D8u;
            goto label_1f91d8;
        }
    }
    ctx->pc = 0x1F8FFCu;
    // 0x1f8ffc: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x1f8ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1f9000: 0x10a30065  beq         $a1, $v1, . + 4 + (0x65 << 2)
    ctx->pc = 0x1F9000u;
    {
        const bool branch_taken_0x1f9000 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f9000) {
            ctx->pc = 0x1F9198u;
            goto label_1f9198;
        }
    }
    ctx->pc = 0x1F9008u;
    // 0x1f9008: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x1f9008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1f900c: 0x10a30052  beq         $a1, $v1, . + 4 + (0x52 << 2)
    ctx->pc = 0x1F900Cu;
    {
        const bool branch_taken_0x1f900c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f900c) {
            ctx->pc = 0x1F9158u;
            goto label_1f9158;
        }
    }
    ctx->pc = 0x1F9014u;
    // 0x1f9014: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x1f9014u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1f9018: 0x10a4003f  beq         $a1, $a0, . + 4 + (0x3F << 2)
    ctx->pc = 0x1F9018u;
    {
        const bool branch_taken_0x1f9018 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x1f9018) {
            ctx->pc = 0x1F9118u;
            goto label_1f9118;
        }
    }
    ctx->pc = 0x1F9020u;
    // 0x1f9020: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1f9020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f9024: 0x10a30022  beq         $a1, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x1F9024u;
    {
        const bool branch_taken_0x1f9024 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f9024) {
            ctx->pc = 0x1F90B0u;
            goto label_1f90b0;
        }
    }
    ctx->pc = 0x1F902Cu;
    // 0x1f902c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1f902cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f9030: 0x10a40003  beq         $a1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F9030u;
    {
        const bool branch_taken_0x1f9030 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x1f9030) {
            ctx->pc = 0x1F9040u;
            goto label_1f9040;
        }
    }
    ctx->pc = 0x1F9038u;
    // 0x1f9038: 0x100000b2  b           . + 4 + (0xB2 << 2)
    ctx->pc = 0x1F9038u;
    {
        const bool branch_taken_0x1f9038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f9038) {
            ctx->pc = 0x1F9304u;
            goto label_1f9304;
        }
    }
    ctx->pc = 0x1F9040u;
label_1f9040:
    // 0x1f9040: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1f9040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f9044: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1f9044u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1f9048: 0xc050610  jal         func_141840
    ctx->pc = 0x1F9048u;
    SET_GPR_U32(ctx, 31, 0x1F9050u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1F9048u, 0x1F9050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9050u;
label_1f9050:
    // 0x1f9050: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1f9050u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f9054: 0x2465ffff  addiu       $a1, $v1, -0x1
    ctx->pc = 0x1f9054u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1f9058: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x1f9058u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1f905c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1f905cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1f9060: 0x24639e30  addiu       $v1, $v1, -0x61D0
    ctx->pc = 0x1f9060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942256));
    // 0x1f9064: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f9064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f9068: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1f9068u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1f906c: 0x7fa300a0  sq          $v1, 0xA0($sp)
    ctx->pc = 0x1f906cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 3));
    // 0x1f9070: 0x7ba300a0  lq          $v1, 0xA0($sp)
    ctx->pc = 0x1f9070u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1f9074: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1f9074u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1f9078: 0x28830032  slti        $v1, $a0, 0x32
    ctx->pc = 0x1f9078u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x1f907c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F907Cu;
    {
        const bool branch_taken_0x1f907c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f907c) {
            ctx->pc = 0x1F9090u;
            goto label_1f9090;
        }
    }
    ctx->pc = 0x1F9084u;
    // 0x1f9084: 0xafa000e0  sw          $zero, 0xE0($sp)
    ctx->pc = 0x1f9084u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 0));
    // 0x1f9088: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1F9088u;
    {
        const bool branch_taken_0x1f9088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f9088) {
            ctx->pc = 0x1F9098u;
            goto label_1f9098;
        }
    }
    ctx->pc = 0x1F9090u;
label_1f9090:
    // 0x1f9090: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f9090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f9094: 0xafa300e0  sw          $v1, 0xE0($sp)
    ctx->pc = 0x1f9094u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 3));
label_1f9098:
    // 0x1f9098: 0x8fa300e0  lw          $v1, 0xE0($sp)
    ctx->pc = 0x1f9098u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1f909c: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x1f909cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1f90a0: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x1f90a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x1f90a4: 0xa425dc7e  sh          $a1, -0x2382($at)
    ctx->pc = 0x1f90a4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x80DC7Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x80DC7Eu, _value); } while (0);
    // 0x1f90a8: 0x10000096  b           . + 4 + (0x96 << 2)
    ctx->pc = 0x1F90A8u;
    {
        const bool branch_taken_0x1f90a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f90a8) {
            ctx->pc = 0x1F9304u;
            goto label_1f9304;
        }
    }
    ctx->pc = 0x1F90B0u;
label_1f90b0:
    // 0x1f90b0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1f90b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f90b4: 0xc050610  jal         func_141840
    ctx->pc = 0x1F90B4u;
    SET_GPR_U32(ctx, 31, 0x1F90BCu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1F90B4u, 0x1F90BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F90BCu;
label_1f90bc:
    // 0x1f90bc: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1f90bcu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1f90c0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1f90c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1f90c4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1f90c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1f90c8: 0x32840  sll         $a1, $v1, 1
    ctx->pc = 0x1f90c8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f90cc: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1f90ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1f90d0: 0x24839e30  addiu       $v1, $a0, -0x61D0
    ctx->pc = 0x1f90d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942256));
    // 0x1f90d4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1f90d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1f90d8: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1f90d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1f90dc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1f90dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1f90e0: 0x28830032  slti        $v1, $a0, 0x32
    ctx->pc = 0x1f90e0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x1f90e4: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F90E4u;
    {
        const bool branch_taken_0x1f90e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f90e4) {
            ctx->pc = 0x1F90F8u;
            goto label_1f90f8;
        }
    }
    ctx->pc = 0x1F90ECu;
    // 0x1f90ec: 0xafa000e4  sw          $zero, 0xE4($sp)
    ctx->pc = 0x1f90ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 0));
    // 0x1f90f0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1F90F0u;
    {
        const bool branch_taken_0x1f90f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f90f0) {
            ctx->pc = 0x1F9100u;
            goto label_1f9100;
        }
    }
    ctx->pc = 0x1F90F8u;
label_1f90f8:
    // 0x1f90f8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f90f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f90fc: 0xafa300e4  sw          $v1, 0xE4($sp)
    ctx->pc = 0x1f90fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 3));
label_1f9100:
    // 0x1f9100: 0x8fa300e4  lw          $v1, 0xE4($sp)
    ctx->pc = 0x1f9100u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x1f9104: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1f9104u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1f9108: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x1f9108u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x1f910c: 0xa423dc7e  sh          $v1, -0x2382($at)
    ctx->pc = 0x1f910cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x80DC7Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x80DC7Eu, _value); } while (0);
    // 0x1f9110: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x1F9110u;
    {
        const bool branch_taken_0x1f9110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f9110) {
            ctx->pc = 0x1F9304u;
            goto label_1f9304;
        }
    }
    ctx->pc = 0x1F9118u;
label_1f9118:
    // 0x1f9118: 0x938389d8  lbu         $v1, -0x7628($gp)
    ctx->pc = 0x1f9118u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
    // 0x1f911c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1f911cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1f9120: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1f9120u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1f9124: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F9124u;
    {
        const bool branch_taken_0x1f9124 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f9124) {
            ctx->pc = 0x1F9138u;
            goto label_1f9138;
        }
    }
    ctx->pc = 0x1F912Cu;
    // 0x1f912c: 0xafa000e8  sw          $zero, 0xE8($sp)
    ctx->pc = 0x1f912cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 0));
    // 0x1f9130: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1F9130u;
    {
        const bool branch_taken_0x1f9130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f9130) {
            ctx->pc = 0x1F9140u;
            goto label_1f9140;
        }
    }
    ctx->pc = 0x1F9138u;
label_1f9138:
    // 0x1f9138: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f9138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f913c: 0xafa300e8  sw          $v1, 0xE8($sp)
    ctx->pc = 0x1f913cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 3));
label_1f9140:
    // 0x1f9140: 0x8fa400e8  lw          $a0, 0xE8($sp)
    ctx->pc = 0x1f9140u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x1f9144: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x1f9144u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1f9148: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x1f9148u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x1f914c: 0xa423dc7e  sh          $v1, -0x2382($at)
    ctx->pc = 0x1f914cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x80DC7Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x80DC7Eu, _value); } while (0);
    // 0x1f9150: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x1F9150u;
    {
        const bool branch_taken_0x1f9150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f9150) {
            ctx->pc = 0x1F9304u;
            goto label_1f9304;
        }
    }
    ctx->pc = 0x1F9158u;
label_1f9158:
    // 0x1f9158: 0x938389d8  lbu         $v1, -0x7628($gp)
    ctx->pc = 0x1f9158u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
    // 0x1f915c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1f915cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1f9160: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1f9160u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1f9164: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F9164u;
    {
        const bool branch_taken_0x1f9164 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f9164) {
            ctx->pc = 0x1F9178u;
            goto label_1f9178;
        }
    }
    ctx->pc = 0x1F916Cu;
    // 0x1f916c: 0xafa000ec  sw          $zero, 0xEC($sp)
    ctx->pc = 0x1f916cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 0));
    // 0x1f9170: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1F9170u;
    {
        const bool branch_taken_0x1f9170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f9170) {
            ctx->pc = 0x1F9180u;
            goto label_1f9180;
        }
    }
    ctx->pc = 0x1F9178u;
label_1f9178:
    // 0x1f9178: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f9178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f917c: 0xafa300ec  sw          $v1, 0xEC($sp)
    ctx->pc = 0x1f917cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 3));
label_1f9180:
    // 0x1f9180: 0x8fb500ec  lw          $s5, 0xEC($sp)
    ctx->pc = 0x1f9180u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x1f9184: 0x32a3ffff  andi        $v1, $s5, 0xFFFF
    ctx->pc = 0x1f9184u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)65535);
    // 0x1f9188: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x1f9188u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x1f918c: 0xa423dc7e  sh          $v1, -0x2382($at)
    ctx->pc = 0x1f918cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x80DC7Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x80DC7Eu, _value); } while (0);
    // 0x1f9190: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x1F9190u;
    {
        const bool branch_taken_0x1f9190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f9190) {
            ctx->pc = 0x1F9304u;
            goto label_1f9304;
        }
    }
    ctx->pc = 0x1F9198u;
label_1f9198:
    // 0x1f9198: 0x938589d8  lbu         $a1, -0x7628($gp)
    ctx->pc = 0x1f9198u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
    // 0x1f919c: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x1f919cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1f91a0: 0x30760001  andi        $s6, $v1, 0x1
    ctx->pc = 0x1f91a0u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1f91a4: 0x12c00004  beqz        $s6, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F91A4u;
    {
        const bool branch_taken_0x1f91a4 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f91a4) {
            ctx->pc = 0x1F91B8u;
            goto label_1f91b8;
        }
    }
    ctx->pc = 0x1F91ACu;
    // 0x1f91ac: 0xafa000f0  sw          $zero, 0xF0($sp)
    ctx->pc = 0x1f91acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 0));
    // 0x1f91b0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1F91B0u;
    {
        const bool branch_taken_0x1f91b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f91b0) {
            ctx->pc = 0x1F91C0u;
            goto label_1f91c0;
        }
    }
    ctx->pc = 0x1F91B8u;
label_1f91b8:
    // 0x1f91b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f91b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f91bc: 0xafa300f0  sw          $v1, 0xF0($sp)
    ctx->pc = 0x1f91bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 3));
label_1f91c0:
    // 0x1f91c0: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x1f91c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1f91c4: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x1f91c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1f91c8: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x1f91c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x1f91cc: 0xa423dc7e  sh          $v1, -0x2382($at)
    ctx->pc = 0x1f91ccu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x80DC7Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x80DC7Eu, _value); } while (0);
    // 0x1f91d0: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x1F91D0u;
    {
        const bool branch_taken_0x1f91d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f91d0) {
            ctx->pc = 0x1F9304u;
            goto label_1f9304;
        }
    }
    ctx->pc = 0x1F91D8u;
label_1f91d8:
    // 0x1f91d8: 0x939789d8  lbu         $s7, -0x7628($gp)
    ctx->pc = 0x1f91d8u;
    SET_GPR_ZE32(ctx, 23, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
    // 0x1f91dc: 0x32e300ff  andi        $v1, $s7, 0xFF
    ctx->pc = 0x1f91dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x1f91e0: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1f91e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1f91e4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F91E4u;
    {
        const bool branch_taken_0x1f91e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f91e4) {
            ctx->pc = 0x1F91F8u;
            goto label_1f91f8;
        }
    }
    ctx->pc = 0x1F91ECu;
    // 0x1f91ec: 0xafa000f4  sw          $zero, 0xF4($sp)
    ctx->pc = 0x1f91ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 0));
    // 0x1f91f0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1F91F0u;
    {
        const bool branch_taken_0x1f91f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f91f0) {
            ctx->pc = 0x1F9200u;
            goto label_1f9200;
        }
    }
    ctx->pc = 0x1F91F8u;
label_1f91f8:
    // 0x1f91f8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f91f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f91fc: 0xafa300f4  sw          $v1, 0xF4($sp)
    ctx->pc = 0x1f91fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 3));
label_1f9200:
    // 0x1f9200: 0x8fa300f4  lw          $v1, 0xF4($sp)
    ctx->pc = 0x1f9200u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x1f9204: 0x307effff  andi        $fp, $v1, 0xFFFF
    ctx->pc = 0x1f9204u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1f9208: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x1f9208u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x1f920c: 0xa43edc7e  sh          $fp, -0x2382($at)
    ctx->pc = 0x1f920cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 30)); ps2TraceGuestWrite(rdram, 0x80DC7Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x80DC7Eu, _value); } while (0);
    // 0x1f9210: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x1F9210u;
    {
        const bool branch_taken_0x1f9210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f9210) {
            ctx->pc = 0x1F9304u;
            goto label_1f9304;
        }
    }
    ctx->pc = 0x1F9218u;
label_1f9218:
    // 0x1f9218: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x1f9218u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x1f921c: 0xa420dc7e  sh          $zero, -0x2382($at)
    ctx->pc = 0x1f921cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x80DC7Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x80DC7Eu, _value); } while (0);
    // 0x1f9220: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x1f9220u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1f9224: 0xc050610  jal         func_141840
    ctx->pc = 0x1F9224u;
    SET_GPR_U32(ctx, 31, 0x1F922Cu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1F9224u, 0x1F922Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F922Cu;
label_1f922c:
    // 0x1f922c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1f922cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1f9230: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1f9230u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1f9234: 0x24a3ffff  addiu       $v1, $a1, -0x1
    ctx->pc = 0x1f9234u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1f9238: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x1f9238u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f923c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1f923cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1f9240: 0x24639e30  addiu       $v1, $v1, -0x61D0
    ctx->pc = 0x1f9240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942256));
    // 0x1f9244: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f9244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f9248: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x1f9248u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1f924c: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x1f924cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1f9250: 0x28420050  slti        $v0, $v0, 0x50
    ctx->pc = 0x1f9250u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x1f9254: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F9254u;
    {
        const bool branch_taken_0x1f9254 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f9254) {
            ctx->pc = 0x1F9268u;
            goto label_1f9268;
        }
    }
    ctx->pc = 0x1F925Cu;
    // 0x1f925c: 0xafa000f8  sw          $zero, 0xF8($sp)
    ctx->pc = 0x1f925cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 0));
    // 0x1f9260: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1F9260u;
    {
        const bool branch_taken_0x1f9260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f9260) {
            ctx->pc = 0x1F9270u;
            goto label_1f9270;
        }
    }
    ctx->pc = 0x1F9268u;
label_1f9268:
    // 0x1f9268: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f9268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f926c: 0xafa200f8  sw          $v0, 0xF8($sp)
    ctx->pc = 0x1f926cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 2));
label_1f9270:
    // 0x1f9270: 0x8fa400f8  lw          $a0, 0xF8($sp)
    ctx->pc = 0x1f9270u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x1f9274: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x1f9274u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1f9278: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x1f9278u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x1f927c: 0x9422dc7e  lhu         $v0, -0x2382($at)
    ctx->pc = 0x1f927cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x80DC7Eu));
    // 0x1f9280: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f9280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f9284: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x1f9284u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x1f9288: 0xa422dc7e  sh          $v0, -0x2382($at)
    ctx->pc = 0x1f9288u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x80DC7Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x80DC7Eu, _value); } while (0);
    // 0x1f928c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1f928cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f9290: 0xc050610  jal         func_141840
    ctx->pc = 0x1F9290u;
    SET_GPR_U32(ctx, 31, 0x1F9298u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1F9290u, 0x1F9298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9298u;
label_1f9298:
    // 0x1f9298: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1f9298u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f929c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1f929cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1f92a0: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x1f92a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f92a4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1f92a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1f92a8: 0x24639e30  addiu       $v1, $v1, -0x61D0
    ctx->pc = 0x1f92a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942256));
    // 0x1f92ac: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1f92acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f92b0: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x1f92b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1f92b4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1f92b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1f92b8: 0x28630064  slti        $v1, $v1, 0x64
    ctx->pc = 0x1f92b8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x1f92bc: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F92BCu;
    {
        const bool branch_taken_0x1f92bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f92bc) {
            ctx->pc = 0x1F92D0u;
            goto label_1f92d0;
        }
    }
    ctx->pc = 0x1F92C4u;
    // 0x1f92c4: 0xafa000fc  sw          $zero, 0xFC($sp)
    ctx->pc = 0x1f92c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 0));
    // 0x1f92c8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1F92C8u;
    {
        const bool branch_taken_0x1f92c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f92c8) {
            ctx->pc = 0x1F92D8u;
            goto label_1f92d8;
        }
    }
    ctx->pc = 0x1F92D0u;
label_1f92d0:
    // 0x1f92d0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1f92d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f92d4: 0xafa500fc  sw          $a1, 0xFC($sp)
    ctx->pc = 0x1f92d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 5));
label_1f92d8:
    // 0x1f92d8: 0x8fa300fc  lw          $v1, 0xFC($sp)
    ctx->pc = 0x1f92d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x1f92dc: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1f92dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1f92e0: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x1f92e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x1f92e4: 0x9423dc7e  lhu         $v1, -0x2382($at)
    ctx->pc = 0x1f92e4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x80DC7Eu));
    // 0x1f92e8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f92e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f92ec: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x1f92ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x1f92f0: 0xa423dc7e  sh          $v1, -0x2382($at)
    ctx->pc = 0x1f92f0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x80DC7Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x80DC7Eu, _value); } while (0);
    // 0x1f92f4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1F92F4u;
    {
        const bool branch_taken_0x1f92f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f92f4) {
            ctx->pc = 0x1F9304u;
            goto label_1f9304;
        }
    }
    ctx->pc = 0x1F92FCu;
label_1f92fc:
    // 0x1f92fc: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x1f92fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x1f9300: 0xa420dc7e  sh          $zero, -0x2382($at)
    ctx->pc = 0x1f9300u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x80DC7Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x80DC7Eu, _value); } while (0);
label_1f9304:
    // 0x1f9304: 0x7bbf0090  lq          $ra, 0x90($sp)
    ctx->pc = 0x1f9304u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1f9308: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1f9308u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1f930c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1f930cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1f9310: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1f9310u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f9314: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1f9314u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f9318: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1f9318u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f931c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1f931cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f9320: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1f9320u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f9324: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f9324u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f9328: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f9328u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f932c: 0x27bd0110  addiu       $sp, $sp, 0x110
    ctx->pc = 0x1f932cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x1f9330: 0x3e00008  jr          $ra
    ctx->pc = 0x1F9330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F9330u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F9338u;
    // 0x1f9338: 0x0  nop
    ctx->pc = 0x1f9338u;
    // NOP
    // 0x1f933c: 0x0  nop
    ctx->pc = 0x1f933cu;
    // NOP
    ctx->pc = 0x1f9340u;
}
