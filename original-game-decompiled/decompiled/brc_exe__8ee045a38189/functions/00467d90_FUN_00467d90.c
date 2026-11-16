
/* ==== FUN_00467d90 @ 00467d90 ==== 
 * signature: undefined __thiscall FUN_00467d90(void * this, int param_1, int * param_2, int * param_3)
 * body: 00467d90-0046800b
 */

void __thiscall FUN_00467d90(void *this,int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  int iStack_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int iStack_c;
  int local_8;
  int local_4;
  
  local_20 = *(int *)(param_1 + 0xac);
  local_1c = *(int *)(param_1 + 0xb0);
  local_18 = *(int *)(param_1 + 0xb4);
  local_14 = *(int *)(param_1 + 0xb8);
  if (*(short *)((int)this + 0x82) != 0) {
    local_10 = *(int *)((int)this + 0xa8);
    iVar4 = *(int *)((int)this + 0xac);
    local_8 = *(int *)((int)this + 0xb0);
    local_4 = *(int *)((int)this + 0xb4);
    lVar7 = __ftol();
    iVar5 = *(int *)(param_1 + 0xac) - (int)lVar7;
    lVar7 = __ftol();
    iVar2 = *(int *)(param_1 + 0xb0) - (int)lVar7;
    iVar1 = local_10 + iVar5;
    iVar5 = local_8 + iVar5;
    iVar4 = iVar4 + iVar2;
    iVar2 = local_4 + iVar2;
    if ((((local_14 <= iVar4) || (local_18 <= iVar1)) || (iVar2 <= local_1c)) || (iVar5 <= local_20)
       ) goto joined_r0x00467fde;
    if (local_20 < iVar1) {
      local_20 = iVar1;
    }
    if (local_1c < iVar4) {
      local_1c = iVar4;
    }
    if (iVar5 <= local_18) {
      local_18 = iVar5;
    }
    if (iVar2 <= local_14) {
      local_14 = iVar2;
    }
  }
  (**(code **)(*(int *)this + 0x68))(&local_10);
  lVar7 = __ftol();
  iVar4 = *(int *)(param_1 + 0xac) - (int)lVar7;
  lVar7 = __ftol();
  iVar1 = local_14 + iVar4;
  iStack_c = iStack_c + iVar4;
  iVar4 = *(int *)(param_1 + 0xb0) - (int)lVar7;
  iVar2 = local_10 + iVar4;
  local_8 = local_8 + iVar4;
  param_3 = param_2;
  if (((local_20 < local_8) && (iStack_24 < iStack_c)) && ((iVar2 < local_18 && (iVar1 < local_1c)))
     ) {
    local_14 = iVar1;
    if (iVar1 < iStack_24) {
      local_14 = iStack_24;
    }
    local_10 = iVar2;
    if (iVar2 < local_20) {
      local_10 = local_20;
    }
    if (local_1c <= iStack_c) {
      iStack_c = local_1c;
    }
    if (local_18 <= local_8) {
      local_8 = local_18;
    }
    if (param_2 != (int *)0x0) {
      *param_2 = local_14;
      param_2[1] = local_10;
      param_2[2] = iStack_c;
      param_2[3] = local_8;
    }
    if (param_1 != 0) {
      (**(code **)((int)this + 0x74))(0,iVar1,iVar2,*(undefined4 *)(param_1 + 0xa0),param_1);
      return;
    }
    iVar4 = iVar1 - local_14;
    iVar5 = iVar2 - local_10;
    iVar6 = -(local_10 + iVar5);
    local_10 = local_10 + iVar6;
    iVar3 = -(local_14 + iVar4);
    local_14 = local_14 + iVar3;
    iStack_c = iStack_c + iVar3;
    local_8 = local_8 + iVar6;
    (**(code **)((int)this + 0x74))(&local_14,iVar1 - iVar4,iVar2 - iVar5,uRam000000a0,0);
    return;
  }
joined_r0x00467fde:
  if (param_3 != (int *)0x0) {
    *param_3 = 0;
    param_3[1] = 0;
    param_3[2] = 0;
    param_3[3] = 0;
  }
  return;
}


