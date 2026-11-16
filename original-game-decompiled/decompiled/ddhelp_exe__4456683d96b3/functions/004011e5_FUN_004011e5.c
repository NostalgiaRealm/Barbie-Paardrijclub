
/* ==== FUN_004011e5 @ 004011e5 ==== 
 * signature: int __cdecl FUN_004011e5(LPCSTR param_1, LPCSTR param_2, undefined4 param_3)
 * body: 004011e5-00401281
 */

int __cdecl FUN_004011e5(LPCSTR param_1,LPCSTR param_2,undefined4 param_3)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 0;
  hModule = LoadLibraryA(param_1);
  if (hModule == (HMODULE)0x0) {
    return 0;
  }
  if ((*param_2 != '\0') && (pFVar1 = GetProcAddress(hModule,param_2), pFVar1 != (FARPROC)0x0)) {
    iVar4 = (*pFVar1)(param_3);
  }
  piVar3 = DAT_00406fd0;
  if (DAT_00406fd0 != (int *)0x0) {
    do {
      iVar2 = lstrcmpiA((LPCSTR)(piVar3 + 3),param_1);
      if (iVar2 == 0) break;
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
    if (piVar3 != (int *)0x0) goto LAB_00401278;
  }
  iVar2 = lstrlenA(param_1);
  piVar3 = (int *)FUN_00401f07(iVar2 + 0xd);
  if (piVar3 == (int *)0x0) {
    return iVar4;
  }
  piVar3[1] = (int)hModule;
  *piVar3 = (int)DAT_00406fd0;
  lstrcpyA((LPSTR)(piVar3 + 3),param_1);
  DAT_00406fd0 = piVar3;
  if (piVar3 == (int *)0x0) {
    return iVar4;
  }
LAB_00401278:
  piVar3[2] = piVar3[2] + 1;
  return iVar4;
}


