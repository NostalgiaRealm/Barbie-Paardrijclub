
/* ==== FUN_719528d1 @ 719528d1 ==== 
 * signature: PACL __stdcall FUN_719528d1(int param_1)
 * body: 719528d1-71952900
 */

PACL FUN_719528d1(int param_1)

{
  SIZE_T dwBytes;
  PACL pAcl;
  
  dwBytes = param_1 * 0x18 + 8;
  pAcl = GlobalAlloc(0x40,dwBytes);
  if (pAcl != (PACL)0x0) {
    InitializeAcl(pAcl,dwBytes,2);
  }
  return pAcl;
}


