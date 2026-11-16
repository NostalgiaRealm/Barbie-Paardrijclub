
/* ==== FUN_70054da0 @ 70054da0 ==== 
 * signature: int __cdecl FUN_70054da0(LPWSTR param_1, LPCSTR param_2, int param_3)
 * body: 70054da0-70054dc9
 */

int __cdecl FUN_70054da0(LPWSTR param_1,LPCSTR param_2,int param_3)

{
  int iVar1;
  
  if ((param_2 == (LPCSTR)0x0) && (param_3 != 0)) {
    return 0;
  }
  iVar1 = MultiByteToWideChar(0,0,param_2,-1,param_1,param_3);
  return iVar1;
}


