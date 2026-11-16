
/* ==== FUN_54446e50 @ 54446e50 ==== 
 * signature: uint __cdecl FUN_54446e50(int param_1, undefined4 param_2, int param_3)
 * body: 54446e50-54446ec8
 */

uint __cdecl FUN_54446e50(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  uint local_4;
  
  piVar2 = FUN_54446ed0(param_1,&local_4,param_2);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  piVar2[3] = param_3;
  iVar1 = *(int *)(param_1 + (local_4 % 0xfb) * 4);
  piVar2[1] = iVar1;
  if (iVar1 != 0) {
    **(int **)(param_1 + (local_4 % 0xfb) * 4) = (int)(piVar2 + 1);
  }
  *(int **)(param_1 + (local_4 % 0xfb) * 4) = piVar2;
  *piVar2 = param_1 + (local_4 % 0xfb) * 4;
  return local_4;
}


