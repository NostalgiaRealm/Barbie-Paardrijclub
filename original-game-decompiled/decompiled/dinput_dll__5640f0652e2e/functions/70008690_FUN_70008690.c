
/* ==== FUN_70008690 @ 70008690 ==== 
 * signature: undefined __stdcall FUN_70008690(HKEY param_1, LPCSTR param_2, HKEY param_3)
 * body: 70008690-700086e7
 */

void FUN_70008690(HKEY param_1,LPCSTR param_2,HKEY param_3)

{
  DWORD local_8;
  DWORD local_4;
  
  local_4 = 0;
  local_8 = 0;
  RegQueryInfoKeyA(param_3,(LPSTR)0x0,(LPDWORD)0x0,(LPDWORD)0x0,&local_4,(LPDWORD)0x0,(LPDWORD)0x0,
                   &local_8,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,(PFILETIME)0x0);
  RegCloseKey(param_3);
  if (local_8 == 0 && local_4 == 0) {
    RegDeleteKeyA(param_1,param_2);
  }
  return;
}


