
/* ==== FUN_70054d60 @ 70054d60 ==== 
 * signature: int __cdecl FUN_70054d60(LPSTR param_1, LPCWSTR param_2, int param_3)
 * body: 70054d60-70054d9c
 */

int __cdecl FUN_70054d60(LPSTR param_1,LPCWSTR param_2,int param_3)

{
  int iVar1;
  BOOL local_4;
  
  if ((param_2 == (LPCWSTR)0x0) && (param_3 != 0)) {
    return 0;
  }
  iVar1 = WideCharToMultiByte(0,0,param_2,-1,param_1,param_3,&DAT_700676e0,&local_4);
  return iVar1;
}


