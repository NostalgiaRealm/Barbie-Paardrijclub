
/* ==== ImportThunk_004047a4 @ 004047a4 ==== 
 * signature: int __stdcall ImportThunk_004047a4(HINSTANCE hInstance, UINT uID, LPSTR lpBuffer, int cchBufferMax)
 * body: 004047a4-004047a9
 * thunk to: USER32.DLL::LoadStringA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot004111e8
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot004111e8 */

int __stdcall ImportThunk_004047a4(HINSTANCE hInstance,UINT uID,LPSTR lpBuffer,int cchBufferMax)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004047a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = LoadStringA(hInstance,uID,lpBuffer,cchBufferMax);
  return iVar1;
}


