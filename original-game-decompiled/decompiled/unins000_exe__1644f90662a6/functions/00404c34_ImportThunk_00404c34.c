
/* ==== ImportThunk_00404c34 @ 00404c34 ==== 
 * signature: int __stdcall ImportThunk_00404c34(HDC hdc, int index)
 * body: 00404c34-00404c39
 * thunk to: GDI32.DLL::GetDeviceCaps
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f2e4
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f2e4 */

int __stdcall ImportThunk_00404c34(HDC hdc,int index)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404c34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetDeviceCaps(hdc,index);
  return iVar1;
}


