
/* ==== COMDLG32.DLL::GetFileTitleA @ 0041511c ==== 
 * signature: short __stdcall GetFileTitleA(LPCSTR param_1, LPSTR Buf, WORD cchSize)
 * body: 0041511c-00415121
 * thunk to: COMDLG32.DLL::GetFileTitleA
 */

short GetFileTitleA(LPCSTR param_1,LPSTR Buf,WORD cchSize)

{
  short sVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0041511c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sVar1 = GetFileTitleA(param_1,Buf,cchSize);
  return sVar1;
}


