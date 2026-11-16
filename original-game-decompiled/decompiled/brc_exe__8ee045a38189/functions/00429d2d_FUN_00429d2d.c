
/* ==== FUN_00429d2d @ 00429d2d ==== 
 * signature: undefined __fastcall FUN_00429d2d(int param_1)
 * body: 00429d2d-00429d2f
 */

void __fastcall FUN_00429d2d(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x23c) + 0xac);
  *(int *)(param_1 + 0x240) = iVar1;
  (**(code **)(*(int *)(iVar1 + 0xc4) + 4))(3,1);
  *(undefined2 *)(param_1 + 0x244) = 0;
  return;
}


