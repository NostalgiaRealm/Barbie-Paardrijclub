
/* ==== ImportThunk_0040121c @ 0040121c ==== 
 * signature: int __stdcall ImportThunk_0040121c(UINT CodePage, DWORD dwFlags, LPCWSTR lpWideCharStr, int cchWideChar, LPSTR lpMultiByteStr, int cbMultiByte, LPCSTR lpDefaultChar, LPBOOL lpUsedDefaultChar)
 * body: 0040121c-00401221
 * thunk to: KERNEL32.DLL::WideCharToMultiByte
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot004110d4
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot004110d4 */

int __stdcall
ImportThunk_0040121c
          (UINT CodePage,DWORD dwFlags,LPCWSTR lpWideCharStr,int cchWideChar,LPSTR lpMultiByteStr,
          int cbMultiByte,LPCSTR lpDefaultChar,LPBOOL lpUsedDefaultChar)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040121c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = WideCharToMultiByte(CodePage,dwFlags,lpWideCharStr,cchWideChar,lpMultiByteStr,cbMultiByte,
                              lpDefaultChar,lpUsedDefaultChar);
  return iVar1;
}


