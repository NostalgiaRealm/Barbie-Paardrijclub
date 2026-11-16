
/* ==== FUN_200017e0 @ 200017e0 ==== 
 * signature: undefined4 __fastcall FUN_200017e0(HMODULE param_1)
 * body: 200017e0-200018b3
 */

undefined4 __fastcall FUN_200017e0(HMODULE param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  CHAR local_100 [128];
  CHAR local_80 [128];
  
  GetModuleFileNameA(param_1,local_100,0x7f);
  uVar4 = 0xffffffff;
  pcVar5 = local_100;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  do {
    uVar2 = uVar4;
    if ((uVar2 - 1 == 0) || (local_100[uVar2 - 1] == '\\')) break;
    uVar4 = uVar2 - 1;
  } while (local_100[uVar2 - 1] != ':');
  local_100[uVar2 - 1] = '\0';
  GetWindowsDirectoryA(local_80,0x7f);
  iVar3 = FUN_2000b3f0(local_100,local_80,0x7f);
  if (iVar3 == 0) {
    MessageBoxA((HWND)0x0,s_The_MSS_DLL_is_incorrectly_insta_20034068,s_Smacker_Error_20034058,0x10)
    ;
    return 0;
  }
  GetSystemDirectoryA(local_80,0x7f);
  iVar3 = FUN_2000b3f0(local_100,local_80,0x7f);
  if (iVar3 == 0) {
    MessageBoxA((HWND)0x0,s_The_MSS_DLL_is_incorrectly_insta_200340b8,s_Smacker_Error_200340a8,0x10)
    ;
    return 0;
  }
  return 1;
}


