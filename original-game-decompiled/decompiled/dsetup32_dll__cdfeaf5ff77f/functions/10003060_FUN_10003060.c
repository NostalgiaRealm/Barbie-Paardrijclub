
/* ==== FUN_10003060 @ 10003060 ==== 
 * signature: undefined4 __stdcall FUN_10003060(void)
 * body: 10003060-10003121
 */

undefined4 FUN_10003060(void)

{
  char cVar1;
  LSTATUS LVar2;
  undefined3 extraout_var;
  undefined4 uVar3;
  HKEY local_11c;
  DWORD local_118;
  uint local_114 [2];
  uint local_10c [2];
  BYTE local_104 [260];
  
  local_11c = (HKEY)0x0;
  uVar3 = 1;
  LVar2 = RegOpenKeyExA((HKEY)0x80000002,s_software_microsoft_directx_1000855c,0,0xf003f,&local_11c)
  ;
  if (LVar2 == 0) {
    local_118 = 0x104;
    LVar2 = RegQueryValueExA(local_11c,s_Version_10008554,(LPDWORD)0x0,(LPDWORD)0x0,local_104,
                             &local_118);
    if (LVar2 == 0) {
      FUN_10002f70((char *)local_104,local_10c);
      FUN_10002f70(s_4_05_00_0155_10008544,local_114);
      cVar1 = FUN_10001e40(local_10c,local_114);
      if ((CONCAT31(extraout_var,cVar1) == 2) || (uVar3 = 0, CONCAT31(extraout_var,cVar1) == 1)) {
        uVar3 = 1;
      }
    }
  }
  if (local_11c != (HKEY)0x0) {
    RegCloseKey(local_11c);
  }
  return uVar3;
}


