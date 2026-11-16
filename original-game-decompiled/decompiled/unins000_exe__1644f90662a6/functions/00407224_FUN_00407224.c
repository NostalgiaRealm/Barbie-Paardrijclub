
/* ==== FUN_00407224 @ 00407224 ==== 
 * signature: undefined __register FUN_00407224(LPCSTR param_1)
 * body: 00407224-0040728b
 */

void FUN_00407224(LPCSTR param_1)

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
  pcStack_24 = thunk_FUN_00402ddc;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_c = ImportThunk_00404bd4(1);
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  FUN_00407540(param_1,(int *)&local_10);
  lpFileName = FUN_004034b0(local_10);
  local_8 = ImportThunk_00404b04(lpFileName);
  *in_FS_OFFSET = uStack_34;
  uStack_34 = 0x40728b;
  ImportThunk_00404bd4(local_c);
  return;
}


