
/* ==== FUN_5a003730 @ 5a003730 ==== 
 * signature: undefined4 __stdcall FUN_5a003730(int param_1, undefined4 * param_2)
 * body: 5a003730-5a00376b
 */

undefined4 FUN_5a003730(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x144) == 0) {
    uVar1 = 0x8876031d;
  }
  else {
    *param_2 = *(undefined4 *)(param_1 + 0xf4);
    uVar1 = 0;
  }
  return uVar1;
}


