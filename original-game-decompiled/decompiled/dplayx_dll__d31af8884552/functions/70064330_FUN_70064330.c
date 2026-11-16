
/* ==== FUN_70064330 @ 70064330 ==== 
 * signature: int __stdcall FUN_70064330(int param_1, int param_2)
 * body: 70064330-70064355
 */

int FUN_70064330(int param_1,int param_2)

{
  bool bVar1;
  BOOL BVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *unaff_FS_OFFSET;
  uint uStack_2c;
  SIZE_T SStack_28;
  uint uStack_24;
  int *piStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_70066a10;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &uStack_14;
  puStack_1c = &stack0xffffffb8;
  piVar7 = (int *)0x0;
  bVar1 = false;
  EnterCriticalSection(DAT_70067d24);
  uStack_8 = 0;
  piStack_20 = *(int **)(param_1 + 4);
  BVar2 = IsBadWritePtr(piStack_20,0x34);
  if ((BVar2 != 0) || (*piStack_20 != 0x34)) {
    LeaveCriticalSection(DAT_70067d24);
    iVar3 = -0x7788ff7e;
    goto LAB_700645d8;
  }
  if (param_2 == 0) {
    LeaveCriticalSection(DAT_70067d24);
    iVar3 = -0x7ff8ffa9;
    goto LAB_700645d8;
  }
  uStack_8 = 0xffffffff;
  if (*(int *)(param_2 + 0xc) == 0) {
    uStack_24 = 0;
LAB_700643c6:
    if (*(int *)(param_2 + 8) == 1) {
      uStack_2c = 1;
    }
    else {
      iVar3 = FUN_70062690((int)piStack_20,*(int *)(param_2 + 8),(int *)&uStack_2c);
      if (iVar3 == 0) goto LAB_7006457b;
    }
    uVar4 = FUN_700448b0(*(short **)(*(int *)(param_2 + 0x14) + 8));
    SStack_28 = uVar4 * 2 + 0x18;
    piVar7 = (int *)FUN_70057b90(SStack_28);
    if (piVar7 == (int *)0x0) {
      iVar3 = -0x7ff8fff2;
    }
    else {
      *piVar7 = 0x79616c70;
      piVar7[1] = 0x7002d;
      piVar7[2] = uStack_2c;
      piVar7[3] = uStack_24;
      piVar7[4] = *(int *)(*(int *)(param_2 + 0x14) + 4);
      piVar7[5] = 0x18;
      piVar5 = *(int **)(*(int *)(param_2 + 0x14) + 8);
      piVar8 = piVar7 + 6;
      for (uVar6 = (uVar4 & 0x7fffffff) >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
        *piVar8 = *piVar5;
        piVar5 = piVar5 + 1;
        piVar8 = piVar8 + 1;
      }
      for (uVar4 = uVar4 * 2 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(char *)piVar8 = (char)*piVar5;
        piVar5 = (int *)((int)piVar5 + 1);
        piVar8 = (int *)((int)piVar8 + 1);
      }
      EnterCriticalSection(DAT_70067d18);
      piVar5 = (int *)FUN_70051860(piStack_20[8],uStack_2c);
      if ((((piVar5 == (int *)0x0) || (piVar5 == (int *)0xffffffff)) ||
          (BVar2 = IsBadWritePtr(piVar5,100), BVar2 != 0)) || (*piVar5 != 100)) {
LAB_7006456f:
        LeaveCriticalSection(DAT_70067d18);
        goto LAB_7006457b;
      }
      piVar5 = (int *)FUN_70051860(piStack_20[8],uStack_24);
      if (((piVar5 == (int *)0x0) || (piVar5 == (int *)0xffffffff)) ||
         ((BVar2 = IsBadWritePtr(piVar5,100), BVar2 != 0 || (*piVar5 != 100)))) {
        piVar5 = (int *)FUN_70051830(piStack_20[8],uStack_24);
        if (((piVar5 == (int *)0x0) || (BVar2 = IsBadWritePtr(piVar5,0x60), BVar2 != 0)) ||
           (*piVar5 != 0x60)) goto LAB_7006456f;
        bVar1 = true;
      }
      if (bVar1) {
        iVar3 = FUN_700538e0(piStack_20[8],(int)piVar5,piVar7,SStack_28,0,0);
      }
      else {
        iVar3 = FUN_700536f0((int)piVar5,piVar7,SStack_28,0,0);
      }
      LeaveCriticalSection(DAT_70067d18);
    }
  }
  else {
    iVar3 = FUN_70062690((int)piStack_20,*(int *)(param_2 + 0xc),(int *)&uStack_24);
    if (iVar3 != 0) goto LAB_700643c6;
LAB_7006457b:
    iVar3 = -0x7788ff6a;
  }
  if (piVar7 != (int *)0x0) {
    FUN_70057c00(piVar7);
  }
  LeaveCriticalSection(DAT_70067d24);
LAB_700645d8:
  *unaff_FS_OFFSET = uStack_14;
  return iVar3;
}


