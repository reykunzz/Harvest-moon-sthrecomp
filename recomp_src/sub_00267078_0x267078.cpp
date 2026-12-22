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

// Function: sub_00267078
// Address: 0x267078 - 0x267088
void sub_00267078_0x267078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00267078_0x267078");
#endif

    ctx->pc = 0x267078u;

    // 0x267078: 0x311100f  .word       0x0311100F                   # sync # 03111000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x267078u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x26707c: 0xfe07  .word       0x0000FE07                   # srav        $ra, $zero, $zero # 00000600 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26707cu;
    SET_GPR_S32(ctx, 31, SRA32(GPR_S32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
    // 0x267080: 0xff131200  sd          $s3, 0x1200($t8)
    ctx->pc = 0x267080u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 4608), GPR_U64(ctx, 19));
    // 0x267084: 0x0  nop
    ctx->pc = 0x267084u;
    // NOP
    ctx->pc = 0x267088u;
}
