
/* ==== FUN_58889eb0 @ 58889eb0 ==== 
 * signature: undefined4 __cdecl FUN_58889eb0(int param_1)
 * body: 58889eb0-5888a072
 */

undefined4 __cdecl FUN_58889eb0(int param_1)

{
  char *pcVar1;
  int iVar2;
  HMODULE hModule;
  FARPROC pFVar3;
  DWORD DVar4;
  UINT UVar5;
  LPSTR lpFileName;
  HANDLE pvVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined1 local_20c [244];
  CHAR aCStack_118 [280];
  
  pcVar1 = (char *)**(undefined4 **)(param_1 + 0x10);
  iVar2 = FUN_58889dc0(pcVar1,(LPCSTR)(*(undefined4 **)(param_1 + 0x10))[1]);
  if (iVar2 == 0) {
    return 0xc;
  }
  hModule = LoadLibraryA(s_urlmon_dll_58898120);
  if (hModule == (HMODULE)0x0) {
    return 0x1c;
  }
  pFVar3 = GetProcAddress(hModule,s_URLOpenBlockingStreamA_58898108);
  if (pFVar3 == (FARPROC)0x0) {
    return 0x1c;
  }
  piVar8 = (int *)0x0;
  iVar2 = (*pFVar3)(0,pcVar1,local_20c,0);
  if (iVar2 < 0) {
    return 0x10;
  }
  DVar4 = GetTempPathA(0x104,&stack0xfffffde4);
  if (DVar4 == 0) {
    (**(code **)(*piVar8 + 8))(piVar8);
    FreeLibrary(hModule);
    return 5;
  }
  UVar5 = GetTempFileNameA(&stack0xfffffde4,&DAT_58898104,0,aCStack_118);
  if (UVar5 == 0) {
    (**(code **)(*piVar8 + 8))(piVar8);
    FreeLibrary(hModule);
    return 5;
  }
  lpFileName = FUN_58885b50(aCStack_118);
  if (lpFileName == (LPSTR)0x0) {
    (**(code **)(*piVar8 + 8))(piVar8);
    FreeLibrary(hModule);
    return 5;
  }
  pvVar6 = CreateFileA(lpFileName,0xc0000000,0,(LPSECURITY_ATTRIBUTES)0x0,2,0x80,(HANDLE)0x0);
  if (pvVar6 == (HANDLE)0xffffffff) {
    FUN_58885ab0((int)lpFileName);
    (**(code **)(*piVar8 + 8))(piVar8);
    FreeLibrary(hModule);
    return 0x1b;
  }
  *(HANDLE *)(*(int *)(param_1 + 0x10) + 8) = pvVar6;
  *(LPSTR *)(*(int *)(param_1 + 0x10) + 0xc) = lpFileName;
  *(int **)(*(int *)(param_1 + 0x10) + 0x14) = piVar8;
  *(HMODULE *)(*(int *)(param_1 + 0x10) + 0x10) = hModule;
  uVar7 = FUN_5888a080(param_1);
  return uVar7;
}


