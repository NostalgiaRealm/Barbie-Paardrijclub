
/* ==== FUN_7000ded0 @ 7000ded0 ==== 
 * signature: undefined __stdcall FUN_7000ded0(HKEY param_1, LPCSTR param_2, int param_3, DWORD param_4, LPCWSTR param_5, DWORD param_6, int param_7)
 * body: 7000ded0-7000df23
 */

void FUN_7000ded0(HKEY param_1,LPCSTR param_2,int param_3,DWORD param_4,LPCWSTR param_5,
                 DWORD param_6,int param_7)

{
  CHAR local_28 [40];
  
  wsprintfA(local_28,param_2,param_3 + 1);
  if (param_7 != 0) {
    FUN_7000d930(param_1,local_28,param_4,param_5,param_6);
    return;
  }
  FUN_7000d7e0(param_1,local_28,param_4,param_5,param_6);
  return;
}


