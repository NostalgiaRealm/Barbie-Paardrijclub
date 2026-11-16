
/* ==== FUN_2000d090 @ 2000d090 ==== 
 * signature: undefined4 __stdcall FUN_2000d090(int param_1, undefined4 param_2)
 * body: 2000d090-2000d0af
 */

undefined4 FUN_2000d090(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x864);
  *(undefined4 *)(param_1 + 0x864) = param_2;
  return uVar1;
}


