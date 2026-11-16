
/* ==== FUN_baabcd60 @ baabcd60 ==== 
 * signature: int __stdcall FUN_baabcd60(undefined4 * param_1)
 * body: baabcd60-baabce3f
 */

int FUN_baabcd60(undefined4 *param_1)

{
  LPVOID pvVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  
  pvVar1 = (LPVOID)param_1[1];
  piVar2 = *(int **)((int)pvVar1 + 4);
  iVar3 = piVar2[2];
  *piVar2 = *piVar2 + -1;
  *(int *)((int)pvVar1 + 0xc) = *(int *)((int)pvVar1 + 0xc) + -1;
  iVar7 = param_1[3] + -1;
  param_1[3] = iVar7;
  iVar4 = *piVar2;
  uVar8 = *(uint *)((int)pvVar1 + 0xc) & 0x7fffffff;
  bVar6 = false;
  if (iVar7 == 0) {
    FUN_baabce40(iVar3,(int)param_1);
    *param_1 = 0;
    param_1[1] = 0;
    FUN_baac8b80(param_1);
  }
  if ((uVar8 == 0) && ((*(uint *)((int)pvVar1 + 0xc) & 0x80000000) != 0)) {
    bVar6 = true;
  }
  bVar5 = false;
  if (iVar4 == 0) {
    bVar5 = true;
    FUN_baac8b80((LPVOID)piVar2[6]);
    piVar2[6] = 0;
    if (!bVar6) {
      FUN_baac8b80(piVar2 + -7);
    }
  }
  else if ((uVar8 == 0) && (!bVar6)) {
    bVar5 = true;
  }
  if (bVar5) {
    *(undefined4 *)((int)pvVar1 + 4) = 0;
    FUN_baac8b80(pvVar1);
  }
  return iVar7;
}


