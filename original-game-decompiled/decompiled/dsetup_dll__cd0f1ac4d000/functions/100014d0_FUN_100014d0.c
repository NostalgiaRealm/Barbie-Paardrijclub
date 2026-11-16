
/* ==== FUN_100014d0 @ 100014d0 ==== 
 * signature: bool __cdecl FUN_100014d0(uint * param_1)
 * body: 100014d0-10001561
 */

bool __cdecl FUN_100014d0(uint *param_1)

{
  LSTATUS LVar1;
  HKEY local_10c;
  DWORD local_108;
  BYTE local_104 [260];
  
  local_10c = (HKEY)0x0;
  LVar1 = RegOpenKeyExA((HKEY)0x80000002,s_software_microsoft_directx_1000605c,0,0xf003f,&local_10c)
  ;
  if (LVar1 != 0) {
    return false;
  }
  local_108 = 0x104;
  LVar1 = RegQueryValueExA(local_10c,s_Version_10006054,(LPDWORD)0x0,(LPDWORD)0x0,local_104,
                           &local_108);
  if (LVar1 == 0) {
    FUN_10001420((char *)local_104,param_1);
  }
  RegCloseKey(local_10c);
  return LVar1 == 0;
}


