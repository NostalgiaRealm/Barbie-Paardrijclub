
/* ==== FUN_20013050 @ 20013050 ==== 
 * signature: undefined4 __stdcall FUN_20013050(int param_1, undefined4 param_2)
 * body: 20013050-20013066
 */

undefined4 FUN_20013050(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x198);
  *(undefined4 *)(param_1 + 0x198) = param_2;
  return uVar1;
}


