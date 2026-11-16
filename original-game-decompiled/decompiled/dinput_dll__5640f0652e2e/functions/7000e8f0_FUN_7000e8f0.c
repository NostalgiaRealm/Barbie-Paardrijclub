
/* ==== FUN_7000e8f0 @ 7000e8f0 ==== 
 * signature: undefined __stdcall FUN_7000e8f0(HKEY param_1, LPCWSTR param_2)
 * body: 7000e8f0-7000e935
 */

void FUN_7000e8f0(HKEY param_1,LPCWSTR param_2)

{
  CHAR local_104 [260];
  
  WideCharToMultiByte(0,0,param_2,-1,local_104,0x104,(LPCSTR)0x0,(LPBOOL)0x0);
  RegDeleteKeyA(param_1,local_104);
  return;
}


