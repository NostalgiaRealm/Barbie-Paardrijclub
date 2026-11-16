
/* ==== FUN_2001bd20 @ 2001bd20 ==== 
 * signature: undefined __fastcall FUN_2001bd20(int param_1)
 * body: 2001bd20-2001bf11
 */

void __fastcall FUN_2001bd20(int param_1)

{
  byte bVar1;
  int *piVar2;
  byte *pbVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int *piVar7;
  bool bVar8;
  int local_4;
  
  iVar4 = 0;
  local_4 = 0;
  if ((DAT_2003e370 != 0) && (0 < *(int *)(DAT_2003e370 + 0x8a88))) {
    iVar6 = 0;
    do {
      piVar7 = (int *)(*(int *)(DAT_2003e370 + 0x8a84) + iVar6);
      if (((piVar7 != (int *)0x0) && (*piVar7 != 0)) &&
         (*(int *)(*(int *)(DAT_200370e4 + 0x10) + 0x18 + piVar7[5] * 0x38) ==
          *(int *)(param_1 + 0x14))) {
        *piVar7 = 0;
        local_4 = local_4 + 1;
      }
      iVar6 = iVar6 + 0xb0;
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(DAT_2003e370 + 0x8a88));
  }
  if (local_4 != 0) {
    _AIL_delay_4(1);
  }
  piVar7 = *(int **)(DAT_200370e4 + 4);
  iVar4 = DAT_200370e4;
  while (piVar2 = piVar7, DAT_200370e4 = iVar4, piVar2 != (int *)0x0) {
    piVar7 = (int *)*piVar2;
    if (piVar2[6] == *(int *)(param_1 + 0x14)) {
      _AIL_lock_0();
      if ((LPCVOID)piVar2[0xd] != (LPCVOID)0x0) {
        _AIL_mem_free_lock_4((LPCVOID)piVar2[0xd]);
        piVar2[0xd] = 0;
      }
      if ((LPCVOID)piVar2[10] != (LPCVOID)0x0) {
        _AIL_mem_free_lock_4((LPCVOID)piVar2[10]);
        piVar2[10] = 0;
      }
      if (piVar2[2] != 0) {
        *(int *)(piVar2[2] + 0xc) = piVar2[3];
      }
      if (piVar2[3] != 0) {
        *(int *)(piVar2[3] + 8) = piVar2[2];
      }
      piVar2[5] = -1;
      if (*piVar2 != 0) {
        *(int *)(*piVar2 + 4) = piVar2[1];
      }
      if ((int *)piVar2[1] != (int *)0x0) {
        *(int *)piVar2[1] = *piVar2;
      }
      if (*(int **)(iVar4 + 4) == piVar2) {
        *(int *)(iVar4 + 4) = *piVar2;
      }
      if (*(int **)(iVar4 + 0xc + piVar2[4] * 4) == piVar2) {
        *(int *)(iVar4 + 0xc + piVar2[4] * 4) = piVar2[2];
      }
      *piVar2 = *(int *)(iVar4 + 8);
      piVar2[1] = 0;
      if (*(int *)(iVar4 + 8) != 0) {
        *(int **)(*(int *)(iVar4 + 8) + 4) = piVar2;
      }
      *(int **)(iVar4 + 8) = piVar2;
      _AIL_unlock_0();
      iVar4 = DAT_200370e4;
    }
  }
  if (*(int *)(param_1 + 0x120) != 0) {
    *(undefined4 *)(param_1 + 0x120) = 0;
  }
  if (*(int *)(param_1 + 0x124) != 0) {
    *(undefined4 *)(param_1 + 0x124) = 0;
  }
  if (*(int *)(param_1 + 0x118) != 0) {
    pbVar3 = (byte *)(param_1 + 0x18);
    pcVar5 = s__Memory_file__200370d0;
    do {
      bVar1 = *pbVar3;
      bVar8 = bVar1 < (byte)*pcVar5;
      if (bVar1 != *pcVar5) {
LAB_2001bed1:
        iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_2001bed6;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar3[1];
      bVar8 = bVar1 < (byte)pcVar5[1];
      if (bVar1 != pcVar5[1]) goto LAB_2001bed1;
      pbVar3 = pbVar3 + 2;
      pcVar5 = pcVar5 + 2;
    } while (bVar1 != 0);
    iVar4 = 0;
LAB_2001bed6:
    if (iVar4 != 0) {
      _AIL_mem_free_lock_4(*(LPCVOID *)(param_1 + 0x118));
      *(undefined4 *)(param_1 + 0x118) = 0;
    }
  }
  if (*(LPCVOID *)(param_1 + 0x128) != (LPCVOID)0x0) {
    _AIL_mem_free_lock_4(*(LPCVOID *)(param_1 + 0x128));
    *(undefined4 *)(param_1 + 0x128) = 0;
  }
  return;
}


