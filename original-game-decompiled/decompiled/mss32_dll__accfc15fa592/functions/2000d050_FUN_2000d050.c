
/* ==== FUN_2000d050 @ 2000d050 ==== 
 * signature: undefined4 __stdcall FUN_2000d050(int param_1, undefined4 param_2)
 * body: 2000d050-2000d06f
 */

undefined4 FUN_2000d050(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x85c);
  *(undefined4 *)(param_1 + 0x85c) = param_2;
  return uVar1;
}


