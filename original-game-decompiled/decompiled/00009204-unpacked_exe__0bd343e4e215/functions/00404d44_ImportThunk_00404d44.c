
/* ==== ImportThunk_00404d44 @ 00404d44 ==== 
 * signature: int __stdcall ImportThunk_00404d44(HINSTANCE hInstance, UINT uID, LPSTR lpBuffer, int cchBufferMax)
 * body: 00404d44-00404d49
 * thunk to: USER32.DLL::LoadStringA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f350
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f350 */

int __stdcall ImportThunk_00404d44(HINSTANCE hInstance,UINT uID,LPSTR lpBuffer,int cchBufferMax)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404d44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = LoadStringA(hInstance,uID,lpBuffer,cchBufferMax);
  return iVar1;
}


