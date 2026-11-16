
/* ==== FUN_0042ce54 @ 0042ce54 ==== 
 * signature: undefined __register FUN_0042ce54(LPCSTR param_1)
 * body: 0042ce54-0042cebb
 */

void FUN_0042ce54(LPCSTR param_1)

{
  LPCSTR lpFileName;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  undefined *local_10;
  UINT local_c;
  DWORD local_8;
  
  puStack_20 = &stack0xfffffffc;
  local_10 = (undefined *)0x0;
  pcStack_24 = thunk_FUN_004030e8;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_c = SetErrorMode(1);
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  FUN_0042d5b8(param_1,(int *)&local_10);
  lpFileName = FUN_004037bc(local_10);
  local_8 = GetFileAttributesA(lpFileName);
  *in_FS_OFFSET = uStack_34;
  uStack_34 = 0x42cebb;
  SetErrorMode(local_c);
  return;
}


