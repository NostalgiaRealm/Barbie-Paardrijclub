
/* ==== FUN_522303a0 @ 522303a0 ==== 
 * signature: undefined4 __cdecl FUN_522303a0(int param_1)
 * body: 522303a0-5223044d
 */

undefined4 __cdecl FUN_522303a0(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if (*(int *)(*(int *)(param_1 + 0x48) + 0x2c) == 0) {
    return 0x887602d0;
  }
  iVar1 = *(int *)(param_1 + 100);
  Ordinal_97(DAT_5224fda8);
  if (*(int *)(*(int *)(param_1 + 0x48) + 0x2c) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = D3DHAL_LockDibEngine(param_1);
    if (uVar2 == 0) {
      uVar2 = (**(code **)(*(int *)(param_1 + 0x48) + 0x2c))(&stack0xfffffff0);
      D3DHAL_UnlockDibEngine(param_1);
    }
  }
  Ordinal_98(DAT_5224fda8);
  if ((uVar2 == 1) && (iVar1 == 0)) {
    return 0;
  }
  return 0x887602d2;
}


