
/* ==== FUN_0040b1ec @ 0040b1ec ==== 
 * signature: undefined __register FUN_0040b1ec(LPCSTR param_1)
 * body: 0040b1ec-0040b253
 */

void FUN_0040b1ec(LPCSTR param_1)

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
  pcStack_24 = thunk_FUN_00402de0;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_c = ImportThunk_0040473c(1);
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  FUN_0040b4f4(param_1,(int *)&local_10);
  lpFileName = FUN_0040341c(local_10);
  local_8 = ImportThunk_004046d4(lpFileName);
  *in_FS_OFFSET = uStack_34;
  uStack_34 = 0x40b253;
  ImportThunk_0040473c(local_c);
  return;
}


