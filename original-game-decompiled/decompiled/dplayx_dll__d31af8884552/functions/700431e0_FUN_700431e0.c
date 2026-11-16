
/* ==== FUN_700431e0 @ 700431e0 ==== 
 * signature: undefined4 __stdcall FUN_700431e0(int * param_1)
 * body: 700431e0-7004329a
 */

undefined4 FUN_700431e0(int *param_1)

{
  LPVOID lp;
  DWORD DVar1;
  BOOL BVar2;
  uint uVar3;
  
  do {
    DVar1 = WaitForSingleObject((HANDLE)param_1[0x1e],1000);
    if (DVar1 == 0) {
LAB_70043289:
      FUN_70042ed0((int)param_1);
      return 0;
    }
    EnterCriticalSection(DAT_70067d18);
    if (param_1 == (int *)0x0) {
LAB_7004323e:
      uVar3 = 0x88770082;
    }
    else {
      BVar2 = IsBadWritePtr(param_1,0xe4);
      if ((BVar2 != 0) || (*param_1 != 0xe4)) goto LAB_7004323e;
      uVar3 = (param_1[3] << 0x19) >> 0x1f & 0x88770140;
    }
    if ((((int)uVar3 < 0) || (lp = (LPVOID)param_1[7], lp == (LPVOID)0x0)) ||
       (lp == (LPVOID)0xffffffff)) {
LAB_70043281:
      LeaveCriticalSection(DAT_70067d18);
      goto LAB_70043289;
    }
    BVar2 = IsBadWritePtr(lp,100);
    if (((BVar2 != 0) || (*(int *)param_1[7] != 100)) || ((param_1[3] & 4U) != 0))
    goto LAB_70043281;
    FUN_700430d0((int)param_1);
    LeaveCriticalSection(DAT_70067d18);
  } while( true );
}


