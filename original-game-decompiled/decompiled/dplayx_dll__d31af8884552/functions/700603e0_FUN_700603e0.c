
/* ==== FUN_700603e0 @ 700603e0 ==== 
 * signature: undefined4 __cdecl FUN_700603e0(LPVOID param_1, uint * param_2, uint * param_3, int param_4)
 * body: 700603e0-700604a6
 */

undefined4 __cdecl FUN_700603e0(LPVOID param_1,uint *param_2,uint *param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  
  EnterCriticalSection(DAT_70067d08);
  if ((*(uint *)((int)param_1 + 4) & 2) == 0) {
    uVar2 = FUN_7005edb0(param_1);
    if ((int)uVar2 < 0) {
      LeaveCriticalSection(DAT_70067d08);
      return 0x8877042e;
    }
  }
  uVar2 = (*(uint **)((int)param_1 + 0x38))[1];
  uVar1 = **(uint **)((int)param_1 + 0x38);
  uVar3 = uVar2;
  if (param_4 == 0) {
    uVar3 = uVar1;
  }
  if ((uVar3 <= *param_3) && (param_2 != (uint *)0x0)) {
    WaitForSingleObject(*(HANDLE *)((int)param_1 + 0x30),0xffffffff);
    if (param_4 == 0) {
      uVar4 = FUN_70060a30(param_2,*(uint **)((int)param_1 + 0x38));
    }
    else {
      uVar4 = FUN_70060ab0(param_2,(int)*(uint **)((int)param_1 + 0x38));
    }
    ReleaseMutex(*(HANDLE *)((int)param_1 + 0x30));
    LeaveCriticalSection(DAT_70067d08);
    return uVar4;
  }
  *param_3 = uVar2;
  if (param_4 == 0) {
    *param_3 = uVar1;
  }
  LeaveCriticalSection(DAT_70067d08);
  return 0x8877001e;
}


