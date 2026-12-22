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

// Function: sub_00152040
// Address: 0x152040 - 0x152a20
void sub_00152040_0x152040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00152040_0x152040");
#endif

    switch (ctx->pc) {
        case 0x15219cu: goto label_15219c;
        case 0x1521d8u: goto label_1521d8;
        case 0x152374u: goto label_152374;
        case 0x152390u: goto label_152390;
        case 0x15239cu: goto label_15239c;
        case 0x152410u: goto label_152410;
        case 0x152484u: goto label_152484;
        case 0x1524f4u: goto label_1524f4;
        case 0x152564u: goto label_152564;
        case 0x1525d8u: goto label_1525d8;
        case 0x1525e0u: goto label_1525e0;
        case 0x152620u: goto label_152620;
        case 0x152694u: goto label_152694;
        case 0x152708u: goto label_152708;
        case 0x152778u: goto label_152778;
        case 0x1527f0u: goto label_1527f0;
        case 0x152840u: goto label_152840;
        case 0x1528b0u: goto label_1528b0;
        case 0x1528e8u: goto label_1528e8;
        case 0x1529ccu: goto label_1529cc;
        default: break;
    }

    ctx->pc = 0x152040u;

    // 0x152040: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x152040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x152044: 0x7fbf0080  sq          $ra, 0x80($sp)
    ctx->pc = 0x152044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 31));
    // 0x152048: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x152048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x15204c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x15204cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x152050: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x152050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x152054: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x152054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x152058: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x152058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x15205c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x15205cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x152060: 0xa3a40090  sb          $a0, 0x90($sp)
    ctx->pc = 0x152060u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 144), (uint8_t)GPR_U32(ctx, 4));
    // 0x152064: 0xa7a50098  sh          $a1, 0x98($sp)
    ctx->pc = 0x152064u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 152), (uint16_t)GPR_U32(ctx, 5));
    // 0x152068: 0xa7a600a0  sh          $a2, 0xA0($sp)
    ctx->pc = 0x152068u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 160), (uint16_t)GPR_U32(ctx, 6));
    // 0x15206c: 0xa7a700a8  sh          $a3, 0xA8($sp)
    ctx->pc = 0x15206cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 168), (uint16_t)GPR_U32(ctx, 7));
    // 0x152070: 0xa3a800b0  sb          $t0, 0xB0($sp)
    ctx->pc = 0x152070u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 176), (uint8_t)GPR_U32(ctx, 8));
    // 0x152074: 0xa3a900b8  sb          $t1, 0xB8($sp)
    ctx->pc = 0x152074u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 184), (uint8_t)GPR_U32(ctx, 9));
    // 0x152078: 0xa3aa00c0  sb          $t2, 0xC0($sp)
    ctx->pc = 0x152078u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 192), (uint8_t)GPR_U32(ctx, 10));
    // 0x15207c: 0xa3ab00c8  sb          $t3, 0xC8($sp)
    ctx->pc = 0x15207cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 200), (uint8_t)GPR_U32(ctx, 11));
    // 0x152080: 0x93a20090  lbu         $v0, 0x90($sp)
    ctx->pc = 0x152080u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x152084: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x152084u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x152088: 0x246200cc  addiu       $v0, $v1, 0xCC
    ctx->pc = 0x152088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 204));
    // 0x15208c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x15208cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x152090: 0x3055ffff  andi        $s5, $v0, 0xFFFF
    ctx->pc = 0x152090u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x152094: 0x24040100  addiu       $a0, $zero, 0x100
    ctx->pc = 0x152094u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x152098: 0x93a20090  lbu         $v0, 0x90($sp)
    ctx->pc = 0x152098u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x15209c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x15209cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1520a0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1520a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1520a4: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1520a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1520a8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1520a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1520ac: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1520acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1520b0: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1520b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x1520b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1520b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1520b8: 0xa4440000  sh          $a0, 0x0($v0)
    ctx->pc = 0x1520b8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1520bc: 0x97a500a8  lhu         $a1, 0xA8($sp)
    ctx->pc = 0x1520bcu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x1520c0: 0x93a20090  lbu         $v0, 0x90($sp)
    ctx->pc = 0x1520c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1520c4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1520c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1520c8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1520c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1520cc: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1520ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1520d0: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x1520d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1520d4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1520d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1520d8: 0x24433fa0  addiu       $v1, $v0, 0x3FA0
    ctx->pc = 0x1520d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x1520dc: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x1520dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1520e0: 0xa4450004  sh          $a1, 0x4($v0)
    ctx->pc = 0x1520e0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x1520e4: 0x93a500c8  lbu         $a1, 0xC8($sp)
    ctx->pc = 0x1520e4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x1520e8: 0x93a20090  lbu         $v0, 0x90($sp)
    ctx->pc = 0x1520e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1520ec: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1520ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1520f0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1520f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1520f4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1520f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1520f8: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x1520f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1520fc: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1520fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x152100: 0x24433fa0  addiu       $v1, $v0, 0x3FA0
    ctx->pc = 0x152100u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x152104: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x152104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x152108: 0xa045000e  sb          $a1, 0xE($v0)
    ctx->pc = 0x152108u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 14), (uint8_t)GPR_U32(ctx, 5));
    // 0x15210c: 0x93a500d0  lbu         $a1, 0xD0($sp)
    ctx->pc = 0x15210cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x152110: 0x93a20090  lbu         $v0, 0x90($sp)
    ctx->pc = 0x152110u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x152114: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x152114u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x152118: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x152118u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15211c: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x15211cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x152120: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x152120u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x152124: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x152124u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x152128: 0x24433fa0  addiu       $v1, $v0, 0x3FA0
    ctx->pc = 0x152128u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x15212c: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x15212cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x152130: 0xa045000f  sb          $a1, 0xF($v0)
    ctx->pc = 0x152130u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 15), (uint8_t)GPR_U32(ctx, 5));
    // 0x152134: 0x93a500b8  lbu         $a1, 0xB8($sp)
    ctx->pc = 0x152134u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x152138: 0x93a40090  lbu         $a0, 0x90($sp)
    ctx->pc = 0x152138u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x15213c: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x15213cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x152140: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x152140u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x152144: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x152144u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x152148: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x152148u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15214c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15214cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x152150: 0x24623fa0  addiu       $v0, $v1, 0x3FA0
    ctx->pc = 0x152150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x152154: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x152154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x152158: 0xa0450012  sb          $a1, 0x12($v0)
    ctx->pc = 0x152158u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 18), (uint8_t)GPR_U32(ctx, 5));
    // 0x15215c: 0x93a400c0  lbu         $a0, 0xC0($sp)
    ctx->pc = 0x15215cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x152160: 0x93a20090  lbu         $v0, 0x90($sp)
    ctx->pc = 0x152160u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x152164: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x152164u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x152168: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x152168u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15216c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15216cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x152170: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x152170u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x152174: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x152174u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x152178: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x152178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x15217c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15217cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x152180: 0xa0440013  sb          $a0, 0x13($v0)
    ctx->pc = 0x152180u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 19), (uint8_t)GPR_U32(ctx, 4));
    // 0x152184: 0x93a200b8  lbu         $v0, 0xB8($sp)
    ctx->pc = 0x152184u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x152188: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x152188u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15218c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x15218cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x152190: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x152190u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x152194: 0xc052308  jal         func_148C20
    ctx->pc = 0x152194u;
    SET_GPR_U32(ctx, 31, 0x15219Cu);
    ctx->pc = 0x148C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148C20u, 0x152194u, 0x15219Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15219Cu;
label_15219c:
    // 0x15219c: 0x93a60090  lbu         $a2, 0x90($sp)
    ctx->pc = 0x15219cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1521a0: 0x30c400ff  andi        $a0, $a2, 0xFF
    ctx->pc = 0x1521a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1521a4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1521a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1521a8: 0x643023  subu        $a2, $v1, $a0
    ctx->pc = 0x1521a8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1521ac: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x1521acu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x1521b0: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x1521b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x1521b4: 0x24833fa0  addiu       $v1, $a0, 0x3FA0
    ctx->pc = 0x1521b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16288));
    // 0x1521b8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1521b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1521bc: 0xa4620014  sh          $v0, 0x14($v1)
    ctx->pc = 0x1521bcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x1521c0: 0x93a300c0  lbu         $v1, 0xC0($sp)
    ctx->pc = 0x1521c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1521c4: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x1521c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1521c8: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1521c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1521cc: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1521ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1521d0: 0xc052308  jal         func_148C20
    ctx->pc = 0x1521D0u;
    SET_GPR_U32(ctx, 31, 0x1521D8u);
    ctx->pc = 0x148C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148C20u, 0x1521D0u, 0x1521D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1521D8u;
label_1521d8:
    // 0x1521d8: 0x93a30090  lbu         $v1, 0x90($sp)
    ctx->pc = 0x1521d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1521dc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1521dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1521e0: 0x398c0  sll         $s3, $v1, 3
    ctx->pc = 0x1521e0u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1521e4: 0x2638823  subu        $s1, $s3, $v1
    ctx->pc = 0x1521e4u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x1521e8: 0x1128c0  sll         $a1, $s1, 3
    ctx->pc = 0x1521e8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x1521ec: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x1521ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x1521f0: 0x24833fa0  addiu       $v1, $a0, 0x3FA0
    ctx->pc = 0x1521f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16288));
    // 0x1521f4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1521f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1521f8: 0xa4620016  sh          $v0, 0x16($v1)
    ctx->pc = 0x1521f8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 22), (uint16_t)GPR_U32(ctx, 2));
    // 0x1521fc: 0x93a40090  lbu         $a0, 0x90($sp)
    ctx->pc = 0x1521fcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x152200: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x152200u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x152204: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x152204u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x152208: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x152208u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15220c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x15220cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x152210: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x152210u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x152214: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x152214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x152218: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x152218u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15221c: 0x94820014  lhu         $v0, 0x14($a0)
    ctx->pc = 0x15221cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x152220: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x152220u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x152224: 0x24020200  addiu       $v0, $zero, 0x200
    ctx->pc = 0x152224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x152228: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x152228u;
    {
        const bool branch_taken_0x152228 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x152228) {
            ctx->pc = 0x15228Cu;
            goto label_15228c;
        }
    }
    ctx->pc = 0x152230u;
    // 0x152230: 0x93a50090  lbu         $a1, 0x90($sp)
    ctx->pc = 0x152230u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x152234: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x152234u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x152238: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x152238u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15223c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15223cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x152240: 0x230c0  sll         $a2, $v0, 3
    ctx->pc = 0x152240u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x152244: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x152244u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x152248: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x152248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x15224c: 0x461821  addu        $v1, $v0, $a2
    ctx->pc = 0x15224cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x152250: 0x94670014  lhu         $a3, 0x14($v1)
    ctx->pc = 0x152250u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x152254: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x152254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x152258: 0x71042  srl         $v0, $a3, 1
    ctx->pc = 0x152258u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 7), 1));
    // 0x15225c: 0xa4620014  sh          $v0, 0x14($v1)
    ctx->pc = 0x15225cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x152260: 0x93a20090  lbu         $v0, 0x90($sp)
    ctx->pc = 0x152260u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x152264: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x152264u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x152268: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x152268u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15226c: 0x432023  subu        $a0, $v0, $v1
    ctx->pc = 0x15226cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x152270: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x152270u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x152274: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x152274u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x152278: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x152278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x15227c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x15227cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x152280: 0x94620016  lhu         $v0, 0x16($v1)
    ctx->pc = 0x152280u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 22)));
    // 0x152284: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x152284u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x152288: 0xa4620016  sh          $v0, 0x16($v1)
    ctx->pc = 0x152288u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 22), (uint16_t)GPR_U32(ctx, 2));
label_15228c:
    // 0x15228c: 0x8fa400d8  lw          $a0, 0xD8($sp)
    ctx->pc = 0x15228cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x152290: 0x93a20090  lbu         $v0, 0x90($sp)
    ctx->pc = 0x152290u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x152294: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x152294u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x152298: 0x1090c0  sll         $s2, $s0, 3
    ctx->pc = 0x152298u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15229c: 0x2501823  subu        $v1, $s2, $s0
    ctx->pc = 0x15229cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x1522a0: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x1522a0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1522a4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1522a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1522a8: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x1522a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x1522ac: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x1522acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1522b0: 0xaca40034  sw          $a0, 0x34($a1)
    ctx->pc = 0x1522b0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 52), GPR_U32(ctx, 4));
    // 0x1522b4: 0x3c0300a1  lui         $v1, 0xA1
    ctx->pc = 0x1522b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)161 << 16));
    // 0x1522b8: 0x34636800  ori         $v1, $v1, 0x6800
    ctx->pc = 0x1522b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)26624);
    // 0x1522bc: 0xffa30000  sd          $v1, 0x0($sp)
    ctx->pc = 0x1522bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
    // 0x1522c0: 0x3c03000b  lui         $v1, 0xB
    ctx->pc = 0x1522c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)11 << 16));
    // 0x1522c4: 0x3463b000  ori         $v1, $v1, 0xB000
    ctx->pc = 0x1522c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)45056);
    // 0x1522c8: 0xffa30008  sd          $v1, 0x8($sp)
    ctx->pc = 0x1522c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 3));
    // 0x1522cc: 0xffa00010  sd          $zero, 0x10($sp)
    ctx->pc = 0x1522ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
    // 0x1522d0: 0x93838878  lbu         $v1, -0x7788($gp)
    ctx->pc = 0x1522d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936696)));
    // 0x1522d4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1522d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1522d8: 0x3a040  sll         $s4, $v1, 1
    ctx->pc = 0x1522d8u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1522dc: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x1522dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x1522e0: 0x32380  sll         $a0, $v1, 14
    ctx->pc = 0x1522e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 14));
    // 0x1522e4: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x1522e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x1522e8: 0x2463d7c0  addiu       $v1, $v1, -0x2840
    ctx->pc = 0x1522e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956992));
    // 0x1522ec: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1522ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1522f0: 0x93a30090  lbu         $v1, 0x90($sp)
    ctx->pc = 0x1522f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1522f4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1522f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1522f8: 0x31b80  sll         $v1, $v1, 14
    ctx->pc = 0x1522f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 14));
    // 0x1522fc: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1522fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x152300: 0x8fa600d8  lw          $a2, 0xD8($sp)
    ctx->pc = 0x152300u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x152304: 0x93a30090  lbu         $v1, 0x90($sp)
    ctx->pc = 0x152304u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x152308: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x152308u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15230c: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x15230cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x152310: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x152310u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x152314: 0x338c0  sll         $a3, $v1, 3
    ctx->pc = 0x152314u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x152318: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x152318u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15231c: 0x24643fa0  addiu       $a0, $v1, 0x3FA0
    ctx->pc = 0x15231cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x152320: 0x871821  addu        $v1, $a0, $a3
    ctx->pc = 0x152320u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x152324: 0x94630014  lhu         $v1, 0x14($v1)
    ctx->pc = 0x152324u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x152328: 0x3543c  dsll32      $t2, $v1, 16
    ctx->pc = 0x152328u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) << (32 + 16));
    // 0x15232c: 0xa543f  dsra32      $t2, $t2, 16
    ctx->pc = 0x15232cu;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 16));
    // 0x152330: 0x93a30090  lbu         $v1, 0x90($sp)
    ctx->pc = 0x152330u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x152334: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x152334u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x152338: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x152338u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15233c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x15233cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x152340: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x152340u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x152344: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x152344u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x152348: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x152348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x15234c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x15234cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x152350: 0x94830016  lhu         $v1, 0x16($a0)
    ctx->pc = 0x152350u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x152354: 0x35c3c  dsll32      $t3, $v1, 16
    ctx->pc = 0x152354u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 3) << (32 + 16));
    // 0x152358: 0xb5c3f  dsra32      $t3, $t3, 16
    ctx->pc = 0x152358u;
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (32 + 16));
    // 0x15235c: 0x72a02628  paddub      $a0, $s5, $zero
    ctx->pc = 0x15235cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 21), GPR_VEC(ctx, 0)));
    // 0x152360: 0x24070014  addiu       $a3, $zero, 0x14
    ctx->pc = 0x152360u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x152364: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x152364u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x152368: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x152368u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15236c: 0xc047934  jal         func_11E4D0
    ctx->pc = 0x15236Cu;
    SET_GPR_U32(ctx, 31, 0x152374u);
    ctx->pc = 0x11E4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E4D0u, 0x15236Cu, 0x152374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152374u;
label_152374:
    // 0x152374: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x152374u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x152378: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x152378u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15237c: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x15237cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x152380: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x152380u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x152384: 0x7000a628  paddub      $s4, $zero, $zero
    ctx->pc = 0x152384u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x152388: 0x10000167  b           . + 4 + (0x167 << 2)
    ctx->pc = 0x152388u;
    {
        const bool branch_taken_0x152388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x152388) {
            ctx->pc = 0x152928u;
            goto label_152928;
        }
    }
    ctx->pc = 0x152390u;
label_152390:
    // 0x152390: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x152390u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x152394: 0x10000156  b           . + 4 + (0x156 << 2)
    ctx->pc = 0x152394u;
    {
        const bool branch_taken_0x152394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x152394) {
            ctx->pc = 0x1528F0u;
            goto label_1528f0;
        }
    }
    ctx->pc = 0x15239Cu;
label_15239c:
    // 0x15239c: 0x93a30090  lbu         $v1, 0x90($sp)
    ctx->pc = 0x15239cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1523a0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1523a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1523a4: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1523a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1523a8: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x1523a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1523ac: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x1523acu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1523b0: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x1523b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x1523b4: 0x24833fa0  addiu       $v1, $a0, 0x3FA0
    ctx->pc = 0x1523b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16288));
    // 0x1523b8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1523b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1523bc: 0x90640012  lbu         $a0, 0x12($v1)
    ctx->pc = 0x1523bcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 18)));
    // 0x1523c0: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1523c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1523c4: 0x28610011  slti        $at, $v1, 0x11
    ctx->pc = 0x1523c4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x1523c8: 0x10200085  beqz        $at, . + 4 + (0x85 << 2)
    ctx->pc = 0x1523C8u;
    {
        const bool branch_taken_0x1523c8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1523c8) {
            ctx->pc = 0x1525E0u;
            goto label_1525e0;
        }
    }
    ctx->pc = 0x1523D0u;
    // 0x1523d0: 0x93a30090  lbu         $v1, 0x90($sp)
    ctx->pc = 0x1523d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1523d4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1523d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1523d8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1523d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1523dc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1523dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1523e0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1523e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1523e4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1523e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1523e8: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1523e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x1523ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1523ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1523f0: 0x94420014  lhu         $v0, 0x14($v0)
    ctx->pc = 0x1523f0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x1523f4: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1523F4u;
    {
        const bool branch_taken_0x1523f4 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1523f4) {
            ctx->pc = 0x152410u;
            goto label_152410;
        }
    }
    ctx->pc = 0x1523FCu;
    // 0x1523fc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1523fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x152400: 0x0  nop
    ctx->pc = 0x152400u;
    // NOP
    // 0x152404: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x152404u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x152408: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x152408u;
    {
        const bool branch_taken_0x152408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x152408) {
            ctx->pc = 0x15242Cu;
            goto label_15242c;
        }
    }
    ctx->pc = 0x152410u;
label_152410:
    // 0x152410: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x152410u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x152414: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x152414u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x152418: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x152418u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x15241c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x15241cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x152420: 0x0  nop
    ctx->pc = 0x152420u;
    // NOP
    // 0x152424: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x152424u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x152428: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x152428u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_15242c:
    // 0x15242c: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x15242cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x152430: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x152430u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x152434: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x152434u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x152438: 0x0  nop
    ctx->pc = 0x152438u;
    // NOP
    // 0x15243c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x15243cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x152440: 0x46010303  div.s       $f12, $f0, $f1
    ctx->pc = 0x152440u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[1]); ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x152444: 0x93a20090  lbu         $v0, 0x90($sp)
    ctx->pc = 0x152444u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x152448: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x152448u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15244c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15244cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x152450: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x152450u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x152454: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x152454u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x152458: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x152458u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15245c: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x15245cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x152460: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x152460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x152464: 0x94420016  lhu         $v0, 0x16($v0)
    ctx->pc = 0x152464u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x152468: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x152468u;
    {
        const bool branch_taken_0x152468 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x152468) {
            ctx->pc = 0x152484u;
            goto label_152484;
        }
    }
    ctx->pc = 0x152470u;
    // 0x152470: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x152470u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x152474: 0x0  nop
    ctx->pc = 0x152474u;
    // NOP
    // 0x152478: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x152478u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x15247c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x15247Cu;
    {
        const bool branch_taken_0x15247c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15247c) {
            ctx->pc = 0x1524A0u;
            goto label_1524a0;
        }
    }
    ctx->pc = 0x152484u;
label_152484:
    // 0x152484: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x152484u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x152488: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x152488u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x15248c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x15248cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x152490: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x152490u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x152494: 0x0  nop
    ctx->pc = 0x152494u;
    // NOP
    // 0x152498: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x152498u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x15249c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x15249cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1524a0:
    // 0x1524a0: 0x141100  sll         $v0, $s4, 4
    ctx->pc = 0x1524a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x1524a4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1524a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1524a8: 0x0  nop
    ctx->pc = 0x1524a8u;
    // NOP
    // 0x1524ac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1524acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1524b0: 0x46010343  div.s       $f13, $f0, $f1
    ctx->pc = 0x1524b0u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[1]); ctx->f[13] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1524b4: 0x93a20090  lbu         $v0, 0x90($sp)
    ctx->pc = 0x1524b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1524b8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1524b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1524bc: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1524bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1524c0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1524c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1524c4: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1524c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1524c8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1524c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1524cc: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1524ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x1524d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1524d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1524d4: 0x94420014  lhu         $v0, 0x14($v0)
    ctx->pc = 0x1524d4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x1524d8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1524D8u;
    {
        const bool branch_taken_0x1524d8 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1524d8) {
            ctx->pc = 0x1524F4u;
            goto label_1524f4;
        }
    }
    ctx->pc = 0x1524E0u;
    // 0x1524e0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1524e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1524e4: 0x0  nop
    ctx->pc = 0x1524e4u;
    // NOP
    // 0x1524e8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1524e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1524ec: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1524ECu;
    {
        const bool branch_taken_0x1524ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1524ec) {
            ctx->pc = 0x152510u;
            goto label_152510;
        }
    }
    ctx->pc = 0x1524F4u;
label_1524f4:
    // 0x1524f4: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1524f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1524f8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1524f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1524fc: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1524fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x152500: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x152500u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x152504: 0x0  nop
    ctx->pc = 0x152504u;
    // NOP
    // 0x152508: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x152508u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x15250c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x15250cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_152510:
    // 0x152510: 0x121100  sll         $v0, $s2, 4
    ctx->pc = 0x152510u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x152514: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x152514u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x152518: 0x0  nop
    ctx->pc = 0x152518u;
    // NOP
    // 0x15251c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x15251cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x152520: 0x46010383  div.s       $f14, $f0, $f1
    ctx->pc = 0x152520u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[1]); ctx->f[14] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x152524: 0x93a20090  lbu         $v0, 0x90($sp)
    ctx->pc = 0x152524u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x152528: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x152528u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15252c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15252cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x152530: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x152530u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x152534: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x152534u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x152538: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x152538u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15253c: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x15253cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x152540: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x152540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x152544: 0x94420016  lhu         $v0, 0x16($v0)
    ctx->pc = 0x152544u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x152548: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x152548u;
    {
        const bool branch_taken_0x152548 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x152548) {
            ctx->pc = 0x152564u;
            goto label_152564;
        }
    }
    ctx->pc = 0x152550u;
    // 0x152550: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x152550u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x152554: 0x0  nop
    ctx->pc = 0x152554u;
    // NOP
    // 0x152558: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x152558u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x15255c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x15255Cu;
    {
        const bool branch_taken_0x15255c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15255c) {
            ctx->pc = 0x152580u;
            goto label_152580;
        }
    }
    ctx->pc = 0x152564u;
label_152564:
    // 0x152564: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x152564u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x152568: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x152568u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x15256c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x15256cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x152570: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x152570u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x152574: 0x0  nop
    ctx->pc = 0x152574u;
    // NOP
    // 0x152578: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x152578u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x15257c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x15257cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_152580:
    // 0x152580: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x152580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x152584: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x152584u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x152588: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x152588u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15258c: 0x0  nop
    ctx->pc = 0x15258cu;
    // NOP
    // 0x152590: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x152590u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x152594: 0x460103c3  div.s       $f15, $f0, $f1
    ctx->pc = 0x152594u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[1]); ctx->f[15] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x152598: 0x93a20090  lbu         $v0, 0x90($sp)
    ctx->pc = 0x152598u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x15259c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15259cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1525a0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1525a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1525a4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1525a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1525a8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1525a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1525ac: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1525acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1525b0: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1525b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x1525b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1525b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1525b8: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x1525b8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1525bc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1525bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1525c0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1525c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1525c4: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1525c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1525c8: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x1525c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1525cc: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x1525ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1525d0: 0xc056b8c  jal         func_15AE30
    ctx->pc = 0x1525D0u;
    SET_GPR_U32(ctx, 31, 0x1525D8u);
    ctx->pc = 0x15AE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AE30u, 0x1525D0u, 0x1525D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1525D8u;
label_1525d8:
    // 0x1525d8: 0x1000009b  b           . + 4 + (0x9B << 2)
    ctx->pc = 0x1525D8u;
    {
        const bool branch_taken_0x1525d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1525d8) {
            ctx->pc = 0x152848u;
            goto label_152848;
        }
    }
    ctx->pc = 0x1525E0u;
label_1525e0:
    // 0x1525e0: 0x93a20090  lbu         $v0, 0x90($sp)
    ctx->pc = 0x1525e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1525e4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1525e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1525e8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1525e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1525ec: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1525ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1525f0: 0x2a8c0  sll         $s5, $v0, 3
    ctx->pc = 0x1525f0u;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1525f4: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x1525f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x1525f8: 0x24823fa0  addiu       $v0, $a0, 0x3FA0
    ctx->pc = 0x1525f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16288));
    // 0x1525fc: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x1525fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x152600: 0x94430014  lhu         $v1, 0x14($v0)
    ctx->pc = 0x152600u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x152604: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x152604u;
    {
        const bool branch_taken_0x152604 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x152604) {
            ctx->pc = 0x152620u;
            goto label_152620;
        }
    }
    ctx->pc = 0x15260Cu;
    // 0x15260c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x15260cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x152610: 0x0  nop
    ctx->pc = 0x152610u;
    // NOP
    // 0x152614: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x152614u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x152618: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x152618u;
    {
        const bool branch_taken_0x152618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x152618) {
            ctx->pc = 0x15263Cu;
            goto label_15263c;
        }
    }
    ctx->pc = 0x152620u;
label_152620:
    // 0x152620: 0x31042  srl         $v0, $v1, 1
    ctx->pc = 0x152620u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x152624: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x152624u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x152628: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x152628u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x15262c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x15262cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x152630: 0x0  nop
    ctx->pc = 0x152630u;
    // NOP
    // 0x152634: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x152634u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x152638: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x152638u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_15263c:
    // 0x15263c: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x15263cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x152640: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x152640u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x152644: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x152644u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x152648: 0x0  nop
    ctx->pc = 0x152648u;
    // NOP
    // 0x15264c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x15264cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x152650: 0x46010303  div.s       $f12, $f0, $f1
    ctx->pc = 0x152650u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[1]); ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x152654: 0x93a20090  lbu         $v0, 0x90($sp)
    ctx->pc = 0x152654u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x152658: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x152658u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15265c: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x15265cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x152660: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x152660u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x152664: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x152664u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x152668: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x152668u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15266c: 0x24443fa0  addiu       $a0, $v0, 0x3FA0
    ctx->pc = 0x15266cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x152670: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x152670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x152674: 0x94430016  lhu         $v1, 0x16($v0)
    ctx->pc = 0x152674u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x152678: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x152678u;
    {
        const bool branch_taken_0x152678 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x152678) {
            ctx->pc = 0x152694u;
            goto label_152694;
        }
    }
    ctx->pc = 0x152680u;
    // 0x152680: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x152680u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x152684: 0x0  nop
    ctx->pc = 0x152684u;
    // NOP
    // 0x152688: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x152688u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x15268c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x15268Cu;
    {
        const bool branch_taken_0x15268c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15268c) {
            ctx->pc = 0x1526B0u;
            goto label_1526b0;
        }
    }
    ctx->pc = 0x152694u;
label_152694:
    // 0x152694: 0x31042  srl         $v0, $v1, 1
    ctx->pc = 0x152694u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x152698: 0x30650001  andi        $a1, $v1, 0x1
    ctx->pc = 0x152698u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x15269c: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x15269cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x1526a0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1526a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1526a4: 0x0  nop
    ctx->pc = 0x1526a4u;
    // NOP
    // 0x1526a8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1526a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1526ac: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1526acu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1526b0:
    // 0x1526b0: 0x131100  sll         $v0, $s3, 4
    ctx->pc = 0x1526b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x1526b4: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x1526b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1526b8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1526b8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1526bc: 0x0  nop
    ctx->pc = 0x1526bcu;
    // NOP
    // 0x1526c0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1526c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1526c4: 0x46010343  div.s       $f13, $f0, $f1
    ctx->pc = 0x1526c4u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[1]); ctx->f[13] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1526c8: 0x93a20090  lbu         $v0, 0x90($sp)
    ctx->pc = 0x1526c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1526cc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1526ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1526d0: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x1526d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1526d4: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x1526d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1526d8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1526d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1526dc: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1526dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1526e0: 0x24453fa0  addiu       $a1, $v0, 0x3FA0
    ctx->pc = 0x1526e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x1526e4: 0xa31021  addu        $v0, $a1, $v1
    ctx->pc = 0x1526e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1526e8: 0x94420014  lhu         $v0, 0x14($v0)
    ctx->pc = 0x1526e8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x1526ec: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1526ECu;
    {
        const bool branch_taken_0x1526ec = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1526ec) {
            ctx->pc = 0x152708u;
            goto label_152708;
        }
    }
    ctx->pc = 0x1526F4u;
    // 0x1526f4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1526f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1526f8: 0x0  nop
    ctx->pc = 0x1526f8u;
    // NOP
    // 0x1526fc: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1526fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x152700: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x152700u;
    {
        const bool branch_taken_0x152700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x152700) {
            ctx->pc = 0x152724u;
            goto label_152724;
        }
    }
    ctx->pc = 0x152708u;
label_152708:
    // 0x152708: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x152708u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x15270c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x15270cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x152710: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x152710u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x152714: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x152714u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x152718: 0x0  nop
    ctx->pc = 0x152718u;
    // NOP
    // 0x15271c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x15271cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x152720: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x152720u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_152724:
    // 0x152724: 0x112100  sll         $a0, $s1, 4
    ctx->pc = 0x152724u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x152728: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x152728u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15272c: 0x0  nop
    ctx->pc = 0x15272cu;
    // NOP
    // 0x152730: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x152730u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x152734: 0x46010383  div.s       $f14, $f0, $f1
    ctx->pc = 0x152734u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[1]); ctx->f[14] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x152738: 0x93a20090  lbu         $v0, 0x90($sp)
    ctx->pc = 0x152738u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x15273c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15273cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x152740: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x152740u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x152744: 0x432823  subu        $a1, $v0, $v1
    ctx->pc = 0x152744u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x152748: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x152748u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x15274c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15274cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x152750: 0x24623fa0  addiu       $v0, $v1, 0x3FA0
    ctx->pc = 0x152750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x152754: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x152754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x152758: 0x94440016  lhu         $a0, 0x16($v0)
    ctx->pc = 0x152758u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x15275c: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x15275Cu;
    {
        const bool branch_taken_0x15275c = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x15275c) {
            ctx->pc = 0x152778u;
            goto label_152778;
        }
    }
    ctx->pc = 0x152764u;
    // 0x152764: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x152764u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x152768: 0x0  nop
    ctx->pc = 0x152768u;
    // NOP
    // 0x15276c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x15276cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x152770: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x152770u;
    {
        const bool branch_taken_0x152770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x152770) {
            ctx->pc = 0x152794u;
            goto label_152794;
        }
    }
    ctx->pc = 0x152778u;
label_152778:
    // 0x152778: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x152778u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x15277c: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x15277cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x152780: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x152780u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x152784: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x152784u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x152788: 0x0  nop
    ctx->pc = 0x152788u;
    // NOP
    // 0x15278c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x15278cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x152790: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x152790u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_152794:
    // 0x152794: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x152794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x152798: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x152798u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15279c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x15279cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1527a0: 0x0  nop
    ctx->pc = 0x1527a0u;
    // NOP
    // 0x1527a4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1527a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1527a8: 0x460103c3  div.s       $f15, $f0, $f1
    ctx->pc = 0x1527a8u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[1]); ctx->f[15] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1527ac: 0x93a20090  lbu         $v0, 0x90($sp)
    ctx->pc = 0x1527acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1527b0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1527b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1527b4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1527b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1527b8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1527b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1527bc: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1527bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1527c0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1527c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1527c4: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1527c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x1527c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1527c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1527cc: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x1527ccu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1527d0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1527d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1527d4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1527d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1527d8: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1527d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1527dc: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x1527dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1527e0: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1527e0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1527e4: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x1527e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1527e8: 0xc056b8c  jal         func_15AE30
    ctx->pc = 0x1527E8u;
    SET_GPR_U32(ctx, 31, 0x1527F0u);
    ctx->pc = 0x15AE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AE30u, 0x1527E8u, 0x1527F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1527F0u;
label_1527f0:
    // 0x1527f0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1527f0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1527f4: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x1527f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1527f8: 0x33100  sll         $a2, $v1, 4
    ctx->pc = 0x1527f8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1527fc: 0x93a50090  lbu         $a1, 0x90($sp)
    ctx->pc = 0x1527fcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x152800: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x152800u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x152804: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x152804u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x152808: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x152808u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15280c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x15280cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x152810: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x152810u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x152814: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x152814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x152818: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x152818u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15281c: 0x94820014  lhu         $v0, 0x14($a0)
    ctx->pc = 0x15281cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x152820: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x152820u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x152824: 0xc3182a  slt         $v1, $a2, $v1
    ctx->pc = 0x152824u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x152828: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x152828u;
    {
        const bool branch_taken_0x152828 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x152828) {
            ctx->pc = 0x152840u;
            goto label_152840;
        }
    }
    ctx->pc = 0x152830u;
    // 0x152830: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x152830u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x152834: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x152834u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x152838: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x152838u;
    {
        const bool branch_taken_0x152838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x152838) {
            ctx->pc = 0x152848u;
            goto label_152848;
        }
    }
    ctx->pc = 0x152840u;
label_152840:
    // 0x152840: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x152840u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x152844: 0x0  nop
    ctx->pc = 0x152844u;
    // NOP
label_152848:
    // 0x152848: 0x93a50090  lbu         $a1, 0x90($sp)
    ctx->pc = 0x152848u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x15284c: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x15284cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x152850: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x152850u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x152854: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x152854u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x152858: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x152858u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15285c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15285cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x152860: 0x24623fa0  addiu       $v0, $v1, 0x3FA0
    ctx->pc = 0x152860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x152864: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x152864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x152868: 0x94430004  lhu         $v1, 0x4($v0)
    ctx->pc = 0x152868u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x15286c: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x15286cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x152870: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x152870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x152874: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x152874u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x152878: 0x97a20098  lhu         $v0, 0x98($sp)
    ctx->pc = 0x152878u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x15287c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x15287cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x152880: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x152880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x152884: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x152884u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x152888: 0x97a300a0  lhu         $v1, 0xA0($sp)
    ctx->pc = 0x152888u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x15288c: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x15288cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x152890: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x152890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x152894: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x152894u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x152898: 0x93a20090  lbu         $v0, 0x90($sp)
    ctx->pc = 0x152898u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x15289c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x15289cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1528a0: 0x244300cc  addiu       $v1, $v0, 0xCC
    ctx->pc = 0x1528a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 204));
    // 0x1528a4: 0x3067ffff  andi        $a3, $v1, 0xFFFF
    ctx->pc = 0x1528a4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1528a8: 0xc056f34  jal         func_15BCD0
    ctx->pc = 0x1528A8u;
    SET_GPR_U32(ctx, 31, 0x1528B0u);
    ctx->pc = 0x15BCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BCD0u, 0x1528A8u, 0x1528B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1528B0u;
label_1528b0:
    // 0x1528b0: 0x93a20090  lbu         $v0, 0x90($sp)
    ctx->pc = 0x1528b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1528b4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1528b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1528b8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1528b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1528bc: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1528bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1528c0: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x1528c0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1528c4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1528c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1528c8: 0x24623fa0  addiu       $v0, $v1, 0x3FA0
    ctx->pc = 0x1528c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x1528cc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1528ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1528d0: 0x94430004  lhu         $v1, 0x4($v0)
    ctx->pc = 0x1528d0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1528d4: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x1528d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1528d8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1528d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1528dc: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1528dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1528e0: 0xc056f74  jal         func_15BDD0
    ctx->pc = 0x1528E0u;
    SET_GPR_U32(ctx, 31, 0x1528E8u);
    ctx->pc = 0x15BDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BDD0u, 0x1528E0u, 0x1528E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1528E8u;
label_1528e8:
    // 0x1528e8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1528e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1528ec: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1528ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_1528f0:
    // 0x1528f0: 0x93a30090  lbu         $v1, 0x90($sp)
    ctx->pc = 0x1528f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1528f4: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1528f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1528f8: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x1528f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1528fc: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x1528fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x152900: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x152900u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x152904: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x152904u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x152908: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x152908u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x15290c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x15290cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x152910: 0x90630012  lbu         $v1, 0x12($v1)
    ctx->pc = 0x152910u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 18)));
    // 0x152914: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x152914u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x152918: 0x243182a  slt         $v1, $s2, $v1
    ctx->pc = 0x152918u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x15291c: 0x1460fe9f  bnez        $v1, . + 4 + (-0x161 << 2)
    ctx->pc = 0x15291Cu;
    {
        const bool branch_taken_0x15291c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x15291c) {
            ctx->pc = 0x15239Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15239c;
        }
    }
    ctx->pc = 0x152924u;
    // 0x152924: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x152924u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_152928:
    // 0x152928: 0x93a30090  lbu         $v1, 0x90($sp)
    ctx->pc = 0x152928u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x15292c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15292cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x152930: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x152930u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x152934: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x152934u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x152938: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x152938u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15293c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15293cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x152940: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x152940u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x152944: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x152944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x152948: 0x90650013  lbu         $a1, 0x13($v1)
    ctx->pc = 0x152948u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 19)));
    // 0x15294c: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x15294cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x152950: 0x286182a  slt         $v1, $s4, $a2
    ctx->pc = 0x152950u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x152954: 0x1460fe8e  bnez        $v1, . + 4 + (-0x172 << 2)
    ctx->pc = 0x152954u;
    {
        const bool branch_taken_0x152954 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x152954) {
            ctx->pc = 0x152390u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152390;
        }
    }
    ctx->pc = 0x15295Cu;
    // 0x15295c: 0x93a300b0  lbu         $v1, 0xB0($sp)
    ctx->pc = 0x15295cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x152960: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x152960u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x152964: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x152964u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x152968: 0x10830018  beq         $a0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x152968u;
    {
        const bool branch_taken_0x152968 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x152968) {
            ctx->pc = 0x1529CCu;
            goto label_1529cc;
        }
    }
    ctx->pc = 0x152970u;
    // 0x152970: 0x93a700b0  lbu         $a3, 0xB0($sp)
    ctx->pc = 0x152970u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x152974: 0x93a30090  lbu         $v1, 0x90($sp)
    ctx->pc = 0x152974u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x152978: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x152978u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15297c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15297cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x152980: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x152980u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x152984: 0x350c0  sll         $t2, $v1, 3
    ctx->pc = 0x152984u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x152988: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x152988u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15298c: 0x24643fa0  addiu       $a0, $v1, 0x3FA0
    ctx->pc = 0x15298cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x152990: 0x8a1821  addu        $v1, $a0, $t2
    ctx->pc = 0x152990u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
    // 0x152994: 0xa0670006  sb          $a3, 0x6($v1)
    ctx->pc = 0x152994u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 6), (uint8_t)GPR_U32(ctx, 7));
    // 0x152998: 0x93a30090  lbu         $v1, 0x90($sp)
    ctx->pc = 0x152998u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x15299c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15299cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1529a0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1529a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1529a4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1529a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1529a8: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1529a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1529ac: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1529acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1529b0: 0x246b3fa0  addiu       $t3, $v1, 0x3FA0
    ctx->pc = 0x1529b0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x1529b4: 0x1643821  addu        $a3, $t3, $a0
    ctx->pc = 0x1529b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 4)));
    // 0x1529b8: 0x94e30000  lhu         $v1, 0x0($a3)
    ctx->pc = 0x1529b8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1529bc: 0x34630080  ori         $v1, $v1, 0x80
    ctx->pc = 0x1529bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)128);
    // 0x1529c0: 0xa4e30000  sh          $v1, 0x0($a3)
    ctx->pc = 0x1529c0u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1529c4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1529C4u;
    {
        const bool branch_taken_0x1529c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1529c4) {
            ctx->pc = 0x1529F8u;
            goto label_1529f8;
        }
    }
    ctx->pc = 0x1529CCu;
label_1529cc:
    // 0x1529cc: 0x93a30090  lbu         $v1, 0x90($sp)
    ctx->pc = 0x1529ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1529d0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1529d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1529d4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1529d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1529d8: 0x642823  subu        $a1, $v1, $a0
    ctx->pc = 0x1529d8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1529dc: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x1529dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1529e0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1529e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1529e4: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x1529e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x1529e8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1529e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1529ec: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x1529ecu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1529f0: 0x3063ff7f  andi        $v1, $v1, 0xFF7F
    ctx->pc = 0x1529f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65407);
    // 0x1529f4: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x1529f4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
label_1529f8:
    // 0x1529f8: 0x7bbf0080  lq          $ra, 0x80($sp)
    ctx->pc = 0x1529f8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1529fc: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x1529fcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x152a00: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x152a00u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x152a04: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x152a04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x152a08: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x152a08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x152a0c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x152a0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x152a10: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x152a10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x152a14: 0x27bd00d0  addiu       $sp, $sp, 0xD0
    ctx->pc = 0x152a14u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x152a18: 0x3e00008  jr          $ra
    ctx->pc = 0x152A18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x152A18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x152A20u;
}
