
/* ==== FUN_beb00d40 @ beb00d40 ==== 
 * signature: int __thiscall FUN_beb00d40(void * this, int param_1, int * param_2, undefined4 param_3, int param_4)
 * body: beb00d40-beb00eb2
 */

int __thiscall FUN_beb00d40(void *this,int param_1,int *param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  int local_10;
  int local_c;
  uint local_8;
  int local_4;
  
  local_8 = *(uint *)(param_1 + 0x30);
  uVar5 = *(uint *)(param_1 + 0x28) & 0x1f;
  iVar6 = *(int *)((int)this + 4);
  if ((*(uint *)(iVar6 + 0x10) & 2) != 0) {
    uVar5 = uVar5 | 0x20;
  }
  if (local_8 == 0) {
    local_8 = 1;
  }
  local_c = 0;
  uVar7 = __aulldiv(0,local_8,*(int *)(iVar6 + 0x14) << 0x10,0);
  uVar1 = (uint)uVar7;
  uVar4 = (int)(uVar1 - 0x10000) >> 0x1f;
  uVar2 = uVar1 - 0x10000 ^ uVar4;
  if (uVar2 != uVar4 && -1 < (int)(uVar2 - uVar4)) {
    uVar2 = uVar1 >> 0x10;
    *(uint *)(param_1 + 0x5c) = uVar1 << 0x10;
    *(uint *)(param_1 + 100) = uVar2;
    *(uint *)(param_1 + 0x60) = uVar2;
    *(uint *)(param_1 + 100) = uVar2 + 1;
    if ((*(uint *)(param_1 + 0x28) & 2) != 0) {
      *(uint *)(param_1 + 0x60) = uVar2 * 2;
      *(uint *)(param_1 + 100) = (uVar2 + 1) * 2;
    }
    if ((*(uint *)(param_1 + 0x28) & 1) != 0) {
      *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) * 2;
      *(int *)(param_1 + 100) = *(int *)(param_1 + 100) * 2;
    }
    uVar5 = uVar5 | 0x40;
  }
  if ((*(int *)(param_1 + 0x38) != 0xffff) || (*(int *)(param_1 + 0x3c) != 0xffff)) {
    uVar5 = uVar5 | 0x80;
  }
  local_c = *(int *)(param_1 + 8) + *(int *)(param_1 + 0xc);
  local_4 = *param_2 + *(int *)(param_1 + 0xc);
  if ((*(uint *)(iVar6 + 0x10) & 1) == 0) {
    iVar6 = *(int *)((int)this + 0x10) + param_4 * 4;
  }
  else {
    iVar6 = *(int *)((int)this + 0x10) + param_4 * 2;
  }
  if ((*(uint *)(param_1 + 0x28) & 0x100) != 0) {
    param_3 = 0x7fffffff;
  }
  local_10 = iVar6;
  iVar3 = (*(code *)(&PTR_FUN_beb0d048)[uVar5])
                    (param_1,param_3,local_c,&local_10,*(undefined4 *)((int)this + 0x18),&local_4);
  if (iVar3 != 0) {
    local_4 = local_c;
  }
  *param_2 = local_4 - *(int *)(param_1 + 0xc);
  *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) + 1;
  if ((uVar5 & 0x20) == 0) {
    return local_10 - iVar6 >> 2;
  }
  return (local_10 - iVar6 >> 2) - (local_10 - iVar6 >> 0x1f) >> 1;
}


