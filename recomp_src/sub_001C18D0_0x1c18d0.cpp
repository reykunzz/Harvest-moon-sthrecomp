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

// Function: sub_001C18D0
// Address: 0x1c18d0 - 0x1c1a90
void sub_001C18D0_0x1c18d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C18D0_0x1c18d0");
#endif

    switch (ctx->pc) {
        case 0x1c1924u: goto label_1c1924;
        case 0x1c195cu: goto label_1c195c;
        case 0x1c1974u: goto label_1c1974;
        case 0x1c198cu: goto label_1c198c;
        case 0x1c19b0u: goto label_1c19b0;
        case 0x1c19ccu: goto label_1c19cc;
        default: break;
    }

    ctx->pc = 0x1c18d0u;

    // 0x1c18d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c18d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c18d4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1c18d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1c18d8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1c18d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c18dc: 0x0  nop
    ctx->pc = 0x1c18dcu;
    // NOP
    // 0x1c18e0: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1c18e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1c18e4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1c18e4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c18e8: 0x0  nop
    ctx->pc = 0x1c18e8u;
    // NOP
    // 0x1c18ec: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x1c18ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x1c18f0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c18f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c18f4: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1c18f4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1c18f8: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x1c18f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x1c18fc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1c18fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c1900: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C1900u;
    {
        const bool branch_taken_0x1c1900 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c1900) {
            ctx->pc = 0x1C191Cu;
            goto label_1c191c;
        }
    }
    ctx->pc = 0x1C1908u;
    // 0x1c1908: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c1908u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c190c: 0x90239fc5  lbu         $v1, -0x603B($at)
    ctx->pc = 0x1c190cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FC5u));
    // 0x1c1910: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c1910u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c1914: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C1914u;
    {
        const bool branch_taken_0x1c1914 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c1914) {
            ctx->pc = 0x1C1924u;
            goto label_1c1924;
        }
    }
    ctx->pc = 0x1C191Cu;
label_1c191c:
    // 0x1c191c: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x1C191Cu;
    {
        const bool branch_taken_0x1c191c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c191c) {
            ctx->pc = 0x1C1A78u;
            goto label_1c1a78;
        }
    }
    ctx->pc = 0x1C1924u;
label_1c1924:
    // 0x1c1924: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c1924u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c1928: 0x90229fc5  lbu         $v0, -0x603B($at)
    ctx->pc = 0x1c1928u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859FC5u));
    // 0x1c192c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c192cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c1930: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1c1930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c1934: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1C1934u;
    {
        const bool branch_taken_0x1c1934 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c1934) {
            ctx->pc = 0x1C198Cu;
            goto label_1c198c;
        }
    }
    ctx->pc = 0x1C193Cu;
    // 0x1c193c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1c193cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c1940: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1C1940u;
    {
        const bool branch_taken_0x1c1940 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c1940) {
            ctx->pc = 0x1C1974u;
            goto label_1c1974;
        }
    }
    ctx->pc = 0x1C1948u;
    // 0x1c1948: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c1948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c194c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C194Cu;
    {
        const bool branch_taken_0x1c194c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c194c) {
            ctx->pc = 0x1C195Cu;
            goto label_1c195c;
        }
    }
    ctx->pc = 0x1C1954u;
    // 0x1c1954: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1C1954u;
    {
        const bool branch_taken_0x1c1954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c1954) {
            ctx->pc = 0x1C199Cu;
            goto label_1c199c;
        }
    }
    ctx->pc = 0x1C195Cu;
label_1c195c:
    // 0x1c195c: 0x3c0241c8  lui         $v0, 0x41C8
    ctx->pc = 0x1c195cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16840 << 16));
    // 0x1c1960: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c1960u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c1964: 0x0  nop
    ctx->pc = 0x1c1964u;
    // NOP
    // 0x1c1968: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1c1968u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1c196c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1C196Cu;
    {
        const bool branch_taken_0x1c196c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c196c) {
            ctx->pc = 0x1C199Cu;
            goto label_1c199c;
        }
    }
    ctx->pc = 0x1C1974u;
label_1c1974:
    // 0x1c1974: 0x3c024248  lui         $v0, 0x4248
    ctx->pc = 0x1c1974u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16968 << 16));
    // 0x1c1978: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c1978u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c197c: 0x0  nop
    ctx->pc = 0x1c197cu;
    // NOP
    // 0x1c1980: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1c1980u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1c1984: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1C1984u;
    {
        const bool branch_taken_0x1c1984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c1984) {
            ctx->pc = 0x1C199Cu;
            goto label_1c199c;
        }
    }
    ctx->pc = 0x1C198Cu;
label_1c198c:
    // 0x1c198c: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x1c198cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x1c1990: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c1990u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c1994: 0x0  nop
    ctx->pc = 0x1c1994u;
    // NOP
    // 0x1c1998: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1c1998u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
label_1c199c:
    // 0x1c199c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c199cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c19a0: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x1c19a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x1c19a4: 0x3445423f  ori         $a1, $v0, 0x423F
    ctx->pc = 0x1c19a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16959);
    // 0x1c19a8: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1C19A8u;
    SET_GPR_U32(ctx, 31, 0x1C19B0u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C19A8u, 0x1C19B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C19B0u;
label_1c19b0:
    // 0x1c19b0: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C19B0u;
    {
        const bool branch_taken_0x1c19b0 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1c19b0) {
            ctx->pc = 0x1C19CCu;
            goto label_1c19cc;
        }
    }
    ctx->pc = 0x1C19B8u;
    // 0x1c19b8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c19b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c19bc: 0x0  nop
    ctx->pc = 0x1c19bcu;
    // NOP
    // 0x1c19c0: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1c19c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1c19c4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1C19C4u;
    {
        const bool branch_taken_0x1c19c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c19c4) {
            ctx->pc = 0x1C19E8u;
            goto label_1c19e8;
        }
    }
    ctx->pc = 0x1C19CCu;
label_1c19cc:
    // 0x1c19cc: 0x22042  srl         $a0, $v0, 1
    ctx->pc = 0x1c19ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1c19d0: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x1c19d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1c19d4: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1c19d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1c19d8: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1c19d8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c19dc: 0x0  nop
    ctx->pc = 0x1c19dcu;
    // NOP
    // 0x1c19e0: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1c19e0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1c19e4: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1c19e4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1c19e8:
    // 0x1c19e8: 0x3c03461c  lui         $v1, 0x461C
    ctx->pc = 0x1c19e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17948 << 16));
    // 0x1c19ec: 0x34634000  ori         $v1, $v1, 0x4000
    ctx->pc = 0x1c19ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x1c19f0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c19f0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c19f4: 0x0  nop
    ctx->pc = 0x1c19f4u;
    // NOP
    // 0x1c19f8: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1c19f8u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1c19fc: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x1c19fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x1c1a00: 0xc7a1001c  lwc1        $f1, 0x1C($sp)
    ctx->pc = 0x1c1a00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c1a04: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x1c1a04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c1a08: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1c1a08u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c1a0c: 0x0  nop
    ctx->pc = 0x1c1a0cu;
    // NOP
    // 0x1c1a10: 0x45000019  bc1f        . + 4 + (0x19 << 2)
    ctx->pc = 0x1C1A10u;
    {
        const bool branch_taken_0x1c1a10 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c1a10) {
            ctx->pc = 0x1C1A78u;
            goto label_1c1a78;
        }
    }
    ctx->pc = 0x1C1A18u;
    // 0x1c1a18: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c1a18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c1a1c: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1c1a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1c1a20: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x1c1a20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x1c1a24: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c1a24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c1a28: 0xac239fc0  sw          $v1, -0x6040($at)
    ctx->pc = 0x1c1a28u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x1c1a2c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c1a2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c1a30: 0x8c249fc0  lw          $a0, -0x6040($at)
    ctx->pc = 0x1c1a30u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1c1a34: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x1c1a34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x1c1a38: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1c1a38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1c1a3c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c1a3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c1a40: 0xac239fc0  sw          $v1, -0x6040($at)
    ctx->pc = 0x1c1a40u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x1c1a44: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c1a44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c1a48: 0x8c249fc0  lw          $a0, -0x6040($at)
    ctx->pc = 0x1c1a48u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1c1a4c: 0x2403fff7  addiu       $v1, $zero, -0x9
    ctx->pc = 0x1c1a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x1c1a50: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1c1a50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1c1a54: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c1a54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c1a58: 0xac239fc0  sw          $v1, -0x6040($at)
    ctx->pc = 0x1c1a58u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x1c1a5c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c1a5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c1a60: 0xa0209fc4  sb          $zero, -0x603C($at)
    ctx->pc = 0x1c1a60u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x859FC4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FC4u, _value); } while (0);
    // 0x1c1a64: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1c1a64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1c1a68: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c1a68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c1a6c: 0xa0239fc5  sb          $v1, -0x603B($at)
    ctx->pc = 0x1c1a6cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FC5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FC5u, _value); } while (0);
    // 0x1c1a70: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1c1a70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c1a74: 0xa3838aa8  sb          $v1, -0x7558($gp)
    ctx->pc = 0x1c1a74u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937256), (uint8_t)GPR_U32(ctx, 3));
label_1c1a78:
    // 0x1c1a78: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1c1a78u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c1a7c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1c1a7cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c1a80: 0x3e00008  jr          $ra
    ctx->pc = 0x1C1A80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C1A80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C1A88u;
    // 0x1c1a88: 0x0  nop
    ctx->pc = 0x1c1a88u;
    // NOP
    // 0x1c1a8c: 0x0  nop
    ctx->pc = 0x1c1a8cu;
    // NOP
    ctx->pc = 0x1c1a90u;
}
