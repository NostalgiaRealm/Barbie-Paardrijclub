
/* ==== FUN_00401000 @ 00401000 ==== 
 * signature: undefined __cdecl FUN_00401000(HWND param_1)
 * body: 00401000-0040118b
 */

void __cdecl FUN_00401000(HWND param_1)

{
  LSTATUS LVar1;
  LRESULT LVar2;
  int iVar3;
  DWORD dwIndex;
  LRESULT *pLVar4;
  HKEY local_140;
  HKEY local_13c;
  LRESULT local_138;
  LRESULT local_134;
  LRESULT local_130 [6];
  CHAR *local_118;
  CHAR local_100 [256];
  
  local_138 = 0;
  FUN_00402de0(param_1,0xc,&local_138);
  LVar1 = RegOpenKeyA((HKEY)0x80000002,s_SOFTWARE_Microsoft_Direct3D_Driv_0040704c,&local_13c);
  LVar2 = local_138;
  if (LVar1 == 0) {
    dwIndex = 0;
    pLVar4 = local_130;
    for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
      *pLVar4 = 0;
      pLVar4 = pLVar4 + 1;
    }
    local_130[2] = 1;
    iVar3 = RegEnumKeyA(local_13c,0,local_100,0xff);
    while (iVar3 == 0) {
      LVar1 = RegOpenKeyA(local_13c,local_100,&local_140);
      if (LVar1 == 0) {
        local_118 = local_100;
        local_130[0] = local_138;
        local_130[1] = LVar2;
        LVar2 = SendDlgItemMessageA(param_1,1000,0x1100,0,(LPARAM)local_130);
        local_134 = 0;
        local_130[0] = LVar2;
        FUN_004014b0(local_130,param_1,1000,local_140,&DAT_00407044,(LPCSTR)0x0,(BYTE *)0x0,
                     &local_134,2);
        FUN_004014b0(local_130,param_1,1000,local_140,s_Description_00407038,(LPCSTR)0x0,(BYTE *)0x0
                     ,&local_134,2);
        FUN_004014b0(local_130,param_1,1000,local_140,&DAT_00407030,(LPCSTR)0x0,(BYTE *)0x0,
                     &local_134,4);
        RegCloseKey(local_140);
      }
      dwIndex = dwIndex + 1;
      iVar3 = RegEnumKeyA(local_13c,dwIndex,local_100,0xff);
    }
    RegCloseKey(local_13c);
  }
  return;
}


