
/* ==== FUN_52230450 @ 52230450 ==== 
 * signature: undefined4 __cdecl FUN_52230450(int param_1, int param_2)
 * body: 52230450-52230502
 */

undefined4 __cdecl FUN_52230450(int param_1,int param_2)

{
  uint uVar1;
  
  if (*(int *)(*(int *)(param_1 + 0x48) + 0x30) == 0) {
    return 0x887602d0;
  }
  Ordinal_97(DAT_5224fda8);
  if (*(int *)(*(int *)(param_1 + 0x48) + 0x30) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = D3DHAL_LockDibEngine(param_1);
    if (uVar1 == 0) {
      uVar1 = (**(code **)(*(int *)(param_1 + 0x48) + 0x30))(&stack0xffffffec);
      D3DHAL_UnlockDibEngine(param_1);
    }
  }
  Ordinal_98(DAT_5224fda8);
  if ((uVar1 == 1) && (param_2 == 0)) {
    return 0;
  }
  return 0x887602d6;
}


