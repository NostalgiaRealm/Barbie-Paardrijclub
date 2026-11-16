
/* ==== FUN_20012ff0 @ 20012ff0 ==== 
 * signature: undefined4 __stdcall FUN_20012ff0(int param_1, undefined4 param_2)
 * body: 20012ff0-20013009
 */

undefined4 FUN_20012ff0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x24) = param_2;
  return uVar1;
}


