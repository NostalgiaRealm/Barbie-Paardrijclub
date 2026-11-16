
/* ==== FUN_70024310 @ 70024310 ==== 
 * signature: int __cdecl FUN_70024310(LPSTR param_1, LPCWSTR param_2, int param_3)
 * body: 70024310-7002434c
 */

int __cdecl FUN_70024310(LPSTR param_1,LPCWSTR param_2,int param_3)

{
  int iVar1;
  BOOL local_4;
  
  if ((param_2 == (LPCWSTR)0x0) && (param_3 != 0)) {
    return 0;
  }
  iVar1 = WideCharToMultiByte(0,0,param_2,-1,param_1,param_3,&DAT_70026074,&local_4);
  return iVar1;
}


