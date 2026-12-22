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

// Function: sub_001B8140
// Address: 0x1b8140 - 0x1b90a0
void sub_001B8140_0x1b8140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B8140_0x1b8140");
#endif

    switch (ctx->pc) {
        case 0x1b82d0u: goto label_1b82d0;
        case 0x1b82fcu: goto label_1b82fc;
        case 0x1b8428u: goto label_1b8428;
        case 0x1b8430u: goto label_1b8430;
        case 0x1b8480u: goto label_1b8480;
        case 0x1b84d8u: goto label_1b84d8;
        case 0x1b84ecu: goto label_1b84ec;
        case 0x1b859cu: goto label_1b859c;
        case 0x1b85d0u: goto label_1b85d0;
        case 0x1b8658u: goto label_1b8658;
        case 0x1b87e0u: goto label_1b87e0;
        case 0x1b87e8u: goto label_1b87e8;
        case 0x1b8838u: goto label_1b8838;
        case 0x1b88c4u: goto label_1b88c4;
        case 0x1b88e8u: goto label_1b88e8;
        case 0x1b89ecu: goto label_1b89ec;
        case 0x1b8a74u: goto label_1b8a74;
        case 0x1b8b3cu: goto label_1b8b3c;
        case 0x1b8cbcu: goto label_1b8cbc;
        case 0x1b8cc4u: goto label_1b8cc4;
        case 0x1b8d18u: goto label_1b8d18;
        case 0x1b8d9cu: goto label_1b8d9c;
        case 0x1b8dc0u: goto label_1b8dc0;
        case 0x1b8eccu: goto label_1b8ecc;
        case 0x1b8fa4u: goto label_1b8fa4;
        default: break;
    }

    ctx->pc = 0x1b8140u;

    // 0x1b8140: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b8140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1b8144: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x1b8144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x1b8148: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b8148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b814c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b814cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b8150: 0xa7a40038  sh          $a0, 0x38($sp)
    ctx->pc = 0x1b8150u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 56), (uint16_t)GPR_U32(ctx, 4));
    // 0x1b8154: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1b8154u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b8158: 0x938389dc  lbu         $v1, -0x7624($gp)
    ctx->pc = 0x1b8158u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937052)));
    // 0x1b815c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b815cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b8160: 0x30640004  andi        $a0, $v1, 0x4
    ctx->pc = 0x1b8160u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x1b8164: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1b8164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b8168: 0x148303c5  bne         $a0, $v1, . + 4 + (0x3C5 << 2)
    ctx->pc = 0x1B8168u;
    {
        const bool branch_taken_0x1b8168 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b8168) {
            ctx->pc = 0x1B9080u;
            goto label_1b9080;
        }
    }
    ctx->pc = 0x1B8170u;
    // 0x1b8170: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b8170u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b8174: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b8174u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b8178: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1b8178u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1b817c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b817cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b8180: 0x1483005f  bne         $a0, $v1, . + 4 + (0x5F << 2)
    ctx->pc = 0x1B8180u;
    {
        const bool branch_taken_0x1b8180 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b8180) {
            ctx->pc = 0x1B8300u;
            goto label_1b8300;
        }
    }
    ctx->pc = 0x1B8188u;
    // 0x1b8188: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b8188u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b818c: 0x9023a004  lbu         $v1, -0x5FFC($at)
    ctx->pc = 0x1b818cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A004u));
    // 0x1b8190: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b8190u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b8194: 0x2861000b  slti        $at, $v1, 0xB
    ctx->pc = 0x1b8194u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x1b8198: 0x10200059  beqz        $at, . + 4 + (0x59 << 2)
    ctx->pc = 0x1B8198u;
    {
        const bool branch_taken_0x1b8198 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8198) {
            ctx->pc = 0x1B8300u;
            goto label_1b8300;
        }
    }
    ctx->pc = 0x1B81A0u;
    // 0x1b81a0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b81a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b81a4: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b81a4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b81a8: 0x2411efff  addiu       $s1, $zero, -0x1001
    ctx->pc = 0x1b81a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
    // 0x1b81ac: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x1b81acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
    // 0x1b81b0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b81b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b81b4: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1b81b4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1b81b8: 0x93838944  lbu         $v1, -0x76BC($gp)
    ctx->pc = 0x1b81b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x1b81bc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1b81bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b81c0: 0x10800046  beqz        $a0, . + 4 + (0x46 << 2)
    ctx->pc = 0x1B81C0u;
    {
        const bool branch_taken_0x1b81c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b81c0) {
            ctx->pc = 0x1B82DCu;
            goto label_1b82dc;
        }
    }
    ctx->pc = 0x1B81C8u;
    // 0x1b81c8: 0x93838944  lbu         $v1, -0x76BC($gp)
    ctx->pc = 0x1b81c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x1b81cc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b81ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b81d0: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1b81d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b81d4: 0x10640041  beq         $v1, $a0, . + 4 + (0x41 << 2)
    ctx->pc = 0x1B81D4u;
    {
        const bool branch_taken_0x1b81d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1b81d4) {
            ctx->pc = 0x1B82DCu;
            goto label_1b82dc;
        }
    }
    ctx->pc = 0x1B81DCu;
    // 0x1b81dc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b81dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b81e0: 0x9023a004  lbu         $v1, -0x5FFC($at)
    ctx->pc = 0x1b81e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A004u));
    // 0x1b81e4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b81e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b81e8: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B81E8u;
    {
        const bool branch_taken_0x1b81e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b81e8) {
            ctx->pc = 0x1B8208u;
            goto label_1b8208;
        }
    }
    ctx->pc = 0x1B81F0u;
    // 0x1b81f0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b81f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b81f4: 0x9023a004  lbu         $v1, -0x5FFC($at)
    ctx->pc = 0x1b81f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A004u));
    // 0x1b81f8: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x1b81f8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b81fc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1b81fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b8200: 0x14c40007  bne         $a2, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B8200u;
    {
        const bool branch_taken_0x1b8200 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 4));
        if (branch_taken_0x1b8200) {
            ctx->pc = 0x1B8220u;
            goto label_1b8220;
        }
    }
    ctx->pc = 0x1B8208u;
label_1b8208:
    // 0x1b8208: 0x938389d8  lbu         $v1, -0x7628($gp)
    ctx->pc = 0x1b8208u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
    // 0x1b820c: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x1b820cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b8210: 0x32250002  andi        $a1, $s1, 0x2
    ctx->pc = 0x1b8210u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)2);
    // 0x1b8214: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1b8214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b8218: 0x10a30030  beq         $a1, $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x1B8218u;
    {
        const bool branch_taken_0x1b8218 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b8218) {
            ctx->pc = 0x1B82DCu;
            goto label_1b82dc;
        }
    }
    ctx->pc = 0x1B8220u;
label_1b8220:
    // 0x1b8220: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b8220u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b8224: 0x94269fe8  lhu         $a2, -0x6018($at)
    ctx->pc = 0x1b8224u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)FAST_READ16(0x859FE8u));
    // 0x1b8228: 0x97a30038  lhu         $v1, 0x38($sp)
    ctx->pc = 0x1b8228u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1b822c: 0xc32021  addu        $a0, $a2, $v1
    ctx->pc = 0x1b822cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x1b8230: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b8230u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b8234: 0xa4249fe8  sh          $a0, -0x6018($at)
    ctx->pc = 0x1b8234u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x859FE8u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x859FE8u, _value); } while (0);
    // 0x1b8238: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b8238u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b823c: 0x94239fe8  lhu         $v1, -0x6018($at)
    ctx->pc = 0x1b823cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x859FE8u));
    // 0x1b8240: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x1b8240u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1b8244: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x1b8244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x1b8248: 0x3c048888  lui         $a0, 0x8888
    ctx->pc = 0x1b8248u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)34952 << 16));
    // 0x1b824c: 0x34838889  ori         $v1, $a0, 0x8889
    ctx->pc = 0x1b824cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)34953);
    // 0x1b8250: 0x650018  mult        $zero, $v1, $a1
    ctx->pc = 0x1b8250u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1b8254: 0x537c2  srl         $a2, $a1, 31
    ctx->pc = 0x1b8254u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x1b8258: 0x0  nop
    ctx->pc = 0x1b8258u;
    // NOP
    // 0x1b825c: 0x1810  mfhi        $v1
    ctx->pc = 0x1b825cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1b8260: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x1b8260u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1b8264: 0x52143  sra         $a0, $a1, 5
    ctx->pc = 0x1b8264u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 5), 5));
    // 0x1b8268: 0x868821  addu        $s1, $a0, $a2
    ctx->pc = 0x1b8268u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1b826c: 0x111900  sll         $v1, $s1, 4
    ctx->pc = 0x1b826cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x1b8270: 0x713023  subu        $a2, $v1, $s1
    ctx->pc = 0x1b8270u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1b8274: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x1b8274u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1b8278: 0x30a4ffff  andi        $a0, $a1, 0xFFFF
    ctx->pc = 0x1b8278u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1b827c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b827cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b8280: 0x94239fe8  lhu         $v1, -0x6018($at)
    ctx->pc = 0x1b8280u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x859FE8u));
    // 0x1b8284: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1b8284u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b8288: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b8288u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b828c: 0xa4239fe8  sh          $v1, -0x6018($at)
    ctx->pc = 0x1b828cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE8u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x859FE8u, _value); } while (0);
    // 0x1b8290: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b8290u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b8294: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1b8294u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b8298: 0x34850400  ori         $a1, $a0, 0x400
    ctx->pc = 0x1b8298u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)1024);
    // 0x1b829c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b829cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b82a0: 0xac259fe0  sw          $a1, -0x6020($at)
    ctx->pc = 0x1b82a0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1b82a4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b82a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b82a8: 0x90239ffa  lbu         $v1, -0x6006($at)
    ctx->pc = 0x1b82a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FFAu));
    // 0x1b82ac: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1b82acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b82b0: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x1b82b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x1b82b4: 0x838823  subu        $s1, $a0, $v1
    ctx->pc = 0x1b82b4u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1b82b8: 0x6210005  bgez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B82B8u;
    {
        const bool branch_taken_0x1b82b8 = (GPR_S64(ctx, 17) >= 0);
        if (branch_taken_0x1b82b8) {
            ctx->pc = 0x1B82D0u;
            goto label_1b82d0;
        }
    }
    ctx->pc = 0x1B82C0u;
    // 0x1b82c0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b82c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b82c4: 0xa0209ffa  sb          $zero, -0x6006($at)
    ctx->pc = 0x1b82c4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x859FFAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FFAu, _value); } while (0);
    // 0x1b82c8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1B82C8u;
    {
        const bool branch_taken_0x1b82c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b82c8) {
            ctx->pc = 0x1B82DCu;
            goto label_1b82dc;
        }
    }
    ctx->pc = 0x1B82D0u;
label_1b82d0:
    // 0x1b82d0: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1b82d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1b82d4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b82d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b82d8: 0xa0239ffa  sb          $v1, -0x6006($at)
    ctx->pc = 0x1b82d8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FFAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FFAu, _value); } while (0);
label_1b82dc:
    // 0x1b82dc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b82dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b82e0: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b82e0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b82e4: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x1b82e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x1b82e8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1b82e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b82ec: 0x10640004  beq         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B82ECu;
    {
        const bool branch_taken_0x1b82ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1b82ec) {
            ctx->pc = 0x1B8300u;
            goto label_1b8300;
        }
    }
    ctx->pc = 0x1B82F4u;
    // 0x1b82f4: 0xc06d62c  jal         func_1B58B0
    ctx->pc = 0x1B82F4u;
    SET_GPR_U32(ctx, 31, 0x1B82FCu);
    ctx->pc = 0x1B58B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B58B0u, 0x1B82F4u, 0x1B82FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B82FCu;
label_1b82fc:
    // 0x1b82fc: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1b82fcu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1b8300:
    // 0x1b8300: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b8300u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b8304: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1b8304u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1b8308: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1b8308u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1b830c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1b830cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b8310: 0x146700ce  bne         $v1, $a3, . + 4 + (0xCE << 2)
    ctx->pc = 0x1B8310u;
    {
        const bool branch_taken_0x1b8310 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
        if (branch_taken_0x1b8310) {
            ctx->pc = 0x1B864Cu;
            goto label_1b864c;
        }
    }
    ctx->pc = 0x1B8318u;
    // 0x1b8318: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b8318u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b831c: 0x90239fc9  lbu         $v1, -0x6037($at)
    ctx->pc = 0x1b831cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FC9u));
    // 0x1b8320: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1b8320u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b8324: 0x2881000b  slti        $at, $a0, 0xB
    ctx->pc = 0x1b8324u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x1b8328: 0x102000c8  beqz        $at, . + 4 + (0xC8 << 2)
    ctx->pc = 0x1B8328u;
    {
        const bool branch_taken_0x1b8328 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8328) {
            ctx->pc = 0x1B864Cu;
            goto label_1b864c;
        }
    }
    ctx->pc = 0x1B8330u;
    // 0x1b8330: 0x93838944  lbu         $v1, -0x76BC($gp)
    ctx->pc = 0x1b8330u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x1b8334: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x1b8334u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b8338: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B8338u;
    {
        const bool branch_taken_0x1b8338 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8338) {
            ctx->pc = 0x1B8354u;
            goto label_1b8354;
        }
    }
    ctx->pc = 0x1B8340u;
    // 0x1b8340: 0x93858944  lbu         $a1, -0x76BC($gp)
    ctx->pc = 0x1b8340u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x1b8344: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x1b8344u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1b8348: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1b8348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b834c: 0x14830067  bne         $a0, $v1, . + 4 + (0x67 << 2)
    ctx->pc = 0x1B834Cu;
    {
        const bool branch_taken_0x1b834c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b834c) {
            ctx->pc = 0x1B84ECu;
            goto label_1b84ec;
        }
    }
    ctx->pc = 0x1B8354u;
label_1b8354:
    // 0x1b8354: 0x93838944  lbu         $v1, -0x76BC($gp)
    ctx->pc = 0x1b8354u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x1b8358: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1b8358u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b835c: 0x14800092  bnez        $a0, . + 4 + (0x92 << 2)
    ctx->pc = 0x1B835Cu;
    {
        const bool branch_taken_0x1b835c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b835c) {
            ctx->pc = 0x1B85A8u;
            goto label_1b85a8;
        }
    }
    ctx->pc = 0x1B8364u;
    // 0x1b8364: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b8364u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b8368: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1b8368u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1b836c: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x1b836cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x1b8370: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1b8370u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b8374: 0x1065008c  beq         $v1, $a1, . + 4 + (0x8C << 2)
    ctx->pc = 0x1B8374u;
    {
        const bool branch_taken_0x1b8374 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x1b8374) {
            ctx->pc = 0x1B85A8u;
            goto label_1b85a8;
        }
    }
    ctx->pc = 0x1B837Cu;
    // 0x1b837c: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1b837cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b8380: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b8380u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b8384: 0x9024a2f5  lbu         $a0, -0x5D0B($at)
    ctx->pc = 0x1b8384u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1b8388: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1b8388u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1b838c: 0x2863000a  slti        $v1, $v1, 0xA
    ctx->pc = 0x1b838cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x1b8390: 0x14600025  bnez        $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x1B8390u;
    {
        const bool branch_taken_0x1b8390 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b8390) {
            ctx->pc = 0x1B8428u;
            goto label_1b8428;
        }
    }
    ctx->pc = 0x1B8398u;
    // 0x1b8398: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b8398u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b839c: 0x9025a2f5  lbu         $a1, -0x5D0B($at)
    ctx->pc = 0x1b839cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1b83a0: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x1b83a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1b83a4: 0x28610010  slti        $at, $v1, 0x10
    ctx->pc = 0x1b83a4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1b83a8: 0x1020001f  beqz        $at, . + 4 + (0x1F << 2)
    ctx->pc = 0x1B83A8u;
    {
        const bool branch_taken_0x1b83a8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b83a8) {
            ctx->pc = 0x1B8428u;
            goto label_1b8428;
        }
    }
    ctx->pc = 0x1B83B0u;
    // 0x1b83b0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b83b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b83b4: 0x94249fc6  lhu         $a0, -0x603A($at)
    ctx->pc = 0x1b83b4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x859FC6u));
    // 0x1b83b8: 0x97a30038  lhu         $v1, 0x38($sp)
    ctx->pc = 0x1b83b8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1b83bc: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x1b83bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1b83c0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b83c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b83c4: 0xa4249fc6  sh          $a0, -0x603A($at)
    ctx->pc = 0x1b83c4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x859FC6u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x859FC6u, _value); } while (0);
    // 0x1b83c8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b83c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b83cc: 0x94239fc6  lhu         $v1, -0x603A($at)
    ctx->pc = 0x1b83ccu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x859FC6u));
    // 0x1b83d0: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x1b83d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1b83d4: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x1b83d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x1b83d8: 0x3c048888  lui         $a0, 0x8888
    ctx->pc = 0x1b83d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)34952 << 16));
    // 0x1b83dc: 0x34838889  ori         $v1, $a0, 0x8889
    ctx->pc = 0x1b83dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)34953);
    // 0x1b83e0: 0x650018  mult        $zero, $v1, $a1
    ctx->pc = 0x1b83e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1b83e4: 0x58fc2  srl         $s1, $a1, 31
    ctx->pc = 0x1b83e4u;
    SET_GPR_S32(ctx, 17, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x1b83e8: 0x0  nop
    ctx->pc = 0x1b83e8u;
    // NOP
    // 0x1b83ec: 0x1810  mfhi        $v1
    ctx->pc = 0x1b83ecu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1b83f0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1b83f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1b83f4: 0x33943  sra         $a3, $v1, 5
    ctx->pc = 0x1b83f4u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 3), 5));
    // 0x1b83f8: 0xf18821  addu        $s1, $a3, $s1
    ctx->pc = 0x1b83f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 17)));
    // 0x1b83fc: 0x112100  sll         $a0, $s1, 4
    ctx->pc = 0x1b83fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x1b8400: 0x913023  subu        $a2, $a0, $s1
    ctx->pc = 0x1b8400u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x1b8404: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x1b8404u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1b8408: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x1b8408u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1b840c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b840cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b8410: 0x94239fc6  lhu         $v1, -0x603A($at)
    ctx->pc = 0x1b8410u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x859FC6u));
    // 0x1b8414: 0x652023  subu        $a0, $v1, $a1
    ctx->pc = 0x1b8414u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1b8418: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b8418u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b841c: 0xa4249fc6  sh          $a0, -0x603A($at)
    ctx->pc = 0x1b841cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x859FC6u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x859FC6u, _value); } while (0);
    // 0x1b8420: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1B8420u;
    {
        const bool branch_taken_0x1b8420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8420) {
            ctx->pc = 0x1B8498u;
            goto label_1b8498;
        }
    }
    ctx->pc = 0x1B8428u;
label_1b8428:
    // 0x1b8428: 0xc0579e4  jal         func_15E790
    ctx->pc = 0x1B8428u;
    SET_GPR_U32(ctx, 31, 0x1B8430u);
    ctx->pc = 0x15E790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E790u, 0x1B8428u, 0x1B8430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8430u;
label_1b8430:
    // 0x1b8430: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1b8430u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1b8434: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1b8434u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1b8438: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x1b8438u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1b843c: 0x14650016  bne         $v1, $a1, . + 4 + (0x16 << 2)
    ctx->pc = 0x1B843Cu;
    {
        const bool branch_taken_0x1b843c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x1b843c) {
            ctx->pc = 0x1B8498u;
            goto label_1b8498;
        }
    }
    ctx->pc = 0x1B8444u;
    // 0x1b8444: 0x93838990  lbu         $v1, -0x7670($gp)
    ctx->pc = 0x1b8444u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936976)));
    // 0x1b8448: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1b8448u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b844c: 0x2883000a  slti        $v1, $a0, 0xA
    ctx->pc = 0x1b844cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x1b8450: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1B8450u;
    {
        const bool branch_taken_0x1b8450 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b8450) {
            ctx->pc = 0x1B8480u;
            goto label_1b8480;
        }
    }
    ctx->pc = 0x1B8458u;
    // 0x1b8458: 0x93838990  lbu         $v1, -0x7670($gp)
    ctx->pc = 0x1b8458u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936976)));
    // 0x1b845c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1b845cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b8460: 0x28810010  slti        $at, $a0, 0x10
    ctx->pc = 0x1b8460u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1b8464: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B8464u;
    {
        const bool branch_taken_0x1b8464 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8464) {
            ctx->pc = 0x1B8480u;
            goto label_1b8480;
        }
    }
    ctx->pc = 0x1B846Cu;
    // 0x1b846c: 0x93838990  lbu         $v1, -0x7670($gp)
    ctx->pc = 0x1b846cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936976)));
    // 0x1b8470: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b8470u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b8474: 0x2471fff6  addiu       $s1, $v1, -0xA
    ctx->pc = 0x1b8474u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967286));
    // 0x1b8478: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1B8478u;
    {
        const bool branch_taken_0x1b8478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8478) {
            ctx->pc = 0x1B8498u;
            goto label_1b8498;
        }
    }
    ctx->pc = 0x1B8480u;
label_1b8480:
    // 0x1b8480: 0x93838990  lbu         $v1, -0x7670($gp)
    ctx->pc = 0x1b8480u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936976)));
    // 0x1b8484: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b8484u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b8488: 0x2861000a  slti        $at, $v1, 0xA
    ctx->pc = 0x1b8488u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x1b848c: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B848Cu;
    {
        const bool branch_taken_0x1b848c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b848c) {
            ctx->pc = 0x1B8498u;
            goto label_1b8498;
        }
    }
    ctx->pc = 0x1B8494u;
    // 0x1b8494: 0x24110006  addiu       $s1, $zero, 0x6
    ctx->pc = 0x1b8494u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1b8498:
    // 0x1b8498: 0x2a210007  slti        $at, $s1, 0x7
    ctx->pc = 0x1b8498u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x1b849c: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B849Cu;
    {
        const bool branch_taken_0x1b849c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b849c) {
            ctx->pc = 0x1B84A8u;
            goto label_1b84a8;
        }
    }
    ctx->pc = 0x1B84A4u;
    // 0x1b84a4: 0x24110006  addiu       $s1, $zero, 0x6
    ctx->pc = 0x1b84a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1b84a8:
    // 0x1b84a8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b84a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b84ac: 0x90249fc8  lbu         $a0, -0x6038($at)
    ctx->pc = 0x1b84acu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x859FC8u));
    // 0x1b84b0: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1b84b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1b84b4: 0x718821  addu        $s1, $v1, $s1
    ctx->pc = 0x1b84b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1b84b8: 0x2a210100  slti        $at, $s1, 0x100
    ctx->pc = 0x1b84b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x1b84bc: 0x14200006  bnez        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B84BCu;
    {
        const bool branch_taken_0x1b84bc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b84bc) {
            ctx->pc = 0x1B84D8u;
            goto label_1b84d8;
        }
    }
    ctx->pc = 0x1B84C4u;
    // 0x1b84c4: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x1b84c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1b84c8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b84c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b84cc: 0xa0249fc8  sb          $a0, -0x6038($at)
    ctx->pc = 0x1b84ccu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x859FC8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FC8u, _value); } while (0);
    // 0x1b84d0: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x1B84D0u;
    {
        const bool branch_taken_0x1b84d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b84d0) {
            ctx->pc = 0x1B85A8u;
            goto label_1b85a8;
        }
    }
    ctx->pc = 0x1B84D8u;
label_1b84d8:
    // 0x1b84d8: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1b84d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1b84dc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b84dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b84e0: 0xa0239fc8  sb          $v1, -0x6038($at)
    ctx->pc = 0x1b84e0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FC8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FC8u, _value); } while (0);
    // 0x1b84e4: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x1B84E4u;
    {
        const bool branch_taken_0x1b84e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b84e4) {
            ctx->pc = 0x1B85A8u;
            goto label_1b85a8;
        }
    }
    ctx->pc = 0x1B84ECu;
label_1b84ec:
    // 0x1b84ec: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b84ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b84f0: 0x94239fc6  lhu         $v1, -0x603A($at)
    ctx->pc = 0x1b84f0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x859FC6u));
    // 0x1b84f4: 0x97a40038  lhu         $a0, 0x38($sp)
    ctx->pc = 0x1b84f4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1b84f8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b84f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b84fc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b84fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b8500: 0xa4239fc6  sh          $v1, -0x603A($at)
    ctx->pc = 0x1b8500u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FC6u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x859FC6u, _value); } while (0);
    // 0x1b8504: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b8504u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b8508: 0x94249fc6  lhu         $a0, -0x603A($at)
    ctx->pc = 0x1b8508u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x859FC6u));
    // 0x1b850c: 0x3086ffff  andi        $a2, $a0, 0xFFFF
    ctx->pc = 0x1b850cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1b8510: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x1b8510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x1b8514: 0x3c048888  lui         $a0, 0x8888
    ctx->pc = 0x1b8514u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)34952 << 16));
    // 0x1b8518: 0x34838889  ori         $v1, $a0, 0x8889
    ctx->pc = 0x1b8518u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)34953);
    // 0x1b851c: 0x660018  mult        $zero, $v1, $a2
    ctx->pc = 0x1b851cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1b8520: 0x62fc2  srl         $a1, $a2, 31
    ctx->pc = 0x1b8520u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x1b8524: 0x0  nop
    ctx->pc = 0x1b8524u;
    // NOP
    // 0x1b8528: 0x1810  mfhi        $v1
    ctx->pc = 0x1b8528u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1b852c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1b852cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1b8530: 0x32143  sra         $a0, $v1, 5
    ctx->pc = 0x1b8530u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 5));
    // 0x1b8534: 0x858821  addu        $s1, $a0, $a1
    ctx->pc = 0x1b8534u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1b8538: 0x111900  sll         $v1, $s1, 4
    ctx->pc = 0x1b8538u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x1b853c: 0x712023  subu        $a0, $v1, $s1
    ctx->pc = 0x1b853cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1b8540: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1b8540u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1b8544: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1b8544u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1b8548: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b8548u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b854c: 0x94279fc6  lhu         $a3, -0x603A($at)
    ctx->pc = 0x1b854cu;
    SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0x859FC6u));
    // 0x1b8550: 0xe31823  subu        $v1, $a3, $v1
    ctx->pc = 0x1b8550u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x1b8554: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b8554u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b8558: 0xa4239fc6  sh          $v1, -0x603A($at)
    ctx->pc = 0x1b8558u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FC6u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x859FC6u, _value); } while (0);
    // 0x1b855c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b855cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b8560: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1b8560u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1b8564: 0x34660400  ori         $a2, $v1, 0x400
    ctx->pc = 0x1b8564u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1024);
    // 0x1b8568: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b8568u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b856c: 0xac269fc0  sw          $a2, -0x6040($at)
    ctx->pc = 0x1b856cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x1b8570: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b8570u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b8574: 0x90259fc8  lbu         $a1, -0x6038($at)
    ctx->pc = 0x1b8574u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x859FC8u));
    // 0x1b8578: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x1b8578u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1b857c: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x1b857cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x1b8580: 0x838823  subu        $s1, $a0, $v1
    ctx->pc = 0x1b8580u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1b8584: 0x6210005  bgez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B8584u;
    {
        const bool branch_taken_0x1b8584 = (GPR_S64(ctx, 17) >= 0);
        if (branch_taken_0x1b8584) {
            ctx->pc = 0x1B859Cu;
            goto label_1b859c;
        }
    }
    ctx->pc = 0x1B858Cu;
    // 0x1b858c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b858cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b8590: 0xa0209fc8  sb          $zero, -0x6038($at)
    ctx->pc = 0x1b8590u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x859FC8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FC8u, _value); } while (0);
    // 0x1b8594: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1B8594u;
    {
        const bool branch_taken_0x1b8594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8594) {
            ctx->pc = 0x1B85A8u;
            goto label_1b85a8;
        }
    }
    ctx->pc = 0x1B859Cu;
label_1b859c:
    // 0x1b859c: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x1b859cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1b85a0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b85a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b85a4: 0xa0249fc8  sb          $a0, -0x6038($at)
    ctx->pc = 0x1b85a4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x859FC8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FC8u, _value); } while (0);
label_1b85a8:
    // 0x1b85a8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b85a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b85ac: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1b85acu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1b85b0: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x1b85b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x1b85b4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1b85b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b85b8: 0x10650006  beq         $v1, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B85B8u;
    {
        const bool branch_taken_0x1b85b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x1b85b8) {
            ctx->pc = 0x1B85D4u;
            goto label_1b85d4;
        }
    }
    ctx->pc = 0x1B85C0u;
    // 0x1b85c0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b85c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b85c4: 0x24649fc0  addiu       $a0, $v1, -0x6040
    ctx->pc = 0x1b85c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942656));
    // 0x1b85c8: 0xc06d5d0  jal         func_1B5740
    ctx->pc = 0x1B85C8u;
    SET_GPR_U32(ctx, 31, 0x1B85D0u);
    ctx->pc = 0x1B5740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5740u, 0x1B85C8u, 0x1B85D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B85D0u;
label_1b85d0:
    // 0x1b85d0: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1b85d0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1b85d4:
    // 0x1b85d4: 0x97858abc  lhu         $a1, -0x7544($gp)
    ctx->pc = 0x1b85d4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937276)));
    // 0x1b85d8: 0x97a30038  lhu         $v1, 0x38($sp)
    ctx->pc = 0x1b85d8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1b85dc: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1b85dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1b85e0: 0xa7858abc  sh          $a1, -0x7544($gp)
    ctx->pc = 0x1b85e0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937276), (uint16_t)GPR_U32(ctx, 5));
    // 0x1b85e4: 0x97838abc  lhu         $v1, -0x7544($gp)
    ctx->pc = 0x1b85e4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937276)));
    // 0x1b85e8: 0x3066ffff  andi        $a2, $v1, 0xFFFF
    ctx->pc = 0x1b85e8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1b85ec: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x1b85ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x1b85f0: 0x3c038888  lui         $v1, 0x8888
    ctx->pc = 0x1b85f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)34952 << 16));
    // 0x1b85f4: 0x34638889  ori         $v1, $v1, 0x8889
    ctx->pc = 0x1b85f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34953);
    // 0x1b85f8: 0x660018  mult        $zero, $v1, $a2
    ctx->pc = 0x1b85f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1b85fc: 0x62fc2  srl         $a1, $a2, 31
    ctx->pc = 0x1b85fcu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x1b8600: 0x0  nop
    ctx->pc = 0x1b8600u;
    // NOP
    // 0x1b8604: 0x2010  mfhi        $a0
    ctx->pc = 0x1b8604u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x1b8608: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x1b8608u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1b860c: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x1b860cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
    // 0x1b8610: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x1b8610u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1b8614: 0x28830005  slti        $v1, $a0, 0x5
    ctx->pc = 0x1b8614u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1b8618: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1B8618u;
    {
        const bool branch_taken_0x1b8618 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b8618) {
            ctx->pc = 0x1B864Cu;
            goto label_1b864c;
        }
    }
    ctx->pc = 0x1B8620u;
    // 0x1b8620: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b8620u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b8624: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1b8624u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1b8628: 0x34650020  ori         $a1, $v1, 0x20
    ctx->pc = 0x1b8628u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x1b862c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b862cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b8630: 0xac259fc0  sw          $a1, -0x6040($at)
    ctx->pc = 0x1b8630u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x1b8634: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b8634u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b8638: 0x8c249fc0  lw          $a0, -0x6040($at)
    ctx->pc = 0x1b8638u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1b863c: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x1b863cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x1b8640: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x1b8640u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1b8644: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b8644u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b8648: 0xac239fc0  sw          $v1, -0x6040($at)
    ctx->pc = 0x1b8648u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
label_1b864c:
    // 0x1b864c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1b864cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b8650: 0x10000133  b           . + 4 + (0x133 << 2)
    ctx->pc = 0x1B8650u;
    {
        const bool branch_taken_0x1b8650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8650) {
            ctx->pc = 0x1B8B20u;
            goto label_1b8b20;
        }
    }
    ctx->pc = 0x1B8658u;
label_1b8658:
    // 0x1b8658: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x1b8658u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b865c: 0x52140  sll         $a0, $a1, 5
    ctx->pc = 0x1b865cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x1b8660: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b8660u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b8664: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1b8664u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b8668: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b8668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b866c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1b866cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b8670: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1b8670u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1b8674: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b8674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b8678: 0x14830125  bne         $a0, $v1, . + 4 + (0x125 << 2)
    ctx->pc = 0x1B8678u;
    {
        const bool branch_taken_0x1b8678 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b8678) {
            ctx->pc = 0x1B8B10u;
            goto label_1b8b10;
        }
    }
    ctx->pc = 0x1B8680u;
    // 0x1b8680: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b8680u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b8684: 0x32940  sll         $a1, $v1, 5
    ctx->pc = 0x1b8684u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b8688: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1b8688u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1b868c: 0x24839e60  addiu       $v1, $a0, -0x61A0
    ctx->pc = 0x1b868cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942304));
    // 0x1b8690: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1b8690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1b8694: 0x90630009  lbu         $v1, 0x9($v1)
    ctx->pc = 0x1b8694u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
    // 0x1b8698: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b8698u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b869c: 0x2861000b  slti        $at, $v1, 0xB
    ctx->pc = 0x1b869cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x1b86a0: 0x1020011b  beqz        $at, . + 4 + (0x11B << 2)
    ctx->pc = 0x1B86A0u;
    {
        const bool branch_taken_0x1b86a0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b86a0) {
            ctx->pc = 0x1B8B10u;
            goto label_1b8b10;
        }
    }
    ctx->pc = 0x1B86A8u;
    // 0x1b86a8: 0x93848944  lbu         $a0, -0x76BC($gp)
    ctx->pc = 0x1b86a8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x1b86ac: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1b86acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1b86b0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B86B0u;
    {
        const bool branch_taken_0x1b86b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b86b0) {
            ctx->pc = 0x1B86D0u;
            goto label_1b86d0;
        }
    }
    ctx->pc = 0x1B86B8u;
    // 0x1b86b8: 0x93838944  lbu         $v1, -0x76BC($gp)
    ctx->pc = 0x1b86b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x1b86bc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1b86bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b86c0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1b86c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b86c4: 0x14830088  bne         $a0, $v1, . + 4 + (0x88 << 2)
    ctx->pc = 0x1B86C4u;
    {
        const bool branch_taken_0x1b86c4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b86c4) {
            ctx->pc = 0x1B88E8u;
            goto label_1b88e8;
        }
    }
    ctx->pc = 0x1B86CCu;
    // 0x1b86cc: 0x0  nop
    ctx->pc = 0x1b86ccu;
    // NOP
label_1b86d0:
    // 0x1b86d0: 0x93838944  lbu         $v1, -0x76BC($gp)
    ctx->pc = 0x1b86d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x1b86d4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b86d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b86d8: 0x146000cb  bnez        $v1, . + 4 + (0xCB << 2)
    ctx->pc = 0x1B86D8u;
    {
        const bool branch_taken_0x1b86d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b86d8) {
            ctx->pc = 0x1B8A08u;
            goto label_1b8a08;
        }
    }
    ctx->pc = 0x1B86E0u;
    // 0x1b86e0: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b86e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b86e4: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b86e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b86e8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b86e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b86ec: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1b86ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b86f0: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1b86f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b86f4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1b86f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b86f8: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x1b86f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x1b86fc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1b86fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b8700: 0x108300c1  beq         $a0, $v1, . + 4 + (0xC1 << 2)
    ctx->pc = 0x1B8700u;
    {
        const bool branch_taken_0x1b8700 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b8700) {
            ctx->pc = 0x1B8A08u;
            goto label_1b8a08;
        }
    }
    ctx->pc = 0x1B8708u;
    // 0x1b8708: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1b8708u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b870c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b870cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b8710: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x1b8710u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1b8714: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1b8714u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b8718: 0x2883000a  slti        $v1, $a0, 0xA
    ctx->pc = 0x1b8718u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x1b871c: 0x14600030  bnez        $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x1B871Cu;
    {
        const bool branch_taken_0x1b871c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b871c) {
            ctx->pc = 0x1B87E0u;
            goto label_1b87e0;
        }
    }
    ctx->pc = 0x1B8724u;
    // 0x1b8724: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b8724u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b8728: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x1b8728u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1b872c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b872cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b8730: 0x28610010  slti        $at, $v1, 0x10
    ctx->pc = 0x1b8730u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1b8734: 0x1020002a  beqz        $at, . + 4 + (0x2A << 2)
    ctx->pc = 0x1B8734u;
    {
        const bool branch_taken_0x1b8734 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8734) {
            ctx->pc = 0x1B87E0u;
            goto label_1b87e0;
        }
    }
    ctx->pc = 0x1B873Cu;
    // 0x1b873c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b873cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b8740: 0x33140  sll         $a2, $v1, 5
    ctx->pc = 0x1b8740u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b8744: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b8744u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b8748: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1b8748u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b874c: 0x662821  addu        $a1, $v1, $a2
    ctx->pc = 0x1b874cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1b8750: 0x94a40006  lhu         $a0, 0x6($a1)
    ctx->pc = 0x1b8750u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x1b8754: 0x97a30038  lhu         $v1, 0x38($sp)
    ctx->pc = 0x1b8754u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1b8758: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1b8758u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1b875c: 0xa4a30006  sh          $v1, 0x6($a1)
    ctx->pc = 0x1b875cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x1b8760: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b8760u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b8764: 0x38940  sll         $s1, $v1, 5
    ctx->pc = 0x1b8764u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b8768: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b8768u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b876c: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1b876cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b8770: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x1b8770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1b8774: 0x94660006  lhu         $a2, 0x6($v1)
    ctx->pc = 0x1b8774u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x1b8778: 0x30c5ffff  andi        $a1, $a2, 0xFFFF
    ctx->pc = 0x1b8778u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x1b877c: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x1b877cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x1b8780: 0x3c038888  lui         $v1, 0x8888
    ctx->pc = 0x1b8780u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)34952 << 16));
    // 0x1b8784: 0x34638889  ori         $v1, $v1, 0x8889
    ctx->pc = 0x1b8784u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34953);
    // 0x1b8788: 0x650018  mult        $zero, $v1, $a1
    ctx->pc = 0x1b8788u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1b878c: 0x527c2  srl         $a0, $a1, 31
    ctx->pc = 0x1b878cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x1b8790: 0x0  nop
    ctx->pc = 0x1b8790u;
    // NOP
    // 0x1b8794: 0x1810  mfhi        $v1
    ctx->pc = 0x1b8794u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1b8798: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1b8798u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1b879c: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x1b879cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
    // 0x1b87a0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1b87a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b87a4: 0x70808e28  paddub      $s1, $a0, $zero
    ctx->pc = 0x1b87a4u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x1b87a8: 0x111900  sll         $v1, $s1, 4
    ctx->pc = 0x1b87a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x1b87ac: 0x711823  subu        $v1, $v1, $s1
    ctx->pc = 0x1b87acu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1b87b0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1b87b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1b87b4: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x1b87b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1b87b8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b87b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b87bc: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b87bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b87c0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b87c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b87c4: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1b87c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b87c8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1b87c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b87cc: 0x94830006  lhu         $v1, 0x6($a0)
    ctx->pc = 0x1b87ccu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x1b87d0: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x1b87d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1b87d4: 0xa4830006  sh          $v1, 0x6($a0)
    ctx->pc = 0x1b87d4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x1b87d8: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1B87D8u;
    {
        const bool branch_taken_0x1b87d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b87d8) {
            ctx->pc = 0x1B8858u;
            goto label_1b8858;
        }
    }
    ctx->pc = 0x1B87E0u;
label_1b87e0:
    // 0x1b87e0: 0xc0579e4  jal         func_15E790
    ctx->pc = 0x1B87E0u;
    SET_GPR_U32(ctx, 31, 0x1B87E8u);
    ctx->pc = 0x15E790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E790u, 0x1B87E0u, 0x1B87E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B87E8u;
label_1b87e8:
    // 0x1b87e8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1b87e8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1b87ec: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1b87ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1b87f0: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x1b87f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1b87f4: 0x14640018  bne         $v1, $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1B87F4u;
    {
        const bool branch_taken_0x1b87f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1b87f4) {
            ctx->pc = 0x1B8858u;
            goto label_1b8858;
        }
    }
    ctx->pc = 0x1B87FCu;
    // 0x1b87fc: 0x93838990  lbu         $v1, -0x7670($gp)
    ctx->pc = 0x1b87fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936976)));
    // 0x1b8800: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b8800u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b8804: 0x2864000a  slti        $a0, $v1, 0xA
    ctx->pc = 0x1b8804u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x1b8808: 0x1480000b  bnez        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x1B8808u;
    {
        const bool branch_taken_0x1b8808 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b8808) {
            ctx->pc = 0x1B8838u;
            goto label_1b8838;
        }
    }
    ctx->pc = 0x1B8810u;
    // 0x1b8810: 0x93838990  lbu         $v1, -0x7670($gp)
    ctx->pc = 0x1b8810u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936976)));
    // 0x1b8814: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b8814u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b8818: 0x28610010  slti        $at, $v1, 0x10
    ctx->pc = 0x1b8818u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1b881c: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B881Cu;
    {
        const bool branch_taken_0x1b881c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b881c) {
            ctx->pc = 0x1B8838u;
            goto label_1b8838;
        }
    }
    ctx->pc = 0x1B8824u;
    // 0x1b8824: 0x93838990  lbu         $v1, -0x7670($gp)
    ctx->pc = 0x1b8824u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936976)));
    // 0x1b8828: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b8828u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b882c: 0x2471fff6  addiu       $s1, $v1, -0xA
    ctx->pc = 0x1b882cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967286));
    // 0x1b8830: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1B8830u;
    {
        const bool branch_taken_0x1b8830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8830) {
            ctx->pc = 0x1B8858u;
            goto label_1b8858;
        }
    }
    ctx->pc = 0x1B8838u;
label_1b8838:
    // 0x1b8838: 0x93838990  lbu         $v1, -0x7670($gp)
    ctx->pc = 0x1b8838u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936976)));
    // 0x1b883c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b883cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b8840: 0x2861000a  slti        $at, $v1, 0xA
    ctx->pc = 0x1b8840u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x1b8844: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B8844u;
    {
        const bool branch_taken_0x1b8844 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8844) {
            ctx->pc = 0x1B8858u;
            goto label_1b8858;
        }
    }
    ctx->pc = 0x1B884Cu;
    // 0x1b884c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1b884cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1b8850: 0x70808e28  paddub      $s1, $a0, $zero
    ctx->pc = 0x1b8850u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x1b8854: 0x0  nop
    ctx->pc = 0x1b8854u;
    // NOP
label_1b8858:
    // 0x1b8858: 0x2a210007  slti        $at, $s1, 0x7
    ctx->pc = 0x1b8858u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x1b885c: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B885Cu;
    {
        const bool branch_taken_0x1b885c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b885c) {
            ctx->pc = 0x1B8870u;
            goto label_1b8870;
        }
    }
    ctx->pc = 0x1B8864u;
    // 0x1b8864: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1b8864u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1b8868: 0x70608e28  paddub      $s1, $v1, $zero
    ctx->pc = 0x1b8868u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x1b886c: 0x0  nop
    ctx->pc = 0x1b886cu;
    // NOP
label_1b8870:
    // 0x1b8870: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b8870u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b8874: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b8874u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b8878: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b8878u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b887c: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1b887cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b8880: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b8880u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b8884: 0x90660008  lbu         $a2, 0x8($v1)
    ctx->pc = 0x1b8884u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1b8888: 0x30c400ff  andi        $a0, $a2, 0xFF
    ctx->pc = 0x1b8888u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1b888c: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x1b888cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x1b8890: 0x838821  addu        $s1, $a0, $v1
    ctx->pc = 0x1b8890u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1b8894: 0x2a210100  slti        $at, $s1, 0x100
    ctx->pc = 0x1b8894u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x1b8898: 0x1420000a  bnez        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x1B8898u;
    {
        const bool branch_taken_0x1b8898 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b8898) {
            ctx->pc = 0x1B88C4u;
            goto label_1b88c4;
        }
    }
    ctx->pc = 0x1B88A0u;
    // 0x1b88a0: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x1b88a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1b88a4: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b88a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b88a8: 0x33140  sll         $a2, $v1, 5
    ctx->pc = 0x1b88a8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b88ac: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b88acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b88b0: 0x24649e60  addiu       $a0, $v1, -0x61A0
    ctx->pc = 0x1b88b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b88b4: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x1b88b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1b88b8: 0xa0650008  sb          $a1, 0x8($v1)
    ctx->pc = 0x1b88b8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 5));
    // 0x1b88bc: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x1B88BCu;
    {
        const bool branch_taken_0x1b88bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b88bc) {
            ctx->pc = 0x1B8A08u;
            goto label_1b8a08;
        }
    }
    ctx->pc = 0x1B88C4u;
label_1b88c4:
    // 0x1b88c4: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x1b88c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1b88c8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b88c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b88cc: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x1b88ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b88d0: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1b88d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1b88d4: 0x24869e60  addiu       $a2, $a0, -0x61A0
    ctx->pc = 0x1b88d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942304));
    // 0x1b88d8: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x1b88d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x1b88dc: 0xa0650008  sb          $a1, 0x8($v1)
    ctx->pc = 0x1b88dcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 5));
    // 0x1b88e0: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x1B88E0u;
    {
        const bool branch_taken_0x1b88e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b88e0) {
            ctx->pc = 0x1B8A08u;
            goto label_1b8a08;
        }
    }
    ctx->pc = 0x1B88E8u;
label_1b88e8:
    // 0x1b88e8: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x1b88e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b88ec: 0x52140  sll         $a0, $a1, 5
    ctx->pc = 0x1b88ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x1b88f0: 0x3c110086  lui         $s1, 0x86
    ctx->pc = 0x1b88f0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)134 << 16));
    // 0x1b88f4: 0x26239e60  addiu       $v1, $s1, -0x61A0
    ctx->pc = 0x1b88f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294942304));
    // 0x1b88f8: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x1b88f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b88fc: 0x94c50006  lhu         $a1, 0x6($a2)
    ctx->pc = 0x1b88fcu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x1b8900: 0x97a40038  lhu         $a0, 0x38($sp)
    ctx->pc = 0x1b8900u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1b8904: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x1b8904u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1b8908: 0xa4c30006  sh          $v1, 0x6($a2)
    ctx->pc = 0x1b8908u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x1b890c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b890cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b8910: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b8910u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b8914: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x1b8914u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x1b8918: 0x24a39e60  addiu       $v1, $a1, -0x61A0
    ctx->pc = 0x1b8918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942304));
    // 0x1b891c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1b891cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b8920: 0x94830006  lhu         $v1, 0x6($a0)
    ctx->pc = 0x1b8920u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x1b8924: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x1b8924u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1b8928: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x1b8928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x1b892c: 0x3c038888  lui         $v1, 0x8888
    ctx->pc = 0x1b892cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)34952 << 16));
    // 0x1b8930: 0x34638889  ori         $v1, $v1, 0x8889
    ctx->pc = 0x1b8930u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34953);
    // 0x1b8934: 0x710018  mult        $zero, $v1, $s1
    ctx->pc = 0x1b8934u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1b8938: 0x1127c2  srl         $a0, $s1, 31
    ctx->pc = 0x1b8938u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 17), 31));
    // 0x1b893c: 0x0  nop
    ctx->pc = 0x1b893cu;
    // NOP
    // 0x1b8940: 0x1810  mfhi        $v1
    ctx->pc = 0x1b8940u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1b8944: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x1b8944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1b8948: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x1b8948u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
    // 0x1b894c: 0x643821  addu        $a3, $v1, $a0
    ctx->pc = 0x1b894cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b8950: 0x70e08e28  paddub      $s1, $a3, $zero
    ctx->pc = 0x1b8950u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x1b8954: 0x111900  sll         $v1, $s1, 4
    ctx->pc = 0x1b8954u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x1b8958: 0x712023  subu        $a0, $v1, $s1
    ctx->pc = 0x1b8958u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1b895c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1b895cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1b8960: 0x3066ffff  andi        $a2, $v1, 0xFFFF
    ctx->pc = 0x1b8960u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1b8964: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x1b8964u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b8968: 0x52140  sll         $a0, $a1, 5
    ctx->pc = 0x1b8968u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x1b896c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b896cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b8970: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1b8970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b8974: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1b8974u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b8978: 0x94830006  lhu         $v1, 0x6($a0)
    ctx->pc = 0x1b8978u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x1b897c: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x1b897cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1b8980: 0xa4830006  sh          $v1, 0x6($a0)
    ctx->pc = 0x1b8980u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x1b8984: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x1b8984u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b8988: 0x52140  sll         $a0, $a1, 5
    ctx->pc = 0x1b8988u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x1b898c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b898cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b8990: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1b8990u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b8994: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1b8994u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b8998: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1b8998u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b899c: 0x34640400  ori         $a0, $v1, 0x400
    ctx->pc = 0x1b899cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1024);
    // 0x1b89a0: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x1b89a0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
    // 0x1b89a4: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b89a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b89a8: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b89a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b89ac: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b89acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b89b0: 0x24659e60  addiu       $a1, $v1, -0x61A0
    ctx->pc = 0x1b89b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b89b4: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x1b89b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1b89b8: 0x90630008  lbu         $v1, 0x8($v1)
    ctx->pc = 0x1b89b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1b89bc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1b89bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b89c0: 0x918823  subu        $s1, $a0, $s1
    ctx->pc = 0x1b89c0u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x1b89c4: 0x6210009  bgez        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B89C4u;
    {
        const bool branch_taken_0x1b89c4 = (GPR_S64(ctx, 17) >= 0);
        if (branch_taken_0x1b89c4) {
            ctx->pc = 0x1B89ECu;
            goto label_1b89ec;
        }
    }
    ctx->pc = 0x1B89CCu;
    // 0x1b89cc: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b89ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b89d0: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x1b89d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b89d4: 0x3c070086  lui         $a3, 0x86
    ctx->pc = 0x1b89d4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)134 << 16));
    // 0x1b89d8: 0x24f19e60  addiu       $s1, $a3, -0x61A0
    ctx->pc = 0x1b89d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 7), 4294942304));
    // 0x1b89dc: 0x2232021  addu        $a0, $s1, $v1
    ctx->pc = 0x1b89dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x1b89e0: 0xa0800008  sb          $zero, 0x8($a0)
    ctx->pc = 0x1b89e0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b89e4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1B89E4u;
    {
        const bool branch_taken_0x1b89e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b89e4) {
            ctx->pc = 0x1B8A08u;
            goto label_1b8a08;
        }
    }
    ctx->pc = 0x1B89ECu;
label_1b89ec:
    // 0x1b89ec: 0x322600ff  andi        $a2, $s1, 0xFF
    ctx->pc = 0x1b89ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1b89f0: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b89f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b89f4: 0x32940  sll         $a1, $v1, 5
    ctx->pc = 0x1b89f4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b89f8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b89f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b89fc: 0x24649e60  addiu       $a0, $v1, -0x61A0
    ctx->pc = 0x1b89fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b8a00: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x1b8a00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1b8a04: 0xa0660008  sb          $a2, 0x8($v1)
    ctx->pc = 0x1b8a04u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 6));
label_1b8a08:
    // 0x1b8a08: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b8a08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b8a0c: 0x32940  sll         $a1, $v1, 5
    ctx->pc = 0x1b8a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b8a10: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b8a10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b8a14: 0x24649e60  addiu       $a0, $v1, -0x61A0
    ctx->pc = 0x1b8a14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b8a18: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x1b8a18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1b8a1c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1b8a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b8a20: 0x30640800  andi        $a0, $v1, 0x800
    ctx->pc = 0x1b8a20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2048);
    // 0x1b8a24: 0x24030800  addiu       $v1, $zero, 0x800
    ctx->pc = 0x1b8a24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x1b8a28: 0x10830013  beq         $a0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1B8A28u;
    {
        const bool branch_taken_0x1b8a28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b8a28) {
            ctx->pc = 0x1B8A78u;
            goto label_1b8a78;
        }
    }
    ctx->pc = 0x1B8A30u;
    // 0x1b8a30: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b8a30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b8a34: 0x38940  sll         $s1, $v1, 5
    ctx->pc = 0x1b8a34u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b8a38: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b8a38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b8a3c: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1b8a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b8a40: 0x718821  addu        $s1, $v1, $s1
    ctx->pc = 0x1b8a40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1b8a44: 0x8e310000  lw          $s1, 0x0($s1)
    ctx->pc = 0x1b8a44u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1b8a48: 0x32240002  andi        $a0, $s1, 0x2
    ctx->pc = 0x1b8a48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)2);
    // 0x1b8a4c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1b8a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b8a50: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B8A50u;
    {
        const bool branch_taken_0x1b8a50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b8a50) {
            ctx->pc = 0x1B8A78u;
            goto label_1b8a78;
        }
    }
    ctx->pc = 0x1B8A58u;
    // 0x1b8a58: 0x321100ff  andi        $s1, $s0, 0xFF
    ctx->pc = 0x1b8a58u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b8a5c: 0x112140  sll         $a0, $s1, 5
    ctx->pc = 0x1b8a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
    // 0x1b8a60: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b8a60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b8a64: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1b8a64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b8a68: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1b8a68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b8a6c: 0xc06d5d0  jal         func_1B5740
    ctx->pc = 0x1B8A6Cu;
    SET_GPR_U32(ctx, 31, 0x1B8A74u);
    ctx->pc = 0x1B5740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5740u, 0x1B8A6Cu, 0x1B8A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8A74u;
label_1b8a74:
    // 0x1b8a74: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1b8a74u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1b8a78:
    // 0x1b8a78: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1b8a78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b8a7c: 0x43040  sll         $a2, $a0, 1
    ctx->pc = 0x1b8a7cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1b8a80: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b8a80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b8a84: 0x2463a3b0  addiu       $v1, $v1, -0x5C50
    ctx->pc = 0x1b8a84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943664));
    // 0x1b8a88: 0x662021  addu        $a0, $v1, $a2
    ctx->pc = 0x1b8a88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1b8a8c: 0x94850000  lhu         $a1, 0x0($a0)
    ctx->pc = 0x1b8a8cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b8a90: 0x97a30038  lhu         $v1, 0x38($sp)
    ctx->pc = 0x1b8a90u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1b8a94: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x1b8a94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1b8a98: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x1b8a98u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1b8a9c: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1b8a9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b8aa0: 0x48840  sll         $s1, $a0, 1
    ctx->pc = 0x1b8aa0u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1b8aa4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b8aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b8aa8: 0x2464a3b0  addiu       $a0, $v1, -0x5C50
    ctx->pc = 0x1b8aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943664));
    // 0x1b8aac: 0x911821  addu        $v1, $a0, $s1
    ctx->pc = 0x1b8aacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x1b8ab0: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x1b8ab0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b8ab4: 0x3067ffff  andi        $a3, $v1, 0xFFFF
    ctx->pc = 0x1b8ab4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1b8ab8: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x1b8ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x1b8abc: 0x3c068888  lui         $a2, 0x8888
    ctx->pc = 0x1b8abcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)34952 << 16));
    // 0x1b8ac0: 0x34c38889  ori         $v1, $a2, 0x8889
    ctx->pc = 0x1b8ac0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)34953);
    // 0x1b8ac4: 0x670018  mult        $zero, $v1, $a3
    ctx->pc = 0x1b8ac4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1b8ac8: 0x72fc2  srl         $a1, $a3, 31
    ctx->pc = 0x1b8ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x1b8acc: 0x0  nop
    ctx->pc = 0x1b8accu;
    // NOP
    // 0x1b8ad0: 0x2010  mfhi        $a0
    ctx->pc = 0x1b8ad0u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x1b8ad4: 0x871821  addu        $v1, $a0, $a3
    ctx->pc = 0x1b8ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x1b8ad8: 0x38943  sra         $s1, $v1, 5
    ctx->pc = 0x1b8ad8u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 3), 5));
    // 0x1b8adc: 0x2252021  addu        $a0, $s1, $a1
    ctx->pc = 0x1b8adcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x1b8ae0: 0x28830003  slti        $v1, $a0, 0x3
    ctx->pc = 0x1b8ae0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1b8ae4: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1B8AE4u;
    {
        const bool branch_taken_0x1b8ae4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b8ae4) {
            ctx->pc = 0x1B8B10u;
            goto label_1b8b10;
        }
    }
    ctx->pc = 0x1B8AECu;
    // 0x1b8aec: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b8aecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b8af0: 0x32940  sll         $a1, $v1, 5
    ctx->pc = 0x1b8af0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b8af4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b8af4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b8af8: 0x24649e60  addiu       $a0, $v1, -0x61A0
    ctx->pc = 0x1b8af8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b8afc: 0x853021  addu        $a2, $a0, $a1
    ctx->pc = 0x1b8afcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1b8b00: 0x8cc50000  lw          $a1, 0x0($a2)
    ctx->pc = 0x1b8b00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1b8b04: 0x34a30020  ori         $v1, $a1, 0x20
    ctx->pc = 0x1b8b04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)32);
    // 0x1b8b08: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x1b8b08u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x1b8b0c: 0x0  nop
    ctx->pc = 0x1b8b0cu;
    // NOP
label_1b8b10:
    // 0x1b8b10: 0x26050001  addiu       $a1, $s0, 0x1
    ctx->pc = 0x1b8b10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1b8b14: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x1b8b14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1b8b18: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x1b8b18u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x1b8b1c: 0x0  nop
    ctx->pc = 0x1b8b1cu;
    // NOP
label_1b8b20:
    // 0x1b8b20: 0x320600ff  andi        $a2, $s0, 0xFF
    ctx->pc = 0x1b8b20u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b8b24: 0x28c30006  slti        $v1, $a2, 0x6
    ctx->pc = 0x1b8b24u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1b8b28: 0x1460fecb  bnez        $v1, . + 4 + (-0x135 << 2)
    ctx->pc = 0x1B8B28u;
    {
        const bool branch_taken_0x1b8b28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b8b28) {
            ctx->pc = 0x1B8658u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b8658;
        }
    }
    ctx->pc = 0x1B8B30u;
    // 0x1b8b30: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1b8b30u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b8b34: 0x1000014e  b           . + 4 + (0x14E << 2)
    ctx->pc = 0x1B8B34u;
    {
        const bool branch_taken_0x1b8b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8b34) {
            ctx->pc = 0x1B9070u;
            goto label_1b9070;
        }
    }
    ctx->pc = 0x1B8B3Cu;
label_1b8b3c:
    // 0x1b8b3c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b8b3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b8b40: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x1b8b40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b8b44: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x1b8b44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x1b8b48: 0x24a49f20  addiu       $a0, $a1, -0x60E0
    ctx->pc = 0x1b8b48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942496));
    // 0x1b8b4c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1b8b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1b8b50: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1b8b50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b8b54: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1b8b54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1b8b58: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b8b58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b8b5c: 0x14830140  bne         $a0, $v1, . + 4 + (0x140 << 2)
    ctx->pc = 0x1B8B5Cu;
    {
        const bool branch_taken_0x1b8b5c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b8b5c) {
            ctx->pc = 0x1B9060u;
            goto label_1b9060;
        }
    }
    ctx->pc = 0x1B8B64u;
    // 0x1b8b64: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b8b64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b8b68: 0x32940  sll         $a1, $v1, 5
    ctx->pc = 0x1b8b68u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b8b6c: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1b8b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1b8b70: 0x24839f20  addiu       $v1, $a0, -0x60E0
    ctx->pc = 0x1b8b70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942496));
    // 0x1b8b74: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1b8b74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1b8b78: 0x90650009  lbu         $a1, 0x9($v1)
    ctx->pc = 0x1b8b78u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
    // 0x1b8b7c: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x1b8b7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1b8b80: 0x2881000b  slti        $at, $a0, 0xB
    ctx->pc = 0x1b8b80u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x1b8b84: 0x10200136  beqz        $at, . + 4 + (0x136 << 2)
    ctx->pc = 0x1B8B84u;
    {
        const bool branch_taken_0x1b8b84 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8b84) {
            ctx->pc = 0x1B9060u;
            goto label_1b9060;
        }
    }
    ctx->pc = 0x1B8B8Cu;
    // 0x1b8b8c: 0x93838944  lbu         $v1, -0x76BC($gp)
    ctx->pc = 0x1b8b8cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x1b8b90: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b8b90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b8b94: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B8B94u;
    {
        const bool branch_taken_0x1b8b94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8b94) {
            ctx->pc = 0x1B8BB0u;
            goto label_1b8bb0;
        }
    }
    ctx->pc = 0x1B8B9Cu;
    // 0x1b8b9c: 0x93838944  lbu         $v1, -0x76BC($gp)
    ctx->pc = 0x1b8b9cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x1b8ba0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b8ba0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b8ba4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1b8ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b8ba8: 0x14640085  bne         $v1, $a0, . + 4 + (0x85 << 2)
    ctx->pc = 0x1B8BA8u;
    {
        const bool branch_taken_0x1b8ba8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1b8ba8) {
            ctx->pc = 0x1B8DC0u;
            goto label_1b8dc0;
        }
    }
    ctx->pc = 0x1B8BB0u;
label_1b8bb0:
    // 0x1b8bb0: 0x93838944  lbu         $v1, -0x76BC($gp)
    ctx->pc = 0x1b8bb0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x1b8bb4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b8bb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b8bb8: 0x146000cb  bnez        $v1, . + 4 + (0xCB << 2)
    ctx->pc = 0x1B8BB8u;
    {
        const bool branch_taken_0x1b8bb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b8bb8) {
            ctx->pc = 0x1B8EE8u;
            goto label_1b8ee8;
        }
    }
    ctx->pc = 0x1B8BC0u;
    // 0x1b8bc0: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x1b8bc0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b8bc4: 0x52140  sll         $a0, $a1, 5
    ctx->pc = 0x1b8bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x1b8bc8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b8bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b8bcc: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b8bccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b8bd0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b8bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b8bd4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1b8bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b8bd8: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x1b8bd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x1b8bdc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1b8bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b8be0: 0x108300c1  beq         $a0, $v1, . + 4 + (0xC1 << 2)
    ctx->pc = 0x1B8BE0u;
    {
        const bool branch_taken_0x1b8be0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b8be0) {
            ctx->pc = 0x1B8EE8u;
            goto label_1b8ee8;
        }
    }
    ctx->pc = 0x1B8BE8u;
    // 0x1b8be8: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1b8be8u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b8bec: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b8becu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b8bf0: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x1b8bf0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1b8bf4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1b8bf4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b8bf8: 0x2883000a  slti        $v1, $a0, 0xA
    ctx->pc = 0x1b8bf8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x1b8bfc: 0x1460002f  bnez        $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x1B8BFCu;
    {
        const bool branch_taken_0x1b8bfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b8bfc) {
            ctx->pc = 0x1B8CBCu;
            goto label_1b8cbc;
        }
    }
    ctx->pc = 0x1B8C04u;
    // 0x1b8c04: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b8c04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b8c08: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x1b8c08u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1b8c0c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b8c0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b8c10: 0x28610010  slti        $at, $v1, 0x10
    ctx->pc = 0x1b8c10u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1b8c14: 0x10200029  beqz        $at, . + 4 + (0x29 << 2)
    ctx->pc = 0x1B8C14u;
    {
        const bool branch_taken_0x1b8c14 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8c14) {
            ctx->pc = 0x1B8CBCu;
            goto label_1b8cbc;
        }
    }
    ctx->pc = 0x1B8C1Cu;
    // 0x1b8c1c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b8c1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b8c20: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b8c20u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b8c24: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b8c24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b8c28: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b8c28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b8c2c: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1b8c2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b8c30: 0x94a30006  lhu         $v1, 0x6($a1)
    ctx->pc = 0x1b8c30u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x1b8c34: 0x97a40038  lhu         $a0, 0x38($sp)
    ctx->pc = 0x1b8c34u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1b8c38: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b8c38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b8c3c: 0xa4a30006  sh          $v1, 0x6($a1)
    ctx->pc = 0x1b8c3cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x1b8c40: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b8c40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b8c44: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b8c44u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b8c48: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b8c48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b8c4c: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b8c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b8c50: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b8c50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b8c54: 0x94630006  lhu         $v1, 0x6($v1)
    ctx->pc = 0x1b8c54u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x1b8c58: 0x3066ffff  andi        $a2, $v1, 0xFFFF
    ctx->pc = 0x1b8c58u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1b8c5c: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x1b8c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x1b8c60: 0x3c058888  lui         $a1, 0x8888
    ctx->pc = 0x1b8c60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)34952 << 16));
    // 0x1b8c64: 0x34a38889  ori         $v1, $a1, 0x8889
    ctx->pc = 0x1b8c64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)34953);
    // 0x1b8c68: 0x660018  mult        $zero, $v1, $a2
    ctx->pc = 0x1b8c68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1b8c6c: 0x627c2  srl         $a0, $a2, 31
    ctx->pc = 0x1b8c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x1b8c70: 0x0  nop
    ctx->pc = 0x1b8c70u;
    // NOP
    // 0x1b8c74: 0x1810  mfhi        $v1
    ctx->pc = 0x1b8c74u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1b8c78: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1b8c78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1b8c7c: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x1b8c7cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
    // 0x1b8c80: 0x648821  addu        $s1, $v1, $a0
    ctx->pc = 0x1b8c80u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b8c84: 0x111900  sll         $v1, $s1, 4
    ctx->pc = 0x1b8c84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x1b8c88: 0x711823  subu        $v1, $v1, $s1
    ctx->pc = 0x1b8c88u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1b8c8c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1b8c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1b8c90: 0x3066ffff  andi        $a2, $v1, 0xFFFF
    ctx->pc = 0x1b8c90u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1b8c94: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x1b8c94u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b8c98: 0x52140  sll         $a0, $a1, 5
    ctx->pc = 0x1b8c98u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x1b8c9c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b8c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b8ca0: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b8ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b8ca4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1b8ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b8ca8: 0x94830006  lhu         $v1, 0x6($a0)
    ctx->pc = 0x1b8ca8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x1b8cac: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x1b8cacu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1b8cb0: 0xa4830006  sh          $v1, 0x6($a0)
    ctx->pc = 0x1b8cb0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x1b8cb4: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1B8CB4u;
    {
        const bool branch_taken_0x1b8cb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8cb4) {
            ctx->pc = 0x1B8D30u;
            goto label_1b8d30;
        }
    }
    ctx->pc = 0x1B8CBCu;
label_1b8cbc:
    // 0x1b8cbc: 0xc0579e4  jal         func_15E790
    ctx->pc = 0x1B8CBCu;
    SET_GPR_U32(ctx, 31, 0x1B8CC4u);
    ctx->pc = 0x15E790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E790u, 0x1B8CBCu, 0x1B8CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8CC4u;
label_1b8cc4:
    // 0x1b8cc4: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1b8cc4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1b8cc8: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1b8cc8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1b8ccc: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x1b8cccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1b8cd0: 0x14830017  bne         $a0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x1B8CD0u;
    {
        const bool branch_taken_0x1b8cd0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b8cd0) {
            ctx->pc = 0x1B8D30u;
            goto label_1b8d30;
        }
    }
    ctx->pc = 0x1B8CD8u;
    // 0x1b8cd8: 0x93838990  lbu         $v1, -0x7670($gp)
    ctx->pc = 0x1b8cd8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936976)));
    // 0x1b8cdc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b8cdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b8ce0: 0x2864000a  slti        $a0, $v1, 0xA
    ctx->pc = 0x1b8ce0u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x1b8ce4: 0x1480000c  bnez        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x1B8CE4u;
    {
        const bool branch_taken_0x1b8ce4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b8ce4) {
            ctx->pc = 0x1B8D18u;
            goto label_1b8d18;
        }
    }
    ctx->pc = 0x1B8CECu;
    // 0x1b8cec: 0x93838990  lbu         $v1, -0x7670($gp)
    ctx->pc = 0x1b8cecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936976)));
    // 0x1b8cf0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b8cf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b8cf4: 0x28610010  slti        $at, $v1, 0x10
    ctx->pc = 0x1b8cf4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1b8cf8: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B8CF8u;
    {
        const bool branch_taken_0x1b8cf8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8cf8) {
            ctx->pc = 0x1B8D18u;
            goto label_1b8d18;
        }
    }
    ctx->pc = 0x1B8D00u;
    // 0x1b8d00: 0x93848990  lbu         $a0, -0x7670($gp)
    ctx->pc = 0x1b8d00u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936976)));
    // 0x1b8d04: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1b8d04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1b8d08: 0x2463fff6  addiu       $v1, $v1, -0xA
    ctx->pc = 0x1b8d08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967286));
    // 0x1b8d0c: 0x70608e28  paddub      $s1, $v1, $zero
    ctx->pc = 0x1b8d0cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x1b8d10: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1B8D10u;
    {
        const bool branch_taken_0x1b8d10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8d10) {
            ctx->pc = 0x1B8D30u;
            goto label_1b8d30;
        }
    }
    ctx->pc = 0x1B8D18u;
label_1b8d18:
    // 0x1b8d18: 0x93838990  lbu         $v1, -0x7670($gp)
    ctx->pc = 0x1b8d18u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936976)));
    // 0x1b8d1c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b8d1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b8d20: 0x2861000a  slti        $at, $v1, 0xA
    ctx->pc = 0x1b8d20u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x1b8d24: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B8D24u;
    {
        const bool branch_taken_0x1b8d24 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8d24) {
            ctx->pc = 0x1B8D30u;
            goto label_1b8d30;
        }
    }
    ctx->pc = 0x1B8D2Cu;
    // 0x1b8d2c: 0x24110006  addiu       $s1, $zero, 0x6
    ctx->pc = 0x1b8d2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1b8d30:
    // 0x1b8d30: 0x2a210007  slti        $at, $s1, 0x7
    ctx->pc = 0x1b8d30u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x1b8d34: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B8D34u;
    {
        const bool branch_taken_0x1b8d34 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b8d34) {
            ctx->pc = 0x1B8D48u;
            goto label_1b8d48;
        }
    }
    ctx->pc = 0x1B8D3Cu;
    // 0x1b8d3c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1b8d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1b8d40: 0x70608e28  paddub      $s1, $v1, $zero
    ctx->pc = 0x1b8d40u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x1b8d44: 0x0  nop
    ctx->pc = 0x1b8d44u;
    // NOP
label_1b8d48:
    // 0x1b8d48: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b8d48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b8d4c: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b8d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b8d50: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b8d50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b8d54: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b8d54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b8d58: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1b8d58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b8d5c: 0x90830008  lbu         $v1, 0x8($a0)
    ctx->pc = 0x1b8d5cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1b8d60: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b8d60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b8d64: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x1b8d64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x1b8d68: 0x70608e28  paddub      $s1, $v1, $zero
    ctx->pc = 0x1b8d68u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x1b8d6c: 0x2a210100  slti        $at, $s1, 0x100
    ctx->pc = 0x1b8d6cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x1b8d70: 0x1420000a  bnez        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x1B8D70u;
    {
        const bool branch_taken_0x1b8d70 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b8d70) {
            ctx->pc = 0x1B8D9Cu;
            goto label_1b8d9c;
        }
    }
    ctx->pc = 0x1B8D78u;
    // 0x1b8d78: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x1b8d78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1b8d7c: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1b8d7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b8d80: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x1b8d80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x1b8d84: 0x3c110086  lui         $s1, 0x86
    ctx->pc = 0x1b8d84u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)134 << 16));
    // 0x1b8d88: 0x26259f20  addiu       $a1, $s1, -0x60E0
    ctx->pc = 0x1b8d88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294942496));
    // 0x1b8d8c: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x1b8d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1b8d90: 0xa0660008  sb          $a2, 0x8($v1)
    ctx->pc = 0x1b8d90u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 6));
    // 0x1b8d94: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x1B8D94u;
    {
        const bool branch_taken_0x1b8d94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8d94) {
            ctx->pc = 0x1B8EE8u;
            goto label_1b8ee8;
        }
    }
    ctx->pc = 0x1B8D9Cu;
label_1b8d9c:
    // 0x1b8d9c: 0x322600ff  andi        $a2, $s1, 0xFF
    ctx->pc = 0x1b8d9cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1b8da0: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b8da0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b8da4: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b8da4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b8da8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b8da8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b8dac: 0x24659f20  addiu       $a1, $v1, -0x60E0
    ctx->pc = 0x1b8dacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b8db0: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x1b8db0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1b8db4: 0xa0660008  sb          $a2, 0x8($v1)
    ctx->pc = 0x1b8db4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 6));
    // 0x1b8db8: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x1B8DB8u;
    {
        const bool branch_taken_0x1b8db8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8db8) {
            ctx->pc = 0x1B8EE8u;
            goto label_1b8ee8;
        }
    }
    ctx->pc = 0x1B8DC0u;
label_1b8dc0:
    // 0x1b8dc0: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b8dc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b8dc4: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b8dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b8dc8: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x1b8dc8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x1b8dcc: 0x24c39f20  addiu       $v1, $a2, -0x60E0
    ctx->pc = 0x1b8dccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942496));
    // 0x1b8dd0: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1b8dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b8dd4: 0x94a40006  lhu         $a0, 0x6($a1)
    ctx->pc = 0x1b8dd4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x1b8dd8: 0x97b10038  lhu         $s1, 0x38($sp)
    ctx->pc = 0x1b8dd8u;
    SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1b8ddc: 0x911821  addu        $v1, $a0, $s1
    ctx->pc = 0x1b8ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x1b8de0: 0xa4a30006  sh          $v1, 0x6($a1)
    ctx->pc = 0x1b8de0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x1b8de4: 0x320600ff  andi        $a2, $s0, 0xFF
    ctx->pc = 0x1b8de4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b8de8: 0x62940  sll         $a1, $a2, 5
    ctx->pc = 0x1b8de8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
    // 0x1b8dec: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1b8decu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1b8df0: 0x24839f20  addiu       $v1, $a0, -0x60E0
    ctx->pc = 0x1b8df0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942496));
    // 0x1b8df4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1b8df4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1b8df8: 0x94640006  lhu         $a0, 0x6($v1)
    ctx->pc = 0x1b8df8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x1b8dfc: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x1b8dfcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1b8e00: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x1b8e00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x1b8e04: 0x3c038888  lui         $v1, 0x8888
    ctx->pc = 0x1b8e04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)34952 << 16));
    // 0x1b8e08: 0x34648889  ori         $a0, $v1, 0x8889
    ctx->pc = 0x1b8e08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34953);
    // 0x1b8e0c: 0x850018  mult        $zero, $a0, $a1
    ctx->pc = 0x1b8e0cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1b8e10: 0x58fc2  srl         $s1, $a1, 31
    ctx->pc = 0x1b8e10u;
    SET_GPR_S32(ctx, 17, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x1b8e14: 0x0  nop
    ctx->pc = 0x1b8e14u;
    // NOP
    // 0x1b8e18: 0x1810  mfhi        $v1
    ctx->pc = 0x1b8e18u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1b8e1c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1b8e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1b8e20: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x1b8e20u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
    // 0x1b8e24: 0x712021  addu        $a0, $v1, $s1
    ctx->pc = 0x1b8e24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1b8e28: 0x70808e28  paddub      $s1, $a0, $zero
    ctx->pc = 0x1b8e28u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x1b8e2c: 0x111900  sll         $v1, $s1, 4
    ctx->pc = 0x1b8e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x1b8e30: 0x711823  subu        $v1, $v1, $s1
    ctx->pc = 0x1b8e30u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1b8e34: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1b8e34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1b8e38: 0x3067ffff  andi        $a3, $v1, 0xFFFF
    ctx->pc = 0x1b8e38u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1b8e3c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b8e3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b8e40: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b8e40u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b8e44: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b8e44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b8e48: 0x24669f20  addiu       $a2, $v1, -0x60E0
    ctx->pc = 0x1b8e48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b8e4c: 0xc42821  addu        $a1, $a2, $a0
    ctx->pc = 0x1b8e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x1b8e50: 0x94a40006  lhu         $a0, 0x6($a1)
    ctx->pc = 0x1b8e50u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x1b8e54: 0x871823  subu        $v1, $a0, $a3
    ctx->pc = 0x1b8e54u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x1b8e58: 0xa4a30006  sh          $v1, 0x6($a1)
    ctx->pc = 0x1b8e58u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x1b8e5c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b8e5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b8e60: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b8e60u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b8e64: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b8e64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b8e68: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b8e68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b8e6c: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1b8e6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b8e70: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1b8e70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b8e74: 0x34830400  ori         $v1, $a0, 0x400
    ctx->pc = 0x1b8e74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)1024);
    // 0x1b8e78: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1b8e78u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x1b8e7c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b8e7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b8e80: 0x32940  sll         $a1, $v1, 5
    ctx->pc = 0x1b8e80u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b8e84: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b8e84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b8e88: 0x24649f20  addiu       $a0, $v1, -0x60E0
    ctx->pc = 0x1b8e88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b8e8c: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x1b8e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1b8e90: 0x90640008  lbu         $a0, 0x8($v1)
    ctx->pc = 0x1b8e90u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1b8e94: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1b8e94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1b8e98: 0x112840  sll         $a1, $s1, 1
    ctx->pc = 0x1b8e98u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x1b8e9c: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x1b8e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1b8ea0: 0x70608e28  paddub      $s1, $v1, $zero
    ctx->pc = 0x1b8ea0u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x1b8ea4: 0x6210009  bgez        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B8EA4u;
    {
        const bool branch_taken_0x1b8ea4 = (GPR_S64(ctx, 17) >= 0);
        if (branch_taken_0x1b8ea4) {
            ctx->pc = 0x1B8ECCu;
            goto label_1b8ecc;
        }
    }
    ctx->pc = 0x1B8EACu;
    // 0x1b8eac: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b8eacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b8eb0: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b8eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b8eb4: 0x3c110086  lui         $s1, 0x86
    ctx->pc = 0x1b8eb4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)134 << 16));
    // 0x1b8eb8: 0x26239f20  addiu       $v1, $s1, -0x60E0
    ctx->pc = 0x1b8eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294942496));
    // 0x1b8ebc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b8ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b8ec0: 0xa0600008  sb          $zero, 0x8($v1)
    ctx->pc = 0x1b8ec0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b8ec4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1B8EC4u;
    {
        const bool branch_taken_0x1b8ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8ec4) {
            ctx->pc = 0x1B8EE8u;
            goto label_1b8ee8;
        }
    }
    ctx->pc = 0x1B8ECCu;
label_1b8ecc:
    // 0x1b8ecc: 0x322700ff  andi        $a3, $s1, 0xFF
    ctx->pc = 0x1b8eccu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1b8ed0: 0x321100ff  andi        $s1, $s0, 0xFF
    ctx->pc = 0x1b8ed0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b8ed4: 0x112140  sll         $a0, $s1, 5
    ctx->pc = 0x1b8ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
    // 0x1b8ed8: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x1b8ed8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x1b8edc: 0x24c39f20  addiu       $v1, $a2, -0x60E0
    ctx->pc = 0x1b8edcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942496));
    // 0x1b8ee0: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1b8ee0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b8ee4: 0xa0a70008  sb          $a3, 0x8($a1)
    ctx->pc = 0x1b8ee4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 8), (uint8_t)GPR_U32(ctx, 7));
label_1b8ee8:
    // 0x1b8ee8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b8ee8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b8eec: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b8eecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b8ef0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b8ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b8ef4: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b8ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b8ef8: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1b8ef8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b8efc: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1b8efcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b8f00: 0x30640800  andi        $a0, $v1, 0x800
    ctx->pc = 0x1b8f00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2048);
    // 0x1b8f04: 0x24030800  addiu       $v1, $zero, 0x800
    ctx->pc = 0x1b8f04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x1b8f08: 0x10830027  beq         $a0, $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x1B8F08u;
    {
        const bool branch_taken_0x1b8f08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b8f08) {
            ctx->pc = 0x1B8FA8u;
            goto label_1b8fa8;
        }
    }
    ctx->pc = 0x1B8F10u;
    // 0x1b8f10: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b8f10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b8f14: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b8f14u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b8f18: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b8f18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b8f1c: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b8f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b8f20: 0x648821  addu        $s1, $v1, $a0
    ctx->pc = 0x1b8f20u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b8f24: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1b8f24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1b8f28: 0x30631000  andi        $v1, $v1, 0x1000
    ctx->pc = 0x1b8f28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
    // 0x1b8f2c: 0x24111000  addiu       $s1, $zero, 0x1000
    ctx->pc = 0x1b8f2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1b8f30: 0x1071001d  beq         $v1, $s1, . + 4 + (0x1D << 2)
    ctx->pc = 0x1B8F30u;
    {
        const bool branch_taken_0x1b8f30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        if (branch_taken_0x1b8f30) {
            ctx->pc = 0x1B8FA8u;
            goto label_1b8fa8;
        }
    }
    ctx->pc = 0x1B8F38u;
    // 0x1b8f38: 0x321100ff  andi        $s1, $s0, 0xFF
    ctx->pc = 0x1b8f38u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b8f3c: 0x112140  sll         $a0, $s1, 5
    ctx->pc = 0x1b8f3cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
    // 0x1b8f40: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b8f40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b8f44: 0x24719f20  addiu       $s1, $v1, -0x60E0
    ctx->pc = 0x1b8f44u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b8f48: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x1b8f48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x1b8f4c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1b8f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b8f50: 0x30632000  andi        $v1, $v1, 0x2000
    ctx->pc = 0x1b8f50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8192);
    // 0x1b8f54: 0x24042000  addiu       $a0, $zero, 0x2000
    ctx->pc = 0x1b8f54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x1b8f58: 0x10640013  beq         $v1, $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1B8F58u;
    {
        const bool branch_taken_0x1b8f58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1b8f58) {
            ctx->pc = 0x1B8FA8u;
            goto label_1b8fa8;
        }
    }
    ctx->pc = 0x1B8F60u;
    // 0x1b8f60: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b8f60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b8f64: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b8f64u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b8f68: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x1b8f68u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x1b8f6c: 0x24c39f20  addiu       $v1, $a2, -0x60E0
    ctx->pc = 0x1b8f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942496));
    // 0x1b8f70: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b8f70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b8f74: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1b8f74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b8f78: 0x30850002  andi        $a1, $a0, 0x2
    ctx->pc = 0x1b8f78u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
    // 0x1b8f7c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1b8f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b8f80: 0x10a30009  beq         $a1, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B8F80u;
    {
        const bool branch_taken_0x1b8f80 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b8f80) {
            ctx->pc = 0x1B8FA8u;
            goto label_1b8fa8;
        }
    }
    ctx->pc = 0x1B8F88u;
    // 0x1b8f88: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b8f88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b8f8c: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b8f8cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b8f90: 0x3c110086  lui         $s1, 0x86
    ctx->pc = 0x1b8f90u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)134 << 16));
    // 0x1b8f94: 0x26239f20  addiu       $v1, $s1, -0x60E0
    ctx->pc = 0x1b8f94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294942496));
    // 0x1b8f98: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1b8f98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b8f9c: 0xc06d5d0  jal         func_1B5740
    ctx->pc = 0x1B8F9Cu;
    SET_GPR_U32(ctx, 31, 0x1B8FA4u);
    ctx->pc = 0x1B5740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5740u, 0x1B8F9Cu, 0x1B8FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8FA4u;
label_1b8fa4:
    // 0x1b8fa4: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1b8fa4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1b8fa8:
    // 0x1b8fa8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b8fa8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b8fac: 0x33840  sll         $a3, $v1, 1
    ctx->pc = 0x1b8facu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1b8fb0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b8fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b8fb4: 0x2463a3c0  addiu       $v1, $v1, -0x5C40
    ctx->pc = 0x1b8fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943680));
    // 0x1b8fb8: 0x673021  addu        $a2, $v1, $a3
    ctx->pc = 0x1b8fb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x1b8fbc: 0x94c50000  lhu         $a1, 0x0($a2)
    ctx->pc = 0x1b8fbcu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1b8fc0: 0x97a40038  lhu         $a0, 0x38($sp)
    ctx->pc = 0x1b8fc0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1b8fc4: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x1b8fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1b8fc8: 0xa4c30000  sh          $v1, 0x0($a2)
    ctx->pc = 0x1b8fc8u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1b8fcc: 0x321100ff  andi        $s1, $s0, 0xFF
    ctx->pc = 0x1b8fccu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b8fd0: 0x112040  sll         $a0, $s1, 1
    ctx->pc = 0x1b8fd0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x1b8fd4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b8fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b8fd8: 0x2463a3c0  addiu       $v1, $v1, -0x5C40
    ctx->pc = 0x1b8fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943680));
    // 0x1b8fdc: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1b8fdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b8fe0: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x1b8fe0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b8fe4: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1b8fe4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1b8fe8: 0x2406003c  addiu       $a2, $zero, 0x3C
    ctx->pc = 0x1b8fe8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x1b8fec: 0x3c038888  lui         $v1, 0x8888
    ctx->pc = 0x1b8fecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)34952 << 16));
    // 0x1b8ff0: 0x34658889  ori         $a1, $v1, 0x8889
    ctx->pc = 0x1b8ff0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34953);
    // 0x1b8ff4: 0xa40018  mult        $zero, $a1, $a0
    ctx->pc = 0x1b8ff4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1b8ff8: 0x42fc2  srl         $a1, $a0, 31
    ctx->pc = 0x1b8ff8u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x1b8ffc: 0x0  nop
    ctx->pc = 0x1b8ffcu;
    // NOP
    // 0x1b9000: 0x1810  mfhi        $v1
    ctx->pc = 0x1b9000u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1b9004: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x1b9004u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b9008: 0x61943  sra         $v1, $a2, 5
    ctx->pc = 0x1b9008u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 6), 5));
    // 0x1b900c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1b900cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1b9010: 0x28630005  slti        $v1, $v1, 0x5
    ctx->pc = 0x1b9010u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1b9014: 0x14600012  bnez        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x1B9014u;
    {
        const bool branch_taken_0x1b9014 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b9014) {
            ctx->pc = 0x1B9060u;
            goto label_1b9060;
        }
    }
    ctx->pc = 0x1B901Cu;
    // 0x1b901c: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x1b901cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b9020: 0x52140  sll         $a0, $a1, 5
    ctx->pc = 0x1b9020u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x1b9024: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b9024u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b9028: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b9028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b902c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1b902cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b9030: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1b9030u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b9034: 0x34630020  ori         $v1, $v1, 0x20
    ctx->pc = 0x1b9034u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x1b9038: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1b9038u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x1b903c: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x1b903cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b9040: 0x52140  sll         $a0, $a1, 5
    ctx->pc = 0x1b9040u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x1b9044: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b9044u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b9048: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b9048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b904c: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1b904cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b9050: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1b9050u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b9054: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x1b9054u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x1b9058: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x1b9058u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1b905c: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1b905cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
label_1b9060:
    // 0x1b9060: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1b9060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1b9064: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b9064u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b9068: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x1b9068u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x1b906c: 0x0  nop
    ctx->pc = 0x1b906cu;
    // NOP
label_1b9070:
    // 0x1b9070: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1b9070u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b9074: 0x28830005  slti        $v1, $a0, 0x5
    ctx->pc = 0x1b9074u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1b9078: 0x1460feb0  bnez        $v1, . + 4 + (-0x150 << 2)
    ctx->pc = 0x1B9078u;
    {
        const bool branch_taken_0x1b9078 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b9078) {
            ctx->pc = 0x1B8B3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b8b3c;
        }
    }
    ctx->pc = 0x1B9080u;
label_1b9080:
    // 0x1b9080: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x1b9080u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b9084: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b9084u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b9088: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b9088u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b908c: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1b908cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1b9090: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9098u;
    // 0x1b9098: 0x0  nop
    ctx->pc = 0x1b9098u;
    // NOP
    // 0x1b909c: 0x0  nop
    ctx->pc = 0x1b909cu;
    // NOP
    ctx->pc = 0x1b90a0u;
}
