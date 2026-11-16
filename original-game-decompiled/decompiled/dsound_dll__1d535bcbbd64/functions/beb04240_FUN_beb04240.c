
/* ==== FUN_beb04240 @ beb04240 ==== 
 * signature: undefined4 __stdcall FUN_beb04240(int param_1, undefined4 * param_2)
 * body: beb04240-beb04290
 */

undefined4 FUN_beb04240(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0x48) != 0)) {
    if (param_2 == (undefined4 *)0x0) {
      return 0x80070057;
    }
    FUN_beafaa20();
    uVar1 = *(undefined4 *)(param_1 + 0x10);
    uVar2 = *(undefined4 *)(param_1 + 0x14);
    *param_2 = *(undefined4 *)(param_1 + 0xc);
    param_2[1] = uVar1;
    param_2[2] = uVar2;
    FUN_beafaa40();
    return 0;
  }
  return 0x80070057;
}


