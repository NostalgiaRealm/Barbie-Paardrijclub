
/* ==== ImportThunk_00401214 @ 00401214 ==== 
 * signature: int __stdcall ImportThunk_00401214(UINT CodePage, DWORD dwFlags, LPCWSTR lpWideCharStr, int cchWideChar, LPSTR lpMultiByteStr, int cbMultiByte, LPCSTR lpDefaultChar, LPBOOL lpUsedDefaultChar)
 * body: 00401214-00401219
 * thunk to: KERNEL32.DLL::WideCharToMultiByte
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f138
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f138 */

int __stdcall
ImportThunk_00401214
          (UINT CodePage,DWORD dwFlags,LPCWSTR lpWideCharStr,int cchWideChar,LPSTR lpMultiByteStr,
          int cbMultiByte,LPCSTR lpDefaultChar,LPBOOL lpUsedDefaultChar)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401214. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = WideCharToMultiByte(CodePage,dwFlags,lpWideCharStr,cchWideChar,lpMultiByteStr,cbMultiByte,
                              lpDefaultChar,lpUsedDefaultChar);
  return iVar1;
}


