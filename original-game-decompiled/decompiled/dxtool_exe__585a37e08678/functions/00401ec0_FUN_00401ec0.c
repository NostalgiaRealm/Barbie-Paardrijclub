
/* ==== FUN_00401ec0 @ 00401ec0 ==== 
 * signature: undefined __cdecl FUN_00401ec0(HWND param_1)
 * body: 00401ec0-00402274
 */

void __cdecl FUN_00401ec0(HWND param_1)

{
  LSTATUS LVar1;
  LRESULT LVar2;
  int iVar3;
  DWORD DVar4;
  LRESULT *pLVar5;
  HKEY local_340;
  HKEY local_33c;
  LRESULT local_338;
  LRESULT local_334;
  LRESULT local_330 [6];
  CHAR *local_318;
  CHAR local_300 [256];
  CHAR local_200 [256];
  CHAR local_100 [256];
  
  FUN_00402de0(param_1,0xe,&local_334);
  pLVar5 = local_330;
  for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pLVar5 = 0;
    pLVar5 = pLVar5 + 1;
  }
  local_330[2] = 1;
  lstrcpyA(local_200,s_SOFTWARE_Microsoft_DirectPlay_0040728c);
  lstrcatA(local_200,&DAT_00407288);
  lstrcatA(local_200,s_Applications_00407278);
  LVar1 = RegOpenKeyA((HKEY)0x80000002,local_200,&local_33c);
  if (LVar1 == 0) {
    DVar4 = 0;
    LoadStringA(DAT_00407370,0x18,local_100,0xff);
    local_318 = local_100;
    local_330[0] = local_334;
    LVar2 = SendDlgItemMessageA(param_1,1000,0x1100,0,(LPARAM)local_330);
    iVar3 = RegEnumKeyA(local_33c,0,local_300,0xff);
    while (iVar3 == 0) {
      LVar1 = RegOpenKeyA(local_33c,local_300,&local_340);
      if (LVar1 == 0) {
        local_318 = local_300;
        local_330[0] = LVar2;
        local_330[1] = LVar2;
        local_330[0] = SendDlgItemMessageA(param_1,1000,0x1100,0,(LPARAM)local_330);
        local_338 = 0;
        FUN_004014b0(local_330,param_1,1000,local_340,&DAT_00407270,(LPCSTR)0x0,(BYTE *)0x0,
                     &local_338,2);
        FUN_004014b0(local_330,param_1,1000,local_340,s_CommandLine_00407264,(LPCSTR)0x0,(BYTE *)0x0
                     ,&local_338,2);
        FUN_004014b0(local_330,param_1,1000,local_340,&DAT_0040725c,(LPCSTR)0x0,(BYTE *)0x0,
                     &local_338,2);
        RegCloseKey(local_340);
      }
      DVar4 = DVar4 + 1;
      iVar3 = RegEnumKeyA(local_33c,DVar4,local_300,0xff);
    }
    RegCloseKey(local_33c);
  }
  lstrcpyA(local_200,s_SOFTWARE_Microsoft_DirectPlay_0040728c);
  lstrcatA(local_200,&DAT_00407288);
  lstrcatA(local_200,s_Service_Providers_00407248);
  LVar1 = RegOpenKeyA((HKEY)0x80000002,local_200,&local_33c);
  if (LVar1 == 0) {
    DVar4 = 0;
    LoadStringA(DAT_00407370,0x19,local_100,0xff);
    local_318 = local_100;
    local_330[0] = local_334;
    LVar2 = SendDlgItemMessageA(param_1,1000,0x1100,0,(LPARAM)local_330);
    iVar3 = RegEnumKeyA(local_33c,0,local_300,0xff);
    while (iVar3 == 0) {
      LVar1 = RegOpenKeyA(local_33c,local_300,&local_340);
      if (LVar1 == 0) {
        local_318 = local_300;
        local_330[0] = LVar2;
        local_330[1] = LVar2;
        local_330[0] = SendDlgItemMessageA(param_1,1000,0x1100,0,(LPARAM)local_330);
        local_338 = 0;
        FUN_004014b0(local_330,param_1,1000,local_340,&DAT_0040725c,(LPCSTR)0x0,(BYTE *)0x0,
                     &local_338,3);
        FUN_004014b0(local_330,param_1,1000,local_340,s_dwReserved1_0040723c,(LPCSTR)0x0,(BYTE *)0x0
                     ,&local_338,1);
        FUN_004014b0(local_330,param_1,1000,local_340,s_dwReserved2_00407230,(LPCSTR)0x0,(BYTE *)0x0
                     ,&local_338,1);
        RegCloseKey(local_340);
      }
      DVar4 = DVar4 + 1;
      iVar3 = RegEnumKeyA(local_33c,DVar4,local_300,0xff);
    }
    RegCloseKey(local_33c);
  }
  return;
}


