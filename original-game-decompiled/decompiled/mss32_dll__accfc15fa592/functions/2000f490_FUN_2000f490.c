
/* ==== FUN_2000f490 @ 2000f490 ==== 
 * signature: undefined4 __stdcall FUN_2000f490(int param_1, undefined4 param_2)
 * body: 2000f490-2000f4af
 */

undefined4 FUN_2000f490(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x85c);
  *(undefined4 *)(param_1 + 0x85c) = param_2;
  return uVar1;
}


