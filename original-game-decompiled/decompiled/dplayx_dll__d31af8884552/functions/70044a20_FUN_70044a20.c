
/* ==== FUN_70044a20 @ 70044a20 ==== 
 * signature: undefined __cdecl FUN_70044a20(HKEY param_1, LPCWSTR param_2, DWORD param_3, REGSAM param_4, PHKEY param_5)
 * body: 70044a20-70044ab3
 */

void __cdecl FUN_70044a20(HKEY param_1,LPCWSTR param_2,DWORD param_3,REGSAM param_4,PHKEY param_5)

{
  CHAR local_200 [512];
  
  if (DAT_700676c8 != 0) {
    FUN_70054d60(local_200,param_2,0x200);
    RegOpenKeyExA(param_1,local_200,param_3,param_4,param_5);
    return;
  }
  RegOpenKeyExW(param_1,param_2,param_3,param_4,param_5);
  return;
}


