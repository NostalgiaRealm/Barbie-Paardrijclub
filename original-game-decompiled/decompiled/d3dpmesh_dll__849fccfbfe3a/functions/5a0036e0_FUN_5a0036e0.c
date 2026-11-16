
/* ==== FUN_5a0036e0 @ 5a0036e0 ==== 
 * signature: undefined4 __stdcall FUN_5a0036e0(int param_1, int * param_2)
 * body: 5a0036e0-5a003724
 */

undefined4 FUN_5a0036e0(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x144) == 0) {
    uVar1 = 0x8876031d;
  }
  else {
    *param_2 = *(int *)(param_1 + 0xe0) + *(int *)(param_1 + 0xec);
    uVar1 = 0;
  }
  return uVar1;
}


