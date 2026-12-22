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

// Function: sub_00127300
// Address: 0x127300 - 0x127f60
void sub_00127300_0x127300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00127300_0x127300");
#endif

    switch (ctx->pc) {
        case 0x127358u: goto label_127358;
        case 0x127384u: goto label_127384;
        case 0x127390u: goto label_127390;
        case 0x1273c0u: goto label_1273c0;
        case 0x1273ccu: goto label_1273cc;
        case 0x1273ecu: goto label_1273ec;
        case 0x12741cu: goto label_12741c;
        case 0x127424u: goto label_127424;
        case 0x127460u: goto label_127460;
        case 0x127484u: goto label_127484;
        case 0x1274b8u: goto label_1274b8;
        case 0x1274c4u: goto label_1274c4;
        case 0x1274e8u: goto label_1274e8;
        case 0x1274f4u: goto label_1274f4;
        case 0x127508u: goto label_127508;
        case 0x12751cu: goto label_12751c;
        case 0x127534u: goto label_127534;
        case 0x127588u: goto label_127588;
        case 0x127604u: goto label_127604;
        case 0x1276ecu: goto label_1276ec;
        case 0x127728u: goto label_127728;
        case 0x1277a0u: goto label_1277a0;
        case 0x12780cu: goto label_12780c;
        case 0x127860u: goto label_127860;
        case 0x1278dcu: goto label_1278dc;
        case 0x1279c4u: goto label_1279c4;
        case 0x127a4cu: goto label_127a4c;
        case 0x127a78u: goto label_127a78;
        case 0x127b2cu: goto label_127b2c;
        case 0x127b5cu: goto label_127b5c;
        case 0x127b74u: goto label_127b74;
        case 0x127b88u: goto label_127b88;
        case 0x127bb8u: goto label_127bb8;
        case 0x127c1cu: goto label_127c1c;
        case 0x127cb8u: goto label_127cb8;
        case 0x127cf8u: goto label_127cf8;
        case 0x127d20u: goto label_127d20;
        case 0x127d60u: goto label_127d60;
        case 0x127dc0u: goto label_127dc0;
        case 0x127de0u: goto label_127de0;
        case 0x127eb8u: goto label_127eb8;
        default: break;
    }

    ctx->pc = 0x127300u;

    // 0x127300: 0x27bdfe50  addiu       $sp, $sp, -0x1B0
    ctx->pc = 0x127300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966864));
    // 0x127304: 0x7fbf0090  sq          $ra, 0x90($sp)
    ctx->pc = 0x127304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 31));
    // 0x127308: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x127308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x12730c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x12730cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x127310: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x127310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x127314: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x127314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x127318: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x127318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x12731c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x12731cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x127320: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x127320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x127324: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x127324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x127328: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x127328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12732c: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x12732cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127330: 0x9423eec4  lhu         $v1, -0x113C($at)
    ctx->pc = 0x127330u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x26EEC4u));
    // 0x127334: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x127334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x127338: 0x30630800  andi        $v1, $v1, 0x800
    ctx->pc = 0x127338u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2048);
    // 0x12733c: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x12733Cu;
    {
        const bool branch_taken_0x12733c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x12733c) {
            ctx->pc = 0x127358u;
            goto label_127358;
        }
    }
    ctx->pc = 0x127344u;
    // 0x127344: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x127344u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x127348: 0x2444ee80  addiu       $a0, $v0, -0x1180
    ctx->pc = 0x127348u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962816));
    // 0x12734c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12734cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x127350: 0xc04a25c  jal         func_128970
    ctx->pc = 0x127350u;
    SET_GPR_U32(ctx, 31, 0x127358u);
    ctx->pc = 0x127354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127350u;
    // 0x127354: 0x2445ee70  addiu       $a1, $v0, -0x1190 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128970u, 0x127350u, 0x127358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127358u;
label_127358:
    // 0x127358: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127358u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x12735c: 0xc420ee80  lwc1        $f0, -0x1180($at)
    ctx->pc = 0x12735cu;
    { uint32_t bits = FAST_READ32(0x26EE80u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x127360: 0x27a20104  addiu       $v0, $sp, 0x104
    ctx->pc = 0x127360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    // 0x127364: 0x27be0108  addiu       $fp, $sp, 0x108
    ctx->pc = 0x127364u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x127368: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x127368u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x12736c: 0xe7a00100  swc1        $f0, 0x100($sp)
    ctx->pc = 0x12736cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x127370: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x127370u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x127374: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127374u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127378: 0xc420ee88  lwc1        $f0, -0x1178($at)
    ctx->pc = 0x127378u;
    { uint32_t bits = FAST_READ32(0x26EE88u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12737c: 0xc04a240  jal         func_128900
    ctx->pc = 0x12737Cu;
    SET_GPR_U32(ctx, 31, 0x127384u);
    ctx->pc = 0x127380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12737Cu;
    // 0x127380: 0xe7c00000  swc1        $f0, 0x0($fp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x12737Cu, 0x127384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127384u;
label_127384:
    // 0x127384: 0x27a40180  addiu       $a0, $sp, 0x180
    ctx->pc = 0x127384u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x127388: 0xc04a20c  jal         func_128830
    ctx->pc = 0x127388u;
    SET_GPR_U32(ctx, 31, 0x127390u);
    ctx->pc = 0x12738Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127388u;
    // 0x12738c: 0x27a50100  addiu       $a1, $sp, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128830u, 0x127388u, 0x127390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127390u;
label_127390:
    // 0x127390: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127390u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127394: 0xc420ee70  lwc1        $f0, -0x1190($at)
    ctx->pc = 0x127394u;
    { uint32_t bits = FAST_READ32(0x26EE70u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x127398: 0x27a20104  addiu       $v0, $sp, 0x104
    ctx->pc = 0x127398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    // 0x12739c: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x12739cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1273a0: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1273a0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1273a4: 0xe7a00100  swc1        $f0, 0x100($sp)
    ctx->pc = 0x1273a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x1273a8: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1273a8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1273ac: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1273acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1273b0: 0xc420ee78  lwc1        $f0, -0x1188($at)
    ctx->pc = 0x1273b0u;
    { uint32_t bits = FAST_READ32(0x26EE78u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1273b4: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1273b4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1273b8: 0xc04a240  jal         func_128900
    ctx->pc = 0x1273B8u;
    SET_GPR_U32(ctx, 31, 0x1273C0u);
    ctx->pc = 0x1273BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1273B8u;
    // 0x1273bc: 0xe7c00000  swc1        $f0, 0x0($fp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x1273B8u, 0x1273C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1273C0u;
label_1273c0:
    // 0x1273c0: 0x27a40190  addiu       $a0, $sp, 0x190
    ctx->pc = 0x1273c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x1273c4: 0xc04a20c  jal         func_128830
    ctx->pc = 0x1273C4u;
    SET_GPR_U32(ctx, 31, 0x1273CCu);
    ctx->pc = 0x1273C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1273C4u;
    // 0x1273c8: 0x27a50100  addiu       $a1, $sp, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128830u, 0x1273C4u, 0x1273CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1273CCu;
label_1273cc:
    // 0x1273cc: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1273ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1273d0: 0x9023eec6  lbu         $v1, -0x113A($at)
    ctx->pc = 0x1273d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x26EEC6u));
    // 0x1273d4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1273d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1273d8: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1273D8u;
    {
        const bool branch_taken_0x1273d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1273d8) {
            ctx->pc = 0x1273ECu;
            goto label_1273ec;
        }
    }
    ctx->pc = 0x1273E0u;
    // 0x1273e0: 0x27a40190  addiu       $a0, $sp, 0x190
    ctx->pc = 0x1273e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x1273e4: 0xc04a01c  jal         func_128070
    ctx->pc = 0x1273E4u;
    SET_GPR_U32(ctx, 31, 0x1273ECu);
    ctx->pc = 0x1273E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1273E4u;
    // 0x1273e8: 0x27a50180  addiu       $a1, $sp, 0x180 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128070u, 0x1273E4u, 0x1273ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1273ECu;
label_1273ec:
    // 0x1273ec: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1273ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1273f0: 0x9424eec4  lhu         $a0, -0x113C($at)
    ctx->pc = 0x1273f0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x26EEC4u));
    // 0x1273f4: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x1273f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x1273f8: 0x30830800  andi        $v1, $a0, 0x800
    ctx->pc = 0x1273f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2048);
    // 0x1273fc: 0x10620032  beq         $v1, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x1273FCu;
    {
        const bool branch_taken_0x1273fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x127400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1273FCu;
        // 0x127400: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1273fc) {
            ctx->pc = 0x1274C8u;
            goto label_1274c8;
        }
    }
    ctx->pc = 0x127404u;
    // 0x127404: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x127404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x127408: 0x30830020  andi        $v1, $a0, 0x20
    ctx->pc = 0x127408u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32);
    // 0x12740c: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x12740Cu;
    {
        const bool branch_taken_0x12740c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x127410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12740Cu;
        // 0x127410: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12740c) {
            ctx->pc = 0x127428u;
            goto label_127428;
        }
    }
    ctx->pc = 0x127414u;
    // 0x127414: 0xc049fd8  jal         func_127F60
    ctx->pc = 0x127414u;
    SET_GPR_U32(ctx, 31, 0x12741Cu);
    ctx->pc = 0x127F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127F60u, 0x127414u, 0x12741Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12741Cu;
label_12741c:
    // 0x12741c: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x12741Cu;
    {
        const bool branch_taken_0x12741c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12741c) {
            ctx->pc = 0x1274D0u;
            goto label_1274d0;
        }
    }
    ctx->pc = 0x127424u;
label_127424:
    // 0x127424: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x127424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_127428:
    // 0x127428: 0x30830004  andi        $v1, $a0, 0x4
    ctx->pc = 0x127428u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x12742c: 0x14620022  bne         $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x12742Cu;
    {
        const bool branch_taken_0x12742c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x12742c) {
            ctx->pc = 0x1274B8u;
            goto label_1274b8;
        }
    }
    ctx->pc = 0x127434u;
    // 0x127434: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127434u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127438: 0xc421ee98  lwc1        $f1, -0x1168($at)
    ctx->pc = 0x127438u;
    { uint32_t bits = FAST_READ32(0x26EE98u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12743c: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x12743cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127440: 0xc420ee94  lwc1        $f0, -0x116C($at)
    ctx->pc = 0x127440u;
    { uint32_t bits = FAST_READ32(0x26EE94u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x127444: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x127444u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x127448: 0x0  nop
    ctx->pc = 0x127448u;
    // NOP
    // 0x12744c: 0x4501000e  bc1t        . + 4 + (0xE << 2)
    ctx->pc = 0x12744Cu;
    {
        const bool branch_taken_0x12744c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x127450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12744Cu;
        // 0x127450: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12744c) {
            ctx->pc = 0x127488u;
            goto label_127488;
        }
    }
    ctx->pc = 0x127454u;
    // 0x127454: 0x27a40190  addiu       $a0, $sp, 0x190
    ctx->pc = 0x127454u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x127458: 0xc04a01c  jal         func_128070
    ctx->pc = 0x127458u;
    SET_GPR_U32(ctx, 31, 0x127460u);
    ctx->pc = 0x12745Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127458u;
    // 0x12745c: 0x27a50180  addiu       $a1, $sp, 0x180 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128070u, 0x127458u, 0x127460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127460u;
label_127460:
    // 0x127460: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x127460u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x127464: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127464u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127468: 0xac22eeb8  sw          $v0, -0x1148($at)
    ctx->pc = 0x127468u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x26EEB8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EEB8u, _value); } while (0);
    // 0x12746c: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x12746cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127470: 0x9422eec4  lhu         $v0, -0x113C($at)
    ctx->pc = 0x127470u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x26EEC4u));
    // 0x127474: 0x3042fffb  andi        $v0, $v0, 0xFFFB
    ctx->pc = 0x127474u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65531);
    // 0x127478: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127478u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x12747c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x12747Cu;
    {
        const bool branch_taken_0x12747c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x127480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12747Cu;
        // 0x127480: 0xa422eec4  sh          $v0, -0x113C($at) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 1), 4294962884), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12747c) {
            ctx->pc = 0x1274D0u;
            goto label_1274d0;
        }
    }
    ctx->pc = 0x127484u;
label_127484:
    // 0x127484: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x127484u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_127488:
    // 0x127488: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x127488u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12748c: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x12748cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127490: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x127490u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x127494: 0xe420ee98  swc1        $f0, -0x1168($at)
    ctx->pc = 0x127494u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x26EE98u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EE98u, _value); } while (0); }
    // 0x127498: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127498u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x12749c: 0xc421ee90  lwc1        $f1, -0x1170($at)
    ctx->pc = 0x12749cu;
    { uint32_t bits = FAST_READ32(0x26EE90u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1274a0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1274a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1274a4: 0xc420ee98  lwc1        $f0, -0x1168($at)
    ctx->pc = 0x1274a4u;
    { uint32_t bits = FAST_READ32(0x26EE98u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1274a8: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1274a8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1274ac: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1274acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1274b0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1274B0u;
    {
        const bool branch_taken_0x1274b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1274B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1274B0u;
        // 0x1274b4: 0xe420eeb8  swc1        $f0, -0x1148($at) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 1), 4294962872), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1274b0) {
            ctx->pc = 0x1274D0u;
            goto label_1274d0;
        }
    }
    ctx->pc = 0x1274B8u;
label_1274b8:
    // 0x1274b8: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1274b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1274bc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1274BCu;
    {
        const bool branch_taken_0x1274bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1274C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1274BCu;
        // 0x1274c0: 0xac20eeb8  sw          $zero, -0x1148($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 4294962872), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1274bc) {
            ctx->pc = 0x1274D0u;
            goto label_1274d0;
        }
    }
    ctx->pc = 0x1274C4u;
label_1274c4:
    // 0x1274c4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1274c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_1274c8:
    // 0x1274c8: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1274c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1274cc: 0xac22eeb8  sw          $v0, -0x1148($at)
    ctx->pc = 0x1274ccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x26EEB8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EEB8u, _value); } while (0);
label_1274d0:
    // 0x1274d0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1274d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1274d4: 0xc42ceeb8  lwc1        $f12, -0x1148($at)
    ctx->pc = 0x1274d4u;
    { uint32_t bits = FAST_READ32(0x26EEB8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1274d8: 0x27a40170  addiu       $a0, $sp, 0x170
    ctx->pc = 0x1274d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x1274dc: 0x27a50190  addiu       $a1, $sp, 0x190
    ctx->pc = 0x1274dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x1274e0: 0xc04a16c  jal         func_1285B0
    ctx->pc = 0x1274E0u;
    SET_GPR_U32(ctx, 31, 0x1274E8u);
    ctx->pc = 0x1274E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1274E0u;
    // 0x1274e4: 0x27a60180  addiu       $a2, $sp, 0x180 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1285B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1285B0u, 0x1274E0u, 0x1274E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1274E8u;
label_1274e8:
    // 0x1274e8: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1274e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1274ec: 0xc04a084  jal         func_128210
    ctx->pc = 0x1274ECu;
    SET_GPR_U32(ctx, 31, 0x1274F4u);
    ctx->pc = 0x1274F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1274ECu;
    // 0x1274f0: 0x27a50170  addiu       $a1, $sp, 0x170 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128210u, 0x1274ECu, 0x1274F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1274F4u;
label_1274f4:
    // 0x1274f4: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1274f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1274f8: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1274f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1274fc: 0x2446ef10  addiu       $a2, $v0, -0x10F0
    ctx->pc = 0x1274fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962960));
    // 0x127500: 0xc04a274  jal         func_1289D0
    ctx->pc = 0x127500u;
    SET_GPR_U32(ctx, 31, 0x127508u);
    ctx->pc = 0x127504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127500u;
    // 0x127504: 0x70802e28  paddub      $a1, $a0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1289D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1289D0u, 0x127500u, 0x127508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127508u;
label_127508:
    // 0x127508: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x127508u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12750c: 0x27a40150  addiu       $a0, $sp, 0x150
    ctx->pc = 0x12750cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x127510: 0x27a500c0  addiu       $a1, $sp, 0xC0
    ctx->pc = 0x127510u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x127514: 0xc04a29c  jal         func_128A70
    ctx->pc = 0x127514u;
    SET_GPR_U32(ctx, 31, 0x12751Cu);
    ctx->pc = 0x127518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127514u;
    // 0x127518: 0x2446ee60  addiu       $a2, $v0, -0x11A0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128A70u, 0x127514u, 0x12751Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12751Cu;
label_12751c:
    // 0x12751c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12751cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x127520: 0x2445ee50  addiu       $a1, $v0, -0x11B0
    ctx->pc = 0x127520u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962768));
    // 0x127524: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x127524u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x127528: 0x27a401a8  addiu       $a0, $sp, 0x1A8
    ctx->pc = 0x127528u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 424));
    // 0x12752c: 0xc04a2d4  jal         func_128B50
    ctx->pc = 0x12752Cu;
    SET_GPR_U32(ctx, 31, 0x127534u);
    ctx->pc = 0x127530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12752Cu;
    // 0x127530: 0x2446ee30  addiu       $a2, $v0, -0x11D0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B50u, 0x12752Cu, 0x127534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127534u;
label_127534:
    // 0x127534: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127534u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127538: 0xc423ee50  lwc1        $f3, -0x11B0($at)
    ctx->pc = 0x127538u;
    { uint32_t bits = FAST_READ32(0x26EE50u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x12753c: 0x27a20104  addiu       $v0, $sp, 0x104
    ctx->pc = 0x12753cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    // 0x127540: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x127540u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x127544: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127544u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127548: 0xc422ee30  lwc1        $f2, -0x11D0($at)
    ctx->pc = 0x127548u;
    { uint32_t bits = FAST_READ32(0x26EE30u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12754c: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x12754cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127550: 0xc421ee54  lwc1        $f1, -0x11AC($at)
    ctx->pc = 0x127550u;
    { uint32_t bits = FAST_READ32(0x26EE54u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x127554: 0x46021881  sub.s       $f2, $f3, $f2
    ctx->pc = 0x127554u;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x127558: 0xe7a20100  swc1        $f2, 0x100($sp)
    ctx->pc = 0x127558u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x12755c: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x12755cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127560: 0xc420ee34  lwc1        $f0, -0x11CC($at)
    ctx->pc = 0x127560u;
    { uint32_t bits = FAST_READ32(0x26EE34u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x127564: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x127564u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x127568: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127568u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x12756c: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x12756cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x127570: 0xc421ee58  lwc1        $f1, -0x11A8($at)
    ctx->pc = 0x127570u;
    { uint32_t bits = FAST_READ32(0x26EE58u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x127574: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127574u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127578: 0xc420ee38  lwc1        $f0, -0x11C8($at)
    ctx->pc = 0x127578u;
    { uint32_t bits = FAST_READ32(0x26EE38u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12757c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x12757cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x127580: 0xc04a240  jal         func_128900
    ctx->pc = 0x127580u;
    SET_GPR_U32(ctx, 31, 0x127588u);
    ctx->pc = 0x127584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127580u;
    // 0x127584: 0xe7c00000  swc1        $f0, 0x0($fp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x127580u, 0x127588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127588u;
label_127588:
    // 0x127588: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127588u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x12758c: 0x9424eec4  lhu         $a0, -0x113C($at)
    ctx->pc = 0x12758cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x26EEC4u));
    // 0x127590: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x127590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x127594: 0x30830080  andi        $v1, $a0, 0x80
    ctx->pc = 0x127594u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)128);
    // 0x127598: 0x14620054  bne         $v1, $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x127598u;
    {
        const bool branch_taken_0x127598 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x127598) {
            ctx->pc = 0x1276ECu;
            goto label_1276ec;
        }
    }
    ctx->pc = 0x1275A0u;
    // 0x1275a0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1275a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1275a4: 0xc421eeb0  lwc1        $f1, -0x1150($at)
    ctx->pc = 0x1275a4u;
    { uint32_t bits = FAST_READ32(0x26EEB0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1275a8: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1275a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1275ac: 0xc420eeac  lwc1        $f0, -0x1154($at)
    ctx->pc = 0x1275acu;
    { uint32_t bits = FAST_READ32(0x26EEACu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1275b0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1275b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1275b4: 0x0  nop
    ctx->pc = 0x1275b4u;
    // NOP
    // 0x1275b8: 0x45010012  bc1t        . + 4 + (0x12 << 2)
    ctx->pc = 0x1275B8u;
    {
        const bool branch_taken_0x1275b8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1275b8) {
            ctx->pc = 0x127604u;
            goto label_127604;
        }
    }
    ctx->pc = 0x1275C0u;
    // 0x1275c0: 0x3082ff7f  andi        $v0, $a0, 0xFF7F
    ctx->pc = 0x1275c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65407);
    // 0x1275c4: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1275c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1275c8: 0xa422eec4  sh          $v0, -0x113C($at)
    ctx->pc = 0x1275c8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x26EEC4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x26EEC4u, _value); } while (0);
    // 0x1275cc: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1275ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1275d0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1275d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1275d4: 0xac22eea8  sw          $v0, -0x1158($at)
    ctx->pc = 0x1275d4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x26EEA8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EEA8u, _value); } while (0);
    // 0x1275d8: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1275d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1275dc: 0xc422ee50  lwc1        $f2, -0x11B0($at)
    ctx->pc = 0x1275dcu;
    { uint32_t bits = FAST_READ32(0x26EE50u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1275e0: 0xa3a000b0  sb          $zero, 0xB0($sp)
    ctx->pc = 0x1275e0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 176), (uint8_t)GPR_U32(ctx, 0));
    // 0x1275e4: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1275e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1275e8: 0xc421ee54  lwc1        $f1, -0x11AC($at)
    ctx->pc = 0x1275e8u;
    { uint32_t bits = FAST_READ32(0x26EE54u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1275ec: 0xe7a20140  swc1        $f2, 0x140($sp)
    ctx->pc = 0x1275ecu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 320), bits); }
    // 0x1275f0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1275f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1275f4: 0xc420ee58  lwc1        $f0, -0x11A8($at)
    ctx->pc = 0x1275f4u;
    { uint32_t bits = FAST_READ32(0x26EE58u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1275f8: 0xe7a10144  swc1        $f1, 0x144($sp)
    ctx->pc = 0x1275f8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 324), bits); }
    // 0x1275fc: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x1275FCu;
    {
        const bool branch_taken_0x1275fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x127600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1275FCu;
        // 0x127600: 0xe7a00148  swc1        $f0, 0x148($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 328), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1275fc) {
            ctx->pc = 0x127778u;
            goto label_127778;
        }
    }
    ctx->pc = 0x127604u;
label_127604:
    // 0x127604: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x127604u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x127608: 0x0  nop
    ctx->pc = 0x127608u;
    // NOP
    // 0x12760c: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x12760cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x127610: 0x0  nop
    ctx->pc = 0x127610u;
    // NOP
    // 0x127614: 0x45000019  bc1f        . + 4 + (0x19 << 2)
    ctx->pc = 0x127614u;
    {
        const bool branch_taken_0x127614 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x127614) {
            ctx->pc = 0x12767Cu;
            goto label_12767c;
        }
    }
    ctx->pc = 0x12761Cu;
    // 0x12761c: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x12761cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127620: 0xc420eea8  lwc1        $f0, -0x1158($at)
    ctx->pc = 0x127620u;
    { uint32_t bits = FAST_READ32(0x26EEA8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x127624: 0xc7a201a8  lwc1        $f2, 0x1A8($sp)
    ctx->pc = 0x127624u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 424)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x127628: 0xc7a10100  lwc1        $f1, 0x100($sp)
    ctx->pc = 0x127628u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12762c: 0x27a20104  addiu       $v0, $sp, 0x104
    ctx->pc = 0x12762cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    // 0x127630: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127630u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127634: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x127634u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x127638: 0xe420eea8  swc1        $f0, -0x1158($at)
    ctx->pc = 0x127638u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x26EEA8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EEA8u, _value); } while (0); }
    // 0x12763c: 0x46000006  mov.s       $f0, $f0
    ctx->pc = 0x12763cu;
    ctx->f[0] = FPU_MOV_S(ctx->f[0]);
    // 0x127640: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x127640u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x127644: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127644u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127648: 0xe420ee40  swc1        $f0, -0x11C0($at)
    ctx->pc = 0x127648u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x26EE40u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EE40u, _value); } while (0); }
    // 0x12764c: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x12764cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127650: 0xc420eea8  lwc1        $f0, -0x1158($at)
    ctx->pc = 0x127650u;
    { uint32_t bits = FAST_READ32(0x26EEA8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x127654: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x127654u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x127658: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127658u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x12765c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x12765cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x127660: 0xe420ee44  swc1        $f0, -0x11BC($at)
    ctx->pc = 0x127660u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x26EE44u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EE44u, _value); } while (0); }
    // 0x127664: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127664u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127668: 0xc420eea8  lwc1        $f0, -0x1158($at)
    ctx->pc = 0x127668u;
    { uint32_t bits = FAST_READ32(0x26EEA8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12766c: 0xc7c10000  lwc1        $f1, 0x0($fp)
    ctx->pc = 0x12766cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x127670: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127670u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127674: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x127674u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x127678: 0xe420ee48  swc1        $f0, -0x11B8($at)
    ctx->pc = 0x127678u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x26EE48u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EE48u, _value); } while (0); }
label_12767c:
    // 0x12767c: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x12767cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127680: 0xc420eeb0  lwc1        $f0, -0x1150($at)
    ctx->pc = 0x127680u;
    { uint32_t bits = FAST_READ32(0x26EEB0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x127684: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x127684u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x127688: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x127688u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x12768c: 0x64020001  daddiu      $v0, $zero, 0x1
    ctx->pc = 0x12768cu;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x127690: 0xa3a200b0  sb          $v0, 0xB0($sp)
    ctx->pc = 0x127690u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 176), (uint8_t)GPR_U32(ctx, 2));
    // 0x127694: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x127694u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x127698: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127698u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x12769c: 0xe420eeb0  swc1        $f0, -0x1150($at)
    ctx->pc = 0x12769cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x26EEB0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EEB0u, _value); } while (0); }
    // 0x1276a0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1276a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1276a4: 0xc425ee30  lwc1        $f5, -0x11D0($at)
    ctx->pc = 0x1276a4u;
    { uint32_t bits = FAST_READ32(0x26EE30u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1276a8: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1276a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1276ac: 0xc424ee40  lwc1        $f4, -0x11C0($at)
    ctx->pc = 0x1276acu;
    { uint32_t bits = FAST_READ32(0x26EE40u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1276b0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1276b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1276b4: 0xc423ee34  lwc1        $f3, -0x11CC($at)
    ctx->pc = 0x1276b4u;
    { uint32_t bits = FAST_READ32(0x26EE34u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1276b8: 0x46042900  add.s       $f4, $f5, $f4
    ctx->pc = 0x1276b8u;
    ctx->f[4] = FPU_ADD_S(ctx->f[5], ctx->f[4]);
    // 0x1276bc: 0xe7a40140  swc1        $f4, 0x140($sp)
    ctx->pc = 0x1276bcu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 320), bits); }
    // 0x1276c0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1276c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1276c4: 0xc422ee44  lwc1        $f2, -0x11BC($at)
    ctx->pc = 0x1276c4u;
    { uint32_t bits = FAST_READ32(0x26EE44u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1276c8: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1276c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1276cc: 0xc421ee38  lwc1        $f1, -0x11C8($at)
    ctx->pc = 0x1276ccu;
    { uint32_t bits = FAST_READ32(0x26EE38u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1276d0: 0x46021880  add.s       $f2, $f3, $f2
    ctx->pc = 0x1276d0u;
    ctx->f[2] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x1276d4: 0xe7a20144  swc1        $f2, 0x144($sp)
    ctx->pc = 0x1276d4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 324), bits); }
    // 0x1276d8: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1276d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1276dc: 0xc420ee48  lwc1        $f0, -0x11B8($at)
    ctx->pc = 0x1276dcu;
    { uint32_t bits = FAST_READ32(0x26EE48u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1276e0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1276e0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1276e4: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x1276E4u;
    {
        const bool branch_taken_0x1276e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1276E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1276E4u;
        // 0x1276e8: 0xe7a00148  swc1        $f0, 0x148($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 328), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1276e4) {
            ctx->pc = 0x127778u;
            goto label_127778;
        }
    }
    ctx->pc = 0x1276ECu;
label_1276ec:
    // 0x1276ec: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1276ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1276f0: 0xc7a201a8  lwc1        $f2, 0x1A8($sp)
    ctx->pc = 0x1276f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 424)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1276f4: 0xc421eea8  lwc1        $f1, -0x1158($at)
    ctx->pc = 0x1276f4u;
    { uint32_t bits = FAST_READ32(0x26EEA8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1276f8: 0x3c023d4c  lui         $v0, 0x3D4C
    ctx->pc = 0x1276f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15692 << 16));
    // 0x1276fc: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1276fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x127700: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x127700u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x127704: 0x0  nop
    ctx->pc = 0x127704u;
    // NOP
    // 0x127708: 0x46011102  mul.s       $f4, $f2, $f1
    ctx->pc = 0x127708u;
    ctx->f[4] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x12770c: 0x46002036  c.le.s      $f4, $f0
    ctx->pc = 0x12770cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x127710: 0x0  nop
    ctx->pc = 0x127710u;
    // NOP
    // 0x127714: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x127714u;
    {
        const bool branch_taken_0x127714 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x127718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127714u;
        // 0x127718: 0xe7a401a8  swc1        $f4, 0x1A8($sp) (Delay Slot)
        { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 424), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x127714) {
            ctx->pc = 0x127728u;
            goto label_127728;
        }
    }
    ctx->pc = 0x12771Cu;
    // 0x12771c: 0x64020001  daddiu      $v0, $zero, 0x1
    ctx->pc = 0x12771cu;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x127720: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x127720u;
    {
        const bool branch_taken_0x127720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x127724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127720u;
        // 0x127724: 0xa3a200b0  sb          $v0, 0xB0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 176), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127720) {
            ctx->pc = 0x12772Cu;
            goto label_12772c;
        }
    }
    ctx->pc = 0x127728u;
label_127728:
    // 0x127728: 0xa3a000b0  sb          $zero, 0xB0($sp)
    ctx->pc = 0x127728u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 176), (uint8_t)GPR_U32(ctx, 0));
label_12772c:
    // 0x12772c: 0xc7a20100  lwc1        $f2, 0x100($sp)
    ctx->pc = 0x12772cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x127730: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127730u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127734: 0xc423ee30  lwc1        $f3, -0x11D0($at)
    ctx->pc = 0x127734u;
    { uint32_t bits = FAST_READ32(0x26EE30u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x127738: 0x27a20104  addiu       $v0, $sp, 0x104
    ctx->pc = 0x127738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    // 0x12773c: 0x46041082  mul.s       $f2, $f2, $f4
    ctx->pc = 0x12773cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[4]);
    // 0x127740: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127740u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127744: 0xc421ee34  lwc1        $f1, -0x11CC($at)
    ctx->pc = 0x127744u;
    { uint32_t bits = FAST_READ32(0x26EE34u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x127748: 0x46021880  add.s       $f2, $f3, $f2
    ctx->pc = 0x127748u;
    ctx->f[2] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x12774c: 0xe7a20140  swc1        $f2, 0x140($sp)
    ctx->pc = 0x12774cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 320), bits); }
    // 0x127750: 0xc4420000  lwc1        $f2, 0x0($v0)
    ctx->pc = 0x127750u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x127754: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127754u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127758: 0xc420ee38  lwc1        $f0, -0x11C8($at)
    ctx->pc = 0x127758u;
    { uint32_t bits = FAST_READ32(0x26EE38u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12775c: 0x46041082  mul.s       $f2, $f2, $f4
    ctx->pc = 0x12775cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[4]);
    // 0x127760: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x127760u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x127764: 0xe7a10144  swc1        $f1, 0x144($sp)
    ctx->pc = 0x127764u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 324), bits); }
    // 0x127768: 0xc7c10000  lwc1        $f1, 0x0($fp)
    ctx->pc = 0x127768u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12776c: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x12776cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x127770: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x127770u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x127774: 0xe7a00148  swc1        $f0, 0x148($sp)
    ctx->pc = 0x127774u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 328), bits); }
label_127778:
    // 0x127778: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127778u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x12777c: 0x9023eec6  lbu         $v1, -0x113A($at)
    ctx->pc = 0x12777cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x26EEC6u));
    // 0x127780: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x127780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x127784: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x127784u;
    {
        const bool branch_taken_0x127784 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x127784) {
            ctx->pc = 0x1277A0u;
            goto label_1277a0;
        }
    }
    ctx->pc = 0x12778Cu;
    // 0x12778c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12778cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x127790: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x127790u;
    {
        const bool branch_taken_0x127790 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x127790) {
            ctx->pc = 0x1277A0u;
            goto label_1277a0;
        }
    }
    ctx->pc = 0x127798u;
    // 0x127798: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x127798u;
    {
        const bool branch_taken_0x127798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x127798) {
            ctx->pc = 0x1277DCu;
            goto label_1277dc;
        }
    }
    ctx->pc = 0x1277A0u;
label_1277a0:
    // 0x1277a0: 0xc7a50140  lwc1        $f5, 0x140($sp)
    ctx->pc = 0x1277a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 320)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1277a4: 0xc7a40150  lwc1        $f4, 0x150($sp)
    ctx->pc = 0x1277a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1277a8: 0xc7a30144  lwc1        $f3, 0x144($sp)
    ctx->pc = 0x1277a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 324)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1277ac: 0xc7a20154  lwc1        $f2, 0x154($sp)
    ctx->pc = 0x1277acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 340)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1277b0: 0xc7a10148  lwc1        $f1, 0x148($sp)
    ctx->pc = 0x1277b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 328)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1277b4: 0xc7a00158  lwc1        $f0, 0x158($sp)
    ctx->pc = 0x1277b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 344)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1277b8: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1277b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1277bc: 0x46042900  add.s       $f4, $f5, $f4
    ctx->pc = 0x1277bcu;
    ctx->f[4] = FPU_ADD_S(ctx->f[5], ctx->f[4]);
    // 0x1277c0: 0xe424ee20  swc1        $f4, -0x11E0($at)
    ctx->pc = 0x1277c0u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x26EE20u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EE20u, _value); } while (0); }
    // 0x1277c4: 0x46021880  add.s       $f2, $f3, $f2
    ctx->pc = 0x1277c4u;
    ctx->f[2] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x1277c8: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1277c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1277cc: 0xe422ee24  swc1        $f2, -0x11DC($at)
    ctx->pc = 0x1277ccu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x26EE24u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EE24u, _value); } while (0); }
    // 0x1277d0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1277d0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1277d4: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1277d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1277d8: 0xe420ee28  swc1        $f0, -0x11D8($at)
    ctx->pc = 0x1277d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x26EE28u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EE28u, _value); } while (0); }
label_1277dc:
    // 0x1277dc: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1277dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1277e0: 0x9423eec4  lhu         $v1, -0x113C($at)
    ctx->pc = 0x1277e0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x26EEC4u));
    // 0x1277e4: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x1277e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x1277e8: 0x30630800  andi        $v1, $v1, 0x800
    ctx->pc = 0x1277e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2048);
    // 0x1277ec: 0x106200a2  beq         $v1, $v0, . + 4 + (0xA2 << 2)
    ctx->pc = 0x1277ECu;
    {
        const bool branch_taken_0x1277ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1277ec) {
            ctx->pc = 0x127A78u;
            goto label_127a78;
        }
    }
    ctx->pc = 0x1277F4u;
    // 0x1277f4: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1277f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1277f8: 0x2445ee20  addiu       $a1, $v0, -0x11E0
    ctx->pc = 0x1277f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962720));
    // 0x1277fc: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1277fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x127800: 0x27a401a8  addiu       $a0, $sp, 0x1A8
    ctx->pc = 0x127800u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 424));
    // 0x127804: 0xc04a2d4  jal         func_128B50
    ctx->pc = 0x127804u;
    SET_GPR_U32(ctx, 31, 0x12780Cu);
    ctx->pc = 0x127808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127804u;
    // 0x127808: 0x2446ee00  addiu       $a2, $v0, -0x1200 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B50u, 0x127804u, 0x12780Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12780Cu;
label_12780c:
    // 0x12780c: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x12780cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127810: 0xc423ee20  lwc1        $f3, -0x11E0($at)
    ctx->pc = 0x127810u;
    { uint32_t bits = FAST_READ32(0x26EE20u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x127814: 0x27a20104  addiu       $v0, $sp, 0x104
    ctx->pc = 0x127814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    // 0x127818: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x127818u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x12781c: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x12781cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127820: 0xc422ee00  lwc1        $f2, -0x1200($at)
    ctx->pc = 0x127820u;
    { uint32_t bits = FAST_READ32(0x26EE00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x127824: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127824u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127828: 0xc421ee24  lwc1        $f1, -0x11DC($at)
    ctx->pc = 0x127828u;
    { uint32_t bits = FAST_READ32(0x26EE24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12782c: 0x46021881  sub.s       $f2, $f3, $f2
    ctx->pc = 0x12782cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x127830: 0xe7a20100  swc1        $f2, 0x100($sp)
    ctx->pc = 0x127830u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x127834: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127834u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127838: 0xc420ee04  lwc1        $f0, -0x11FC($at)
    ctx->pc = 0x127838u;
    { uint32_t bits = FAST_READ32(0x26EE04u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12783c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x12783cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x127840: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127840u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127844: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x127844u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x127848: 0xc421ee28  lwc1        $f1, -0x11D8($at)
    ctx->pc = 0x127848u;
    { uint32_t bits = FAST_READ32(0x26EE28u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12784c: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x12784cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127850: 0xc420ee08  lwc1        $f0, -0x11F8($at)
    ctx->pc = 0x127850u;
    { uint32_t bits = FAST_READ32(0x26EE08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x127854: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x127854u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x127858: 0xc04a240  jal         func_128900
    ctx->pc = 0x127858u;
    SET_GPR_U32(ctx, 31, 0x127860u);
    ctx->pc = 0x12785Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127858u;
    // 0x12785c: 0xe7c00000  swc1        $f0, 0x0($fp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x127858u, 0x127860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127860u;
label_127860:
    // 0x127860: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127860u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127864: 0x9424eec4  lhu         $a0, -0x113C($at)
    ctx->pc = 0x127864u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x26EEC4u));
    // 0x127868: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x127868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x12786c: 0x30830040  andi        $v1, $a0, 0x40
    ctx->pc = 0x12786cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)64);
    // 0x127870: 0x14620054  bne         $v1, $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x127870u;
    {
        const bool branch_taken_0x127870 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x127870) {
            ctx->pc = 0x1279C4u;
            goto label_1279c4;
        }
    }
    ctx->pc = 0x127878u;
    // 0x127878: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127878u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x12787c: 0xc421eea4  lwc1        $f1, -0x115C($at)
    ctx->pc = 0x12787cu;
    { uint32_t bits = FAST_READ32(0x26EEA4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x127880: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127880u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127884: 0xc420eea0  lwc1        $f0, -0x1160($at)
    ctx->pc = 0x127884u;
    { uint32_t bits = FAST_READ32(0x26EEA0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x127888: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x127888u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12788c: 0x0  nop
    ctx->pc = 0x12788cu;
    // NOP
    // 0x127890: 0x45010012  bc1t        . + 4 + (0x12 << 2)
    ctx->pc = 0x127890u;
    {
        const bool branch_taken_0x127890 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x127890) {
            ctx->pc = 0x1278DCu;
            goto label_1278dc;
        }
    }
    ctx->pc = 0x127898u;
    // 0x127898: 0x3082ffbf  andi        $v0, $a0, 0xFFBF
    ctx->pc = 0x127898u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65471);
    // 0x12789c: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x12789cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1278a0: 0xa422eec4  sh          $v0, -0x113C($at)
    ctx->pc = 0x1278a0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x26EEC4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x26EEC4u, _value); } while (0);
    // 0x1278a4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1278a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1278a8: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1278a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1278ac: 0xac22ee9c  sw          $v0, -0x1164($at)
    ctx->pc = 0x1278acu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x26EE9Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EE9Cu, _value); } while (0);
    // 0x1278b0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1278b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1278b4: 0xc422ee20  lwc1        $f2, -0x11E0($at)
    ctx->pc = 0x1278b4u;
    { uint32_t bits = FAST_READ32(0x26EE20u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1278b8: 0xa3a000a0  sb          $zero, 0xA0($sp)
    ctx->pc = 0x1278b8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 160), (uint8_t)GPR_U32(ctx, 0));
    // 0x1278bc: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1278bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1278c0: 0xc421ee24  lwc1        $f1, -0x11DC($at)
    ctx->pc = 0x1278c0u;
    { uint32_t bits = FAST_READ32(0x26EE24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1278c4: 0xe7a20120  swc1        $f2, 0x120($sp)
    ctx->pc = 0x1278c4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    // 0x1278c8: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1278c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1278cc: 0xc420ee28  lwc1        $f0, -0x11D8($at)
    ctx->pc = 0x1278ccu;
    { uint32_t bits = FAST_READ32(0x26EE28u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1278d0: 0xe7a10124  swc1        $f1, 0x124($sp)
    ctx->pc = 0x1278d0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 292), bits); }
    // 0x1278d4: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x1278D4u;
    {
        const bool branch_taken_0x1278d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1278D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1278D4u;
        // 0x1278d8: 0xe7a00128  swc1        $f0, 0x128($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 296), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1278d4) {
            ctx->pc = 0x127AA0u;
            goto label_127aa0;
        }
    }
    ctx->pc = 0x1278DCu;
label_1278dc:
    // 0x1278dc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1278dcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1278e0: 0x0  nop
    ctx->pc = 0x1278e0u;
    // NOP
    // 0x1278e4: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x1278e4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1278e8: 0x0  nop
    ctx->pc = 0x1278e8u;
    // NOP
    // 0x1278ec: 0x45000019  bc1f        . + 4 + (0x19 << 2)
    ctx->pc = 0x1278ECu;
    {
        const bool branch_taken_0x1278ec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1278ec) {
            ctx->pc = 0x127954u;
            goto label_127954;
        }
    }
    ctx->pc = 0x1278F4u;
    // 0x1278f4: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1278f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1278f8: 0xc420ee9c  lwc1        $f0, -0x1164($at)
    ctx->pc = 0x1278f8u;
    { uint32_t bits = FAST_READ32(0x26EE9Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1278fc: 0xc7a201a8  lwc1        $f2, 0x1A8($sp)
    ctx->pc = 0x1278fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 424)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x127900: 0xc7a10100  lwc1        $f1, 0x100($sp)
    ctx->pc = 0x127900u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x127904: 0x27a20104  addiu       $v0, $sp, 0x104
    ctx->pc = 0x127904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    // 0x127908: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127908u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x12790c: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x12790cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x127910: 0xe420ee9c  swc1        $f0, -0x1164($at)
    ctx->pc = 0x127910u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x26EE9Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EE9Cu, _value); } while (0); }
    // 0x127914: 0x46000006  mov.s       $f0, $f0
    ctx->pc = 0x127914u;
    ctx->f[0] = FPU_MOV_S(ctx->f[0]);
    // 0x127918: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x127918u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x12791c: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x12791cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127920: 0xe420ee10  swc1        $f0, -0x11F0($at)
    ctx->pc = 0x127920u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x26EE10u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EE10u, _value); } while (0); }
    // 0x127924: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127924u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127928: 0xc420ee9c  lwc1        $f0, -0x1164($at)
    ctx->pc = 0x127928u;
    { uint32_t bits = FAST_READ32(0x26EE9Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12792c: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x12792cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x127930: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127930u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127934: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x127934u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x127938: 0xe420ee14  swc1        $f0, -0x11EC($at)
    ctx->pc = 0x127938u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x26EE14u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EE14u, _value); } while (0); }
    // 0x12793c: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x12793cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127940: 0xc420ee9c  lwc1        $f0, -0x1164($at)
    ctx->pc = 0x127940u;
    { uint32_t bits = FAST_READ32(0x26EE9Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x127944: 0xc7c10000  lwc1        $f1, 0x0($fp)
    ctx->pc = 0x127944u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x127948: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127948u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x12794c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x12794cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x127950: 0xe420ee18  swc1        $f0, -0x11E8($at)
    ctx->pc = 0x127950u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x26EE18u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EE18u, _value); } while (0); }
label_127954:
    // 0x127954: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127954u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127958: 0xc420eea4  lwc1        $f0, -0x115C($at)
    ctx->pc = 0x127958u;
    { uint32_t bits = FAST_READ32(0x26EEA4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12795c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x12795cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x127960: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x127960u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x127964: 0x64020001  daddiu      $v0, $zero, 0x1
    ctx->pc = 0x127964u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x127968: 0xa3a200a0  sb          $v0, 0xA0($sp)
    ctx->pc = 0x127968u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 160), (uint8_t)GPR_U32(ctx, 2));
    // 0x12796c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x12796cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x127970: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127970u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127974: 0xe420eea4  swc1        $f0, -0x115C($at)
    ctx->pc = 0x127974u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x26EEA4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EEA4u, _value); } while (0); }
    // 0x127978: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127978u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x12797c: 0xc425ee00  lwc1        $f5, -0x1200($at)
    ctx->pc = 0x12797cu;
    { uint32_t bits = FAST_READ32(0x26EE00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x127980: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127980u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127984: 0xc424ee10  lwc1        $f4, -0x11F0($at)
    ctx->pc = 0x127984u;
    { uint32_t bits = FAST_READ32(0x26EE10u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x127988: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127988u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x12798c: 0xc423ee04  lwc1        $f3, -0x11FC($at)
    ctx->pc = 0x12798cu;
    { uint32_t bits = FAST_READ32(0x26EE04u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x127990: 0x46042900  add.s       $f4, $f5, $f4
    ctx->pc = 0x127990u;
    ctx->f[4] = FPU_ADD_S(ctx->f[5], ctx->f[4]);
    // 0x127994: 0xe7a40120  swc1        $f4, 0x120($sp)
    ctx->pc = 0x127994u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    // 0x127998: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127998u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x12799c: 0xc422ee14  lwc1        $f2, -0x11EC($at)
    ctx->pc = 0x12799cu;
    { uint32_t bits = FAST_READ32(0x26EE14u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1279a0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1279a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1279a4: 0xc421ee08  lwc1        $f1, -0x11F8($at)
    ctx->pc = 0x1279a4u;
    { uint32_t bits = FAST_READ32(0x26EE08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1279a8: 0x46021880  add.s       $f2, $f3, $f2
    ctx->pc = 0x1279a8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x1279ac: 0xe7a20124  swc1        $f2, 0x124($sp)
    ctx->pc = 0x1279acu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 292), bits); }
    // 0x1279b0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1279b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1279b4: 0xc420ee18  lwc1        $f0, -0x11E8($at)
    ctx->pc = 0x1279b4u;
    { uint32_t bits = FAST_READ32(0x26EE18u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1279b8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1279b8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1279bc: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x1279BCu;
    {
        const bool branch_taken_0x1279bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1279C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1279BCu;
        // 0x1279c0: 0xe7a00128  swc1        $f0, 0x128($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 296), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1279bc) {
            ctx->pc = 0x127AA0u;
            goto label_127aa0;
        }
    }
    ctx->pc = 0x1279C4u;
label_1279c4:
    // 0x1279c4: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1279c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1279c8: 0xc7a201a8  lwc1        $f2, 0x1A8($sp)
    ctx->pc = 0x1279c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 424)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1279cc: 0xc421ee9c  lwc1        $f1, -0x1164($at)
    ctx->pc = 0x1279ccu;
    { uint32_t bits = FAST_READ32(0x26EE9Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1279d0: 0x3c023d4c  lui         $v0, 0x3D4C
    ctx->pc = 0x1279d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15692 << 16));
    // 0x1279d4: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1279d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1279d8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1279d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1279dc: 0x0  nop
    ctx->pc = 0x1279dcu;
    // NOP
    // 0x1279e0: 0x46011102  mul.s       $f4, $f2, $f1
    ctx->pc = 0x1279e0u;
    ctx->f[4] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x1279e4: 0x46002036  c.le.s      $f4, $f0
    ctx->pc = 0x1279e4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1279e8: 0x0  nop
    ctx->pc = 0x1279e8u;
    // NOP
    // 0x1279ec: 0x45010017  bc1t        . + 4 + (0x17 << 2)
    ctx->pc = 0x1279ECu;
    {
        const bool branch_taken_0x1279ec = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1279F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1279ECu;
        // 0x1279f0: 0xe7a401a8  swc1        $f4, 0x1A8($sp) (Delay Slot)
        { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 424), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1279ec) {
            ctx->pc = 0x127A4Cu;
            goto label_127a4c;
        }
    }
    ctx->pc = 0x1279F4u;
    // 0x1279f4: 0xc7a20100  lwc1        $f2, 0x100($sp)
    ctx->pc = 0x1279f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1279f8: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1279f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1279fc: 0xc423ee00  lwc1        $f3, -0x1200($at)
    ctx->pc = 0x1279fcu;
    { uint32_t bits = FAST_READ32(0x26EE00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x127a00: 0x64020001  daddiu      $v0, $zero, 0x1
    ctx->pc = 0x127a00u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x127a04: 0xa3a200a0  sb          $v0, 0xA0($sp)
    ctx->pc = 0x127a04u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 160), (uint8_t)GPR_U32(ctx, 2));
    // 0x127a08: 0x27a20104  addiu       $v0, $sp, 0x104
    ctx->pc = 0x127a08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    // 0x127a0c: 0x46041082  mul.s       $f2, $f2, $f4
    ctx->pc = 0x127a0cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[4]);
    // 0x127a10: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127a10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127a14: 0xc421ee04  lwc1        $f1, -0x11FC($at)
    ctx->pc = 0x127a14u;
    { uint32_t bits = FAST_READ32(0x26EE04u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x127a18: 0x46021880  add.s       $f2, $f3, $f2
    ctx->pc = 0x127a18u;
    ctx->f[2] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x127a1c: 0xe7a20120  swc1        $f2, 0x120($sp)
    ctx->pc = 0x127a1cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    // 0x127a20: 0xc4420000  lwc1        $f2, 0x0($v0)
    ctx->pc = 0x127a20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x127a24: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127a24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127a28: 0xc420ee08  lwc1        $f0, -0x11F8($at)
    ctx->pc = 0x127a28u;
    { uint32_t bits = FAST_READ32(0x26EE08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x127a2c: 0x46041082  mul.s       $f2, $f2, $f4
    ctx->pc = 0x127a2cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[4]);
    // 0x127a30: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x127a30u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x127a34: 0xe7a10124  swc1        $f1, 0x124($sp)
    ctx->pc = 0x127a34u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 292), bits); }
    // 0x127a38: 0xc7c10000  lwc1        $f1, 0x0($fp)
    ctx->pc = 0x127a38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x127a3c: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x127a3cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x127a40: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x127a40u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x127a44: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x127A44u;
    {
        const bool branch_taken_0x127a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x127A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127A44u;
        // 0x127a48: 0xe7a00128  swc1        $f0, 0x128($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 296), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x127a44) {
            ctx->pc = 0x127AA0u;
            goto label_127aa0;
        }
    }
    ctx->pc = 0x127A4Cu;
label_127a4c:
    // 0x127a4c: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127a4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127a50: 0xc422ee20  lwc1        $f2, -0x11E0($at)
    ctx->pc = 0x127a50u;
    { uint32_t bits = FAST_READ32(0x26EE20u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x127a54: 0xa3a000a0  sb          $zero, 0xA0($sp)
    ctx->pc = 0x127a54u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 160), (uint8_t)GPR_U32(ctx, 0));
    // 0x127a58: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127a58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127a5c: 0xc421ee24  lwc1        $f1, -0x11DC($at)
    ctx->pc = 0x127a5cu;
    { uint32_t bits = FAST_READ32(0x26EE24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x127a60: 0xe7a20120  swc1        $f2, 0x120($sp)
    ctx->pc = 0x127a60u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    // 0x127a64: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127a64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127a68: 0xc420ee28  lwc1        $f0, -0x11D8($at)
    ctx->pc = 0x127a68u;
    { uint32_t bits = FAST_READ32(0x26EE28u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x127a6c: 0xe7a10124  swc1        $f1, 0x124($sp)
    ctx->pc = 0x127a6cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 292), bits); }
    // 0x127a70: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x127A70u;
    {
        const bool branch_taken_0x127a70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x127A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127A70u;
        // 0x127a74: 0xe7a00128  swc1        $f0, 0x128($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 296), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x127a70) {
            ctx->pc = 0x127AA0u;
            goto label_127aa0;
        }
    }
    ctx->pc = 0x127A78u;
label_127a78:
    // 0x127a78: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127a78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127a7c: 0xc422ee20  lwc1        $f2, -0x11E0($at)
    ctx->pc = 0x127a7cu;
    { uint32_t bits = FAST_READ32(0x26EE20u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x127a80: 0xa3a000a0  sb          $zero, 0xA0($sp)
    ctx->pc = 0x127a80u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 160), (uint8_t)GPR_U32(ctx, 0));
    // 0x127a84: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127a84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127a88: 0xc421ee24  lwc1        $f1, -0x11DC($at)
    ctx->pc = 0x127a88u;
    { uint32_t bits = FAST_READ32(0x26EE24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x127a8c: 0xe7a20120  swc1        $f2, 0x120($sp)
    ctx->pc = 0x127a8cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    // 0x127a90: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127a90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127a94: 0xc420ee28  lwc1        $f0, -0x11D8($at)
    ctx->pc = 0x127a94u;
    { uint32_t bits = FAST_READ32(0x26EE28u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x127a98: 0xe7a10124  swc1        $f1, 0x124($sp)
    ctx->pc = 0x127a98u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 292), bits); }
    // 0x127a9c: 0xe7a00128  swc1        $f0, 0x128($sp)
    ctx->pc = 0x127a9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 296), bits); }
label_127aa0:
    // 0x127aa0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127aa0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127aa4: 0x9424eec4  lhu         $a0, -0x113C($at)
    ctx->pc = 0x127aa4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x26EEC4u));
    // 0x127aa8: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x127aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x127aac: 0x30830100  andi        $v1, $a0, 0x100
    ctx->pc = 0x127aacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)256);
    // 0x127ab0: 0x1462005f  bne         $v1, $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x127AB0u;
    {
        const bool branch_taken_0x127ab0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x127AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127AB0u;
        // 0x127ab4: 0x70008628  paddub      $s0, $zero, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127ab0) {
            ctx->pc = 0x127C30u;
            goto label_127c30;
        }
    }
    ctx->pc = 0x127AB8u;
    // 0x127ab8: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x127ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x127abc: 0x30830800  andi        $v1, $a0, 0x800
    ctx->pc = 0x127abcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2048);
    // 0x127ac0: 0x1062005b  beq         $v1, $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x127AC0u;
    {
        const bool branch_taken_0x127ac0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x127ac0) {
            ctx->pc = 0x127C30u;
            goto label_127c30;
        }
    }
    ctx->pc = 0x127AC8u;
    // 0x127ac8: 0xc7a00120  lwc1        $f0, 0x120($sp)
    ctx->pc = 0x127ac8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x127acc: 0x27b20124  addiu       $s2, $sp, 0x124
    ctx->pc = 0x127accu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
    // 0x127ad0: 0x27b50134  addiu       $s5, $sp, 0x134
    ctx->pc = 0x127ad0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 308));
    // 0x127ad4: 0x27b30128  addiu       $s3, $sp, 0x128
    ctx->pc = 0x127ad4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    // 0x127ad8: 0xe7a00130  swc1        $f0, 0x130($sp)
    ctx->pc = 0x127ad8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 304), bits); }
    // 0x127adc: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x127adcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x127ae0: 0x27b60138  addiu       $s6, $sp, 0x138
    ctx->pc = 0x127ae0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 312));
    // 0x127ae4: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127ae4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127ae8: 0x27b70164  addiu       $s7, $sp, 0x164
    ctx->pc = 0x127ae8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 356));
    // 0x127aec: 0xe6a00000  swc1        $f0, 0x0($s5)
    ctx->pc = 0x127aecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
    // 0x127af0: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x127af0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x127af4: 0x27b40168  addiu       $s4, $sp, 0x168
    ctx->pc = 0x127af4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 360));
    // 0x127af8: 0x27a401ac  addiu       $a0, $sp, 0x1AC
    ctx->pc = 0x127af8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 428));
    // 0x127afc: 0x27a50160  addiu       $a1, $sp, 0x160
    ctx->pc = 0x127afcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x127b00: 0xe6c00000  swc1        $f0, 0x0($s6)
    ctx->pc = 0x127b00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
    // 0x127b04: 0xc421ee00  lwc1        $f1, -0x1200($at)
    ctx->pc = 0x127b04u;
    { uint32_t bits = FAST_READ32(0x26EE00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x127b08: 0x27a60130  addiu       $a2, $sp, 0x130
    ctx->pc = 0x127b08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x127b0c: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127b0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127b10: 0xc420ee04  lwc1        $f0, -0x11FC($at)
    ctx->pc = 0x127b10u;
    { uint32_t bits = FAST_READ32(0x26EE04u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x127b14: 0xe7a10160  swc1        $f1, 0x160($sp)
    ctx->pc = 0x127b14u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 352), bits); }
    // 0x127b18: 0xe6e00000  swc1        $f0, 0x0($s7)
    ctx->pc = 0x127b18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
    // 0x127b1c: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127b1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127b20: 0xc420ee08  lwc1        $f0, -0x11F8($at)
    ctx->pc = 0x127b20u;
    { uint32_t bits = FAST_READ32(0x26EE08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x127b24: 0xc04a2d4  jal         func_128B50
    ctx->pc = 0x127B24u;
    SET_GPR_U32(ctx, 31, 0x127B2Cu);
    ctx->pc = 0x127B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127B24u;
    // 0x127b28: 0xe6800000  swc1        $f0, 0x0($s4) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x128B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B50u, 0x127B24u, 0x127B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127B2Cu;
label_127b2c:
    // 0x127b2c: 0xc7a101ac  lwc1        $f1, 0x1AC($sp)
    ctx->pc = 0x127b2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 428)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x127b30: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x127b30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x127b34: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x127b34u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x127b38: 0x0  nop
    ctx->pc = 0x127b38u;
    // NOP
    // 0x127b3c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x127b3cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x127b40: 0x0  nop
    ctx->pc = 0x127b40u;
    // NOP
    // 0x127b44: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x127B44u;
    {
        const bool branch_taken_0x127b44 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x127B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127B44u;
        // 0x127b48: 0x70008e28  paddub      $s1, $zero, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127b44) {
            ctx->pc = 0x127B54u;
            goto label_127b54;
        }
    }
    ctx->pc = 0x127B4Cu;
    // 0x127b4c: 0xafa201ac  sw          $v0, 0x1AC($sp)
    ctx->pc = 0x127b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 428), GPR_U32(ctx, 2));
    // 0x127b50: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x127b50u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_127b54:
    // 0x127b54: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x127B54u;
    {
        const bool branch_taken_0x127b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x127B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127B54u;
        // 0x127b58: 0x322200ff  andi        $v0, $s1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x127b54) {
            ctx->pc = 0x127BDCu;
            goto label_127bdc;
        }
    }
    ctx->pc = 0x127B5Cu;
label_127b5c:
    // 0x127b5c: 0xc7ac01ac  lwc1        $f12, 0x1AC($sp)
    ctx->pc = 0x127b5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 428)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x127b60: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x127b60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x127b64: 0x27a50160  addiu       $a1, $sp, 0x160
    ctx->pc = 0x127b64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x127b68: 0x27a60130  addiu       $a2, $sp, 0x130
    ctx->pc = 0x127b68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x127b6c: 0xc049bd4  jal         func_126F50
    ctx->pc = 0x127B6Cu;
    SET_GPR_U32(ctx, 31, 0x127B74u);
    ctx->pc = 0x127B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127B6Cu;
    // 0x127b70: 0x27a70140  addiu       $a3, $sp, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126F50u, 0x127B6Cu, 0x127B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127B74u;
label_127b74:
    // 0x127b74: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x127b74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x127b78: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x127B78u;
    {
        const bool branch_taken_0x127b78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x127b78) {
            ctx->pc = 0x127BB8u;
            goto label_127bb8;
        }
    }
    ctx->pc = 0x127B80u;
    // 0x127b80: 0xc049c7c  jal         func_1271F0
    ctx->pc = 0x127B80u;
    SET_GPR_U32(ctx, 31, 0x127B88u);
    ctx->pc = 0x127B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127B80u;
    // 0x127b84: 0x27a40120  addiu       $a0, $sp, 0x120 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1271F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1271F0u, 0x127B80u, 0x127B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127B88u;
label_127b88:
    // 0x127b88: 0xc7a00120  lwc1        $f0, 0x120($sp)
    ctx->pc = 0x127b88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x127b8c: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x127b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x127b90: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x127b90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x127b94: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x127b94u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x127b98: 0x64100001  daddiu      $s0, $zero, 0x1
    ctx->pc = 0x127b98u;
    SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x127b9c: 0xe7a00160  swc1        $f0, 0x160($sp)
    ctx->pc = 0x127b9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 352), bits); }
    // 0x127ba0: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x127ba0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x127ba4: 0xe6e00000  swc1        $f0, 0x0($s7)
    ctx->pc = 0x127ba4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
    // 0x127ba8: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x127ba8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x127bac: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x127bacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x127bb0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x127BB0u;
    {
        const bool branch_taken_0x127bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x127BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127BB0u;
        // 0x127bb4: 0xafa301ac  sw          $v1, 0x1AC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 428), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127bb0) {
            ctx->pc = 0x127BD8u;
            goto label_127bd8;
        }
    }
    ctx->pc = 0x127BB8u;
label_127bb8:
    // 0x127bb8: 0xc7a00130  lwc1        $f0, 0x130($sp)
    ctx->pc = 0x127bb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x127bbc: 0x64110010  daddiu      $s1, $zero, 0x10
    ctx->pc = 0x127bbcu;
    SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)16);
    // 0x127bc0: 0xe7a00120  swc1        $f0, 0x120($sp)
    ctx->pc = 0x127bc0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    // 0x127bc4: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x127bc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x127bc8: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x127bc8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x127bcc: 0xc6c00000  lwc1        $f0, 0x0($s6)
    ctx->pc = 0x127bccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x127bd0: 0xe6600000  swc1        $f0, 0x0($s3)
    ctx->pc = 0x127bd0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x127bd4: 0x0  nop
    ctx->pc = 0x127bd4u;
    // NOP
label_127bd8:
    // 0x127bd8: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x127bd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_127bdc:
    // 0x127bdc: 0x28420010  slti        $v0, $v0, 0x10
    ctx->pc = 0x127bdcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x127be0: 0x1440ffde  bnez        $v0, . + 4 + (-0x22 << 2)
    ctx->pc = 0x127BE0u;
    {
        const bool branch_taken_0x127be0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x127be0) {
            ctx->pc = 0x127B5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_127b5c;
        }
    }
    ctx->pc = 0x127BE8u;
    // 0x127be8: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x127BE8u;
    {
        const bool branch_taken_0x127be8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x127be8) {
            ctx->pc = 0x127C1Cu;
            goto label_127c1c;
        }
    }
    ctx->pc = 0x127BF0u;
    // 0x127bf0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127bf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127bf4: 0x9422eec4  lhu         $v0, -0x113C($at)
    ctx->pc = 0x127bf4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x26EEC4u));
    // 0x127bf8: 0x34420400  ori         $v0, $v0, 0x400
    ctx->pc = 0x127bf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
    // 0x127bfc: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127bfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127c00: 0xa422eec4  sh          $v0, -0x113C($at)
    ctx->pc = 0x127c00u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x26EEC4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x26EEC4u, _value); } while (0);
    // 0x127c04: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127c04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127c08: 0x9422eec4  lhu         $v0, -0x113C($at)
    ctx->pc = 0x127c08u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x26EEC4u));
    // 0x127c0c: 0x3042fdff  andi        $v0, $v0, 0xFDFF
    ctx->pc = 0x127c0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65023);
    // 0x127c10: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127c10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127c14: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x127C14u;
    {
        const bool branch_taken_0x127c14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x127C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127C14u;
        // 0x127c18: 0xa422eec4  sh          $v0, -0x113C($at) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 1), 4294962884), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127c14) {
            ctx->pc = 0x127C30u;
            goto label_127c30;
        }
    }
    ctx->pc = 0x127C1Cu;
label_127c1c:
    // 0x127c1c: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127c1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127c20: 0x9422eec4  lhu         $v0, -0x113C($at)
    ctx->pc = 0x127c20u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x26EEC4u));
    // 0x127c24: 0x3042fbff  andi        $v0, $v0, 0xFBFF
    ctx->pc = 0x127c24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64511);
    // 0x127c28: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127c28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127c2c: 0xa422eec4  sh          $v0, -0x113C($at)
    ctx->pc = 0x127c2cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x26EEC4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x26EEC4u, _value); } while (0);
label_127c30:
    // 0x127c30: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127c30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127c34: 0x9423eec4  lhu         $v1, -0x113C($at)
    ctx->pc = 0x127c34u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x26EEC4u));
    // 0x127c38: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x127c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x127c3c: 0x30630020  andi        $v1, $v1, 0x20
    ctx->pc = 0x127c3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x127c40: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x127C40u;
    {
        const bool branch_taken_0x127c40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x127c40) {
            ctx->pc = 0x127C8Cu;
            goto label_127c8c;
        }
    }
    ctx->pc = 0x127C48u;
    // 0x127c48: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x127C48u;
    {
        const bool branch_taken_0x127c48 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x127c48) {
            ctx->pc = 0x127C78u;
            goto label_127c78;
        }
    }
    ctx->pc = 0x127C50u;
    // 0x127c50: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127c50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127c54: 0xc421eebc  lwc1        $f1, -0x1144($at)
    ctx->pc = 0x127c54u;
    { uint32_t bits = FAST_READ32(0x26EEBCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x127c58: 0x3c02bf73  lui         $v0, 0xBF73
    ctx->pc = 0x127c58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49011 << 16));
    // 0x127c5c: 0x34423333  ori         $v0, $v0, 0x3333
    ctx->pc = 0x127c5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13107);
    // 0x127c60: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x127c60u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x127c64: 0x0  nop
    ctx->pc = 0x127c64u;
    // NOP
    // 0x127c68: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x127c68u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x127c6c: 0x0  nop
    ctx->pc = 0x127c6cu;
    // NOP
    // 0x127c70: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x127C70u;
    {
        const bool branch_taken_0x127c70 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x127c70) {
            ctx->pc = 0x127C8Cu;
            goto label_127c8c;
        }
    }
    ctx->pc = 0x127C78u;
label_127c78:
    // 0x127c78: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127c78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127c7c: 0x9422eec4  lhu         $v0, -0x113C($at)
    ctx->pc = 0x127c7cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x26EEC4u));
    // 0x127c80: 0x3042fffb  andi        $v0, $v0, 0xFFFB
    ctx->pc = 0x127c80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65531);
    // 0x127c84: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127c84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127c88: 0xa422eec4  sh          $v0, -0x113C($at)
    ctx->pc = 0x127c88u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x26EEC4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x26EEC4u, _value); } while (0);
label_127c8c:
    // 0x127c8c: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x127C8Cu;
    {
        const bool branch_taken_0x127c8c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x127c8c) {
            ctx->pc = 0x127CA0u;
            goto label_127ca0;
        }
    }
    ctx->pc = 0x127C94u;
    // 0x127c94: 0x93a200a0  lbu         $v0, 0xA0($sp)
    ctx->pc = 0x127c94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x127c98: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x127C98u;
    {
        const bool branch_taken_0x127c98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x127c98) {
            ctx->pc = 0x127CB8u;
            goto label_127cb8;
        }
    }
    ctx->pc = 0x127CA0u;
label_127ca0:
    // 0x127ca0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127ca0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127ca4: 0x9422eec4  lhu         $v0, -0x113C($at)
    ctx->pc = 0x127ca4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x26EEC4u));
    // 0x127ca8: 0x3042fff7  andi        $v0, $v0, 0xFFF7
    ctx->pc = 0x127ca8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65527);
    // 0x127cac: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127cacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127cb0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x127CB0u;
    {
        const bool branch_taken_0x127cb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x127CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127CB0u;
        // 0x127cb4: 0xa422eec4  sh          $v0, -0x113C($at) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 1), 4294962884), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127cb0) {
            ctx->pc = 0x127CCCu;
            goto label_127ccc;
        }
    }
    ctx->pc = 0x127CB8u;
label_127cb8:
    // 0x127cb8: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127cb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127cbc: 0x9422eec4  lhu         $v0, -0x113C($at)
    ctx->pc = 0x127cbcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x26EEC4u));
    // 0x127cc0: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x127cc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x127cc4: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127cc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127cc8: 0xa422eec4  sh          $v0, -0x113C($at)
    ctx->pc = 0x127cc8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x26EEC4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x26EEC4u, _value); } while (0);
label_127ccc:
    // 0x127ccc: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x127CCCu;
    {
        const bool branch_taken_0x127ccc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x127ccc) {
            ctx->pc = 0x127CE0u;
            goto label_127ce0;
        }
    }
    ctx->pc = 0x127CD4u;
    // 0x127cd4: 0x93a200b0  lbu         $v0, 0xB0($sp)
    ctx->pc = 0x127cd4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x127cd8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x127CD8u;
    {
        const bool branch_taken_0x127cd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x127cd8) {
            ctx->pc = 0x127CF8u;
            goto label_127cf8;
        }
    }
    ctx->pc = 0x127CE0u;
label_127ce0:
    // 0x127ce0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127ce0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127ce4: 0x9422eec4  lhu         $v0, -0x113C($at)
    ctx->pc = 0x127ce4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x26EEC4u));
    // 0x127ce8: 0x3042ffef  andi        $v0, $v0, 0xFFEF
    ctx->pc = 0x127ce8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65519);
    // 0x127cec: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127cecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127cf0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x127CF0u;
    {
        const bool branch_taken_0x127cf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x127CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127CF0u;
        // 0x127cf4: 0xa422eec4  sh          $v0, -0x113C($at) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 1), 4294962884), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127cf0) {
            ctx->pc = 0x127D0Cu;
            goto label_127d0c;
        }
    }
    ctx->pc = 0x127CF8u;
label_127cf8:
    // 0x127cf8: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127cf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127cfc: 0x9422eec4  lhu         $v0, -0x113C($at)
    ctx->pc = 0x127cfcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x26EEC4u));
    // 0x127d00: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x127d00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x127d04: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127d04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127d08: 0xa422eec4  sh          $v0, -0x113C($at)
    ctx->pc = 0x127d08u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x26EEC4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x26EEC4u, _value); } while (0);
label_127d0c:
    // 0x127d0c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x127d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x127d10: 0x27a401a8  addiu       $a0, $sp, 0x1A8
    ctx->pc = 0x127d10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 424));
    // 0x127d14: 0x27a50120  addiu       $a1, $sp, 0x120
    ctx->pc = 0x127d14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x127d18: 0xc04a2d4  jal         func_128B50
    ctx->pc = 0x127D18u;
    SET_GPR_U32(ctx, 31, 0x127D20u);
    ctx->pc = 0x127D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127D18u;
    // 0x127d1c: 0x2446ee00  addiu       $a2, $v0, -0x1200 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B50u, 0x127D18u, 0x127D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127D20u;
label_127d20:
    // 0x127d20: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x127D20u;
    {
        const bool branch_taken_0x127d20 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x127d20) {
            ctx->pc = 0x127D48u;
            goto label_127d48;
        }
    }
    ctx->pc = 0x127D28u;
    // 0x127d28: 0xc7a101a8  lwc1        $f1, 0x1A8($sp)
    ctx->pc = 0x127d28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 424)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x127d2c: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x127d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
    // 0x127d30: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x127d30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x127d34: 0x0  nop
    ctx->pc = 0x127d34u;
    // NOP
    // 0x127d38: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x127d38u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x127d3c: 0x0  nop
    ctx->pc = 0x127d3cu;
    // NOP
    // 0x127d40: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x127D40u;
    {
        const bool branch_taken_0x127d40 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x127d40) {
            ctx->pc = 0x127D60u;
            goto label_127d60;
        }
    }
    ctx->pc = 0x127D48u;
label_127d48:
    // 0x127d48: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127d48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127d4c: 0x9422eec4  lhu         $v0, -0x113C($at)
    ctx->pc = 0x127d4cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x26EEC4u));
    // 0x127d50: 0x3042fdff  andi        $v0, $v0, 0xFDFF
    ctx->pc = 0x127d50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65023);
    // 0x127d54: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127d54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127d58: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x127D58u;
    {
        const bool branch_taken_0x127d58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x127D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127D58u;
        // 0x127d5c: 0xa422eec4  sh          $v0, -0x113C($at) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 1), 4294962884), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127d58) {
            ctx->pc = 0x127D74u;
            goto label_127d74;
        }
    }
    ctx->pc = 0x127D60u;
label_127d60:
    // 0x127d60: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127d60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127d64: 0x9422eec4  lhu         $v0, -0x113C($at)
    ctx->pc = 0x127d64u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x26EEC4u));
    // 0x127d68: 0x34420200  ori         $v0, $v0, 0x200
    ctx->pc = 0x127d68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
    // 0x127d6c: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127d6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127d70: 0xa422eec4  sh          $v0, -0x113C($at)
    ctx->pc = 0x127d70u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x26EEC4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x26EEC4u, _value); } while (0);
label_127d74:
    // 0x127d74: 0xc7a10140  lwc1        $f1, 0x140($sp)
    ctx->pc = 0x127d74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 320)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x127d78: 0xc7a00120  lwc1        $f0, 0x120($sp)
    ctx->pc = 0x127d78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x127d7c: 0x27b20144  addiu       $s2, $sp, 0x144
    ctx->pc = 0x127d7cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 324));
    // 0x127d80: 0x27b00124  addiu       $s0, $sp, 0x124
    ctx->pc = 0x127d80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
    // 0x127d84: 0x27a20104  addiu       $v0, $sp, 0x104
    ctx->pc = 0x127d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    // 0x127d88: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x127d88u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x127d8c: 0x27b30148  addiu       $s3, $sp, 0x148
    ctx->pc = 0x127d8cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 328));
    // 0x127d90: 0x27b10128  addiu       $s1, $sp, 0x128
    ctx->pc = 0x127d90u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    // 0x127d94: 0xe7a00100  swc1        $f0, 0x100($sp)
    ctx->pc = 0x127d94u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x127d98: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x127d98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x127d9c: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x127d9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x127da0: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x127da0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x127da4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x127da4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x127da8: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x127da8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x127dac: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x127dacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x127db0: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x127db0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x127db4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x127db4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x127db8: 0xc04a240  jal         func_128900
    ctx->pc = 0x127DB8u;
    SET_GPR_U32(ctx, 31, 0x127DC0u);
    ctx->pc = 0x127DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127DB8u;
    // 0x127dbc: 0xe7c00000  swc1        $f0, 0x0($fp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x127DB8u, 0x127DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127DC0u;
label_127dc0:
    // 0x127dc0: 0xafa00110  sw          $zero, 0x110($sp)
    ctx->pc = 0x127dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 0));
    // 0x127dc4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x127dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x127dc8: 0xafa20114  sw          $v0, 0x114($sp)
    ctx->pc = 0x127dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 2));
    // 0x127dcc: 0x27a401a8  addiu       $a0, $sp, 0x1A8
    ctx->pc = 0x127dccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 424));
    // 0x127dd0: 0x27a50100  addiu       $a1, $sp, 0x100
    ctx->pc = 0x127dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x127dd4: 0x27a60110  addiu       $a2, $sp, 0x110
    ctx->pc = 0x127dd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x127dd8: 0xc04a260  jal         func_128980
    ctx->pc = 0x127DD8u;
    SET_GPR_U32(ctx, 31, 0x127DE0u);
    ctx->pc = 0x127DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127DD8u;
    // 0x127ddc: 0xafa00118  sw          $zero, 0x118($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128980u, 0x127DD8u, 0x127DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127DE0u;
label_127de0:
    // 0x127de0: 0xc7a101a8  lwc1        $f1, 0x1A8($sp)
    ctx->pc = 0x127de0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 424)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x127de4: 0x3c033f7d  lui         $v1, 0x3F7D
    ctx->pc = 0x127de4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16253 << 16));
    // 0x127de8: 0x346370a4  ori         $v1, $v1, 0x70A4
    ctx->pc = 0x127de8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)28836);
    // 0x127dec: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x127decu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x127df0: 0x0  nop
    ctx->pc = 0x127df0u;
    // NOP
    // 0x127df4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x127df4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x127df8: 0x0  nop
    ctx->pc = 0x127df8u;
    // NOP
    // 0x127dfc: 0x4500002e  bc1f        . + 4 + (0x2E << 2)
    ctx->pc = 0x127DFCu;
    {
        const bool branch_taken_0x127dfc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x127dfc) {
            ctx->pc = 0x127EB8u;
            goto label_127eb8;
        }
    }
    ctx->pc = 0x127E04u;
    // 0x127e04: 0xc7a10120  lwc1        $f1, 0x120($sp)
    ctx->pc = 0x127e04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x127e08: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127e08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127e0c: 0xc7a00140  lwc1        $f0, 0x140($sp)
    ctx->pc = 0x127e0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 320)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x127e10: 0xe421ee00  swc1        $f1, -0x1200($at)
    ctx->pc = 0x127e10u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x26EE00u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EE00u, _value); } while (0); }
    // 0x127e14: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x127e14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x127e18: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127e18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127e1c: 0xe421ee04  swc1        $f1, -0x11FC($at)
    ctx->pc = 0x127e1cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x26EE04u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EE04u, _value); } while (0); }
    // 0x127e20: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x127e20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x127e24: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127e24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127e28: 0xe421ee08  swc1        $f1, -0x11F8($at)
    ctx->pc = 0x127e28u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x26EE08u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EE08u, _value); } while (0); }
    // 0x127e2c: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127e2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127e30: 0xe420ee30  swc1        $f0, -0x11D0($at)
    ctx->pc = 0x127e30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x26EE30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EE30u, _value); } while (0); }
    // 0x127e34: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x127e34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x127e38: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127e38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127e3c: 0xe420ee34  swc1        $f0, -0x11CC($at)
    ctx->pc = 0x127e3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x26EE34u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EE34u, _value); } while (0); }
    // 0x127e40: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x127e40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x127e44: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127e44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127e48: 0xe420ee38  swc1        $f0, -0x11C8($at)
    ctx->pc = 0x127e48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x26EE38u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EE38u, _value); } while (0); }
    // 0x127e4c: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127e4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127e50: 0xc421ee30  lwc1        $f1, -0x11D0($at)
    ctx->pc = 0x127e50u;
    { uint32_t bits = FAST_READ32(0x26EE30u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x127e54: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127e54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127e58: 0xc420ee00  lwc1        $f0, -0x1200($at)
    ctx->pc = 0x127e58u;
    { uint32_t bits = FAST_READ32(0x26EE00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x127e5c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x127e5cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x127e60: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127e60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127e64: 0xe420ee70  swc1        $f0, -0x1190($at)
    ctx->pc = 0x127e64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x26EE70u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EE70u, _value); } while (0); }
    // 0x127e68: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127e68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127e6c: 0xc421ee34  lwc1        $f1, -0x11CC($at)
    ctx->pc = 0x127e6cu;
    { uint32_t bits = FAST_READ32(0x26EE34u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x127e70: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127e70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127e74: 0xc420ee04  lwc1        $f0, -0x11FC($at)
    ctx->pc = 0x127e74u;
    { uint32_t bits = FAST_READ32(0x26EE04u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x127e78: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x127e78u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x127e7c: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127e7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127e80: 0xe420ee74  swc1        $f0, -0x118C($at)
    ctx->pc = 0x127e80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x26EE74u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EE74u, _value); } while (0); }
    // 0x127e84: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127e84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127e88: 0xc421ee38  lwc1        $f1, -0x11C8($at)
    ctx->pc = 0x127e88u;
    { uint32_t bits = FAST_READ32(0x26EE38u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x127e8c: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127e8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127e90: 0xc420ee08  lwc1        $f0, -0x11F8($at)
    ctx->pc = 0x127e90u;
    { uint32_t bits = FAST_READ32(0x26EE08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x127e94: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x127e94u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x127e98: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127e98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127e9c: 0xe420ee78  swc1        $f0, -0x1188($at)
    ctx->pc = 0x127e9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x26EE78u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EE78u, _value); } while (0); }
    // 0x127ea0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127ea0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127ea4: 0x9423eec4  lhu         $v1, -0x113C($at)
    ctx->pc = 0x127ea4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x26EEC4u));
    // 0x127ea8: 0x3063efff  andi        $v1, $v1, 0xEFFF
    ctx->pc = 0x127ea8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)61439);
    // 0x127eac: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127eacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127eb0: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x127EB0u;
    {
        const bool branch_taken_0x127eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x127EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127EB0u;
        // 0x127eb4: 0xa423eec4  sh          $v1, -0x113C($at) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 1), 4294962884), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127eb0) {
            ctx->pc = 0x127F1Cu;
            goto label_127f1c;
        }
    }
    ctx->pc = 0x127EB8u;
label_127eb8:
    // 0x127eb8: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127eb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127ebc: 0x9423eec4  lhu         $v1, -0x113C($at)
    ctx->pc = 0x127ebcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x26EEC4u));
    // 0x127ec0: 0x34631000  ori         $v1, $v1, 0x1000
    ctx->pc = 0x127ec0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4096);
    // 0x127ec4: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127ec4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127ec8: 0xa423eec4  sh          $v1, -0x113C($at)
    ctx->pc = 0x127ec8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x26EEC4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x26EEC4u, _value); } while (0);
    // 0x127ecc: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127eccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127ed0: 0x9423eec4  lhu         $v1, -0x113C($at)
    ctx->pc = 0x127ed0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x26EEC4u));
    // 0x127ed4: 0x3063fffb  andi        $v1, $v1, 0xFFFB
    ctx->pc = 0x127ed4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65531);
    // 0x127ed8: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127ed8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127edc: 0xa423eec4  sh          $v1, -0x113C($at)
    ctx->pc = 0x127edcu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x26EEC4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x26EEC4u, _value); } while (0);
    // 0x127ee0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127ee0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127ee4: 0x9423eec4  lhu         $v1, -0x113C($at)
    ctx->pc = 0x127ee4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x26EEC4u));
    // 0x127ee8: 0x3063fff7  andi        $v1, $v1, 0xFFF7
    ctx->pc = 0x127ee8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65527);
    // 0x127eec: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127eecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127ef0: 0xa423eec4  sh          $v1, -0x113C($at)
    ctx->pc = 0x127ef0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x26EEC4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x26EEC4u, _value); } while (0);
    // 0x127ef4: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127ef4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127ef8: 0x9423eec4  lhu         $v1, -0x113C($at)
    ctx->pc = 0x127ef8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x26EEC4u));
    // 0x127efc: 0x3063ffef  andi        $v1, $v1, 0xFFEF
    ctx->pc = 0x127efcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65519);
    // 0x127f00: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127f00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127f04: 0xa423eec4  sh          $v1, -0x113C($at)
    ctx->pc = 0x127f04u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x26EEC4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x26EEC4u, _value); } while (0);
    // 0x127f08: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127f08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127f0c: 0x9423eec4  lhu         $v1, -0x113C($at)
    ctx->pc = 0x127f0cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x26EEC4u));
    // 0x127f10: 0x3063fdff  andi        $v1, $v1, 0xFDFF
    ctx->pc = 0x127f10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65023);
    // 0x127f14: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127f14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127f18: 0xa423eec4  sh          $v1, -0x113C($at)
    ctx->pc = 0x127f18u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x26EEC4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x26EEC4u, _value); } while (0);
label_127f1c:
    // 0x127f1c: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127f1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127f20: 0x9423eec4  lhu         $v1, -0x113C($at)
    ctx->pc = 0x127f20u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x26EEC4u));
    // 0x127f24: 0x3063f7ff  andi        $v1, $v1, 0xF7FF
    ctx->pc = 0x127f24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63487);
    // 0x127f28: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127f28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127f2c: 0xa423eec4  sh          $v1, -0x113C($at)
    ctx->pc = 0x127f2cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x26EEC4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x26EEC4u, _value); } while (0);
    // 0x127f30: 0x7bbf0090  lq          $ra, 0x90($sp)
    ctx->pc = 0x127f30u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x127f34: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x127f34u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x127f38: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x127f38u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x127f3c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x127f3cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x127f40: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x127f40u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x127f44: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x127f44u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x127f48: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x127f48u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x127f4c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x127f4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x127f50: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x127f50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x127f54: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x127f54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x127f58: 0x3e00008  jr          $ra
    ctx->pc = 0x127F58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x127F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127F58u;
        // 0x127f5c: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x127F58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x127F60u;
}
