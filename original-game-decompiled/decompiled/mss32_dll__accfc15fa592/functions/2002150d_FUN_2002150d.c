
/* ==== FUN_2002150d @ 2002150d ==== 
 * signature: undefined __fastcall FUN_2002150d(uint * param_1, int param_2)
 * body: 2002150d-2002150f
 */

void __fastcall FUN_2002150d(uint *param_1,int param_2)

{
  double *pdVar1;
  double dVar2;
  double dVar3;
  ulonglong uStack_8;
  
  uStack_8 = (ulonglong)*(uint *)(param_2 + 0x14);
  dVar2 = (double)uStack_8;
  pdVar1 = (double *)(param_1 + 1);
  uStack_8 = (ulonglong)*(uint *)(param_2 + 0x61c);
  dVar3 = (double)uStack_8;
  uStack_8 = (ulonglong)*param_1;
  *pdVar1 = dVar3 * dVar2 + *pdVar1;
  dVar2 = *(double *)(param_1 + 1);
  while ((double)uStack_8 <= dVar2) {
    param_1[3] = param_1[3] + 1;
    param_1[4] = param_1[4] + 1;
    *pdVar1 = *pdVar1 - (double)uStack_8;
    dVar2 = *pdVar1;
  }
  return;
}


