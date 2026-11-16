
/* ==== FUN_10005430 @ 10005430 ==== 
 * signature: undefined4 __cdecl FUN_10005430(int param_1, undefined4 param_2)
 * body: 10005430-1000547d
 */

undefined4 __cdecl FUN_10005430(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  iVar1 = DAT_1000606c;
  if (param_1 == 0) {
    return 0;
  }
  uVar2 = 0;
  if (DAT_10006078 != 0) {
    piVar3 = (int *)(DAT_1000606c + 4);
    do {
      if (*piVar3 == 0) {
        *(int *)(DAT_1000606c + 4 + uVar2 * 0xc) = param_1;
        *(undefined4 *)(iVar1 + uVar2 * 0xc + 8) = param_2;
        return 1;
      }
      piVar3 = piVar3 + 3;
      uVar2 = uVar2 + 1;
    } while (uVar2 < DAT_10006078);
  }
  return 0;
}


