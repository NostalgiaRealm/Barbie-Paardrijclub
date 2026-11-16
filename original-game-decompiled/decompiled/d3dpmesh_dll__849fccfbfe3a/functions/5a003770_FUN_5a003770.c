
/* ==== FUN_5a003770 @ 5a003770 ==== 
 * signature: undefined4 __stdcall FUN_5a003770(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 5a003770-5a0037b9
 */

undefined4 FUN_5a003770(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x144) == 0) {
    uVar1 = 0x8876031d;
  }
  else {
    *param_2 = *(undefined4 *)(param_1 + 0xe8);
    *param_3 = *(undefined4 *)(param_1 + 0x100);
    uVar1 = 0;
  }
  return uVar1;
}


