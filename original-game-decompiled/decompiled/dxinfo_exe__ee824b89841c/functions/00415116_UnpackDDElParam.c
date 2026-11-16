
/* ==== USER32.DLL::UnpackDDElParam @ 00415116 ==== 
 * signature: BOOL __stdcall UnpackDDElParam(UINT msg, LPARAM lParam, PUINT_PTR puiLo, PUINT_PTR puiHi)
 * body: 00415116-0041511b
 * thunk to: USER32.DLL::UnpackDDElParam
 */

BOOL UnpackDDElParam(UINT msg,LPARAM lParam,PUINT_PTR puiLo,PUINT_PTR puiHi)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00415116. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = UnpackDDElParam(msg,lParam,puiLo,puiHi);
  return BVar1;
}


