
/* ==== FUN_20021510 @ 20021510 ==== 
 * signature: undefined __fastcall FUN_20021510(uint * param_1, int param_2)
 * body: 20021510-20021592
 */

void __fastcall FUN_20021510(uint *param_1,int param_2)

{
  double *pdVar1;
  double dVar2;
  double dVar3;
  ulonglong local_8;
  
  local_8 = (ulonglong)*(uint *)(param_2 + 0x14);
  dVar2 = (double)local_8;
  pdVar1 = (double *)(param_1 + 1);
  local_8 = (ulonglong)*(uint *)(param_2 + 0x61c);
  dVar3 = (double)local_8;
  local_8 = (ulonglong)*param_1;
  *pdVar1 = dVar3 * dVar2 + *pdVar1;
  dVar2 = *(double *)(param_1 + 1);
  while ((double)local_8 <= dVar2) {
    param_1[3] = param_1[3] + 1;
    param_1[4] = param_1[4] + 1;
    *pdVar1 = *pdVar1 - (double)local_8;
    dVar2 = *pdVar1;
  }
  return;
}


