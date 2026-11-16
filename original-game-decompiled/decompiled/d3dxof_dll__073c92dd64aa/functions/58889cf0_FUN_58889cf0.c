
/* ==== FUN_58889cf0 @ 58889cf0 ==== 
 * signature: undefined4 __cdecl FUN_58889cf0(int param_1)
 * body: 58889cf0-58889d33
 */

undefined4 __cdecl FUN_58889cf0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 6;
  if (param_1 != 0) {
    switch(*(undefined4 *)(param_1 + 4)) {
    case 0:
      uVar1 = FUN_58889d60(param_1);
      return uVar1;
    case 1:
      uVar1 = FUN_58889e20(param_1);
      return uVar1;
    case 2:
      uVar1 = FUN_58889d50(param_1);
      return uVar1;
    case 3:
      uVar1 = FUN_58889eb0(param_1);
    }
  }
  return uVar1;
}


