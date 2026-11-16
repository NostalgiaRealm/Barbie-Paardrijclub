
/* ==== FUN_baabb9b0 @ baabb9b0 ==== 
 * signature: int __cdecl FUN_baabb9b0(undefined4 * param_1)
 * body: baabb9b0-baabbf83
 */

int __cdecl FUN_baabb9b0(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  code *pcVar6;
  undefined4 *puVar7;
  bool bVar8;
  DWORD DVar9;
  uint uVar10;
  int iVar11;
  uint *puVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  int iVar17;
  bool bVar18;
  int local_74;
  uint local_70;
  undefined4 local_6c;
  int *local_58;
  undefined4 local_44;
  int local_4;
  
  piVar1 = (int *)param_1[1];
  piVar2 = (int *)piVar1[1];
  DVar9 = FUN_baac6f00();
  if ((*piVar2 == 1) && ((piVar1[7] & 2U) != 0)) {
    return 0;
  }
  iVar3 = *(int *)(*piVar1 + 8);
  uVar4 = *(uint *)(iVar3 + 4);
  if ((piVar1[5] & 0x7fffffffU) == 1) {
    FUN_baabee90(iVar3,piVar1,DVar9);
  }
  local_74 = *piVar2 + -1;
  *piVar2 = local_74;
  iVar11 = piVar1[5];
  piVar1[5] = iVar11 - 1U;
  uVar10 = iVar11 - 1U & 0x7fffffff;
  bVar18 = false;
  iVar11 = param_1[3] + -1;
  param_1[3] = iVar11;
  if (uVar10 != 0) goto LAB_baabbcdc;
  bVar18 = (piVar1[5] & 0x80000000U) != 0;
  if (((piVar1[8] & 0x200U) != 0) && ((*(uint *)(uVar4 + 4) & 0x20) != 0)) {
    if (((piVar1[7] & 0x10000000U) == 0) && (((piVar1[8] & 0x800U) == 0 && ((piVar2[1] & 4U) == 0)))
       ) {
      FUN_baaa7280(iVar3,(int)param_1);
    }
    if ((*(uint *)(iVar3 + 0xc) & 0x100) != 0) {
      RedrawWindow((HWND)0x0,(RECT *)0x0,(HRGN)0x0,0x85);
    }
  }
  if ((piVar1[8] & 0x80U) == 0) {
LAB_baabbb91:
    if (((piVar1[8] & 0x80U) != 0) && (*(LPVOID *)(*piVar1 + 0x30) != (LPVOID)0x0)) {
      FUN_baac8b80(*(LPVOID *)(*piVar1 + 0x30));
      *(undefined4 *)(*piVar1 + 0x30) = 0;
    }
  }
  else {
    *(int *)piVar1[0x19] = piVar1[0x18];
    *(int *)(piVar1[0x18] + 4) = piVar1[0x19];
    iVar17 = piVar1[0x17];
    if (iVar17 != 0) {
      if ((*(uint *)(*(int *)(iVar17 + 4) + 0x20) & 0x800) != 0) {
        FUN_baab9da0(iVar17,piVar1 + 0x20);
      }
      FUN_baabbfe0((undefined4 *)piVar1[0x17]);
    }
    uVar5 = piVar1[8];
    if ((uVar5 & 0x80) != 0) {
      if (((uVar5 & 0x8000) != 0) && ((uVar5 & 0x4000) != 0)) {
        pcVar6 = *(code **)(*(int *)(iVar3 + 0x40) + 0xe0);
        iVar17 = *(int *)(*(int *)(iVar3 + 0x40) + 0x60);
        if ((iVar17 != 0) && (piVar1[0x17] != 0)) {
          local_6c = *(undefined4 *)(piVar1[0x17] + 4);
          local_44 = 0x200;
          local_58 = piVar1;
          local_4 = iVar17;
          if (pcVar6 == FUN_baac7970) {
            local_70 = uVar4;
            FUN_baac7970((int *)&local_70);
          }
          else {
            local_70 = uVar4;
            Ordinal_97(DAT_baadab40);
            (*pcVar6)(&local_74);
            Ordinal_98(DAT_baadab40);
          }
          piVar1[8] = piVar1[8] & 0xffff7fff;
        }
      }
      goto LAB_baabbb91;
    }
  }
  if ((piVar1[8] & 0x8000000U) != 0) {
    for (iVar17 = *(int *)(uVar4 + 0x5c0); iVar17 != 0; iVar17 = *(int *)(iVar17 + 8)) {
      iVar13 = *(int *)(iVar17 + 4);
      if (*(undefined4 **)(iVar13 + 0x8c) == param_1) {
        FUN_baac45f0(iVar17);
        *(undefined4 *)(iVar13 + 0x8c) = 0;
      }
    }
  }
  puVar12 = (uint *)FUN_baabb960((int)piVar1);
  piVar1[7] = piVar1[7] | 4;
  while (puVar12 != (uint *)0x0) {
    puVar7 = (undefined4 *)puVar12[3];
    uVar5 = *puVar12;
    FUN_baab80c0((uint)param_1,(uint)puVar7,1,1);
    if ((uVar5 & 1) != 0) {
      uVar5 = *(uint *)(puVar7[1] + 0x1c);
      if (((uVar5 & 4) == 0) && ((uVar5 & 2) != 0)) {
        iVar17 = puVar7[3];
        *(uint *)(puVar7[1] + 0x1c) = uVar5 & 0xfffffffd;
        for (; iVar17 != 0; iVar17 = iVar17 + -1) {
          FUN_baabb9b0(puVar7);
        }
      }
    }
    puVar12 = (uint *)FUN_baabb960((int)piVar1);
  }
  FUN_baabbf90(piVar1,1);
  if (piVar1[9] != 0) {
    FUN_baab3260((int)param_1,(undefined4 *)0x0);
  }
  if (*(undefined4 **)(*piVar1 + 0x1c) != (undefined4 *)0x0) {
    FUN_baabceb0(*(undefined4 **)(*piVar1 + 0x1c));
  }
  iVar17 = piVar1[4];
  while (iVar17 != 0) {
    FUN_baab80c0(*(uint *)(iVar17 + 0xc),(uint)param_1,1,1);
    iVar17 = FUN_baabb970((int)piVar1);
  }
  if ((piVar1[7] & 0x80U) != 0) {
    if ((piVar1[8] & 0x40000U) == 0) {
      FUN_baab6d40(0,(int)piVar1);
      piVar1[7] = piVar1[7] & 0xbfffff7f;
    }
    else {
      FUN_baab5750(piVar1,piVar1[0x11]);
    }
  }
  piVar1[7] = piVar1[7] & 0xfffffffb;
LAB_baabbcdc:
  bVar8 = false;
  if (local_74 == 0) {
    FUN_baabb780(piVar1);
    uVar5 = piVar1[7];
    piVar1[7] = uVar5 | 0x10000000;
    bVar8 = true;
    if (!bVar18) {
      if ((uVar5 & 0x4000) == 0) {
        iVar17 = -0x84;
      }
      else {
        iVar17 = -0xd8;
      }
      FUN_baac8b80((LPVOID)((int)piVar2 + iVar17));
    }
  }
  else if ((uVar10 == 0) && (!bVar18)) {
    bVar8 = true;
  }
  local_70 = piVar1[8];
  if (iVar11 == 0) {
    iVar17 = *(int *)(*piVar1 + 0x2c);
    if ((iVar17 != 0) && (*(undefined4 **)(iVar17 + 0x8c) == param_1)) {
      *(undefined4 *)(iVar17 + 0x8c) = 0;
    }
    if ((uVar10 != 0) && (iVar17 = FUN_baabb960((int)piVar1), iVar17 != 0)) {
      iVar13 = FUN_baabb980((int)param_1,(int)piVar1,uVar4);
      for (iVar17 = FUN_baabb960((int)piVar1); iVar17 != 0; iVar17 = *(int *)(iVar17 + 4)) {
        for (iVar14 = *(int *)(*(int *)(iVar17 + 8) + 0x10); iVar14 != 0;
            iVar14 = *(int *)(iVar14 + 4)) {
          if (*(undefined4 **)(iVar14 + 0xc) == param_1) {
            *(int *)(iVar14 + 0xc) = iVar13;
          }
        }
      }
      for (iVar17 = piVar1[4]; iVar17 != 0; iVar17 = *(int *)(iVar17 + 4)) {
        for (iVar14 = FUN_baabb960(*(int *)(iVar17 + 8)); iVar14 != 0; iVar14 = *(int *)(iVar14 + 4)
            ) {
          if (*(undefined4 **)(iVar14 + 0xc) == param_1) {
            *(int *)(iVar14 + 0xc) = iVar13;
          }
        }
      }
    }
    if ((local_70 & 0x200) != 0) {
      iVar17 = *(int *)(*piVar1 + 8);
      if (iVar17 != 0) {
        iVar13 = FUN_baabb980((int)param_1,(int)piVar1,uVar4);
        *(int *)(iVar17 + 0x2c) = iVar13;
      }
      for (iVar17 = *(int *)(uVar4 + 0x174); iVar17 != 0; iVar17 = *(int *)(iVar17 + 8)) {
        iVar13 = *(int *)(iVar17 + 4);
        if (((*(uint *)(iVar13 + 0x20) & 0x80) != 0) && (*(undefined4 **)(iVar13 + 0x5c) == param_1)
           ) {
          if (uVar10 == 0) {
            *(int *)(iVar13 + 0x5c) = 0;
          }
          else {
            iVar14 = FUN_baabb980((int)param_1,(int)piVar1,uVar4);
            *(int *)(iVar13 + 0x5c) = iVar14;
          }
          if ((*(int *)(*(int *)(iVar17 + 4) + 0x5c) == 0) &&
             ((*(uint *)(*(int *)(iVar17 + 4) + 0x20) & 0x8000) != 0)) {
            pcVar6 = *(code **)(*(int *)(iVar3 + 0x40) + 0xe0);
            local_4 = *(int *)(*(int *)(iVar3 + 0x40) + 0x60);
            local_58 = *(int **)(iVar17 + 4);
            local_6c = 0;
            local_44 = 0x200;
            if (pcVar6 == FUN_baac7970) {
              local_70 = uVar4;
              FUN_baac7970((int *)&local_70);
            }
            else {
              local_70 = uVar4;
              Ordinal_97(DAT_baadab40);
              (*pcVar6)(&local_74);
              Ordinal_98(DAT_baadab40);
            }
            puVar12 = (uint *)(*(int *)(iVar17 + 4) + 0x20);
            *puVar12 = *puVar12 & 0xffff7fff;
          }
        }
      }
    }
  }
  if (bVar8) {
    piVar1[1] = 0;
    FUN_baac8b80(piVar1);
  }
  if (iVar11 == 0) {
    puVar7 = *(undefined4 **)(uVar4 + 0x174);
    puVar16 = (undefined4 *)0x0;
    while (puVar15 = puVar7, param_1 != puVar15) {
      puVar7 = (undefined4 *)puVar15[2];
      puVar16 = puVar15;
      if ((undefined4 *)puVar15[2] == (undefined4 *)0x0) {
        return 0;
      }
    }
    if (puVar16 == (undefined4 *)0x0) {
      *(undefined4 *)(uVar4 + 0x174) = (*(undefined4 **)(uVar4 + 0x174))[2];
    }
    else {
      puVar16[2] = puVar15[2];
    }
    *param_1 = 0;
    param_1[1] = 0;
    FUN_baac8b80(param_1);
  }
  return iVar11;
}


