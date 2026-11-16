
/* ==== DLSUnloadFile @ 2001a5d0 ==== 
 * signature: undefined4 __stdcall DLSUnloadFile(int param_1, int param_2)
 * body: 2001a5d0-2001a895
 */

undefined4 DLSUnloadFile(int param_1,int param_2)

{
  int *piVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  int *piVar9;
  bool bVar10;
  int local_4;
  
                    /* 0x1a5d0  212  DLSUnloadFile */
  iVar4 = DAT_200370e0;
  if (param_1 != DAT_2003e370) {
    return 5;
  }
  piVar1 = (int *)(*(int *)(DAT_200370e0 + 0x10) + param_2 * 300);
  if (piVar1 == (int *)0x0) {
    return 5;
  }
  iVar6 = 0;
  local_4 = 0;
  if ((DAT_2003e370 != 0) && (0 < *(int *)(DAT_2003e370 + 0x8a88))) {
    iVar8 = 0;
    do {
      piVar9 = (int *)(*(int *)(DAT_2003e370 + 0x8a84) + iVar8);
      if (((piVar9 != (int *)0x0) && (*piVar9 != 0)) &&
         (*(int *)(*(int *)(DAT_200370e4 + 0x10) + 0x18 + piVar9[5] * 0x38) == piVar1[5])) {
        *piVar9 = 0;
        local_4 = local_4 + 1;
      }
      iVar8 = iVar8 + 0xb0;
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(DAT_2003e370 + 0x8a88));
  }
  if (local_4 != 0) {
    _AIL_delay_4(1);
  }
  piVar9 = *(int **)(DAT_200370e4 + 4);
  iVar6 = DAT_200370e4;
  while (piVar3 = piVar9, DAT_200370e4 = iVar6, piVar3 != (int *)0x0) {
    piVar9 = (int *)*piVar3;
    if (piVar3[6] == piVar1[5]) {
      _AIL_lock_0();
      if ((LPCVOID)piVar3[0xd] != (LPCVOID)0x0) {
        _AIL_mem_free_lock_4((LPCVOID)piVar3[0xd]);
        piVar3[0xd] = 0;
      }
      if ((LPCVOID)piVar3[10] != (LPCVOID)0x0) {
        _AIL_mem_free_lock_4((LPCVOID)piVar3[10]);
        piVar3[10] = 0;
      }
      if (piVar3[2] != 0) {
        *(int *)(piVar3[2] + 0xc) = piVar3[3];
      }
      if (piVar3[3] != 0) {
        *(int *)(piVar3[3] + 8) = piVar3[2];
      }
      piVar3[5] = -1;
      if (*piVar3 != 0) {
        *(int *)(*piVar3 + 4) = piVar3[1];
      }
      if ((int *)piVar3[1] != (int *)0x0) {
        *(int *)piVar3[1] = *piVar3;
      }
      if (*(int **)(iVar6 + 4) == piVar3) {
        *(int *)(iVar6 + 4) = *piVar3;
      }
      if (*(int **)(iVar6 + 0xc + piVar3[4] * 4) == piVar3) {
        *(int *)(iVar6 + 0xc + piVar3[4] * 4) = piVar3[2];
      }
      *piVar3 = *(int *)(iVar6 + 8);
      piVar3[1] = 0;
      if (*(int *)(iVar6 + 8) != 0) {
        *(int **)(*(int *)(iVar6 + 8) + 4) = piVar3;
      }
      *(int **)(iVar6 + 8) = piVar3;
      _AIL_unlock_0();
      iVar6 = DAT_200370e4;
    }
  }
  if (piVar1[0x48] != 0) {
    piVar1[0x48] = 0;
  }
  if (piVar1[0x49] != 0) {
    piVar1[0x49] = 0;
  }
  if (piVar1[0x46] != 0) {
    pbVar5 = (byte *)(piVar1 + 6);
    pcVar7 = s__Memory_file__200370d0;
    do {
      bVar2 = *pbVar5;
      bVar10 = bVar2 < (byte)*pcVar7;
      if (bVar2 != *pcVar7) {
LAB_2001a7d2:
        iVar6 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
        goto LAB_2001a7d7;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar5[1];
      bVar10 = bVar2 < (byte)pcVar7[1];
      if (bVar2 != pcVar7[1]) goto LAB_2001a7d2;
      pbVar5 = pbVar5 + 2;
      pcVar7 = pcVar7 + 2;
    } while (bVar2 != 0);
    iVar6 = 0;
LAB_2001a7d7:
    if (iVar6 != 0) {
      _AIL_mem_free_lock_4((LPCVOID)piVar1[0x46]);
      piVar1[0x46] = 0;
    }
  }
  if ((LPCVOID)piVar1[0x4a] != (LPCVOID)0x0) {
    _AIL_mem_free_lock_4((LPCVOID)piVar1[0x4a]);
    piVar1[0x4a] = 0;
  }
  if (piVar1[2] != 0) {
    *(int *)(piVar1[2] + 0xc) = piVar1[3];
  }
  if (piVar1[3] != 0) {
    *(int *)(piVar1[3] + 8) = piVar1[2];
  }
  piVar1[5] = -1;
  if (*piVar1 != 0) {
    *(int *)(*piVar1 + 4) = piVar1[1];
  }
  if ((int *)piVar1[1] != (int *)0x0) {
    *(int *)piVar1[1] = *piVar1;
  }
  if (*(int **)(iVar4 + 4) == piVar1) {
    *(int *)(iVar4 + 4) = *piVar1;
  }
  if (*(int **)(iVar4 + 0xc + piVar1[4] * 4) == piVar1) {
    *(int *)(iVar4 + 0xc + piVar1[4] * 4) = piVar1[2];
  }
  *piVar1 = *(int *)(iVar4 + 8);
  piVar1[1] = 0;
  if (*(int *)(iVar4 + 8) != 0) {
    *(int **)(*(int *)(iVar4 + 8) + 4) = piVar1;
  }
  *(int **)(iVar4 + 8) = piVar1;
  return 0;
}


