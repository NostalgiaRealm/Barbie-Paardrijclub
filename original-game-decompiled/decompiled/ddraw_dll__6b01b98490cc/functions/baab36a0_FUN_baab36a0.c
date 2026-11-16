
/* ==== FUN_baab36a0 @ baab36a0 ==== 
 * signature: undefined __cdecl FUN_baab36a0(int param_1, undefined4 param_2)
 * body: baab36a0-baab36d1
 */

void __cdecl FUN_baab36a0(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  uVar2 = *(uint *)(iVar1 + 0x1c);
  *(uint *)(iVar1 + 0x1c) = uVar2 & 0xefffffff;
  FUN_baab3260(param_1,param_2);
  *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) | uVar2 & 0x10000000;
  return;
}


