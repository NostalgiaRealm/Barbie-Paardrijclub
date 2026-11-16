
/* ==== FUN_beb0b250 @ beb0b250 ==== 
 * signature: undefined __thiscall FUN_beb0b250(void * this, int param_1, int * param_2)
 * body: beb0b250-beb0b2f2
 */

void __thiscall FUN_beb0b250(void *this,int param_1,int *param_2)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int local_4;
  
  *param_2 = 0x7fffffff;
  if (*(int *)((int)this + 4) != 0) {
    local_4 = 0;
    iVar3 = *(int *)((int)this + 0x14) + -1;
    iVar4 = 0;
    do {
      if (*(int *)((int)this + 4) <= local_4) break;
      iVar3 = iVar3 + 1;
      if (iVar3 == *(int *)((int)this + 4)) {
        iVar3 = 0;
      }
      bVar2 = false;
      iVar4 = *(int *)(*(int *)((int)this + 8) + iVar3 * 8);
      iVar1 = *(int *)((int)this + 0x10);
      if (param_1 < iVar1) {
        if (iVar4 < iVar1) goto joined_r0xbeb0b2bd;
LAB_beb0b2bf:
        FUN_beb0b330(*(HANDLE *)(*(int *)((int)this + 8) + 4 + iVar3 * 8));
        bVar2 = true;
      }
      else if (iVar1 <= iVar4) {
joined_r0xbeb0b2bd:
        if (iVar4 < param_1) goto LAB_beb0b2bf;
      }
      local_4 = local_4 + 1;
    } while (bVar2);
    *(int *)((int)this + 0x14) = iVar3;
    *(int *)((int)this + 0x10) = param_1;
    if (iVar4 < param_1) {
      iVar4 = (iVar4 - param_1) + *(int *)((int)this + 0xc);
    }
    else {
      iVar4 = iVar4 - param_1;
    }
    *param_2 = iVar4;
  }
  return;
}


