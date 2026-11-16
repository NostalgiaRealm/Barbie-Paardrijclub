
/* ==== FUN_00495f70 @ 00495f70 ==== 
 * signature: undefined4 __thiscall FUN_00495f70(void * this, int * param_1, int * param_2)
 * body: 00495f70-004960b2
 */

undefined4 __thiscall FUN_00495f70(void *this,int *param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  undefined2 local_2;
  
  iVar2 = *(int *)((int)this + 8);
  lVar7 = __ftol();
  iVar6 = *(int *)(iVar2 + 0xac) - (int)lVar7;
  lVar7 = __ftol();
  iVar4 = *(int *)(iVar2 + 0xb0) - (int)lVar7;
  iVar2 = *param_1 + iVar6;
  iVar5 = param_1[1] + iVar4;
  *param_1 = iVar2;
  param_1[1] = iVar5;
  iVar6 = param_1[2] + iVar6;
  param_1[2] = iVar6;
  iVar4 = param_1[3] + iVar4;
  param_1[3] = iVar4;
  if ((((param_2[1] < iVar4) && (iVar4 = *param_2, iVar4 < iVar6)) && (iVar5 < param_2[3])) &&
     (iVar2 < param_2[2])) {
    if (iVar2 < iVar4) {
      iVar2 = iVar4;
    }
    *param_1 = iVar2;
    iVar2 = param_2[1];
    if (param_2[1] <= iVar5) {
      iVar2 = iVar5;
    }
    param_1[1] = iVar2;
    iVar2 = param_2[2];
    if (iVar6 < param_2[2]) {
      iVar2 = iVar6;
    }
    param_1[2] = iVar2;
    iVar2 = param_2[3];
    if (param_1[3] < param_2[3]) {
      iVar2 = param_1[3];
    }
    param_1[3] = iVar2;
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    local_8 = (undefined2)*param_1;
    local_4 = (undefined2)param_1[2];
    local_6 = (undefined2)param_1[1];
    local_2 = (undefined2)param_1[3];
    (**(code **)(*(int *)((int)this + *(short *)((int)this + 0x1a) * 0xc + 0x20) + 8))(&local_8);
    uVar3 = extraout_var;
    if ((short)param_2 != 0) {
      local_6 = (undefined2)param_1[3];
      local_8 = (undefined2)param_1[2];
      (**(code **)(*(int *)((int)this + *(short *)((int)this + 0x18) * 0xc + 0x20) + 8))
                (&stack0xfffffff4);
      uVar3 = extraout_var_00;
    }
    return CONCAT22(uVar3,1);
  }
  return 0;
}


