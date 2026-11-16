
/* ==== FUN_0044ece0 @ 0044ece0 ==== 
 * signature: int __thiscall FUN_0044ece0(void * this, HDC param_1, int * param_2, short param_3, uint param_4, uint param_5)
 * body: 0044ece0-0044eea7
 */

int __thiscall
FUN_0044ece0(void *this,HDC param_1,int *param_2,short param_3,uint param_4,uint param_5)

{
  short sVar1;
  double dVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  ulonglong local_10;
  tagSIZE local_8;
  
  iVar3 = GetDeviceCaps(param_1,0x70);
  iVar4 = GetDeviceCaps(param_1,0x71);
  if (param_1 == (HDC)0x0) {
    return -1;
  }
  GetTextExtentPoint32A(param_1,s_AaBbCcDdEeFfGgHhIiJjKkLlMmNnOoPp_008070bc,0x3e,&local_8);
  *(LONG *)((int)this + 0x170) = local_8.cy;
  sVar1 = *(short *)((int)this + 0x170);
  iVar5 = GetDeviceCaps(param_1,8);
  iVar7 = (int)(short)((sVar1 + 0xe) * 2);
  iVar5 = iVar5 + iVar3 * -2;
  iVar6 = GetDeviceCaps(param_1,10);
  iVar6 = (iVar6 - iVar7) + iVar4 * -2;
  GetDeviceCaps(param_1,0x58);
  GetDeviceCaps(param_1,0x5a);
  if (param_3 != 1) {
    if (param_3 != 3) {
      param_2[1] = 0;
      *param_2 = 0;
      param_2[3] = iVar6;
      param_2[2] = iVar5;
      return iVar7;
    }
    iVar3 = param_2[1];
    iVar4 = *param_2;
    param_2[1] = 0;
    *param_2 = 0;
    param_2[3] = iVar3 * param_5;
    param_2[2] = iVar4 * param_4;
    return iVar7;
  }
  local_10 = (ulonglong)param_4;
  dVar2 = (double)local_10;
  local_10 = (ulonglong)param_5;
  local_8 = (tagSIZE)(double)iVar6;
  if ((double)iVar5 / (double)local_8 < dVar2 / (double)local_10) {
    *param_2 = iVar3;
    param_2[2] = iVar3 + iVar5;
    lVar8 = __ftol();
    iVar4 = (iVar6 - (int)lVar8) / 2 + iVar4;
    param_2[1] = iVar4;
    param_2[3] = iVar4 + (int)lVar8;
    return iVar7;
  }
  param_2[1] = iVar4;
  param_2[3] = iVar4 + iVar6;
  lVar8 = __ftol();
  iVar3 = iVar3 + (iVar5 - (int)lVar8) / 2;
  *param_2 = iVar3;
  param_2[2] = iVar3 + (int)lVar8;
  return iVar7;
}


