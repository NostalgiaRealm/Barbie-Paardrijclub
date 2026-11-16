
/* ==== FUN_10003720 @ 10003720 ==== 
 * signature: undefined4 __stdcall FUN_10003720(void * param_1, int param_2, undefined4 * param_3)
 * body: 10003720-10003781
 */

undefined4 FUN_10003720(void *param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_10002550(param_1,param_2);
  if ((uVar1 != 0xffffffff) && (*(int *)((int)param_1 + uVar1 * 0x70 + 0x90) != 0)) {
    if (*(int *)((int)param_1 + uVar1 * 0x70 + 0x98) == 0) {
      return 0x88770096;
    }
    uVar2 = FUN_10005480(param_2);
    *param_3 = uVar2;
    return 0;
  }
  return 0x88770096;
}


