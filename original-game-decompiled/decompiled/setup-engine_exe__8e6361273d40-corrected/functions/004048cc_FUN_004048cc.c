
/* ==== FUN_004048cc @ 004048cc ==== 
 * signature: undefined __register FUN_004048cc(int * param_1, uint param_2, undefined4 param_3, VARIANTARG * param_4)
 * body: 004048cc-0040496b
 */

void FUN_004048cc(int *param_1,uint param_2,undefined4 param_3,VARIANTARG *param_4)

{
  int iVar1;
  int *piVar2;
  SAFEARRAY *pSVar3;
  SAFEARRAYBOUND *pSVar4;
  UINT UVar5;
  SAFEARRAYBOUND local_210 [64];
  UINT local_10;
  undefined4 local_c;
  int *local_8;
  
  local_c = param_3;
  local_8 = param_1;
  if (((param_2 & 1) == 0) || (0x7f < (int)param_2)) {
    FUN_004026d0(CONCAT31((int3)((uint)param_1 >> 8),0x12));
  }
  UVar5 = (int)(param_2 + 1) >> 1;
  if ((int)UVar5 < 0) {
    UVar5 = UVar5 + ((param_2 + 1 & 1) != 0);
  }
  local_10 = UVar5;
  if (-1 < (int)(UVar5 - 1)) {
    pSVar4 = local_210;
    piVar2 = local_8;
    do {
      iVar1 = *piVar2;
      pSVar4->lLbound = iVar1;
      pSVar4->cElements = (piVar2[1] - iVar1) + 1;
      piVar2 = piVar2 + 2;
      pSVar4 = pSVar4 + 1;
      UVar5 = UVar5 - 1;
    } while (UVar5 != 0);
  }
  pSVar3 = SafeArrayCreate((VARTYPE)local_c,local_10,local_210);
  if (pSVar3 == (SAFEARRAY *)0x0) {
    FUN_004026d0(0x12);
  }
  FUN_00403df4(param_4);
  (param_4->n1).n2.vt = (ushort)local_c | 0x2000;
  *(SAFEARRAY **)((int)&param_4->n1 + 8) = pSVar3;
  return;
}


