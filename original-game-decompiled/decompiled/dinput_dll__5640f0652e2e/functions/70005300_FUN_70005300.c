
/* ==== FUN_70005300 @ 70005300 ==== 
 * signature: undefined4 __stdcall FUN_70005300(undefined4 param_1, int param_2)
 * body: 70005300-70005342
 */

undefined4 FUN_70005300(undefined4 param_1,int param_2)

{
  HMODULE pHVar1;
  
  pHVar1 = DAT_70010448;
  *(undefined4 *)(param_2 + 0x24) = 0x102;
  FUN_70007d20(pHVar1,0x10,(undefined4 *)(param_2 + 0x230),0x104);
  FUN_70007d20(DAT_70010448,0x10,(undefined4 *)(param_2 + 0x28),0x104);
  return 0;
}


