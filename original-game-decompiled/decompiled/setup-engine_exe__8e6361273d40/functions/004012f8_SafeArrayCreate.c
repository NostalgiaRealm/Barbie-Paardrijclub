
/* ==== OLEAUT32.DLL::SafeArrayCreate @ 004012f8 ==== 
 * signature: SAFEARRAY * __stdcall SafeArrayCreate(VARTYPE vt, UINT cDims, SAFEARRAYBOUND * rgsabound)
 * body: 004012f8-004012fd
 * thunk to: OLEAUT32.DLL::SafeArrayCreate
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot004801d8
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot004801d8 */

SAFEARRAY * __stdcall SafeArrayCreate(VARTYPE vt,UINT cDims,SAFEARRAYBOUND *rgsabound)

{
  SAFEARRAY *pSVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004012f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pSVar1 = SafeArrayCreate(vt,cDims,rgsabound);
  return pSVar1;
}


