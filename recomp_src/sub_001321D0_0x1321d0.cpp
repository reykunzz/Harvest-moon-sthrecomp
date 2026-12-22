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

// Function: sub_001321D0
// Address: 0x1321d0 - 0x1324f0
void sub_001321D0_0x1321d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001321D0_0x1321d0");
#endif

    switch (ctx->pc) {
        case 0x132230u: goto label_132230;
        case 0x13223cu: goto label_13223c;
        case 0x132280u: goto label_132280;
        case 0x132290u: goto label_132290;
        case 0x1322c4u: goto label_1322c4;
        case 0x132324u: goto label_132324;
        case 0x132384u: goto label_132384;
        case 0x1323e4u: goto label_1323e4;
        case 0x132454u: goto label_132454;
        case 0x1324b4u: goto label_1324b4;
        default: break;
    }

    ctx->pc = 0x1321d0u;

    // 0x1321d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1321d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1321d4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1321d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1321d8: 0xafa40028  sw          $a0, 0x28($sp)
    ctx->pc = 0x1321d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 4));
    // 0x1321dc: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x1321dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1321e0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1321e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1321e4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1321e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1321e8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1321e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1321ec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1321ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1321f0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1321f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1321f4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1321f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x1321f8: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1321f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x1321fc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1321fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132200: 0x90631ce2  lbu         $v1, 0x1CE2($v1)
    ctx->pc = 0x132200u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 7394)));
    // 0x132204: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x132204u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x132208: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x132208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x13220c: 0x108300a9  beq         $a0, $v1, . + 4 + (0xA9 << 2)
    ctx->pc = 0x13220Cu;
    {
        const bool branch_taken_0x13220c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x13220c) {
            ctx->pc = 0x1324B4u;
            goto label_1324b4;
        }
    }
    ctx->pc = 0x132214u;
    // 0x132214: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x132214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x132218: 0x10830019  beq         $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x132218u;
    {
        const bool branch_taken_0x132218 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x132218) {
            ctx->pc = 0x132280u;
            goto label_132280;
        }
    }
    ctx->pc = 0x132220u;
    // 0x132220: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x132220u;
    {
        const bool branch_taken_0x132220 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x132220) {
            ctx->pc = 0x132230u;
            goto label_132230;
        }
    }
    ctx->pc = 0x132228u;
    // 0x132228: 0x100000ad  b           . + 4 + (0xAD << 2)
    ctx->pc = 0x132228u;
    {
        const bool branch_taken_0x132228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x132228) {
            ctx->pc = 0x1324E0u;
            goto label_1324e0;
        }
    }
    ctx->pc = 0x132230u;
label_132230:
    // 0x132230: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x132230u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x132234: 0xc04c4ac  jal         func_1312B0
    ctx->pc = 0x132234u;
    SET_GPR_U32(ctx, 31, 0x13223Cu);
    ctx->pc = 0x1312B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1312B0u, 0x132234u, 0x13223Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13223Cu;
label_13223c:
    // 0x13223c: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x13223cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x132240: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x132240u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x132244: 0x146000a6  bnez        $v1, . + 4 + (0xA6 << 2)
    ctx->pc = 0x132244u;
    {
        const bool branch_taken_0x132244 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x132244) {
            ctx->pc = 0x1324E0u;
            goto label_1324e0;
        }
    }
    ctx->pc = 0x13224Cu;
    // 0x13224c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x13224cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x132250: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x132250u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x132254: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x132254u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x132258: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x132258u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13225c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x13225cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x132260: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132264: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x132264u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x132268: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x132268u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x13226c: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x13226cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x132270: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132270u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132274: 0xa0651ce2  sb          $a1, 0x1CE2($v1)
    ctx->pc = 0x132274u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 5));
    // 0x132278: 0x10000099  b           . + 4 + (0x99 << 2)
    ctx->pc = 0x132278u;
    {
        const bool branch_taken_0x132278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x132278) {
            ctx->pc = 0x1324E0u;
            goto label_1324e0;
        }
    }
    ctx->pc = 0x132280u;
label_132280:
    // 0x132280: 0x27a4001c  addiu       $a0, $sp, 0x1C
    ctx->pc = 0x132280u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x132284: 0x27a50018  addiu       $a1, $sp, 0x18
    ctx->pc = 0x132284u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x132288: 0xc04c430  jal         func_1310C0
    ctx->pc = 0x132288u;
    SET_GPR_U32(ctx, 31, 0x132290u);
    ctx->pc = 0x1310C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1310C0u, 0x132288u, 0x132290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132290u;
label_132290:
    // 0x132290: 0x10400093  beqz        $v0, . + 4 + (0x93 << 2)
    ctx->pc = 0x132290u;
    {
        const bool branch_taken_0x132290 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x132290) {
            ctx->pc = 0x1324E0u;
            goto label_1324e0;
        }
    }
    ctx->pc = 0x132298u;
    // 0x132298: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x132298u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13229c: 0x2403fffc  addiu       $v1, $zero, -0x4
    ctx->pc = 0x13229cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x1322a0: 0x10830038  beq         $a0, $v1, . + 4 + (0x38 << 2)
    ctx->pc = 0x1322A0u;
    {
        const bool branch_taken_0x1322a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1322a0) {
            ctx->pc = 0x132384u;
            goto label_132384;
        }
    }
    ctx->pc = 0x1322A8u;
    // 0x1322a8: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x1322a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1322ac: 0x1083001d  beq         $a0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x1322ACu;
    {
        const bool branch_taken_0x1322ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1322ac) {
            ctx->pc = 0x132324u;
            goto label_132324;
        }
    }
    ctx->pc = 0x1322B4u;
    // 0x1322b4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1322B4u;
    {
        const bool branch_taken_0x1322b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1322b4) {
            ctx->pc = 0x1322C4u;
            goto label_1322c4;
        }
    }
    ctx->pc = 0x1322BCu;
    // 0x1322bc: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x1322BCu;
    {
        const bool branch_taken_0x1322bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1322bc) {
            ctx->pc = 0x1323E4u;
            goto label_1323e4;
        }
    }
    ctx->pc = 0x1322C4u;
label_1322c4:
    // 0x1322c4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1322c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1322c8: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x1322c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1322cc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1322ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1322d0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1322d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1322d4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1322d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1322d8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1322d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1322dc: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1322dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1322e0: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1322e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x1322e4: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1322e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x1322e8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1322e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1322ec: 0xa0651ce2  sb          $a1, 0x1CE2($v1)
    ctx->pc = 0x1322ecu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 5));
    // 0x1322f0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1322f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1322f4: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x1322f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1322f8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1322f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1322fc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1322fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132300: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x132300u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x132304: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132304u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132308: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x132308u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13230c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x13230cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x132310: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x132310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x132314: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132314u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132318: 0xa0651ce0  sb          $a1, 0x1CE0($v1)
    ctx->pc = 0x132318u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 5));
    // 0x13231c: 0x10000070  b           . + 4 + (0x70 << 2)
    ctx->pc = 0x13231Cu;
    {
        const bool branch_taken_0x13231c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13231c) {
            ctx->pc = 0x1324E0u;
            goto label_1324e0;
        }
    }
    ctx->pc = 0x132324u;
label_132324:
    // 0x132324: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x132324u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x132328: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x132328u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13232c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x13232cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x132330: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x132330u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132334: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x132334u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x132338: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132338u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13233c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13233cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x132340: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x132340u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x132344: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x132344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x132348: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13234c: 0xa0651ce2  sb          $a1, 0x1CE2($v1)
    ctx->pc = 0x13234cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 5));
    // 0x132350: 0x240500fd  addiu       $a1, $zero, 0xFD
    ctx->pc = 0x132350u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
    // 0x132354: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x132354u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x132358: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x132358u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x13235c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x13235cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132360: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x132360u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x132364: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132368: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x132368u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13236c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x13236cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x132370: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x132370u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x132374: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132374u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132378: 0xa0651ce0  sb          $a1, 0x1CE0($v1)
    ctx->pc = 0x132378u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 5));
    // 0x13237c: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x13237Cu;
    {
        const bool branch_taken_0x13237c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13237c) {
            ctx->pc = 0x1324E0u;
            goto label_1324e0;
        }
    }
    ctx->pc = 0x132384u;
label_132384:
    // 0x132384: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x132384u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x132388: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x132388u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13238c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x13238cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x132390: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x132390u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132394: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x132394u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x132398: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13239c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13239cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1323a0: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1323a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x1323a4: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1323a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x1323a8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1323a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1323ac: 0xa0651ce2  sb          $a1, 0x1CE2($v1)
    ctx->pc = 0x1323acu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 5));
    // 0x1323b0: 0x240500f7  addiu       $a1, $zero, 0xF7
    ctx->pc = 0x1323b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 247));
    // 0x1323b4: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x1323b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1323b8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1323b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1323bc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1323bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1323c0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1323c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1323c4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1323c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1323c8: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1323c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1323cc: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1323ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x1323d0: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1323d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x1323d4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1323d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1323d8: 0xa0651ce0  sb          $a1, 0x1CE0($v1)
    ctx->pc = 0x1323d8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 5));
    // 0x1323dc: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x1323DCu;
    {
        const bool branch_taken_0x1323dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1323dc) {
            ctx->pc = 0x1324E0u;
            goto label_1324e0;
        }
    }
    ctx->pc = 0x1323E4u;
label_1323e4:
    // 0x1323e4: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1323e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1323e8: 0x2861fff6  slti        $at, $v1, -0xA
    ctx->pc = 0x1323e8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967286) ? 1 : 0);
    // 0x1323ec: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x1323ECu;
    {
        const bool branch_taken_0x1323ec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1323ec) {
            ctx->pc = 0x132454u;
            goto label_132454;
        }
    }
    ctx->pc = 0x1323F4u;
    // 0x1323f4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1323f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1323f8: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x1323f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1323fc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1323fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x132400: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x132400u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132404: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x132404u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x132408: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132408u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13240c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13240cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x132410: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x132410u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x132414: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x132414u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x132418: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13241c: 0xa0651ce2  sb          $a1, 0x1CE2($v1)
    ctx->pc = 0x13241cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 5));
    // 0x132420: 0x240500fe  addiu       $a1, $zero, 0xFE
    ctx->pc = 0x132420u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x132424: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x132424u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x132428: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x132428u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x13242c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x13242cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132430: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x132430u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x132434: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132434u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132438: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x132438u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13243c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x13243cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x132440: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x132440u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x132444: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132448: 0xa0651ce0  sb          $a1, 0x1CE0($v1)
    ctx->pc = 0x132448u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 5));
    // 0x13244c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x13244Cu;
    {
        const bool branch_taken_0x13244c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13244c) {
            ctx->pc = 0x1324E0u;
            goto label_1324e0;
        }
    }
    ctx->pc = 0x132454u;
label_132454:
    // 0x132454: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x132454u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x132458: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x132458u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13245c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x13245cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x132460: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x132460u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132464: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x132464u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x132468: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13246c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13246cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x132470: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x132470u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x132474: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x132474u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x132478: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132478u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13247c: 0xa0651ce2  sb          $a1, 0x1CE2($v1)
    ctx->pc = 0x13247cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 5));
    // 0x132480: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x132480u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x132484: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x132484u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x132488: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x132488u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x13248c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x13248cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132490: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x132490u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x132494: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132498: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x132498u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13249c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x13249cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x1324a0: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1324a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x1324a4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1324a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1324a8: 0xa0651ce0  sb          $a1, 0x1CE0($v1)
    ctx->pc = 0x1324a8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 5));
    // 0x1324ac: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1324ACu;
    {
        const bool branch_taken_0x1324ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1324ac) {
            ctx->pc = 0x1324E0u;
            goto label_1324e0;
        }
    }
    ctx->pc = 0x1324B4u;
label_1324b4:
    // 0x1324b4: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x1324b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1324b8: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x1324b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1324bc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1324bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1324c0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1324c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1324c4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1324c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1324c8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1324c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1324cc: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1324ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1324d0: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1324d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x1324d4: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1324d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x1324d8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1324d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1324dc: 0xa0651ce1  sb          $a1, 0x1CE1($v1)
    ctx->pc = 0x1324dcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7393), (uint8_t)GPR_U32(ctx, 5));
label_1324e0:
    // 0x1324e0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1324e0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1324e4: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1324e4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1324e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1324E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1324E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1324F0u;
}
