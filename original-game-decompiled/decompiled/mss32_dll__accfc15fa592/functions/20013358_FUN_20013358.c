
/* ==== FUN_20013358 @ 20013358 ==== 
 * signature: undefined __stdcall FUN_20013358(int param_1, int param_2, int param_3)
 * body: 20013358-2001335f
 */

void FUN_20013358(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_1 != 0) {
    *(int *)(param_1 + 0x94 + param_2 * 4) = param_3 + -1;
    iVar1 = *(int *)(param_1 + 4) + param_3 * 4;
    if ((*(int *)(*(int *)(param_1 + 4) + 0x14 + param_3 * 4) == 1) &&
       (*(int *)(iVar1 + 0x54) != param_1)) {
      *(int *)(iVar1 + 0x54) = param_1;
    }
  }
  return;
}


