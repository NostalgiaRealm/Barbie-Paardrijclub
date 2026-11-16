
/* ==== FUN_00407222 @ 00407222 ==== 
 * signature: undefined __register FUN_00407222(LPCSTR param_1)
 * body: 00407222-00407223
 */

void FUN_00407222(LPCSTR param_1)

{
  LPCSTR lpFileName;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  undefined *puStack_10;
  UINT UStack_c;
  DWORD DStack_8;
  
  puStack_20 = &stack0xfffffffc;
  puStack_10 = (undefined *)0x0;
  pcStack_24 = thunk_FUN_00402ddc;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  UStack_c = SetErrorMode(1);
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  FUN_00407540(param_1,(int *)&puStack_10);
  lpFileName = FUN_004034b0(puStack_10);
  DStack_8 = GetFileAttributesA(lpFileName);
  *in_FS_OFFSET = uStack_34;
  uStack_34 = 0x40728b;
  SetErrorMode(UStack_c);
  return;
}


