
/* ==== FUN_baaa5930 @ baaa5930 ==== 
 * signature: undefined __cdecl FUN_baaa5930(int param_1, int * param_2)
 * body: baaa5930-baaa5975
 */

void __cdecl FUN_baaa5930(int param_1,int *param_2)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 4);
    *(int **)(iVar1 + 4) = param_2;
    *(int *)(iVar1 + 0x40) = param_2[0x5c];
    *(int *)(iVar1 + 0x34) = param_2[0xff];
    *param_2 = *param_2 + *(int *)(iVar1 + 0x10);
    return;
  }
  FUN_baaa4500((int)param_2,&DAT_baada900);
  return;
}


