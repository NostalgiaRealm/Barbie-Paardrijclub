
/* ==== FUN_61007d90 @ 61007d90 ==== 
 * signature: undefined4 __cdecl FUN_61007d90(int param_1)
 * body: 61007d90-61007dc3
 */

undefined4 __cdecl FUN_61007d90(int param_1)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  if (DAT_61008fb4 != 0) {
    piVar2 = (int *)(DAT_61008fa8 + 4);
    do {
      if (*piVar2 == param_1) {
        return *(undefined4 *)(DAT_61008fa8 + uVar1 * 0xc);
      }
      piVar2 = piVar2 + 3;
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_61008fb4);
  }
  return 0;
}


