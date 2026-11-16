
/* ==== FUN_10001170 @ 10001170 ==== 
 * signature: undefined4 __cdecl FUN_10001170(LPSTR param_1, DWORD param_2)
 * body: 10001170-10001231
 */

undefined4 __cdecl FUN_10001170(LPSTR param_1,DWORD param_2)

{
  LSTATUS LVar1;
  int iVar2;
  HKEY local_10c;
  DWORD local_108;
  BYTE local_104 [260];
  
  LVar1 = RegOpenKeyA((HKEY)0x80000002,s_Software_Microsoft_Windows_Curre_10008134,&local_10c);
  if (LVar1 != 0) {
    return 0;
  }
  local_108 = 0x104;
  LVar1 = RegQueryValueExA(local_10c,s_ProgramFilesDir_10008124,(LPDWORD)0x0,(LPDWORD)0x0,local_104,
                           &local_108);
  if (LVar1 != 0) {
    RegCloseKey(local_10c);
    return 0;
  }
  RegCloseKey(local_10c);
  lstrcatA((LPSTR)local_104,s__directx_setup__10008114);
  iVar2 = FUN_10001110((LPCSTR)local_104);
  if (iVar2 == 0) {
    return 0;
  }
  GetShortPathNameA((LPCSTR)local_104,param_1,param_2);
  return 1;
}


