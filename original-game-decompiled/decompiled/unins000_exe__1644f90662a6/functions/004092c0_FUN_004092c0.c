
/* ==== FUN_004092c0 @ 004092c0 ==== 
 * signature: undefined __register FUN_004092c0(LPCSTR param_1, undefined * param_2, undefined * param_3, undefined4 * param_4, INT param_5)
 * body: 004092c0-00409364
 */

void FUN_004092c0(LPCSTR param_1,undefined *param_2,undefined *param_3,undefined4 *param_4,
                 INT param_5)

{
  LPCSTR lpDirectory;
  LPCSTR lpParameters;
  LPCSTR lpFile;
  HINSTANCE pHVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  LPCSTR local_c;
  undefined *local_8;
  
  local_c = (LPCSTR)0x0;
  pcStack_1c = (code *)0x4092dd;
  local_8 = param_3;
  FUN_004034a0((int)param_3);
  pcStack_20 = thunk_FUN_00402ddc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcStack_1c = (code *)&stack0xfffffffc;
  if (local_8 == (undefined *)0x0) {
    pcStack_1c = (code *)&stack0xfffffffc;
    FUN_0040709c(param_1,(int *)&local_c);
    FUN_00407540(local_c,(int *)&local_8);
  }
  if (local_8 == (undefined *)0x0) {
    lpDirectory = (LPCSTR)0x0;
  }
  else {
    lpDirectory = FUN_004034b0(local_8);
  }
  lpParameters = FUN_004034b0(param_2);
  lpFile = FUN_004034b0(param_1);
  pHVar1 = ImportThunk_00407214
                     ((HWND)0x0,(LPCSTR)(DelphiData_00409377 + 1),lpFile,lpParameters,lpDirectory,
                      param_5);
  if ((int)pHVar1 < 0x21) {
    *param_4 = pHVar1;
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0040936c;
  pcStack_20 = (code *)0x409364;
  FUN_00403198((int *)&local_c,2);
  return;
}


