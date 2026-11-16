
/* ==== FUN_10005480 @ 10005480 ==== 
 * signature: undefined4 __cdecl FUN_10005480(int param_1)
 * body: 10005480-100054b3
 */

undefined4 __cdecl FUN_10005480(int param_1)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  if (DAT_10006078 != 0) {
    piVar2 = (int *)(DAT_1000606c + 4);
    do {
      if (*piVar2 == param_1) {
        return *(undefined4 *)(DAT_1000606c + uVar1 * 0xc);
      }
      piVar2 = piVar2 + 3;
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_10006078);
  }
  return 0;
}


