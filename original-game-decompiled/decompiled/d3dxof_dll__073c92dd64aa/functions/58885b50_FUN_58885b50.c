
/* ==== FUN_58885b50 @ 58885b50 ==== 
 * signature: LPSTR __cdecl FUN_58885b50(LPCSTR param_1)
 * body: 58885b50-58885b91
 */

LPSTR __cdecl FUN_58885b50(LPCSTR param_1)

{
  int iVar1;
  LPSTR local_4;
  
  local_4 = (LPSTR)0x0;
  if (param_1 != (LPCSTR)0x0) {
    iVar1 = lstrlenA(param_1);
    iVar1 = FUN_588859f0((int *)&local_4,iVar1 + 1);
    if (iVar1 == 0) {
      lstrcpyA(local_4,param_1);
    }
  }
  return local_4;
}


