
/* ==== FUN_5222c320 @ 5222c320 ==== 
 * signature: undefined4 __cdecl FUN_5222c320(int param_1)
 * body: 5222c320-5222c3ea
 */

undefined4 __cdecl FUN_5222c320(int param_1)

{
  uint uVar1;
  int iVar2;
  DWORD *pDVar3;
  DWORD local_18 [4];
  undefined4 local_8;
  
  *(undefined4 *)(param_1 + 0x74) = 0;
  pDVar3 = local_18;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pDVar3 = 0;
    pDVar3 = pDVar3 + 1;
  }
  local_18[0] = *(DWORD *)(param_1 + 0x24);
  local_18[1] = *(undefined4 *)(param_1 + 0x28);
  local_18[2] = *(undefined4 *)(param_1 + 0x2c);
  local_18[3] = GetCurrentProcessId();
  if (*(int *)(*(int *)(param_1 + 0x54) + 0x550) - *(int *)(param_1 + 0x54) == 0x554) {
    local_8 = 1;
  }
  Ordinal_97(DAT_5224fda8);
  if (*(int *)(*(int *)(param_1 + 0x48) + 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = D3DHAL_LockDibEngine(param_1);
    if (uVar1 == 0) {
      uVar1 = (**(code **)(*(int *)(param_1 + 0x48) + 4))(&stack0xffffffe4);
      D3DHAL_UnlockDibEngine(param_1);
    }
  }
  Ordinal_98(DAT_5224fda8);
  if ((uVar1 == 1) && (local_18[3] == 0)) {
    *(DWORD *)(param_1 + 100) = local_18[2];
    return 0;
  }
  return 0x80004005;
}


