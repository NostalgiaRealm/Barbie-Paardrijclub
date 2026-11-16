
/* ==== ImportThunk_004011fc @ 004011fc ==== 
 * signature: int __stdcall ImportThunk_004011fc(UINT CodePage, DWORD dwFlags, LPCSTR lpMultiByteStr, int cbMultiByte, LPWSTR lpWideCharStr, int cchWideChar)
 * body: 004011fc-00401201
 * thunk to: KERNEL32.DLL::MultiByteToWideChar
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f144
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f144 */

int __stdcall
ImportThunk_004011fc
          (UINT CodePage,DWORD dwFlags,LPCSTR lpMultiByteStr,int cbMultiByte,LPWSTR lpWideCharStr,
          int cchWideChar)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = MultiByteToWideChar(CodePage,dwFlags,lpMultiByteStr,cbMultiByte,lpWideCharStr,cchWideChar)
  ;
  return iVar1;
}


