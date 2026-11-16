
/* ==== FUN_522302e0 @ 522302e0 ==== 
 * signature: undefined4 __cdecl FUN_522302e0(int param_1, undefined4 param_2, int param_3)
 * body: 522302e0-52230394
 */

undefined4 __cdecl FUN_522302e0(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *unaff_retaddr;
  
  if (*(int *)(*(int *)(param_1 + 0x48) + 0x28) == 0) {
    return 0x887602d0;
  }
  uVar1 = *(undefined4 *)(param_1 + 100);
  Ordinal_97(DAT_5224fda8);
  if (*(int *)(*(int *)(param_1 + 0x48) + 0x28) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = D3DHAL_LockDibEngine(param_1);
    if (uVar2 == 0) {
      uVar2 = (**(code **)(*(int *)(param_1 + 0x48) + 0x28))(&stack0xffffffec);
      D3DHAL_UnlockDibEngine(param_1);
    }
  }
  Ordinal_98(DAT_5224fda8);
  if ((uVar2 == 1) && (param_3 == 0)) {
    *unaff_retaddr = uVar1;
    return 0;
  }
  return 0x887602d1;
}


