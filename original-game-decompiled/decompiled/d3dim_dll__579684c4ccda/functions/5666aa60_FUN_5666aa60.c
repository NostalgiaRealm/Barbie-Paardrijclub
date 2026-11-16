
/* ==== FUN_5666aa60 @ 5666aa60 ==== 
 * signature: undefined __cdecl FUN_5666aa60(int param_1, int param_2, undefined4 param_3)
 * body: 5666aa60-5666aa89
 */

void __cdecl FUN_5666aa60(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if ((iVar1 != 0) && (iVar1 != 0)) {
    while (*(int *)(iVar1 + 0x10) != param_2) {
      iVar1 = *(int *)(iVar1 + 4);
      if (iVar1 == 0) {
        return;
      }
    }
    *(undefined4 *)(iVar1 + 0x18) = param_3;
  }
  return;
}


