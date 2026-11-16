
/* ==== FUN_500145c0 @ 500145c0 ==== 
 * signature: undefined __cdecl FUN_500145c0(int * param_1, int param_2)
 * body: 500145c0-5001461e
 */

void __cdecl FUN_500145c0(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *param_1) {
    do {
      if (*(int *)(param_1[2] + iVar3 * 4) == param_2) {
        iVar3 = iVar3 + 1;
        if (iVar3 < *param_1) {
          iVar2 = iVar3 * 4;
          do {
            iVar3 = iVar3 + 1;
            puVar1 = (undefined4 *)(param_1[2] + iVar2);
            iVar2 = iVar2 + 4;
            puVar1[-1] = *puVar1;
          } while (iVar3 < *param_1);
        }
        *param_1 = *param_1 + -1;
        if (*param_1 == 0) {
          FUN_50010ea0(param_1[2]);
          param_1[1] = 0;
          param_1[2] = 0;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *param_1);
  }
  return;
}


