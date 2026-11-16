
/* ==== FUN_004960c0 @ 004960c0 ==== 
 * signature: uint __thiscall FUN_004960c0(void * this, int param_1, int * param_2, int * param_3)
 * body: 004960c0-00496196
 */

uint __thiscall FUN_004960c0(void *this,int param_1,int *param_2,int *param_3)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  
  iVar4 = *(int *)((int)this + 8);
  lVar7 = __ftol();
  iVar6 = *(int *)(iVar4 + 0xac) - (int)lVar7;
  lVar7 = __ftol();
  iVar5 = *(int *)(iVar4 + 0xb0) - (int)lVar7;
  iVar3 = param_2[1] + iVar5;
  param_2[1] = iVar3;
  iVar4 = *param_2 + iVar6;
  iVar5 = param_2[3] + iVar5;
  iVar6 = param_2[2] + iVar6;
  param_2[3] = iVar5;
  *param_2 = iVar4;
  param_2[2] = iVar6;
  if ((((param_3[1] < iVar5) && (iVar1 = *param_3, iVar1 < iVar6)) && (iVar3 < param_3[3])) &&
     (iVar4 < param_3[2])) {
    if (iVar4 < iVar1) {
      iVar4 = iVar1;
    }
    *param_2 = iVar4;
    iVar4 = param_3[1];
    if (param_3[1] <= iVar3) {
      iVar4 = iVar3;
    }
    param_2[1] = iVar4;
    iVar4 = param_3[2];
    if (iVar6 < param_3[2]) {
      iVar4 = iVar6;
    }
    param_2[2] = iVar4;
    iVar4 = param_3[3];
    if (iVar5 < param_3[3]) {
      iVar4 = iVar5;
    }
    param_2[3] = iVar4;
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if (bVar2) {
    *(int *)(param_1 + 0x98) = *param_2;
    *(int *)(param_1 + 0x9c) = param_2[1];
    *(int *)(param_1 + 0xa0) = param_2[2];
    iVar4 = param_2[3];
    *(int *)(param_1 + 0xa4) = iVar4;
    return CONCAT22((short)((uint)iVar4 >> 0x10),1);
  }
  return (uint)param_2 & 0xffff0000;
}


