
/* ==== FUN_004036c0 @ 004036c0 ==== 
 * signature: BSTR __register FUN_004036c0(LPCSTR param_1)
 * body: 004036c0-00403742
 */

BSTR FUN_004036c0(LPCSTR param_1)

{
  int cbMultiByte;
  int iVar1;
  LPCSTR lpMultiByteStr;
  UINT UVar2;
  BSTR lpWideCharStr;
  WCHAR *lpWideCharStr_00;
  WCHAR local_810 [1024];
  
  lpWideCharStr_00 = local_810;
  cbMultiByte = FUN_004032cc((int)param_1);
  iVar1 = FUN_004032cc((int)param_1);
  if (iVar1 < 0x400) {
    iVar1 = 0x400;
    lpMultiByteStr = FUN_0040341c(param_1);
    UVar2 = ImportThunk_00401204(0,0,lpMultiByteStr,cbMultiByte,lpWideCharStr_00,iVar1);
    lpWideCharStr = ImportThunk_00401224(local_810,UVar2);
  }
  else {
    UVar2 = ImportThunk_00401204(0,0,param_1,cbMultiByte,(LPWSTR)0x0,0);
    lpWideCharStr = ImportThunk_00401224((OLECHAR *)0x0,UVar2);
    ImportThunk_00401204(0,0,param_1,cbMultiByte,lpWideCharStr,UVar2);
  }
  return lpWideCharStr;
}


