
/* ==== FUN_20001000 @ 20001000 ==== 
 * signature: undefined4 __stdcall FUN_20001000(int param_1, undefined4 param_2)
 * body: 20001000-20001018
 */

undefined4 FUN_20001000(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = (&DAT_2003ea30)[param_1];
  (&DAT_2003ea30)[param_1] = param_2;
  return uVar1;
}


