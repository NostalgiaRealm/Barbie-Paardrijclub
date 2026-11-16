
/* ==== FUN_70060140 @ 70060140 ==== 
 * signature: uint __cdecl FUN_70060140(LPVOID param_1, int * param_2)
 * body: 70060140-7006023b
 */

uint __cdecl FUN_70060140(LPVOID param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  uint local_4;
  
  EnterCriticalSection(DAT_70067d08);
  uVar1 = *(uint *)((int)param_1 + 4);
  if ((uVar1 & 2) == 0) {
    bVar3 = (uVar1 & 1) == 0;
    if (bVar3) {
      *(uint *)((int)param_1 + 4) = uVar1 | 1;
    }
    uVar1 = FUN_7005edb0(param_1);
    if (bVar3) {
      *(uint *)((int)param_1 + 4) = *(uint *)((int)param_1 + 4) & 0xfffffffe;
    }
    if ((int)uVar1 < 0) {
      LeaveCriticalSection(DAT_70067d08);
      return uVar1;
    }
  }
  iVar2 = FUN_70060c50(param_2,0);
  if (iVar2 < 0) {
    LeaveCriticalSection(DAT_70067d08);
    return 0x80070057;
  }
  FUN_70060790((int)param_2,(int *)&local_4,(int *)0x0);
  if (0xfff7 < local_4) {
    LeaveCriticalSection(DAT_70067d08);
    return 0x887703e8;
  }
  WaitForSingleObject(*(HANDLE *)((int)param_1 + 0x30),0xffffffff);
  uVar1 = FUN_70060830(param_2,*(int **)((int)param_1 + 0x38),1);
  ReleaseMutex(*(HANDLE *)((int)param_1 + 0x30));
  LeaveCriticalSection(DAT_70067d08);
  return uVar1;
}


