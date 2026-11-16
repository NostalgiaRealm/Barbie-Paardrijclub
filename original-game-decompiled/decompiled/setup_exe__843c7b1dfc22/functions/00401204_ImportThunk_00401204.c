
/* ==== ImportThunk_00401204 @ 00401204 ==== 
 * signature: int __stdcall ImportThunk_00401204(UINT CodePage, DWORD dwFlags, LPCSTR lpMultiByteStr, int cbMultiByte, LPWSTR lpWideCharStr, int cchWideChar)
 * body: 00401204-00401209
 * thunk to: KERNEL32.DLL::MultiByteToWideChar
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot004110e0
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot004110e0 */

int __stdcall
ImportThunk_00401204
          (UINT CodePage,DWORD dwFlags,LPCSTR lpMultiByteStr,int cbMultiByte,LPWSTR lpWideCharStr,
          int cchWideChar)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401204. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = MultiByteToWideChar(CodePage,dwFlags,lpMultiByteStr,cbMultiByte,lpWideCharStr,cchWideChar)
  ;
  return iVar1;
}


