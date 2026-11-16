
/* ==== FUN_70007330 @ 70007330 ==== 
 * signature: int __stdcall FUN_70007330(undefined4 param_1, LPCSTR param_2, undefined4 param_3, undefined4 param_4, int * param_5, undefined4 * param_6)
 * body: 70007330-700073de
 */

int FUN_70007330(undefined4 param_1,LPCSTR param_2,undefined4 param_3,undefined4 param_4,
                int *param_5,undefined4 *param_6)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int *piVar3;
  int *local_4;
  
  hModule = LoadLibraryA(param_2);
  if (hModule == (HMODULE)0x0) {
    return -0x7ffbfeac;
  }
  pFVar1 = GetProcAddress(hModule,s_pDllGetClassObject_700101d3 + 1);
  if (pFVar1 == (FARPROC)0x0) {
    iVar2 = -0x7ffbfeac;
  }
  else {
    iVar2 = (*pFVar1)(param_1,&DAT_7000f428,&local_4);
    if (iVar2 < 0) goto LAB_700073bd;
    piVar3 = param_5;
    iVar2 = (**(code **)(*local_4 + 0xc))(local_4,param_3,param_4);
    (**(code **)(*piVar3 + 8))(piVar3);
    if (-1 < iVar2) goto LAB_700073ac;
    *param_5 = 0;
  }
  if (-1 < iVar2) {
LAB_700073ac:
    *param_6 = hModule;
    return iVar2;
  }
LAB_700073bd:
  FreeLibrary(hModule);
  return iVar2;
}


