
/* ==== FUN_50020e30 @ 50020e30 ==== 
 * signature: undefined __stdcall FUN_50020e30(int param_1, int param_2)
 * body: 50020e30-50020e5d
 */

void FUN_50020e30(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 != 0) {
    if (0 < param_1) {
      piVar2 = (int *)(param_2 + 8);
      do {
        iVar1 = *piVar2;
        piVar2 = piVar2 + 0x10;
        FUN_50010ea0(iVar1);
        param_1 = param_1 + -1;
      } while (param_1 != 0);
    }
    FUN_50010ea0(param_2);
  }
  return;
}


