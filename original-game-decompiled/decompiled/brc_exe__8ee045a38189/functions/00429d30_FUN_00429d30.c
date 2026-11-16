
/* ==== FUN_00429d30 @ 00429d30 ==== 
 * signature: undefined __fastcall FUN_00429d30(int param_1)
 * body: 00429d30-00429d62
 */

void __fastcall FUN_00429d30(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x23c) + 0xac);
  *(int *)(param_1 + 0x240) = iVar1;
  (**(code **)(*(int *)(iVar1 + 0xc4) + 4))(3,1);
  *(undefined2 *)(param_1 + 0x244) = 0;
  return;
}


