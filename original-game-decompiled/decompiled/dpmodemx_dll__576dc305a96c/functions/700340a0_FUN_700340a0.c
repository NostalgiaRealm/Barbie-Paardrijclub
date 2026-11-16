
/* ==== FUN_700340a0 @ 700340a0 ==== 
 * signature: int __cdecl FUN_700340a0(LPSTR param_1, LPCWSTR param_2, int param_3)
 * body: 700340a0-700340dc
 */

int __cdecl FUN_700340a0(LPSTR param_1,LPCWSTR param_2,int param_3)

{
  int iVar1;
  BOOL local_4;
  
  if ((param_2 == (LPCWSTR)0x0) && (param_3 != 0)) {
    return 0;
  }
  iVar1 = WideCharToMultiByte(0,0,param_2,-1,param_1,param_3,&DAT_700360b8,&local_4);
  return iVar1;
}


