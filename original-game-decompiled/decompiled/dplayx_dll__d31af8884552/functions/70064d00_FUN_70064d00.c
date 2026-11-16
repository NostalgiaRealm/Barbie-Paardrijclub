
/* ==== FUN_70064d00 @ 70064d00 ==== 
 * signature: int __stdcall FUN_70064d00(int param_1, int param_2)
 * body: 70064d00-70064f69
 */

int FUN_70064d00(int param_1,int param_2)

{
  undefined4 *puVar1;
  BOOL BVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *unaff_FS_OFFSET;
  int local_60 [12];
  uint local_30;
  uint local_2c;
  SIZE_T local_28;
  int *local_24;
  int *local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_70066a60;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff94;
  iVar6 = 0;
  local_24 = (int *)0x0;
  local_20 = (int *)0x0;
  EnterCriticalSection(DAT_70067d24);
  local_8 = 0;
  local_24 = *(int **)(param_1 + 4);
  BVar2 = IsBadWritePtr(local_24,0x34);
  if ((BVar2 != 0) || (*local_24 != 0x34)) {
    LeaveCriticalSection(DAT_70067d24);
    iVar6 = -0x7788ff7e;
    goto LAB_70064f8b;
  }
  if (param_2 == 0) {
    LeaveCriticalSection(DAT_70067d24);
    iVar6 = -0x7ff8ffa9;
    goto LAB_70064f8b;
  }
  local_8 = 0xffffffff;
  piVar7 = *(int **)(param_2 + 0xc);
  piVar8 = local_60;
  for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *piVar8 = *piVar7;
    piVar7 = piVar7 + 1;
    piVar8 = piVar8 + 1;
  }
  iVar5 = local_24[8];
  iVar3 = FUN_70062690((int)local_24,*(int *)(param_2 + 4),(int *)&local_30);
  if (iVar3 == 0) {
    LeaveCriticalSection(DAT_70067d24);
    iVar6 = -0x7788ff65;
    goto LAB_70064f8b;
  }
  EnterCriticalSection(DAT_70067d18);
  iVar3 = FUN_70062690((int)local_24,*(int *)(param_2 + 8),(int *)&local_2c);
  if (((iVar3 == 0) || (uVar4 = FUN_70051860(iVar5,local_2c), uVar4 == 0)) ||
     ((*(uint *)(uVar4 + 4) & 8) == 0)) {
LAB_70064e67:
    local_60[1] = local_60[1] & 0xfffffffdU | 1;
    uVar4 = FUN_70051830(iVar5,local_30);
    if (uVar4 != 0) {
      iVar5 = FUN_70048c60(*(undefined4 *)(uVar4 + 0x4c),*(undefined4 *)(*(int *)(iVar5 + 0x1c) + 8)
                          );
      if (iVar5 != 0) {
        iVar5 = *(int *)(iVar5 + 8);
        puVar1 = *(undefined4 **)(uVar4 + 0x48);
        do {
          if ((iVar5 == 0) || (puVar1 == (undefined4 *)0x0)) goto LAB_70064f24;
          iVar3 = puVar1[1];
          if (((*(uint *)(iVar3 + 4) & 8) != 0) && (*(uint *)(iVar3 + 8) != local_2c)) {
            iVar6 = FUN_70064c20(&local_20,&local_28,local_60,iVar3);
            if (iVar6 < 0) goto LAB_70064f24;
            iVar6 = FUN_700536f0(puVar1[1],local_20,local_28,0,0);
            if (local_20 != (int *)0x0) {
              FUN_70057c00(local_20);
            }
            local_20 = (int *)0x0;
            iVar5 = iVar5 + -1;
          }
          puVar1 = (undefined4 *)*puVar1;
        } while( true );
      }
      iVar6 = -0x7fff0001;
      goto LAB_70064f8b;
    }
  }
  else {
    local_60[1] = local_60[1] | 2;
    iVar6 = FUN_70064c20(&local_20,&local_28,local_60,uVar4);
    if (-1 < iVar6) {
      iVar6 = FUN_700536f0(uVar4,local_20,local_28,0,0);
      FUN_70057c00(local_20);
      local_20 = (int *)0x0;
      goto LAB_70064e67;
    }
  }
LAB_70064f24:
  if (local_20 != (int *)0x0) {
    FUN_70057c00(local_20);
  }
  LeaveCriticalSection(DAT_70067d18);
  LeaveCriticalSection(DAT_70067d24);
LAB_70064f8b:
  *unaff_FS_OFFSET = local_14;
  return iVar6;
}


