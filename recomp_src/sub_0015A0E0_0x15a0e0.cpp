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

// Function: sub_0015A0E0
// Address: 0x15a0e0 - 0x15a250
void sub_0015A0E0_0x15a0e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015A0E0_0x15a0e0");
#endif

    switch (ctx->pc) {
        case 0x15a23cu: goto label_15a23c;
        default: break;
    }

    ctx->pc = 0x15a0e0u;

    // 0x15a0e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x15a0e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x15a0e4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x15a0e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x15a0e8: 0xa3a40010  sb          $a0, 0x10($sp)
    ctx->pc = 0x15a0e8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 4));
    // 0x15a0ec: 0xe7ac0018  swc1        $f12, 0x18($sp)
    ctx->pc = 0x15a0ecu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x15a0f0: 0xe7ad0020  swc1        $f13, 0x20($sp)
    ctx->pc = 0x15a0f0u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x15a0f4: 0xe7ae0028  swc1        $f14, 0x28($sp)
    ctx->pc = 0x15a0f4u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x15a0f8: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x15a0f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15a0fc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15a0fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15a100: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x15a100u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x15a104: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15a104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15a108: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x15a108u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15a10c: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x15a10cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x15a110: 0x2463c550  addiu       $v1, $v1, -0x3AB0
    ctx->pc = 0x15a110u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952272));
    // 0x15a114: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15a114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15a118: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x15a118u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15a11c: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x15a11cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15a120: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x15a120u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x15a124: 0x10830045  beq         $a0, $v1, . + 4 + (0x45 << 2)
    ctx->pc = 0x15A124u;
    {
        const bool branch_taken_0x15a124 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x15a124) {
            ctx->pc = 0x15A23Cu;
            goto label_15a23c;
        }
    }
    ctx->pc = 0x15A12Cu;
    // 0x15a12c: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x15a12cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15a130: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x15a130u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15a134: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15a134u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15a138: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15a138u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15a13c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15a13cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a140: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15a140u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15a144: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x15a144u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x15a148: 0x2442c550  addiu       $v0, $v0, -0x3AB0
    ctx->pc = 0x15a148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952272));
    // 0x15a14c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15a14cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a150: 0xe4400010  swc1        $f0, 0x10($v0)
    ctx->pc = 0x15a150u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
    // 0x15a154: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x15a154u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15a158: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x15a158u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15a15c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15a15cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15a160: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15a160u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15a164: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15a164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a168: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15a168u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15a16c: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x15a16cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x15a170: 0x2442c550  addiu       $v0, $v0, -0x3AB0
    ctx->pc = 0x15a170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952272));
    // 0x15a174: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15a174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a178: 0xe4400014  swc1        $f0, 0x14($v0)
    ctx->pc = 0x15a178u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20), bits); }
    // 0x15a17c: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x15a17cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15a180: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x15a180u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15a184: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15a184u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15a188: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15a188u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15a18c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15a18cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a190: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15a190u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15a194: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x15a194u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x15a198: 0x2442c550  addiu       $v0, $v0, -0x3AB0
    ctx->pc = 0x15a198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952272));
    // 0x15a19c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15a19cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a1a0: 0xe4400018  swc1        $f0, 0x18($v0)
    ctx->pc = 0x15a1a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 24), bits); }
    // 0x15a1a4: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x15a1a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15a1a8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15a1a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15a1ac: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15a1acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15a1b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15a1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a1b4: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15a1b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15a1b8: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x15a1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x15a1bc: 0x2442c550  addiu       $v0, $v0, -0x3AB0
    ctx->pc = 0x15a1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952272));
    // 0x15a1c0: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x15a1c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a1c4: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x15a1c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15a1c8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15a1c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15a1cc: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15a1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15a1d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15a1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a1d4: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15a1d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15a1d8: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x15a1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x15a1dc: 0x2442c550  addiu       $v0, $v0, -0x3AB0
    ctx->pc = 0x15a1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952272));
    // 0x15a1e0: 0x433021  addu        $a2, $v0, $v1
    ctx->pc = 0x15a1e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a1e4: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x15a1e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15a1e8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15a1e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15a1ec: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15a1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15a1f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15a1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a1f4: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15a1f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15a1f8: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x15a1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x15a1fc: 0x2442c550  addiu       $v0, $v0, -0x3AB0
    ctx->pc = 0x15a1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952272));
    // 0x15a200: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x15a200u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a204: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x15a204u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15a208: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15a208u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15a20c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15a20cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15a210: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15a210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a214: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15a214u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15a218: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x15a218u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x15a21c: 0x2442c550  addiu       $v0, $v0, -0x3AB0
    ctx->pc = 0x15a21cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952272));
    // 0x15a220: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15a220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15a224: 0x94840000  lhu         $a0, 0x0($a0)
    ctx->pc = 0x15a224u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x15a228: 0xc4cc0010  lwc1        $f12, 0x10($a2)
    ctx->pc = 0x15a228u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x15a22c: 0xc4ad0014  lwc1        $f13, 0x14($a1)
    ctx->pc = 0x15a22cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x15a230: 0xc44e0018  lwc1        $f14, 0x18($v0)
    ctx->pc = 0x15a230u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x15a234: 0xc048fd4  jal         func_123F50
    ctx->pc = 0x15A234u;
    SET_GPR_U32(ctx, 31, 0x15A23Cu);
    ctx->pc = 0x123F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123F50u, 0x15A234u, 0x15A23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A23Cu;
label_15a23c:
    // 0x15a23c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x15a23cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15a240: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x15a240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x15a244: 0x3e00008  jr          $ra
    ctx->pc = 0x15A244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15A244u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15A24Cu;
    // 0x15a24c: 0x0  nop
    ctx->pc = 0x15a24cu;
    // NOP
    ctx->pc = 0x15a250u;
}
