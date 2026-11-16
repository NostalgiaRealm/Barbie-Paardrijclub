
/* ==== FUN_70041e60 @ 70041e60 ==== 
 * signature: undefined4 __stdcall FUN_70041e60(int * param_1)
 * body: 70041e60-70041f91
 */

undefined4 FUN_70041e60(int *param_1)

{
  uint uVar1;
  uint uVar2;
  BOOL BVar3;
  DWORD DVar4;
  
  do {
    uVar1 = FUN_70050370((int)param_1,0);
    uVar2 = FUN_70041de0((int)param_1,uVar1);
    WaitForSingleObject((HANDLE)param_1[0x18],uVar2);
    EnterCriticalSection(DAT_70067d20);
    EnterCriticalSection(DAT_70067d18);
    if (param_1 == (int *)0x0) {
LAB_70041edb:
      uVar2 = 0x88770082;
    }
    else {
      BVar3 = IsBadWritePtr(param_1,0xe4);
      if ((BVar3 != 0) || (*param_1 != 0xe4)) goto LAB_70041edb;
      uVar2 = (param_1[3] << 0x19) >> 0x1f & 0x88770140;
    }
    if (((int)uVar2 < 0) || ((param_1[3] & 4U) != 0)) {
      LeaveCriticalSection(DAT_70067d18);
      LeaveCriticalSection(DAT_70067d20);
      return 0;
    }
    if ((param_1[3] & 2U) != 0) {
      FUN_70041cb0((int)param_1);
    }
    DVar4 = GetTickCount();
    if (((param_1[3] & 0x100U) != 0) && (uVar1 <= DVar4 - param_1[0x33])) {
      FUN_70041cf0((int)param_1);
      DVar4 = GetTickCount();
      param_1[0x33] = DVar4;
    }
    DVar4 = GetTickCount();
    if (((param_1[3] & 0x80U) != 0) && ((uint)param_1[0x34] <= DVar4 - param_1[0x32])) {
      FUN_700503f0((int)param_1,param_1[0x35],param_1[0x36],0,0);
      DVar4 = GetTickCount();
      param_1[0x32] = DVar4;
    }
    LeaveCriticalSection(DAT_70067d20);
    LeaveCriticalSection(DAT_70067d18);
  } while( true );
}


