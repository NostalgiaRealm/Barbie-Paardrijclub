
/* ==== FUN_00403d5e @ 00403d5e ==== 
 * signature: BSTR __register FUN_00403d5e(LPCSTR param_1)
 * body: 00403d5e-00403d5f
 */

BSTR FUN_00403d5e(LPCSTR param_1)

{
  int cbMultiByte;
  int iVar1;
  LPCSTR lpMultiByteStr;
  UINT UVar2;
  BSTR lpWideCharStr;
  WCHAR *lpWideCharStr_00;
  WCHAR aWStack_810 [1024];
  
  lpWideCharStr_00 = aWStack_810;
  cbMultiByte = FUN_004035f8((int)param_1);
  iVar1 = FUN_004035f8((int)param_1);
  if (iVar1 < 0x400) {
    iVar1 = 0x400;
    lpMultiByteStr = FUN_004037bc(param_1);
    UVar2 = MultiByteToWideChar(0,0,lpMultiByteStr,cbMultiByte,lpWideCharStr_00,iVar1);
    lpWideCharStr = SysAllocStringLen(aWStack_810,UVar2);
  }
  else {
    UVar2 = MultiByteToWideChar(0,0,param_1,cbMultiByte,(LPWSTR)0x0,0);
    lpWideCharStr = SysAllocStringLen((OLECHAR *)0x0,UVar2);
    MultiByteToWideChar(0,0,param_1,cbMultiByte,lpWideCharStr,UVar2);
  }
  return lpWideCharStr;
}


