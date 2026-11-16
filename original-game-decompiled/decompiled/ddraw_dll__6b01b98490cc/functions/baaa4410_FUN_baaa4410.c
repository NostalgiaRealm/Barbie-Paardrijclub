
/* ==== FUN_baaa4410 @ baaa4410 ==== 
 * signature: undefined __cdecl FUN_baaa4410(int param_1)
 * body: baaa4410-baaa443e
 */

void __cdecl FUN_baaa4410(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = DAT_baad9028;
  if (DAT_baad9028 != 0) {
    while (iVar2 = iVar1, param_1 != iVar2) {
      iVar1 = *(int *)(iVar2 + 8);
      iVar3 = iVar2;
      if (*(int *)(iVar2 + 8) == 0) {
        return;
      }
    }
    if (iVar3 == 0) {
      DAT_baad9028 = *(undefined4 *)(iVar2 + 8);
      return;
    }
    *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar2 + 8);
  }
  return;
}


