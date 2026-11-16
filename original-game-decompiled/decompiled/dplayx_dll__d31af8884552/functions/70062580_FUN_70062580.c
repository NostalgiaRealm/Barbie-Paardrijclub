
/* ==== FUN_70062580 @ 70062580 ==== 
 * signature: undefined4 __cdecl FUN_70062580(int param_1, int param_2)
 * body: 70062580-700625b7
 */

undefined4 __cdecl FUN_70062580(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if ((*(int *)(param_1 + 0x24) != 0) && (*(uint *)(param_1 + 0x2c) != 0)) {
    while (uVar2 < *(uint *)(param_1 + 0x2c)) {
      iVar1 = uVar2 * 8;
      uVar2 = uVar2 + 1;
      if (*(int *)(*(int *)(param_1 + 0x24) + iVar1) == param_2) {
        return 1;
      }
    }
  }
  return 0;
}


