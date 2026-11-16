
/* ==== FUN_5002e9b0 @ 5002e9b0 ==== 
 * signature: undefined4 __cdecl FUN_5002e9b0(uint * param_1)
 * body: 5002e9b0-5002ec53
 */

undefined4 __cdecl FUN_5002e9b0(uint *param_1)

{
  undefined4 uVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  byte *pbVar13;
  uint uVar14;
  int *local_41c;
  int *local_414;
  byte *local_410;
  int local_40c;
  int local_408;
  int local_400 [256];
  
  if (8 < (int)param_1[4]) {
    piVar10 = (int *)param_1[7];
    uVar14 = 0;
    uVar6 = *param_1;
    for (iVar3 = param_1[1] * uVar6; iVar3 != 0; iVar3 = iVar3 + -1) {
      iVar11 = *piVar10;
      piVar10 = piVar10 + 1;
      uVar9 = 0;
      if (0 < (int)uVar14) {
        piVar4 = local_400;
        do {
          if (*piVar4 == iVar11) break;
          piVar4 = piVar4 + 1;
          uVar9 = uVar9 + 1;
        } while ((int)uVar9 < (int)uVar14);
      }
      if (uVar14 == uVar9) {
        uVar14 = uVar14 + 1;
        if (0x100 < (int)uVar14) break;
        local_400[uVar9] = iVar11;
      }
    }
    if ((int)uVar14 < 0x101) {
      piVar10 = (int *)param_1[7];
      if ((int)uVar14 < 0x11) {
        uVar6 = (int)uVar6 >> 1;
        if ((uVar6 & 1) != 0) {
          uVar6 = uVar6 + 1;
        }
        param_1[4] = 4;
      }
      else {
        param_1[4] = 8;
      }
      param_1[0xb] = 0xff;
      param_1[6] = uVar6 + 3 & 0xfffffffc;
      param_1[10] = 0xff;
      param_1[9] = 0xff;
      param_1[0xd] = uVar14;
      param_1[5] = 0;
      uVar6 = FUN_50010e20((int *)(param_1 + 0xe),uVar14 * 4);
      if (uVar6 != 0) {
        return 0;
      }
      uVar6 = FUN_50010e20((int *)(param_1 + 7),param_1[1] * param_1[6]);
      if (uVar6 != 0) {
        FUN_50010ea0((int)piVar10);
        return 0;
      }
      local_410 = (byte *)param_1[7];
      local_414 = piVar10;
      if (param_1[4] == 8) {
        iVar3 = 0;
        if (0 < (int)param_1[1]) {
          do {
            iVar11 = 0;
            if (0 < (int)*param_1) {
              do {
                iVar7 = 0;
                if (0 < (int)uVar14) {
                  piVar4 = local_400;
                  do {
                    if (*piVar4 == local_414[iVar11]) break;
                    piVar4 = piVar4 + 1;
                    iVar7 = iVar7 + 1;
                  } while (iVar7 < (int)uVar14);
                }
                iVar12 = iVar11 + 1;
                local_410[iVar11] = (byte)iVar7;
                iVar11 = iVar12;
              } while (iVar12 < (int)*param_1);
            }
            iVar3 = iVar3 + 1;
            local_414 = local_414 + *param_1;
            local_410 = local_410 + param_1[6];
          } while (iVar3 < (int)param_1[1]);
        }
      }
      else {
        local_40c = 0;
        if (0 < (int)param_1[1]) {
          do {
            bVar8 = false;
            local_408 = 0;
            if (0 < (int)*param_1) {
              local_41c = local_414;
              pbVar13 = local_410;
              do {
                iVar3 = 0;
                if (0 < (int)uVar14) {
                  piVar4 = local_400;
                  do {
                    if (*piVar4 == *local_41c) break;
                    piVar4 = piVar4 + 1;
                    iVar3 = iVar3 + 1;
                  } while (iVar3 < (int)uVar14);
                }
                bVar2 = (byte)iVar3;
                if (bVar8) {
                  bVar2 = bVar2 << 4;
                  bVar5 = *pbVar13 & 0xf;
                }
                else {
                  bVar5 = *pbVar13 & 0xf0;
                }
                bVar8 = !bVar8;
                *pbVar13 = bVar5 | bVar2;
                if (!bVar8) {
                  pbVar13 = pbVar13 + 1;
                }
                local_41c = local_41c + 1;
                local_408 = local_408 + 1;
              } while (local_408 < (int)*param_1);
            }
            local_414 = local_414 + *param_1;
            local_40c = local_40c + 1;
            local_410 = local_410 + param_1[6];
          } while (local_40c < (int)param_1[1]);
        }
      }
      if (0 < (int)uVar14) {
        iVar3 = 0;
        do {
          uVar1 = *(undefined4 *)((int)local_400 + iVar3);
          iVar3 = iVar3 + 4;
          uVar14 = uVar14 - 1;
          *(char *)((param_1[0xe] - 4) + iVar3) = (char)((uint)uVar1 >> 0x10);
          *(char *)((param_1[0xe] - 3) + iVar3) = (char)((uint)uVar1 >> 8);
          *(char *)((param_1[0xe] - 2) + iVar3) = (char)uVar1;
          *(undefined1 *)((param_1[0xe] - 1) + iVar3) = 1;
        } while (uVar14 != 0);
      }
      FUN_50010ea0((int)piVar10);
    }
  }
  return 1;
}


