
/* ==== FUN_7005fe50 @ 7005fe50 ==== 
 * signature: undefined4 __cdecl FUN_7005fe50(LPVOID param_1, undefined4 * param_2, FARPROC param_3, uint * param_4)
 * body: 7005fe50-7005ff8a
 */

undefined4 __cdecl FUN_7005fe50(LPVOID param_1,undefined4 *param_2,FARPROC param_3,uint *param_4)

{
  undefined4 *puVar1;
  BOOL BVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  EnterCriticalSection(DAT_70067d1c);
  puVar1 = *(undefined4 **)((int)param_1 + 0x28);
  if ((*(int *)((int)param_1 + 0x2c) == 0) || ((int)param_1 - (int)puVar1 == -0x18)) {
    LeaveCriticalSection(DAT_70067d1c);
    return 0x887700be;
  }
  if (param_3 == (FARPROC)0x0) {
    *param_4 = puVar1[1];
    LeaveCriticalSection(DAT_70067d1c);
    return 0x8877001e;
  }
  BVar2 = IsBadCodePtr(param_3);
  if (BVar2 == 0) {
    if (param_2 != (undefined4 *)0x0) {
      BVar2 = IsBadWritePtr(param_2,4);
      if (BVar2 == 0) {
        uVar4 = puVar1[1];
        if (*param_4 < uVar4) {
          *param_4 = uVar4;
          LeaveCriticalSection(DAT_70067d1c);
          return 0x8877001e;
        }
        puVar5 = (undefined4 *)puVar1[2];
        for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(undefined4 *)param_3 = *puVar5;
          puVar5 = puVar5 + 1;
          param_3 = param_3 + 4;
        }
        for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *param_3 = (FARPROC)*(undefined1 *)puVar5;
          puVar5 = (undefined4 *)((int)puVar5 + 1);
          param_3 = param_3 + 1;
        }
        *param_4 = puVar1[1];
        *param_2 = *puVar1;
        FUN_7005f780((int)param_1,puVar1);
        if ((*(int *)((int)param_1 + 0x2c) == 0) && ((*(uint *)((int)param_1 + 4) & 8) != 0)) {
          FUN_70060680(param_1);
        }
        LeaveCriticalSection(DAT_70067d1c);
        return 0;
      }
    }
    LeaveCriticalSection(DAT_70067d1c);
    return 0x80070057;
  }
  LeaveCriticalSection(DAT_70067d1c);
  return 0x80070057;
}


