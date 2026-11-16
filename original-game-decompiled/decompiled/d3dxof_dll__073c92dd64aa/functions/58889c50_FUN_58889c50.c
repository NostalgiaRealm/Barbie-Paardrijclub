
/* ==== FUN_58889c50 @ 58889c50 ==== 
 * signature: undefined4 __stdcall FUN_58889c50(uint param_1)
 * body: 58889c50-58889ce9
 */

undefined4 FUN_58889c50(uint param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 4;
  iVar2 = FUN_58885160(param_1);
  if (iVar2 == 0) {
    uVar3 = FUN_58884fe0();
    return uVar3;
  }
  piVar1 = *(int **)(iVar2 + 0x10);
  if (*(int *)(iVar2 + 4) == 3) {
    if (piVar1 != (int *)0x0) {
      CloseHandle((HANDLE)piVar1[2]);
      DeleteFileA((LPCSTR)piVar1[3]);
      FUN_58885ab0(piVar1[3]);
      (**(code **)(*(int *)piVar1[5] + 8))((int *)piVar1[5]);
      FreeLibrary((HMODULE)piVar1[4]);
      FUN_58885ab0(*piVar1);
      uVar3 = 0;
      FUN_58885ab0(piVar1[1]);
      FUN_58885ab0((int)piVar1);
    }
    FUN_58885180(param_1);
    FUN_58885ab0(iVar2);
  }
  return uVar3;
}


