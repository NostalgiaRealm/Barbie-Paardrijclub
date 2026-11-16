
/* ==== FUN_20017f70 @ 20017f70 ==== 
 * signature: undefined4 * __stdcall FUN_20017f70(LPCSTR param_1)
 * body: 20017f70-20017fb5
 */

undefined4 * FUN_20017f70(LPCSTR param_1)

{
  undefined4 *puVar1;
  DWORD *pDVar2;
  DWORD DVar3;
  int iVar4;
  undefined4 *puVar5;
  
  puVar1 = _AIL_mem_alloc_lock_4(0x3c);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar5 = puVar1;
  for (iVar4 = 0xf; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  pDVar2 = _AIL_file_read_8(param_1,(DWORD *)0x0);
  *puVar1 = pDVar2;
  DVar3 = _AIL_file_size_4(param_1);
  puVar1[1] = DVar3;
  puVar1 = FUN_20017fc0(puVar1);
  return puVar1;
}


