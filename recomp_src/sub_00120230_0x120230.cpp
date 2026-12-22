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

// Function: sub_00120230
// Address: 0x120230 - 0x1206d0
void sub_00120230_0x120230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00120230_0x120230");
#endif

    switch (ctx->pc) {
        case 0x12029cu: goto label_12029c;
        case 0x1202d4u: goto label_1202d4;
        case 0x12030cu: goto label_12030c;
        case 0x12033cu: goto label_12033c;
        case 0x120344u: goto label_120344;
        case 0x1203a4u: goto label_1203a4;
        case 0x1203acu: goto label_1203ac;
        case 0x1203c0u: goto label_1203c0;
        case 0x1203c8u: goto label_1203c8;
        case 0x120410u: goto label_120410;
        case 0x120454u: goto label_120454;
        case 0x12049cu: goto label_12049c;
        case 0x1204c8u: goto label_1204c8;
        case 0x120500u: goto label_120500;
        case 0x120548u: goto label_120548;
        case 0x120574u: goto label_120574;
        case 0x1205acu: goto label_1205ac;
        case 0x120600u: goto label_120600;
        case 0x12064cu: goto label_12064c;
        case 0x120680u: goto label_120680;
        default: break;
    }

    ctx->pc = 0x120230u;

    // 0x120230: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x120230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x120234: 0x7fbf0090  sq          $ra, 0x90($sp)
    ctx->pc = 0x120234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 31));
    // 0x120238: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x120238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x12023c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x12023cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x120240: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x120240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x120244: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x120244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x120248: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x120248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x12024c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x12024cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x120250: 0x97b300d8  lhu         $s3, 0xD8($sp)
    ctx->pc = 0x120250u;
    SET_GPR_ZE32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x120254: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x120254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x120258: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x120258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12025c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12025cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x120260: 0x70a0ae28  paddub      $s5, $a1, $zero
    ctx->pc = 0x120260u;
    SET_GPR_VEC(ctx, 21, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x120264: 0x70e0f628  paddub      $fp, $a3, $zero
    ctx->pc = 0x120264u;
    SET_GPR_VEC(ctx, 30, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x120268: 0x7100a628  paddub      $s4, $t0, $zero
    ctx->pc = 0x120268u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
    // 0x12026c: 0x71409628  paddub      $s2, $t2, $zero
    ctx->pc = 0x12026cu;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x120270: 0x7160b628  paddub      $s6, $t3, $zero
    ctx->pc = 0x120270u;
    SET_GPR_VEC(ctx, 22, _mm_adds_epu8(GPR_VEC(ctx, 11), GPR_VEC(ctx, 0)));
    // 0x120274: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x120274u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x120278: 0x64170001  daddiu      $s7, $zero, 0x1
    ctx->pc = 0x120278u;
    SET_GPR_S64(ctx, 23, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x12027c: 0x11200007  beqz        $t1, . + 4 + (0x7 << 2)
    ctx->pc = 0x12027Cu;
    {
        const bool branch_taken_0x12027c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x120280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12027Cu;
        // 0x120280: 0x64110002  daddiu      $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12027c) {
            ctx->pc = 0x12029Cu;
            goto label_12029c;
        }
    }
    ctx->pc = 0x120284u;
    // 0x120284: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x120284u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
    // 0x120288: 0x94220d8e  lhu         $v0, 0xD8E($at)
    ctx->pc = 0x120288u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)runtime->Load16(rdram, ctx, 0x70000D8Eu));
    // 0x12028c: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x12028cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x120290: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x120290u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
    // 0x120294: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x120294u;
    {
        const bool branch_taken_0x120294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120294u;
        // 0x120298: 0xa4220d8e  sh          $v0, 0xD8E($at) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 1), 3470), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120294) {
            ctx->pc = 0x1202B0u;
            goto label_1202b0;
        }
    }
    ctx->pc = 0x12029Cu;
label_12029c:
    // 0x12029c: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x12029cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
    // 0x1202a0: 0x94220d8e  lhu         $v0, 0xD8E($at)
    ctx->pc = 0x1202a0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)runtime->Load16(rdram, ctx, 0x70000D8Eu));
    // 0x1202a4: 0x3042ffef  andi        $v0, $v0, 0xFFEF
    ctx->pc = 0x1202a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65519);
    // 0x1202a8: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x1202a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
    // 0x1202ac: 0xa4220d8e  sh          $v0, 0xD8E($at)
    ctx->pc = 0x1202acu;
    runtime->Store16(rdram, ctx, 0x70000D8Eu, (uint16_t)GPR_U32(ctx, 2));
label_1202b0:
    // 0x1202b0: 0x97a200b8  lhu         $v0, 0xB8($sp)
    ctx->pc = 0x1202b0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x1202b4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1202B4u;
    {
        const bool branch_taken_0x1202b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1202B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1202B4u;
        // 0x1202b8: 0x3c017000  lui         $at, 0x7000 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1202b4) {
            ctx->pc = 0x1202D8u;
            goto label_1202d8;
        }
    }
    ctx->pc = 0x1202BCu;
    // 0x1202bc: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x1202bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
    // 0x1202c0: 0x94220d8e  lhu         $v0, 0xD8E($at)
    ctx->pc = 0x1202c0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)runtime->Load16(rdram, ctx, 0x70000D8Eu));
    // 0x1202c4: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x1202c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x1202c8: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x1202c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
    // 0x1202cc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1202CCu;
    {
        const bool branch_taken_0x1202cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1202D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1202CCu;
        // 0x1202d0: 0xa4220d8e  sh          $v0, 0xD8E($at) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 1), 3470), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1202cc) {
            ctx->pc = 0x1202E8u;
            goto label_1202e8;
        }
    }
    ctx->pc = 0x1202D4u;
label_1202d4:
    // 0x1202d4: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x1202d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
label_1202d8:
    // 0x1202d8: 0x94220d8e  lhu         $v0, 0xD8E($at)
    ctx->pc = 0x1202d8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 3470)));
    // 0x1202dc: 0x3042ffdf  andi        $v0, $v0, 0xFFDF
    ctx->pc = 0x1202dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65503);
    // 0x1202e0: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x1202e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
    // 0x1202e4: 0xa4220d8e  sh          $v0, 0xD8E($at)
    ctx->pc = 0x1202e4u;
    runtime->Store16(rdram, ctx, 0x70000D8Eu, (uint16_t)GPR_U32(ctx, 2));
label_1202e8:
    // 0x1202e8: 0x97a200c8  lhu         $v0, 0xC8($sp)
    ctx->pc = 0x1202e8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x1202ec: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1202ECu;
    {
        const bool branch_taken_0x1202ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1202F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1202ECu;
        // 0x1202f0: 0x3c017000  lui         $at, 0x7000 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1202ec) {
            ctx->pc = 0x120310u;
            goto label_120310;
        }
    }
    ctx->pc = 0x1202F4u;
    // 0x1202f4: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x1202f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
    // 0x1202f8: 0x94220d8e  lhu         $v0, 0xD8E($at)
    ctx->pc = 0x1202f8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)runtime->Load16(rdram, ctx, 0x70000D8Eu));
    // 0x1202fc: 0x34420200  ori         $v0, $v0, 0x200
    ctx->pc = 0x1202fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
    // 0x120300: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x120300u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
    // 0x120304: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x120304u;
    {
        const bool branch_taken_0x120304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120304u;
        // 0x120308: 0xa4220d8e  sh          $v0, 0xD8E($at) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 1), 3470), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120304) {
            ctx->pc = 0x120320u;
            goto label_120320;
        }
    }
    ctx->pc = 0x12030Cu;
label_12030c:
    // 0x12030c: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x12030cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
label_120310:
    // 0x120310: 0x94220d8e  lhu         $v0, 0xD8E($at)
    ctx->pc = 0x120310u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 3470)));
    // 0x120314: 0x3042fdff  andi        $v0, $v0, 0xFDFF
    ctx->pc = 0x120314u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65023);
    // 0x120318: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x120318u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
    // 0x12031c: 0xa4220d8e  sh          $v0, 0xD8E($at)
    ctx->pc = 0x12031cu;
    runtime->Store16(rdram, ctx, 0x70000D8Eu, (uint16_t)GPR_U32(ctx, 2));
label_120320:
    // 0x120320: 0x13c00007  beqz        $fp, . + 4 + (0x7 << 2)
    ctx->pc = 0x120320u;
    {
        const bool branch_taken_0x120320 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x120324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120320u;
        // 0x120324: 0x3242ffff  andi        $v0, $s2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x120320) {
            ctx->pc = 0x120340u;
            goto label_120340;
        }
    }
    ctx->pc = 0x120328u;
    // 0x120328: 0x70c03e28  paddub      $a3, $a2, $zero
    ctx->pc = 0x120328u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x12032c: 0x92a60064  lbu         $a2, 0x64($s5)
    ctx->pc = 0x12032cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 100)));
    // 0x120330: 0x93a800b0  lbu         $t0, 0xB0($sp)
    ctx->pc = 0x120330u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x120334: 0xc047fc0  jal         func_11FF00
    ctx->pc = 0x120334u;
    SET_GPR_U32(ctx, 31, 0x12033Cu);
    ctx->pc = 0x120338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120334u;
    // 0x120338: 0x8ea50008  lw          $a1, 0x8($s5) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FF00u, 0x120334u, 0x12033Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12033Cu;
label_12033c:
    // 0x12033c: 0x3242ffff  andi        $v0, $s2, 0xFFFF
    ctx->pc = 0x12033cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
label_120340:
    // 0x120340: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x120340u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
label_120344:
    // 0x120344: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x120344u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x120348: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x120348u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x12034c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x12034cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x120350: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x120350u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x120354: 0x29180  sll         $s2, $v0, 6
    ctx->pc = 0x120354u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x120358: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x120358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x12035c: 0x722821  addu        $a1, $v1, $s2
    ctx->pc = 0x12035cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x120360: 0x94a401be  lhu         $a0, 0x1BE($a1)
    ctx->pc = 0x120360u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 446)));
    // 0x120364: 0x30830020  andi        $v1, $a0, 0x20
    ctx->pc = 0x120364u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32);
    // 0x120368: 0x146200c5  bne         $v1, $v0, . + 4 + (0xC5 << 2)
    ctx->pc = 0x120368u;
    {
        const bool branch_taken_0x120368 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x120368) {
            ctx->pc = 0x120680u;
            goto label_120680;
        }
    }
    ctx->pc = 0x120370u;
    // 0x120370: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x120370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x120374: 0x30830040  andi        $v1, $a0, 0x40
    ctx->pc = 0x120374u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)64);
    // 0x120378: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x120378u;
    {
        const bool branch_taken_0x120378 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x120378) {
            ctx->pc = 0x1203C8u;
            goto label_1203c8;
        }
    }
    ctx->pc = 0x120380u;
    // 0x120380: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x120380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x120384: 0x30830100  andi        $v1, $a0, 0x100
    ctx->pc = 0x120384u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)256);
    // 0x120388: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x120388u;
    {
        const bool branch_taken_0x120388 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x120388) {
            ctx->pc = 0x1203ACu;
            goto label_1203ac;
        }
    }
    ctx->pc = 0x120390u;
    // 0x120390: 0x90a601bd  lbu         $a2, 0x1BD($a1)
    ctx->pc = 0x120390u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 445)));
    // 0x120394: 0x24a40100  addiu       $a0, $a1, 0x100
    ctx->pc = 0x120394u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 256));
    // 0x120398: 0x72c03e28  paddub      $a3, $s6, $zero
    ctx->pc = 0x120398u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 22), GPR_VEC(ctx, 0)));
    // 0x12039c: 0xc0486a8  jal         func_121AA0
    ctx->pc = 0x12039Cu;
    SET_GPR_U32(ctx, 31, 0x1203A4u);
    ctx->pc = 0x1203A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12039Cu;
    // 0x1203a0: 0x24a501a0  addiu       $a1, $a1, 0x1A0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121AA0u, 0x12039Cu, 0x1203A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1203A4u;
label_1203a4:
    // 0x1203a4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1203A4u;
    {
        const bool branch_taken_0x1203a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1203A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1203A4u;
        // 0x1203a8: 0x8f828754  lw          $v0, -0x78AC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1203a4) {
            ctx->pc = 0x1203DCu;
            goto label_1203dc;
        }
    }
    ctx->pc = 0x1203ACu;
label_1203ac:
    // 0x1203ac: 0x90a60188  lbu         $a2, 0x188($a1)
    ctx->pc = 0x1203acu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 392)));
    // 0x1203b0: 0x24a40100  addiu       $a0, $a1, 0x100
    ctx->pc = 0x1203b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 256));
    // 0x1203b4: 0x72c03e28  paddub      $a3, $s6, $zero
    ctx->pc = 0x1203b4u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 22), GPR_VEC(ctx, 0)));
    // 0x1203b8: 0xc0486a8  jal         func_121AA0
    ctx->pc = 0x1203B8u;
    SET_GPR_U32(ctx, 31, 0x1203C0u);
    ctx->pc = 0x1203BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1203B8u;
    // 0x1203bc: 0x24a501a0  addiu       $a1, $a1, 0x1A0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121AA0u, 0x1203B8u, 0x1203C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1203C0u;
label_1203c0:
    // 0x1203c0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1203C0u;
    {
        const bool branch_taken_0x1203c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1203c0) {
            ctx->pc = 0x1203D8u;
            goto label_1203d8;
        }
    }
    ctx->pc = 0x1203C8u;
label_1203c8:
    // 0x1203c8: 0x8ca201a8  lw          $v0, 0x1A8($a1)
    ctx->pc = 0x1203c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 424)));
    // 0x1203cc: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x1203ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
    // 0x1203d0: 0xac220d88  sw          $v0, 0xD88($at)
    ctx->pc = 0x1203d0u;
    runtime->Store32(rdram, ctx, 0x70000D88u, GPR_U32(ctx, 2)); // MMIO: 0x70000d88
    // 0x1203d4: 0x0  nop
    ctx->pc = 0x1203d4u;
    // NOP
label_1203d8:
    // 0x1203d8: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x1203d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
label_1203dc:
    // 0x1203dc: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x1203dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
    // 0x1203e0: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1203e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1203e4: 0x8c4201a0  lw          $v0, 0x1A0($v0)
    ctx->pc = 0x1203e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 416)));
    // 0x1203e8: 0xac220d80  sw          $v0, 0xD80($at)
    ctx->pc = 0x1203e8u;
    runtime->Store32(rdram, ctx, 0x70000D80u, GPR_U32(ctx, 2)); // MMIO: 0x70000d80
    // 0x1203ec: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x1203ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x1203f0: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x1203f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
    // 0x1203f4: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1203f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1203f8: 0x8c4201a4  lw          $v0, 0x1A4($v0)
    ctx->pc = 0x1203f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 420)));
    // 0x1203fc: 0x13c00004  beqz        $fp, . + 4 + (0x4 << 2)
    ctx->pc = 0x1203FCu;
    {
        const bool branch_taken_0x1203fc = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x120400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1203FCu;
        // 0x120400: 0xac220d84  sw          $v0, 0xD84($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 3460), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1203fc) {
            ctx->pc = 0x120410u;
            goto label_120410;
        }
    }
    ctx->pc = 0x120404u;
    // 0x120404: 0x92a50064  lbu         $a1, 0x64($s5)
    ctx->pc = 0x120404u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 100)));
    // 0x120408: 0xc048018  jal         func_120060
    ctx->pc = 0x120408u;
    SET_GPR_U32(ctx, 31, 0x120410u);
    ctx->pc = 0x12040Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120408u;
    // 0x12040c: 0x72002628  paddub      $a0, $s0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x120060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120060u, 0x120408u, 0x120410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120410u;
label_120410:
    // 0x120410: 0x97a200c0  lhu         $v0, 0xC0($sp)
    ctx->pc = 0x120410u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x120414: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x120414u;
    {
        const bool branch_taken_0x120414 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x120418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120414u;
        // 0x120418: 0x70008e28  paddub      $s1, $zero, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120414) {
            ctx->pc = 0x120458u;
            goto label_120458;
        }
    }
    ctx->pc = 0x12041Cu;
    // 0x12041c: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x12041cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x120420: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x120420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x120424: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x120424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x120428: 0x946301ac  lhu         $v1, 0x1AC($v1)
    ctx->pc = 0x120428u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 428)));
    // 0x12042c: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x12042cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x120430: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x120430u;
    {
        const bool branch_taken_0x120430 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x120434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120430u;
        // 0x120434: 0x64110001  daddiu      $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x120430) {
            ctx->pc = 0x12044Cu;
            goto label_12044c;
        }
    }
    ctx->pc = 0x120438u;
    // 0x120438: 0x92a20065  lbu         $v0, 0x65($s5)
    ctx->pc = 0x120438u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 101)));
    // 0x12043c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x12043Cu;
    {
        const bool branch_taken_0x12043c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12043c) {
            ctx->pc = 0x120454u;
            goto label_120454;
        }
    }
    ctx->pc = 0x120444u;
    // 0x120444: 0x0  nop
    ctx->pc = 0x120444u;
    // NOP
    // 0x120448: 0x64110001  daddiu      $s1, $zero, 0x1
    ctx->pc = 0x120448u;
    SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_12044c:
    // 0x12044c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x12044Cu;
    {
        const bool branch_taken_0x12044c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12044c) {
            ctx->pc = 0x120458u;
            goto label_120458;
        }
    }
    ctx->pc = 0x120454u;
label_120454:
    // 0x120454: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x120454u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_120458:
    // 0x120458: 0x16e0001b  bnez        $s7, . + 4 + (0x1B << 2)
    ctx->pc = 0x120458u;
    {
        const bool branch_taken_0x120458 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        if (branch_taken_0x120458) {
            ctx->pc = 0x1204C8u;
            goto label_1204c8;
        }
    }
    ctx->pc = 0x120460u;
    // 0x120460: 0x3262ffff  andi        $v0, $s3, 0xFFFF
    ctx->pc = 0x120460u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x120464: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x120464u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x120468: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x120468u;
    {
        const bool branch_taken_0x120468 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x12046Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120468u;
        // 0x12046c: 0x3c017000  lui         $at, 0x7000 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120468) {
            ctx->pc = 0x1204A0u;
            goto label_1204a0;
        }
    }
    ctx->pc = 0x120470u;
    // 0x120470: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x120470u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
    // 0x120474: 0x94220d8e  lhu         $v0, 0xD8E($at)
    ctx->pc = 0x120474u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)runtime->Load16(rdram, ctx, 0x70000D8Eu));
    // 0x120478: 0x34420400  ori         $v0, $v0, 0x400
    ctx->pc = 0x120478u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
    // 0x12047c: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x12047cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
    // 0x120480: 0xa4220d8e  sh          $v0, 0xD8E($at)
    ctx->pc = 0x120480u;
    runtime->Store16(rdram, ctx, 0x70000D8Eu, (uint16_t)GPR_U32(ctx, 2));
    // 0x120484: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x120484u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
    // 0x120488: 0x94220d8e  lhu         $v0, 0xD8E($at)
    ctx->pc = 0x120488u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)runtime->Load16(rdram, ctx, 0x70000D8Eu));
    // 0x12048c: 0x34420800  ori         $v0, $v0, 0x800
    ctx->pc = 0x12048cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2048);
    // 0x120490: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x120490u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
    // 0x120494: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x120494u;
    {
        const bool branch_taken_0x120494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120494u;
        // 0x120498: 0xa4220d8e  sh          $v0, 0xD8E($at) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 1), 3470), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120494) {
            ctx->pc = 0x120530u;
            goto label_120530;
        }
    }
    ctx->pc = 0x12049Cu;
label_12049c:
    // 0x12049c: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x12049cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
label_1204a0:
    // 0x1204a0: 0x94220d8e  lhu         $v0, 0xD8E($at)
    ctx->pc = 0x1204a0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 3470)));
    // 0x1204a4: 0x3042fbff  andi        $v0, $v0, 0xFBFF
    ctx->pc = 0x1204a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64511);
    // 0x1204a8: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x1204a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
    // 0x1204ac: 0xa4220d8e  sh          $v0, 0xD8E($at)
    ctx->pc = 0x1204acu;
    runtime->Store16(rdram, ctx, 0x70000D8Eu, (uint16_t)GPR_U32(ctx, 2));
    // 0x1204b0: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x1204b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
    // 0x1204b4: 0x94220d8e  lhu         $v0, 0xD8E($at)
    ctx->pc = 0x1204b4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)runtime->Load16(rdram, ctx, 0x70000D8Eu));
    // 0x1204b8: 0x3042f7ff  andi        $v0, $v0, 0xF7FF
    ctx->pc = 0x1204b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63487);
    // 0x1204bc: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x1204bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
    // 0x1204c0: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1204C0u;
    {
        const bool branch_taken_0x1204c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1204C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1204C0u;
        // 0x1204c4: 0xa4220d8e  sh          $v0, 0xD8E($at) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 1), 3470), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1204c0) {
            ctx->pc = 0x120530u;
            goto label_120530;
        }
    }
    ctx->pc = 0x1204C8u;
label_1204c8:
    // 0x1204c8: 0x97a200d0  lhu         $v0, 0xD0($sp)
    ctx->pc = 0x1204c8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1204cc: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1204CCu;
    {
        const bool branch_taken_0x1204cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1204D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1204CCu;
        // 0x1204d0: 0x3c017000  lui         $at, 0x7000 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1204cc) {
            ctx->pc = 0x1204ECu;
            goto label_1204ec;
        }
    }
    ctx->pc = 0x1204D4u;
    // 0x1204d4: 0x3262ffff  andi        $v0, $s3, 0xFFFF
    ctx->pc = 0x1204d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x1204d8: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x1204d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x1204dc: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1204DCu;
    {
        const bool branch_taken_0x1204dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1204E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1204DCu;
        // 0x1204e0: 0x3c017000  lui         $at, 0x7000 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1204dc) {
            ctx->pc = 0x120504u;
            goto label_120504;
        }
    }
    ctx->pc = 0x1204E4u;
    // 0x1204e4: 0x0  nop
    ctx->pc = 0x1204e4u;
    // NOP
    // 0x1204e8: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x1204e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
label_1204ec:
    // 0x1204ec: 0x94220d8e  lhu         $v0, 0xD8E($at)
    ctx->pc = 0x1204ecu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 3470)));
    // 0x1204f0: 0x34420400  ori         $v0, $v0, 0x400
    ctx->pc = 0x1204f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
    // 0x1204f4: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x1204f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
    // 0x1204f8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1204F8u;
    {
        const bool branch_taken_0x1204f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1204FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1204F8u;
        // 0x1204fc: 0xa4220d8e  sh          $v0, 0xD8E($at) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 1), 3470), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1204f8) {
            ctx->pc = 0x120518u;
            goto label_120518;
        }
    }
    ctx->pc = 0x120500u;
label_120500:
    // 0x120500: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x120500u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
label_120504:
    // 0x120504: 0x94220d8e  lhu         $v0, 0xD8E($at)
    ctx->pc = 0x120504u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 3470)));
    // 0x120508: 0x3042fbff  andi        $v0, $v0, 0xFBFF
    ctx->pc = 0x120508u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64511);
    // 0x12050c: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x12050cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
    // 0x120510: 0xa4220d8e  sh          $v0, 0xD8E($at)
    ctx->pc = 0x120510u;
    runtime->Store16(rdram, ctx, 0x70000D8Eu, (uint16_t)GPR_U32(ctx, 2));
    // 0x120514: 0x0  nop
    ctx->pc = 0x120514u;
    // NOP
label_120518:
    // 0x120518: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x120518u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
    // 0x12051c: 0x94220d8e  lhu         $v0, 0xD8E($at)
    ctx->pc = 0x12051cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)runtime->Load16(rdram, ctx, 0x70000D8Eu));
    // 0x120520: 0x7000be28  paddub      $s7, $zero, $zero
    ctx->pc = 0x120520u;
    SET_GPR_VEC(ctx, 23, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x120524: 0x34420800  ori         $v0, $v0, 0x800
    ctx->pc = 0x120524u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2048);
    // 0x120528: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x120528u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
    // 0x12052c: 0xa4220d8e  sh          $v0, 0xD8E($at)
    ctx->pc = 0x12052cu;
    runtime->Store16(rdram, ctx, 0x70000D8Eu, (uint16_t)GPR_U32(ctx, 2));
label_120530:
    // 0x120530: 0x97a200b8  lhu         $v0, 0xB8($sp)
    ctx->pc = 0x120530u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x120534: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x120534u;
    {
        const bool branch_taken_0x120534 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x120534) {
            ctx->pc = 0x120548u;
            goto label_120548;
        }
    }
    ctx->pc = 0x12053Cu;
    // 0x12053c: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x12053cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
    // 0x120540: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x120540u;
    {
        const bool branch_taken_0x120540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120540u;
        // 0x120544: 0xa4340d8c  sh          $s4, 0xD8C($at) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 1), 3468), (uint16_t)GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120540) {
            ctx->pc = 0x120560u;
            goto label_120560;
        }
    }
    ctx->pc = 0x120548u;
label_120548:
    // 0x120548: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x120548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x12054c: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x12054cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
    // 0x120550: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x120550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x120554: 0x944201ae  lhu         $v0, 0x1AE($v0)
    ctx->pc = 0x120554u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 430)));
    // 0x120558: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x120558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x12055c: 0xa4220d8c  sh          $v0, 0xD8C($at)
    ctx->pc = 0x12055cu;
    runtime->Store16(rdram, ctx, 0x70000D8Cu, (uint16_t)GPR_U32(ctx, 2));
label_120560:
    // 0x120560: 0x93a200e0  lbu         $v0, 0xE0($sp)
    ctx->pc = 0x120560u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x120564: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x120564u;
    {
        const bool branch_taken_0x120564 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x120564) {
            ctx->pc = 0x120578u;
            goto label_120578;
        }
    }
    ctx->pc = 0x12056Cu;
    // 0x12056c: 0xc048314  jal         func_120C50
    ctx->pc = 0x12056Cu;
    SET_GPR_U32(ctx, 31, 0x120574u);
    ctx->pc = 0x120570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12056Cu;
    // 0x120570: 0x72002628  paddub      $a0, $s0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x120C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120C50u, 0x12056Cu, 0x120574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120574u;
label_120574:
    // 0x120574: 0x0  nop
    ctx->pc = 0x120574u;
    // NOP
label_120578:
    // 0x120578: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x120578u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x12057c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x12057cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x120580: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x120580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x120584: 0x946301ac  lhu         $v1, 0x1AC($v1)
    ctx->pc = 0x120584u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 428)));
    // 0x120588: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x120588u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x12058c: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x12058Cu;
    {
        const bool branch_taken_0x12058c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x120590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12058Cu;
        // 0x120590: 0x3c017000  lui         $at, 0x7000 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12058c) {
            ctx->pc = 0x1205B0u;
            goto label_1205b0;
        }
    }
    ctx->pc = 0x120594u;
    // 0x120594: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x120594u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
    // 0x120598: 0x94220d8e  lhu         $v0, 0xD8E($at)
    ctx->pc = 0x120598u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)runtime->Load16(rdram, ctx, 0x70000D8Eu));
    // 0x12059c: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x12059cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x1205a0: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x1205a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
    // 0x1205a4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1205A4u;
    {
        const bool branch_taken_0x1205a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1205A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1205A4u;
        // 0x1205a8: 0xa4220d8e  sh          $v0, 0xD8E($at) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 1), 3470), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1205a4) {
            ctx->pc = 0x1205C0u;
            goto label_1205c0;
        }
    }
    ctx->pc = 0x1205ACu;
label_1205ac:
    // 0x1205ac: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x1205acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
label_1205b0:
    // 0x1205b0: 0x94220d8e  lhu         $v0, 0xD8E($at)
    ctx->pc = 0x1205b0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 3470)));
    // 0x1205b4: 0x3042fffb  andi        $v0, $v0, 0xFFFB
    ctx->pc = 0x1205b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65531);
    // 0x1205b8: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x1205b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
    // 0x1205bc: 0xa4220d8e  sh          $v0, 0xD8E($at)
    ctx->pc = 0x1205bcu;
    runtime->Store16(rdram, ctx, 0x70000D8Eu, (uint16_t)GPR_U32(ctx, 2));
label_1205c0:
    // 0x1205c0: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x1205c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x1205c4: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1205c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1205c8: 0x944201ac  lhu         $v0, 0x1AC($v0)
    ctx->pc = 0x1205c8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 428)));
    // 0x1205cc: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x1205ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x1205d0: 0x38420080  xori        $v0, $v0, 0x80
    ctx->pc = 0x1205d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)128);
    // 0x1205d4: 0x2c430001  sltiu       $v1, $v0, 0x1
    ctx->pc = 0x1205d4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1205d8: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x1205d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1205dc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1205dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1205e0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1205E0u;
    {
        const bool branch_taken_0x1205e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1205E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1205E0u;
        // 0x1205e4: 0x3c017000  lui         $at, 0x7000 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1205e0) {
            ctx->pc = 0x120604u;
            goto label_120604;
        }
    }
    ctx->pc = 0x1205E8u;
    // 0x1205e8: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x1205e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
    // 0x1205ec: 0x94220d8e  lhu         $v0, 0xD8E($at)
    ctx->pc = 0x1205ecu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)runtime->Load16(rdram, ctx, 0x70000D8Eu));
    // 0x1205f0: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x1205f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x1205f4: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x1205f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
    // 0x1205f8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1205F8u;
    {
        const bool branch_taken_0x1205f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1205FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1205F8u;
        // 0x1205fc: 0xa4220d8e  sh          $v0, 0xD8E($at) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 1), 3470), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1205f8) {
            ctx->pc = 0x120618u;
            goto label_120618;
        }
    }
    ctx->pc = 0x120600u;
label_120600:
    // 0x120600: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x120600u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
label_120604:
    // 0x120604: 0x94220d8e  lhu         $v0, 0xD8E($at)
    ctx->pc = 0x120604u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 3470)));
    // 0x120608: 0x3042fff7  andi        $v0, $v0, 0xFFF7
    ctx->pc = 0x120608u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65527);
    // 0x12060c: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x12060cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
    // 0x120610: 0xa4220d8e  sh          $v0, 0xD8E($at)
    ctx->pc = 0x120610u;
    runtime->Store16(rdram, ctx, 0x70000D8Eu, (uint16_t)GPR_U32(ctx, 2));
    // 0x120614: 0x0  nop
    ctx->pc = 0x120614u;
    // NOP
label_120618:
    // 0x120618: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x120618u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x12061c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x12061cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x120620: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x120620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x120624: 0x946301be  lhu         $v1, 0x1BE($v1)
    ctx->pc = 0x120624u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 446)));
    // 0x120628: 0x30630010  andi        $v1, $v1, 0x10
    ctx->pc = 0x120628u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x12062c: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x12062Cu;
    {
        const bool branch_taken_0x12062c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x120630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12062Cu;
        // 0x120630: 0x3c017000  lui         $at, 0x7000 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12062c) {
            ctx->pc = 0x120650u;
            goto label_120650;
        }
    }
    ctx->pc = 0x120634u;
    // 0x120634: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x120634u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
    // 0x120638: 0x94220d8e  lhu         $v0, 0xD8E($at)
    ctx->pc = 0x120638u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)runtime->Load16(rdram, ctx, 0x70000D8Eu));
    // 0x12063c: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x12063cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x120640: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x120640u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
    // 0x120644: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x120644u;
    {
        const bool branch_taken_0x120644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120644u;
        // 0x120648: 0xa4220d8e  sh          $v0, 0xD8E($at) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 1), 3470), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120644) {
            ctx->pc = 0x120660u;
            goto label_120660;
        }
    }
    ctx->pc = 0x12064Cu;
label_12064c:
    // 0x12064c: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x12064cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
label_120650:
    // 0x120650: 0x94220d8e  lhu         $v0, 0xD8E($at)
    ctx->pc = 0x120650u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 3470)));
    // 0x120654: 0x3042fffd  andi        $v0, $v0, 0xFFFD
    ctx->pc = 0x120654u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65533);
    // 0x120658: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x120658u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
    // 0x12065c: 0xa4220d8e  sh          $v0, 0xD8E($at)
    ctx->pc = 0x12065cu;
    runtime->Store16(rdram, ctx, 0x70000D8Eu, (uint16_t)GPR_U32(ctx, 2));
label_120660:
    // 0x120660: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x120660u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x120664: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x120664u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x120668: 0x34460d80  ori         $a2, $v0, 0xD80
    ctx->pc = 0x120668u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3456);
    // 0x12066c: 0x322700ff  andi        $a3, $s1, 0xFF
    ctx->pc = 0x12066cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x120670: 0x72a02628  paddub      $a0, $s5, $zero
    ctx->pc = 0x120670u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 21), GPR_VEC(ctx, 0)));
    // 0x120674: 0x721021  addu        $v0, $v1, $s2
    ctx->pc = 0x120674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x120678: 0xc047508  jal         func_11D420
    ctx->pc = 0x120678u;
    SET_GPR_U32(ctx, 31, 0x120680u);
    ctx->pc = 0x12067Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120678u;
    // 0x12067c: 0x244500f0  addiu       $a1, $v0, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D420u, 0x120678u, 0x120680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120680u;
label_120680:
    // 0x120680: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x120680u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x120684: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x120684u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x120688: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x120688u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x12068c: 0x947001ba  lhu         $s0, 0x1BA($v1)
    ctx->pc = 0x12068cu;
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 442)));
    // 0x120690: 0x1602ff2c  bne         $s0, $v0, . + 4 + (-0xD4 << 2)
    ctx->pc = 0x120690u;
    {
        const bool branch_taken_0x120690 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x120694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120690u;
        // 0x120694: 0x3233ffff  andi        $s3, $s1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x120690) {
            ctx->pc = 0x120344u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120344;
        }
    }
    ctx->pc = 0x120698u;
    // 0x120698: 0x72201628  paddub      $v0, $s1, $zero
    ctx->pc = 0x120698u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x12069c: 0x7bbf0090  lq          $ra, 0x90($sp)
    ctx->pc = 0x12069cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1206a0: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1206a0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1206a4: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1206a4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1206a8: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1206a8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1206ac: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1206acu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1206b0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1206b0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1206b4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1206b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1206b8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1206b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1206bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1206bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1206c0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1206c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1206c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1206C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1206C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1206C4u;
        // 0x1206c8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1206C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1206CCu;
    // 0x1206cc: 0x0  nop
    ctx->pc = 0x1206ccu;
    // NOP
    ctx->pc = 0x1206d0u;
}
