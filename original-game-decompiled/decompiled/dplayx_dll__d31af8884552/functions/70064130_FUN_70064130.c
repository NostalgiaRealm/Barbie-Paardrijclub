
/* ==== FUN_70064130 @ 70064130 ==== 
 * signature: int __stdcall FUN_70064130(int param_1, int param_2)
 * body: 70064130-70064155
 */

int FUN_70064130(int param_1,int param_2)

{
  bool bVar1;
  BOOL BVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *unaff_FS_OFFSET;
  int iStack_2c;
  uint uStack_28;
  SIZE_T SStack_24;
  int *piStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_70066a00;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &uStack_14;
  puStack_1c = &stack0xffffffc0;
  piVar6 = (int *)0x0;
  bVar1 = false;
  EnterCriticalSection(DAT_70067d24);
  uStack_8 = 0;
  piStack_20 = *(int **)(param_1 + 4);
  BVar2 = IsBadWritePtr(piStack_20,0x34);
  if ((BVar2 != 0) || (*piStack_20 != 0x34)) {
    LeaveCriticalSection(DAT_70067d24);
    iVar3 = -0x7788ff7e;
    goto LAB_70064311;
  }
  if (param_2 == 0) {
    LeaveCriticalSection(DAT_70067d24);
    iVar3 = -0x7ff8ffa9;
    goto LAB_70064311;
  }
  uStack_8 = 0xffffffff;
  iVar3 = FUN_70062690((int)piStack_20,*(int *)(param_2 + 8),(int *)&uStack_28);
  if (iVar3 == 0) {
    iVar3 = -0x7788ff6a;
  }
  else {
    if (*(int *)(param_2 + 4) == 1) {
      iStack_2c = 1;
    }
    else {
      iVar3 = FUN_70062690((int)piStack_20,*(int *)(param_2 + 4),&iStack_2c);
      if (iVar3 == 0) {
        iVar3 = -0x7788ff6a;
        goto LAB_700642b5;
      }
    }
    if ((*(uint *)(*(int *)(piStack_20[8] + 0x34) + 4) & 8) == 0) {
      SStack_24 = *(int *)(param_2 + 0x10) + 8;
      piVar6 = (int *)FUN_70057b90(SStack_24);
      if (piVar6 == (int *)0x0) {
        iVar3 = -0x7ff8fff2;
        goto LAB_700642b5;
      }
      *piVar6 = iStack_2c;
      piVar6[1] = uStack_28;
      uVar4 = *(uint *)(param_2 + 0x10);
      piVar7 = *(int **)(param_2 + 0xc);
      piVar8 = piVar6 + 2;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *piVar8 = *piVar7;
        piVar7 = piVar7 + 1;
        piVar8 = piVar8 + 1;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(char *)piVar8 = (char)*piVar7;
        piVar7 = (int *)((int)piVar7 + 1);
        piVar8 = (int *)((int)piVar8 + 1);
      }
      bVar1 = true;
    }
    else {
      piVar6 = *(int **)(param_2 + 0xc);
      SStack_24 = *(SIZE_T *)(param_2 + 0x10);
    }
    EnterCriticalSection(DAT_70067d18);
    iVar3 = -0x7788ff6a;
    uVar4 = FUN_70051860(piStack_20[8],uStack_28);
    if (uVar4 != 0) {
      iVar3 = FUN_700536f0(uVar4,piVar6,SStack_24,1,0);
      LeaveCriticalSection(DAT_70067d18);
    }
  }
LAB_700642b5:
  if ((bVar1) && (piVar6 != (int *)0x0)) {
    FUN_70057c00(piVar6);
  }
  LeaveCriticalSection(DAT_70067d24);
LAB_70064311:
  *unaff_FS_OFFSET = uStack_14;
  return iVar3;
}


