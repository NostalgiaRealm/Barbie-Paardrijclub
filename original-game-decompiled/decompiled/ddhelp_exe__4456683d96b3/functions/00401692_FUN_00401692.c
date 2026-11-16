
/* ==== FUN_00401692 @ 00401692 ==== 
 * signature: undefined __cdecl FUN_00401692(int param_1)
 * body: 00401692-0040176c
 */

void __cdecl FUN_00401692(int param_1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  HANDLE hObject;
  int iVar4;
  int *piVar5;
  DWORD local_4;
  
  bVar1 = false;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004071a0);
  if (DAT_004071e0 != (int *)0x0) {
    piVar3 = DAT_004071e0;
    do {
      if (piVar3[1] == *(int *)(param_1 + 8)) {
        iVar4 = 0;
        piVar5 = piVar3 + 2;
        piVar2 = piVar5;
        goto LAB_004016ce;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
  }
  goto LAB_00401708;
  while( true ) {
    piVar2 = piVar2 + 2;
    iVar4 = iVar4 + 1;
    if (7 < iVar4) break;
LAB_004016ce:
    if (*piVar2 == *(int *)(param_1 + 0x10)) {
      bVar1 = true;
      break;
    }
  }
  if (!bVar1) {
    iVar4 = 0;
    do {
      if (*piVar5 == 0) {
        bVar1 = true;
        piVar3[iVar4 * 2 + 2] = *(int *)(param_1 + 0x10);
        piVar3[iVar4 * 2 + 3] = *(int *)(param_1 + 4);
        break;
      }
      piVar5 = piVar5 + 2;
      iVar4 = iVar4 + 1;
    } while (iVar4 < 8);
  }
LAB_00401708:
  if ((!bVar1) && (piVar3 = (int *)FUN_00401f07(0x48), piVar3 != (int *)0x0)) {
    *piVar3 = (int)DAT_004071e0;
    DAT_004071e0 = piVar3;
    piVar3[1] = *(int *)(param_1 + 8);
    piVar3[2] = *(int *)(param_1 + 0x10);
    piVar3[3] = *(int *)(param_1 + 4);
    hObject = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_0040134b,piVar3,0,&local_4);
    if (hObject != (HANDLE)0x0) {
      CloseHandle(hObject);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004071a0);
  return;
}


