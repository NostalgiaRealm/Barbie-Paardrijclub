
/* ==== FUN_2001da10 @ 2001da10 ==== 
 * signature: undefined4 __fastcall FUN_2001da10(uint param_1, int param_2, int param_3)
 * body: 2001da10-2001da80
 */

undefined4 __fastcall FUN_2001da10(uint param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_3 != 0) {
    param_1 = param_1 | 0x80000000;
  }
  puVar1 = *(undefined4 **)(DAT_200370e4 + 4);
  for (puVar2 = puVar1; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)*puVar2) {
    if ((puVar2[8] == param_1) && (puVar2[9] == param_2)) {
      return puVar2[5];
    }
  }
  if (param_3 != 0) {
    for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
      if ((puVar1[8] == -0x80000000) && (puVar1[9] == param_2)) {
        return puVar1[5];
      }
    }
  }
  return 0xffffffff;
}


