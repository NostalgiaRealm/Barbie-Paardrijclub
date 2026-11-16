
/* ==== FUN_5666a0a0 @ 5666a0a0 ==== 
 * signature: undefined4 __cdecl FUN_5666a0a0(int param_1, int param_2)
 * body: 5666a0a0-5666a0ce
 */

undefined4 __cdecl FUN_5666a0a0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0;
  iVar2 = *(int *)(param_1 + 0x1c);
  if (iVar2 != 0) {
    if (iVar2 == 0) {
      return 0;
    }
    while (*(int *)(iVar2 + 0x10) != param_2) {
      iVar2 = *(int *)(iVar2 + 4);
      if (iVar2 == 0) {
        return uVar1;
      }
    }
    uVar1 = *(undefined4 *)(iVar2 + 0x18);
  }
  return uVar1;
}


