
/* ==== FUN_70005880 @ 70005880 ==== 
 * signature: undefined4 __stdcall FUN_70005880(int param_1, int param_2)
 * body: 70005880-700058d2
 */

undefined4 FUN_70005880(int param_1,int param_2)

{
  *(uint *)(param_2 + 0x24) = CONCAT31((uint3)*(byte *)(param_1 + 8),3);
  FUN_70007d20(DAT_70010448,0x11,(undefined4 *)(param_2 + 0x230),0x104);
  FUN_70007d20(DAT_70010448,0x11,(undefined4 *)(param_2 + 0x28),0x104);
  return 0;
}


