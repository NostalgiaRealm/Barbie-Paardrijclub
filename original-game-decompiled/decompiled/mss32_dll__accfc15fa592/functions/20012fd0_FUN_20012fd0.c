
/* ==== FUN_20012fd0 @ 20012fd0 ==== 
 * signature: undefined4 __stdcall FUN_20012fd0(int param_1, undefined4 param_2)
 * body: 20012fd0-20012fe9
 */

undefined4 FUN_20012fd0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x20) = param_2;
  return uVar1;
}


