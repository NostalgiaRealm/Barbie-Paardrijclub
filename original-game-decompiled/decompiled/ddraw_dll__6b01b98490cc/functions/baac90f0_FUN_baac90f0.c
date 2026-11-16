
/* ==== FUN_baac90f0 @ baac90f0 ==== 
 * signature: undefined __cdecl FUN_baac90f0(int param_1)
 * body: baac90f0-baac913f
 */

void __cdecl FUN_baac90f0(int param_1)

{
  DWORD DVar1;
  
  DVar1 = GetCurrentProcessId();
  if (DVar1 == *(DWORD *)(param_1 + 0x18)) {
    if (((DAT_baadcb74 == 0) && (DAT_baadcb78 == 0x24a)) &&
       ((*(uint *)(param_1 + 0x20) & 0x21040) != 0)) {
      FUN_baac9140(*(int *)(*(int *)(param_1 + 4) + 0x14));
      return;
    }
    LocalFree(*(HLOCAL *)(*(int *)(param_1 + 4) + 0x14));
  }
  return;
}


