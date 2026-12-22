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

// Function: sub_00263D18
// Address: 0x263d18 - 0x263dc0
void sub_00263D18_0x263d18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00263D18_0x263d18");
#endif

    ctx->pc = 0x263d18u;

    // 0x263d18: 0x6c6c6163  ldr         $t4, 0x6163($v1)
    ctx->pc = 0x263d18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24931); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x263d1c: 0x72646320  .word       0x72646320                   # madd1       $t4, $s3, $a0 # 00000300 <InstrIdType: R5900_MMI>
    ctx->pc = 0x263d1cu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi1, ctx->lo1); int64_t prod = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 4); int64_t result = acc + prod; ctx->lo1 = Ps2SignExt32ToU64((uint32_t)result); ctx->hi1 = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 12, (int32_t)result); }
    // 0x263d20: 0x20646165  addi        $a0, $v1, 0x6165
    ctx->pc = 0x263d20u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)24933, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 4, (int32_t)tmp); }
    // 0x263d24: 0xa646d63  j           func_991B58C
    ctx->pc = 0x263D24u;
    ctx->pc = 0x991B58Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x991B58Cu, 0x263D24u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x263D2Cu;
    // 0x263d2c: 0x0  nop
    ctx->pc = 0x263d2cu;
    // NOP
    // 0x263d30: 0x6d63204e  ldr         $v1, 0x204E($t3)
    ctx->pc = 0x263d30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 8270); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x263d34: 0x61772064  daddi       $s7, $t3, 0x2064
    ctx->pc = 0x263d34u;
    { int64_t src = (int64_t)GPR_S64(ctx, 11); int64_t imm = (int64_t)(int32_t)8292; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 23, res); }
    // 0x263d38: 0xa7469  .word       0x000A7469                   # mtsa        $zero # 000A7440 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x263d38u;
    ctx->sa = GPR_U32(ctx, 0) & 0x7F;
    // 0x263d3c: 0x0  nop
    ctx->pc = 0x263d3cu;
    // NOP
    // 0x263d40: 0x6d632053  ldr         $v1, 0x2053($t3)
    ctx->pc = 0x263d40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 8275); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x263d44: 0x61772064  daddi       $s7, $t3, 0x2064
    ctx->pc = 0x263d44u;
    { int64_t src = (int64_t)GPR_S64(ctx, 11); int64_t imm = (int64_t)(int32_t)8292; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 23, res); }
    // 0x263d48: 0xa7469  .word       0x000A7469                   # mtsa        $zero # 000A7440 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x263d48u;
    ctx->sa = GPR_U32(ctx, 0) & 0x7F;
    // 0x263d4c: 0x0  nop
    ctx->pc = 0x263d4cu;
    // NOP
    // 0x263d50: 0x646d6353  daddiu      $t5, $v1, 0x6353
    ctx->pc = 0x263d50u;
    SET_GPR_S64(ctx, 13, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)25427);
    // 0x263d54: 0x69616620  ldl         $at, 0x6620($t3)
    ctx->pc = 0x263d54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 26144); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 1, (GPR_U64(ctx, 1) & keepMask) | (mem << shift)); }
    // 0x263d58: 0x6573206c  daddiu      $s3, $t3, 0x206C
    ctx->pc = 0x263d58u;
    SET_GPR_S64(ctx, 19, (int64_t)GPR_S64(ctx, 11) + (int64_t)(int32_t)8300);
    // 0x263d5c: 0x6320616d  daddi       $zero, $t9, 0x616D
    ctx->pc = 0x263d5cu;
    { int64_t src = (int64_t)GPR_S64(ctx, 25); int64_t imm = (int64_t)(int32_t)24941; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, res); }
    // 0x263d60: 0x635f7275  daddi       $ra, $k0, 0x7275
    ctx->pc = 0x263d60u;
    { int64_t src = (int64_t)GPR_S64(ctx, 26); int64_t imm = (int64_t)(int32_t)29301; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 31, res); }
    // 0x263d64: 0x253a646d  addiu       $k0, $t1, 0x646D
    ctx->pc = 0x263d64u;
    SET_GPR_S32(ctx, 26, (int32_t)ADD32(GPR_U32(ctx, 9), 25709));
    // 0x263d68: 0x656b2064  daddiu      $t3, $t3, 0x2064
    ctx->pc = 0x263d68u;
    SET_GPR_S64(ctx, 11, (int64_t)GPR_S64(ctx, 11) + (int64_t)(int32_t)8292);
    // 0x263d6c: 0x635f7065  daddi       $ra, $k0, 0x7065
    ctx->pc = 0x263d6cu;
    { int64_t src = (int64_t)GPR_S64(ctx, 26); int64_t imm = (int64_t)(int32_t)28773; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 31, res); }
    // 0x263d70: 0x253a646d  addiu       $k0, $t1, 0x646D
    ctx->pc = 0x263d70u;
    SET_GPR_S32(ctx, 26, (int32_t)ADD32(GPR_U32(ctx, 9), 25709));
    // 0x263d74: 0xa64  .word       0x00000A64                   # and         $at, $zero, $zero # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263d74u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) & GPR_U64(ctx, 0));
    // 0x263d78: 0x6362694c  daddi       $v0, $k1, 0x694C
    ctx->pc = 0x263d78u;
    { int64_t src = (int64_t)GPR_S64(ctx, 27); int64_t imm = (int64_t)(int32_t)26956; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 2, res); }
    // 0x263d7c: 0x20647664  addi        $a0, $v1, 0x7664
    ctx->pc = 0x263d7cu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)30308, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 4, (int32_t)tmp); }
    // 0x263d80: 0x646e6962  daddiu      $t6, $v1, 0x6962
    ctx->pc = 0x263d80u;
    SET_GPR_S64(ctx, 14, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)26978);
    // 0x263d84: 0x72726520  .word       0x72726520                   # madd1       $t4, $s3, $s2 # 00000500 <InstrIdType: R5900_MMI>
    ctx->pc = 0x263d84u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi1, ctx->lo1); int64_t prod = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 18); int64_t result = acc + prod; ctx->lo1 = Ps2SignExt32ToU64((uint32_t)result); ctx->hi1 = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 12, (int32_t)result); }
    // 0x263d88: 0x63205320  daddi       $zero, $t9, 0x5320
    ctx->pc = 0x263d88u;
    { int64_t src = (int64_t)GPR_S64(ctx, 25); int64_t imm = (int64_t)(int32_t)21280; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, res); }
    // 0x263d8c: 0xa646d  .word       0x000A646D                   # daddu       $t4, $zero, $t2 # 00000440 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263d8cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 10));
    // 0x263d90: 0x6362694c  daddi       $v0, $k1, 0x694C
    ctx->pc = 0x263d90u;
    { int64_t src = (int64_t)GPR_S64(ctx, 27); int64_t imm = (int64_t)(int32_t)26956; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 2, res); }
    // 0x263d94: 0x20647664  addi        $a0, $v1, 0x7664
    ctx->pc = 0x263d94u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)30308, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 4, (int32_t)tmp); }
    // 0x263d98: 0x646e6962  daddiu      $t6, $v1, 0x6962
    ctx->pc = 0x263d98u;
    SET_GPR_S64(ctx, 14, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)26978);
    // 0x263d9c: 0x72726520  .word       0x72726520                   # madd1       $t4, $s3, $s2 # 00000500 <InstrIdType: R5900_MMI>
    ctx->pc = 0x263d9cu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi1, ctx->lo1); int64_t prod = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 18); int64_t result = acc + prod; ctx->lo1 = Ps2SignExt32ToU64((uint32_t)result); ctx->hi1 = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 12, (int32_t)result); }
    // 0x263da0: 0x20642520  addi        $a0, $v1, 0x2520
    ctx->pc = 0x263da0u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)9504, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 4, (int32_t)tmp); }
    // 0x263da4: 0x495f4443  .word       0x495F4443                   # INVALID     $t2, $ra, 0x4443 # 00000000 <InstrIdType: R5900_COP2_NOHIGHBIT>
    ctx->pc = 0x263da4u;
    throw std::runtime_error("Unhandled COP2 format: 0xA at 0x263DA4 raw=0x495F4443");
    // 0x263da8: 0x2074696e  addi        $s4, $v1, 0x696E
    ctx->pc = 0x263da8u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)26990, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 20, (int32_t)tmp); }
    // 0x263dac: 0xa6425  .word       0x000A6425                   # or          $t4, $zero, $t2 # 00000400 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263dacu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 0) | GPR_U64(ctx, 10));
    // 0x263db0: 0x6362694c  daddi       $v0, $k1, 0x694C
    ctx->pc = 0x263db0u;
    { int64_t src = (int64_t)GPR_S64(ctx, 27); int64_t imm = (int64_t)(int32_t)26956; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 2, res); }
    // 0x263db4: 0x20647664  addi        $a0, $v1, 0x7664
    ctx->pc = 0x263db4u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)30308, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 4, (int32_t)tmp); }
    // 0x263db8: 0x74697845  .word       0x74697845                   # INVALID     $v1, $t1, 0x7845 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x263db8u;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x263DB8 raw=0x74697845");
    // 0x263dbc: 0xa  movz        $zero, $zero, $zero
    ctx->pc = 0x263dbcu;
    if (GPR_U64(ctx, 0) == 0) SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0));
    ctx->pc = 0x263dc0u;
}
