#include <cstdio>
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

// Function: sub_00167620
// Address: 0x167620 - 0x167880
void sub_00167620_0x167620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00167620_0x167620");
#endif

    ctx->pc = 0x167620u;
    {
        static uint32_t s_last_busy_mask = 0xFFFFFFFFu;
        const uint32_t busy_mask = READ32(ADD32(GPR_U32(ctx, 28), 4294936648));
        if (busy_mask != s_last_busy_mask) {
            s_last_busy_mask = busy_mask;
            fprintf(stderr, "[HM_BUSY] mask=0x%08x\n", busy_mask);
            fflush(stderr);
        }
    }

    // 0x167620: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x167620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x167624: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x167624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x167628: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x167628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x16762c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x16762cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x167630: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x167630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x167634: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x167634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x167638: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x167638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x16763c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x16763cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x167640: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x167640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x167644: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x167644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x167648: 0x8f828848  lw          $v0, -0x77B8($gp)
    ctx->pc = 0x167648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936648)));
    // 0x16764c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x16764cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x167650: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x167650u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x167654: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x167654u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x167658: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x167658u;
    {
        const bool branch_taken_0x167658 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x167658) {
            ctx->pc = 0x167670u;
            goto label_167670;
        }
    }
    ctx->pc = 0x167660u;
    // 0x167660: 0x8f828848  lw          $v0, -0x77B8($gp)
    ctx->pc = 0x167660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936648)));
    // 0x167664: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x167664u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x167668: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x167668u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x16766c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x16766cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_167670:
    // 0x167670: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x167670u;
    {
        const bool branch_taken_0x167670 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x167670) {
            ctx->pc = 0x167688u;
            goto label_167688;
        }
    }
    ctx->pc = 0x167678u;
    // 0x167678: 0x8f828848  lw          $v0, -0x77B8($gp)
    ctx->pc = 0x167678u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936648)));
    // 0x16767c: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x16767cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x167680: 0x38420010  xori        $v0, $v0, 0x10
    ctx->pc = 0x167680u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)16);
    // 0x167684: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x167684u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_167688:
    // 0x167688: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x167688u;
    {
        const bool branch_taken_0x167688 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x167688) {
            ctx->pc = 0x1676A0u;
            goto label_1676a0;
        }
    }
    ctx->pc = 0x167690u;
    // 0x167690: 0x8f828848  lw          $v0, -0x77B8($gp)
    ctx->pc = 0x167690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936648)));
    // 0x167694: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x167694u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x167698: 0x38420020  xori        $v0, $v0, 0x20
    ctx->pc = 0x167698u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)32);
    // 0x16769c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x16769cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_1676a0:
    // 0x1676a0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1676A0u;
    {
        const bool branch_taken_0x1676a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1676a0) {
            ctx->pc = 0x1676B8u;
            goto label_1676b8;
        }
    }
    ctx->pc = 0x1676A8u;
    // 0x1676a8: 0x8f828848  lw          $v0, -0x77B8($gp)
    ctx->pc = 0x1676a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936648)));
    // 0x1676ac: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x1676acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x1676b0: 0x38420040  xori        $v0, $v0, 0x40
    ctx->pc = 0x1676b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)64);
    // 0x1676b4: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x1676b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_1676b8:
    // 0x1676b8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1676B8u;
    {
        const bool branch_taken_0x1676b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1676b8) {
            ctx->pc = 0x1676D0u;
            goto label_1676d0;
        }
    }
    ctx->pc = 0x1676C0u;
    // 0x1676c0: 0x8f828848  lw          $v0, -0x77B8($gp)
    ctx->pc = 0x1676c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936648)));
    // 0x1676c4: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x1676c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x1676c8: 0x38420080  xori        $v0, $v0, 0x80
    ctx->pc = 0x1676c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)128);
    // 0x1676cc: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x1676ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_1676d0:
    // 0x1676d0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1676D0u;
    {
        const bool branch_taken_0x1676d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1676d0) {
            ctx->pc = 0x1676E8u;
            goto label_1676e8;
        }
    }
    ctx->pc = 0x1676D8u;
    // 0x1676d8: 0x8f828848  lw          $v0, -0x77B8($gp)
    ctx->pc = 0x1676d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936648)));
    // 0x1676dc: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x1676dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x1676e0: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x1676e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x1676e4: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x1676e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_1676e8:
    // 0x1676e8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1676E8u;
    {
        const bool branch_taken_0x1676e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1676e8) {
            ctx->pc = 0x167700u;
            goto label_167700;
        }
    }
    ctx->pc = 0x1676F0u;
    // 0x1676f0: 0x8f828848  lw          $v0, -0x77B8($gp)
    ctx->pc = 0x1676f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936648)));
    // 0x1676f4: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x1676f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x1676f8: 0x38420400  xori        $v0, $v0, 0x400
    ctx->pc = 0x1676f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1024);
    // 0x1676fc: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x1676fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_167700:
    // 0x167700: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x167700u;
    {
        const bool branch_taken_0x167700 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x167700) {
            ctx->pc = 0x167718u;
            goto label_167718;
        }
    }
    ctx->pc = 0x167708u;
    // 0x167708: 0x8f828848  lw          $v0, -0x77B8($gp)
    ctx->pc = 0x167708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936648)));
    // 0x16770c: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x16770cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x167710: 0x38420008  xori        $v0, $v0, 0x8
    ctx->pc = 0x167710u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)8);
    // 0x167714: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x167714u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_167718:
    // 0x167718: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x167718u;
    {
        const bool branch_taken_0x167718 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x167718) {
            ctx->pc = 0x167730u;
            goto label_167730;
        }
    }
    ctx->pc = 0x167720u;
    // 0x167720: 0x8f828848  lw          $v0, -0x77B8($gp)
    ctx->pc = 0x167720u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936648)));
    // 0x167724: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x167724u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x167728: 0x38420800  xori        $v0, $v0, 0x800
    ctx->pc = 0x167728u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2048);
    // 0x16772c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x16772cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_167730:
    // 0x167730: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x167730u;
    {
        const bool branch_taken_0x167730 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x167730) {
            ctx->pc = 0x167748u;
            goto label_167748;
        }
    }
    ctx->pc = 0x167738u;
    // 0x167738: 0x8f828848  lw          $v0, -0x77B8($gp)
    ctx->pc = 0x167738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936648)));
    // 0x16773c: 0x30421000  andi        $v0, $v0, 0x1000
    ctx->pc = 0x16773cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    // 0x167740: 0x38421000  xori        $v0, $v0, 0x1000
    ctx->pc = 0x167740u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4096);
    // 0x167744: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x167744u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_167748:
    // 0x167748: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x167748u;
    {
        const bool branch_taken_0x167748 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x167748) {
            ctx->pc = 0x167760u;
            goto label_167760;
        }
    }
    ctx->pc = 0x167750u;
    // 0x167750: 0x8f828848  lw          $v0, -0x77B8($gp)
    ctx->pc = 0x167750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936648)));
    // 0x167754: 0x30422000  andi        $v0, $v0, 0x2000
    ctx->pc = 0x167754u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
    // 0x167758: 0x38422000  xori        $v0, $v0, 0x2000
    ctx->pc = 0x167758u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)8192);
    // 0x16775c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x16775cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_167760:
    // 0x167760: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x167760u;
    {
        const bool branch_taken_0x167760 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x167760) {
            ctx->pc = 0x167778u;
            goto label_167778;
        }
    }
    ctx->pc = 0x167768u;
    // 0x167768: 0x8f828848  lw          $v0, -0x77B8($gp)
    ctx->pc = 0x167768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936648)));
    // 0x16776c: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x16776cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x167770: 0x38424000  xori        $v0, $v0, 0x4000
    ctx->pc = 0x167770u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)16384);
    // 0x167774: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x167774u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_167778:
    // 0x167778: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x167778u;
    {
        const bool branch_taken_0x167778 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x167778) {
            ctx->pc = 0x167790u;
            goto label_167790;
        }
    }
    ctx->pc = 0x167780u;
    // 0x167780: 0x8f828848  lw          $v0, -0x77B8($gp)
    ctx->pc = 0x167780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936648)));
    // 0x167784: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x167784u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x167788: 0x38428000  xori        $v0, $v0, 0x8000
    ctx->pc = 0x167788u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)32768);
    // 0x16778c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x16778cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_167790:
    // 0x167790: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x167790u;
    {
        const bool branch_taken_0x167790 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x167790) {
            ctx->pc = 0x1677B0u;
            goto label_1677b0;
        }
    }
    ctx->pc = 0x167798u;
    // 0x167798: 0x8f838848  lw          $v1, -0x77B8($gp)
    ctx->pc = 0x167798u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936648)));
    // 0x16779c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x16779cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x1677a0: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x1677a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1677a4: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x1677a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x1677a8: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x1677a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x1677ac: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x1677acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_1677b0:
    // 0x1677b0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1677B0u;
    {
        const bool branch_taken_0x1677b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1677b0) {
            ctx->pc = 0x1677D0u;
            goto label_1677d0;
        }
    }
    ctx->pc = 0x1677B8u;
    // 0x1677b8: 0x8f838848  lw          $v1, -0x77B8($gp)
    ctx->pc = 0x1677b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936648)));
    // 0x1677bc: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x1677bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x1677c0: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x1677c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1677c4: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x1677c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x1677c8: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x1677c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x1677cc: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x1677ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_1677d0:
    // 0x1677d0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1677D0u;
    {
        const bool branch_taken_0x1677d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1677d0) {
            ctx->pc = 0x1677F0u;
            goto label_1677f0;
        }
    }
    ctx->pc = 0x1677D8u;
    // 0x1677d8: 0x8f838848  lw          $v1, -0x77B8($gp)
    ctx->pc = 0x1677d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936648)));
    // 0x1677dc: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x1677dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x1677e0: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x1677e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1677e4: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x1677e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x1677e8: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x1677e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x1677ec: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x1677ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_1677f0:
    // 0x1677f0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1677F0u;
    {
        const bool branch_taken_0x1677f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1677f0) {
            ctx->pc = 0x167810u;
            goto label_167810;
        }
    }
    ctx->pc = 0x1677F8u;
    // 0x1677f8: 0x8f838848  lw          $v1, -0x77B8($gp)
    ctx->pc = 0x1677f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936648)));
    // 0x1677fc: 0x3c020008  lui         $v0, 0x8
    ctx->pc = 0x1677fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
    // 0x167800: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x167800u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x167804: 0x3c020008  lui         $v0, 0x8
    ctx->pc = 0x167804u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
    // 0x167808: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x167808u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x16780c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x16780cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_167810:
    // 0x167810: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x167810u;
    {
        const bool branch_taken_0x167810 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x167810) {
            ctx->pc = 0x167828u;
            goto label_167828;
        }
    }
    ctx->pc = 0x167818u;
    // 0x167818: 0x8f828848  lw          $v0, -0x77B8($gp)
    ctx->pc = 0x167818u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936648)));
    // 0x16781c: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x16781cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x167820: 0x38420100  xori        $v0, $v0, 0x100
    ctx->pc = 0x167820u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)256);
    // 0x167824: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x167824u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_167828:
    // 0x167828: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x167828u;
    {
        const bool branch_taken_0x167828 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x167828) {
            ctx->pc = 0x167840u;
            goto label_167840;
        }
    }
    ctx->pc = 0x167830u;
    // 0x167830: 0x8f828848  lw          $v0, -0x77B8($gp)
    ctx->pc = 0x167830u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936648)));
    // 0x167834: 0x30420200  andi        $v0, $v0, 0x200
    ctx->pc = 0x167834u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x167838: 0x38420200  xori        $v0, $v0, 0x200
    ctx->pc = 0x167838u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)512);
    // 0x16783c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x16783cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_167840:
    // 0x167840: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x167840u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x167844: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x167844u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x167848: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x167848u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x16784c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x16784cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x167850: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x167850u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x167854: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x167854u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x167858: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x167858u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x16785c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x16785cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x167860: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x167860u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x167864: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x167864u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x167868: 0x27bd00c0  addiu       $sp, $sp, 0xC0
    ctx->pc = 0x167868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x16786c: 0x3e00008  jr          $ra
    ctx->pc = 0x16786Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16786Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x167874u;
    // 0x167874: 0x0  nop
    ctx->pc = 0x167874u;
    // NOP
    // 0x167878: 0x0  nop
    ctx->pc = 0x167878u;
    // NOP
    // 0x16787c: 0x0  nop
    ctx->pc = 0x16787cu;
    // NOP
    ctx->pc = 0x167880u;
}
