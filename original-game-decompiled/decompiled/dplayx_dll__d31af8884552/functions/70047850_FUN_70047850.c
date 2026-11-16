
/* ==== FUN_70047850 @ 70047850 ==== 
 * signature: uint __cdecl FUN_70047850(int param_1, uint * param_2, uint param_3, int param_4)
 * body: 70047850-700479b2
 */

uint __cdecl FUN_70047850(int param_1,uint *param_2,uint param_3,int param_4)

{
  undefined1 *puVar1;
  BOOL BVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  undefined4 *unaff_FS_OFFSET;
  uint local_50 [11];
  int local_24;
  uint local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_70066110;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffa4;
  local_8 = 0;
  puVar1 = &stack0xffffffa4;
  if (((param_2 == (uint *)0x0) ||
      (BVar2 = IsBadWritePtr(param_2,0x28), puVar1 = local_1c, BVar2 != 0)) || (*param_2 != 0x28)) {
    local_1c = puVar1;
    if (((param_2 == (uint *)0x0) || (BVar2 = IsBadWritePtr(param_2,0x18), BVar2 != 0)) ||
       (*param_2 != 0x18)) {
      local_20 = 0x80070057;
      goto LAB_700479c8;
    }
    local_24 = 1;
    EnterCriticalSection(DAT_70067d18);
    puVar6 = local_50;
    for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    uVar5 = *param_2;
    puVar6 = param_2;
    puVar7 = local_50;
    for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(char *)puVar7 = (char)*puVar6;
      puVar6 = (uint *)((int)puVar6 + 1);
      puVar7 = (uint *)((int)puVar7 + 1);
    }
    local_50[0] = 0x28;
    LeaveCriticalSection(DAT_70067d18);
  }
  else {
    local_24 = 0;
  }
  local_8 = 0xffffffff;
  uVar5 = param_2[1];
  local_50[1] = 0;
  if (local_24 == 0) {
    if (param_4 == 0) {
      local_20 = FUN_7004b3b0(param_1,(int *)param_2,uVar5);
    }
    else {
      local_20 = FUN_7004b7b0(param_1,param_3,(int *)param_2,uVar5);
    }
  }
  else {
    if (param_4 == 0) {
      local_20 = FUN_7004b3b0(param_1,(int *)local_50,uVar5);
    }
    else {
      local_20 = FUN_7004b7b0(param_1,param_3,(int *)local_50,uVar5);
    }
    if (-1 < (int)local_20) {
      EnterCriticalSection(DAT_70067d18);
      uVar5 = *param_2;
      puVar6 = local_50;
      for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *param_2 = *puVar6;
        puVar6 = puVar6 + 1;
        param_2 = param_2 + 1;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(char *)param_2 = (char)*puVar6;
        puVar6 = (uint *)((int)puVar6 + 1);
        param_2 = (uint *)((int)param_2 + 1);
      }
      LeaveCriticalSection(DAT_70067d18);
    }
  }
LAB_700479c8:
  *unaff_FS_OFFSET = local_14;
  return local_20;
}


