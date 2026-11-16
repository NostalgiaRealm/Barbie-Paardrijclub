
/* ==== FUN_70007cf0 @ 70007cf0 ==== 
 * signature: HGLOBAL __stdcall FUN_70007cf0(HMODULE param_1, LPCSTR param_2, LPCSTR param_3)
 * body: 70007cf0-70007d1b
 */

HGLOBAL FUN_70007cf0(HMODULE param_1,LPCSTR param_2,LPCSTR param_3)

{
  HRSRC hResInfo;
  HGLOBAL pvVar1;
  
  hResInfo = FindResourceA(param_1,param_2,param_3);
  if (hResInfo != (HRSRC)0x0) {
    pvVar1 = LoadResource(param_1,hResInfo);
    return pvVar1;
  }
  return (HGLOBAL)0x0;
}


