
/* ==== FUN_2000f4b0 @ 2000f4b0 ==== 
 * signature: undefined4 __stdcall FUN_2000f4b0(int param_1, undefined4 param_2)
 * body: 2000f4b0-2000f4cf
 */

undefined4 FUN_2000f4b0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x860);
  *(undefined4 *)(param_1 + 0x860) = param_2;
  return uVar1;
}


