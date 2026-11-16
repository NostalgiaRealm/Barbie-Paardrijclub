
/* ==== FUN_20013067 @ 20013067 ==== 
 * signature: undefined4 __stdcall FUN_20013067(int param_1, undefined4 param_2)
 * body: 20013067-2001306f
 */

undefined4 FUN_20013067(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x19c);
  *(undefined4 *)(param_1 + 0x19c) = param_2;
  return uVar1;
}


