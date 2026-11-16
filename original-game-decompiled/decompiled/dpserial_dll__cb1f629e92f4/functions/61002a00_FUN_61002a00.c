
/* ==== FUN_61002a00 @ 61002a00 ==== 
 * signature: undefined4 __stdcall FUN_61002a00(void * param_1, uint param_2, undefined4 * param_3)
 * body: 61002a00-61002a57
 */

undefined4 FUN_61002a00(void *param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_61001e90(param_1,param_2);
  if ((uVar1 != 0xffffffff) && (*(int *)((int)param_1 + uVar1 * 0x9c + 0x70) != 0)) {
    if (*(int *)((int)param_1 + uVar1 * 0x9c + 0x78) == 0) {
      return 0x88770096;
    }
    uVar2 = FUN_61007d90(param_2);
    *param_3 = uVar2;
    return 0;
  }
  return 0x88770096;
}


