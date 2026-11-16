
/* ==== ImportThunk_00404bac @ 00404bac ==== 
 * signature: int __stdcall ImportThunk_00404bac(UINT CodePage, DWORD dwFlags, LPCSTR lpMultiByteStr, int cbMultiByte, LPWSTR lpWideCharStr, int cchWideChar)
 * body: 00404bac-00404bb1
 * thunk to: KERNEL32.DLL::MultiByteToWideChar
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f224
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f224 */

int __stdcall
ImportThunk_00404bac
          (UINT CodePage,DWORD dwFlags,LPCSTR lpMultiByteStr,int cbMultiByte,LPWSTR lpWideCharStr,
          int cchWideChar)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404bac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = MultiByteToWideChar(CodePage,dwFlags,lpMultiByteStr,cbMultiByte,lpWideCharStr,cchWideChar)
  ;
  return iVar1;
}


