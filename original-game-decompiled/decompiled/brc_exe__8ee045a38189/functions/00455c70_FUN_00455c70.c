
/* ==== FUN_00455c70 @ 00455c70 ==== 
 * signature: undefined __fastcall FUN_00455c70(int param_1)
 * body: 00455c70-00455c96
 */

void __fastcall FUN_00455c70(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0x30) = &PTR_FUN_007f48d8;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x2c) + 4) + -0x2c + param_1) = &PTR_FUN_007f48c8;
  iVar1 = *(int *)(*(int *)(param_1 + -0x2c) + 4);
  *(int *)(param_1 + -0x30 + iVar1) = iVar1 + -0x2c;
  FUN_0045f9c0(param_1);
  return;
}


