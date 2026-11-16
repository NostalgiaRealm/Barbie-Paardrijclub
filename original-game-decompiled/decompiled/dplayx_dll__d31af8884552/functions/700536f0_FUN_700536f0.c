
/* ==== FUN_700536f0 @ 700536f0 ==== 
 * signature: int __cdecl FUN_700536f0(int param_1, int * param_2, SIZE_T param_3, int param_4, uint param_5)
 * body: 700536f0-700538d9
 */

int __cdecl FUN_700536f0(int param_1,int *param_2,SIZE_T param_3,int param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int *local_8;
  int local_4;
  
  local_4 = 0;
  local_8 = (int *)0x0;
  iVar1 = *(int *)(param_1 + 0x3c);
  piVar3 = (int *)FUN_70057b90(0x14);
  if (piVar3 == (int *)0x0) {
    return -0x7ff8fff2;
  }
  if (param_4 == 0) {
    local_4 = FUN_700534a0(param_1,(int)param_2,(int *)&local_8,&param_3);
  }
  else {
    if ((param_5 & 0x60) == 0) {
      if ((*(uint *)(*(int *)(iVar1 + 0x34) + 4) & 8) == 0) {
        if (*(int *)(param_1 + 8) == *param_2) {
          FUN_70057c00(piVar3);
          return -0x7fffbffb;
        }
        param_3 = param_3 - 8;
      }
      local_8 = (int *)FUN_70057b90(param_3);
      if (local_8 == (int *)0x0) {
        FUN_70057c00(piVar3);
        return -0x7ff8fff2;
      }
      piVar5 = param_2;
      if ((*(uint *)(*(int *)(iVar1 + 0x34) + 4) & 8) == 0) {
        piVar5 = param_2 + 2;
      }
      piVar6 = local_8;
      for (uVar4 = param_3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *piVar6 = *piVar5;
        piVar5 = piVar5 + 1;
        piVar6 = piVar6 + 1;
      }
      for (uVar4 = param_3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(char *)piVar6 = (char)*piVar5;
        piVar5 = (int *)((int)piVar5 + 1);
        piVar6 = (int *)((int)piVar6 + 1);
      }
      if ((*(uint *)(*(int *)(iVar1 + 0x34) + 4) & 8) == 0) {
        piVar3[2] = *param_2;
      }
      else {
        piVar3[2] = -1;
      }
      goto LAB_7005385e;
    }
    local_4 = FUN_70053240(param_1,param_2,&local_8,&param_3,param_5);
  }
  if (local_4 < 0) {
    FUN_70057c00(piVar3);
    return 0;
  }
  piVar3[2] = 0;
LAB_7005385e:
  piVar3[3] = *(int *)(param_1 + 8);
  piVar3[4] = 0;
  *piVar3 = (int)local_8;
  piVar3[1] = param_3;
  if (*piVar3 == 0) {
    FUN_70057c00(piVar3);
    return -0x7fffbffb;
  }
  *(int *)(iVar1 + 0x3c) = *(int *)(iVar1 + 0x3c) + 1;
  iVar2 = *(int *)(iVar1 + 0x38);
  if (iVar2 == 0) {
    *(int **)(iVar1 + 0x38) = piVar3;
  }
  else {
    iVar1 = *(int *)(iVar2 + 0x10);
    while (iVar1 != 0) {
      iVar2 = *(int *)(iVar2 + 0x10);
      iVar1 = *(int *)(iVar2 + 0x10);
    }
    *(int **)(iVar2 + 0x10) = piVar3;
  }
  if (*(HANDLE *)(param_1 + 0x4c) != (HANDLE)0x0) {
    SetEvent(*(HANDLE *)(param_1 + 0x4c));
  }
  return local_4;
}


