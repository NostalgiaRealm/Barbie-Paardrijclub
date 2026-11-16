
/* ==== FUN_5001b470 @ 5001b470 ==== 
 * signature: undefined __cdecl FUN_5001b470(int param_1, int param_2)
 * body: 5001b470-5001b4d1
 */

void __cdecl FUN_5001b470(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  
  iVar1 = *(int *)(param_2 + 0xc);
  iVar2 = *(int *)(param_1 + 0x10);
  piVar3 = *(int **)(param_1 + 0x18);
  if (*(int **)(param_1 + 0x18) == (int *)0x0) {
    *(int *)(param_1 + 0x18) = param_2;
    return;
  }
  do {
    piVar6 = piVar3;
    iVar4 = FUN_5001aa60((float *)(piVar6[3] * 0x24 + *(int *)(param_1 + 0x10)),
                         (float *)(iVar1 * 0x24 + iVar2),1);
    if (iVar4 == 0) {
      return;
    }
    piVar5 = piVar6;
    if (-1 < iVar4) {
      piVar5 = piVar6 + 1;
    }
    piVar3 = (int *)*piVar5;
  } while ((int *)*piVar5 != (int *)0x0);
  *piVar5 = param_2;
  *(int **)(param_2 + 8) = piVar6;
  return;
}


