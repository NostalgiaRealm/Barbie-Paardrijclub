
/* ==== sub_00304668 @ 00304668 ==== 
 * signature: undefined sub_00304668(void)
 * body: 00304668-003048c1
 */

undefined4 sub_00304668(int param_1,uint *param_2)

{
  code *pcVar1;
  ulonglong uVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  uint local_30 [10];
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if ((((param_1 < 0x10) && ((BYTE_ARRAY_00100000[param_1 * 0x18 + 0xec3] & 0x80) != 0)) &&
      (iVar4 = param_1 * 200, *(int *)(BYTE_ARRAY_00100000 + iVar4 + 0x1a0) != 0)) &&
     (((BYTE_ARRAY_00100000[iVar4 + 0xe4] & 4) != 0 ||
      (*(int *)(BYTE_ARRAY_00100000 + iVar4 + 0x144) != 0)))) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  if (bVar3) {
    iVar4 = param_1 * 200;
    iVar9 = param_1 * 0x18;
    puVar10 = &stack0xffffffc4;
    do {
      if ((BYTE_ARRAY_00100000[iVar9 + 0xec0] & 0x80) == 0) {
        *(undefined4 *)(puVar10 + -4) = 0x100010;
        BYTE_ARRAY_00100000._16_4_ = param_1;
        BYTE_ARRAY_00100000._20_4_ =
             *(undefined4 *)(*(int *)(BYTE_ARRAY_00100000 + iVar9 + 0xec8) + 0x1c);
        puVar11 = puVar10 + -8;
        *(undefined4 *)(puVar10 + -8) =
             *(undefined4 *)(*(int *)(BYTE_ARRAY_00100000 + iVar9 + 0xec8) + 0x18);
        pcVar1 = *(code **)(*(int *)(BYTE_ARRAY_00100000 + iVar9 + 0xecc) + 4);
        *(undefined4 *)(puVar10 + -0xc) = 0x304763;
        local_8 = (*pcVar1)();
        if (local_8 == -1) {
          *(int *)(puVar10 + -0xc) = param_1;
          *(undefined4 *)(puVar10 + -0x10) = 0x304773;
          iVar6 = sub_00301ee6();
          if (iVar6 < 0) {
            local_8 = 0;
          }
        }
        param_2[3] = (uint)(ushort)BYTE_ARRAY_00100000._52_2_;
      }
      else {
        iVar6 = *(int *)(BYTE_ARRAY_00100000 + iVar9 + 0xec8);
        *(undefined4 *)(puVar10 + -4) = 0x100018;
        local_30[0] = *(uint *)(iVar6 + 0x14) & 0x10407;
        *(uint **)(puVar10 + -8) = local_30;
        iVar6 = *(int *)(BYTE_ARRAY_00100000 + iVar9 + 0xecc);
        puVar11 = puVar10 + -0xc;
        *(int *)(puVar10 + -0xc) = param_1;
        pcVar1 = *(code **)(iVar6 + 4);
        *(undefined4 *)(puVar10 + -0x10) = 0x304708;
        iVar6 = (*pcVar1)();
        if ((iVar6 < 0) ||
           ((*(uint *)(*(int *)(BYTE_ARRAY_00100000 + iVar9 + 0xec8) + 0x14) & 0x10407) !=
            local_30[0])) {
          local_8 = 0;
        }
        else {
          local_8 = 1;
          param_2[3] = (uint)(ushort)BYTE_ARRAY_00100000._64_2_;
          puVar11 = puVar10 + -0xc;
        }
      }
      puVar10 = puVar11;
    } while (local_8 == -1);
    if (local_8 == 0) {
      uVar5 = 0xa7;
    }
    else {
      if (*(int *)(BYTE_ARRAY_00100000 + iVar4 + 0x188) == 0) {
        param_2[2] = 0;
      }
      else if (BYTE_ARRAY_00100000._32_4_ - *(int *)(BYTE_ARRAY_00100000 + iVar4 + 0xf0) < 0) {
        param_2[2] = BYTE_ARRAY_00100000._108_4_;
      }
      else {
        uVar2 = (ulonglong)
                (uint)(BYTE_ARRAY_00100000._32_4_ - *(int *)(BYTE_ARRAY_00100000 + iVar4 + 0xf0)) *
                (ulonglong)(uint)BYTE_ARRAY_00100000._204_4_;
        uVar8 = (uint)(uVar2 >> 0x20);
        uVar7 = ~-(uint)(uVar8 < *(uint *)(BYTE_ARRAY_00100000 + iVar4 + 0x154));
        uVar7 = (uVar7 | (uint)(((ulonglong)uVar8 << 0x20 | uVar2 & 0xffffffff) /
                               (ulonglong)(uVar7 | *(uint *)(BYTE_ARRAY_00100000 + iVar4 + 0x154))))
                + BYTE_ARRAY_00100000._108_4_;
        if ((uint)BYTE_ARRAY_00100000._132_4_ < uVar7) {
          param_2[2] = BYTE_ARRAY_00100000._132_4_;
        }
        else {
          param_2[2] = uVar7;
        }
      }
      uVar7 = BYTE_ARRAY_00100000._100_4_;
      if ((BYTE_ARRAY_00100000._24_4_ - *(int *)(BYTE_ARRAY_00100000 + iVar4 + 0xe8) < 0) ||
         (uVar2 = (ulonglong)
                  (uint)(BYTE_ARRAY_00100000._24_4_ - *(int *)(BYTE_ARRAY_00100000 + iVar4 + 0xe8))
                  * (ulonglong)(uint)BYTE_ARRAY_00100000._196_4_, uVar8 = (uint)(uVar2 >> 0x20),
         uVar7 = ~-(uint)(uVar8 < *(uint *)(BYTE_ARRAY_00100000 + iVar4 + 0x14c)),
         uVar7 = (uVar7 | (uint)(((ulonglong)uVar8 << 0x20 | uVar2 & 0xffffffff) /
                                (ulonglong)(uVar7 | *(uint *)(BYTE_ARRAY_00100000 + iVar4 + 0x14c)))
                 ) + BYTE_ARRAY_00100000._100_4_, uVar7 <= (uint)BYTE_ARRAY_00100000._124_4_)) {
        *param_2 = uVar7;
      }
      else {
        *param_2 = BYTE_ARRAY_00100000._124_4_;
      }
      uVar7 = BYTE_ARRAY_00100000._104_4_;
      if ((BYTE_ARRAY_00100000._28_4_ - *(int *)(BYTE_ARRAY_00100000 + iVar4 + 0xec) < 0) ||
         (uVar2 = (ulonglong)
                  (uint)(BYTE_ARRAY_00100000._28_4_ - *(int *)(BYTE_ARRAY_00100000 + iVar4 + 0xec))
                  * (ulonglong)(uint)BYTE_ARRAY_00100000._200_4_, uVar8 = (uint)(uVar2 >> 0x20),
         uVar7 = ~-(uint)(uVar8 < *(uint *)(BYTE_ARRAY_00100000 + iVar4 + 0x150)),
         uVar7 = (uVar7 | (uint)(((ulonglong)uVar8 << 0x20 | uVar2 & 0xffffffff) /
                                (ulonglong)(uVar7 | *(uint *)(BYTE_ARRAY_00100000 + iVar4 + 0x150)))
                 ) + BYTE_ARRAY_00100000._104_4_, uVar7 <= (uint)BYTE_ARRAY_00100000._128_4_)) {
        param_2[1] = uVar7;
      }
      else {
        param_2[1] = BYTE_ARRAY_00100000._128_4_;
      }
      uVar5 = 0;
    }
  }
  else {
    uVar5 = 0xa5;
  }
  return uVar5;
}


