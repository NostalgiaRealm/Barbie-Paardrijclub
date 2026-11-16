
/* ==== MPR.DLL::WNetOpenEnumA @ 00405f38 ==== 
 * signature: DWORD __stdcall WNetOpenEnumA(DWORD dwScope, DWORD dwType, DWORD dwUsage, LPNETRESOURCEA lpNetResource, LPHANDLE lphEnum)
 * body: 00405f38-00405f3d
 * thunk to: MPR.DLL::WNetOpenEnumA
 */

DWORD __stdcall
WNetOpenEnumA(DWORD dwScope,DWORD dwType,DWORD dwUsage,LPNETRESOURCEA lpNetResource,LPHANDLE lphEnum
             )

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405f38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = WNetOpenEnumA(dwScope,dwType,dwUsage,lpNetResource,lphEnum);
  return DVar1;
}


