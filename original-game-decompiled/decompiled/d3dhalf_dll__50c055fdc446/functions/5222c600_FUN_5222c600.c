
/* ==== FUN_5222c600 @ 5222c600 ==== 
 * signature: undefined __cdecl FUN_5222c600(int param_1)
 * body: 5222c600-5222c687
 */

void __cdecl FUN_5222c600(int param_1)

{
  uint uVar1;
  int unaff_EBX;
  
  Ordinal_97(DAT_5224fda8);
  if (*(int *)(*(int *)(param_1 + 0x48) + 8) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = D3DHAL_LockDibEngine(param_1);
    if (uVar1 == 0) {
      uVar1 = (**(code **)(*(int *)(param_1 + 0x48) + 8))(&stack0xfffffff4);
      D3DHAL_UnlockDibEngine(param_1);
    }
  }
  Ordinal_98(DAT_5224fda8);
  if ((uVar1 == 1) && (unaff_EBX == 0)) {
    FUN_5222da20(param_1);
  }
  return;
}


