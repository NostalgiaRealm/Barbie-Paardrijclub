
/* ==== ImportThunk_00404c3c @ 00404c3c ==== 
 * signature: int __stdcall ImportThunk_00404c3c(HANDLE h, int c, LPVOID pv)
 * body: 00404c3c-00404c41
 * thunk to: GDI32.DLL::GetObjectA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f2e0
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f2e0 */

int __stdcall ImportThunk_00404c3c(HANDLE h,int c,LPVOID pv)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404c3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetObjectA(h,c,pv);
  return iVar1;
}


