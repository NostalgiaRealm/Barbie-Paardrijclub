
/* ==== FUN_10009760 @ 10009760 ==== 
 * signature: undefined4 __stdcall FUN_10009760(int param_1, uint param_2)
 * body: 10009760-10009890
 */

uint FUN_10009760(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  char *lpOutputString;
  
  *(uint *)(param_1 + 0x44) = (*(uint *)(param_1 + 0x14) >> 1) + 0xfff & 0xfffff000;
  if (DAT_100142b8 == '\x01') {
    lpOutputString = s_Using_DirectSound_under_MSS_10014a58;
    if (DAT_100148d4 == (code *)0x0) {
      lpOutputString = s_Using_DirectSound_10014a74;
    }
    OutputDebugStringA(lpOutputString);
  }
  uVar1 = FUN_10009a40();
  if ((char)uVar1 == '\0') {
    return uVar1 & 0xffffff00;
  }
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(uint *)(param_1 + 0x90) = (param_2 & 0x20) * 2 | (param_2 & 0x40) * 2 | 0x18000;
  iVar2 = FUN_100098a0(param_1);
  if (iVar2 == 0) {
    if (DAT_100148c8 != 0) {
      LOCK();
      DAT_100148e0 = DAT_100148e0 + 1;
      UNLOCK();
      if (DAT_100148d4 != (code *)0x0) {
        (*DAT_100148d4)();
      }
      (**(code **)(*DAT_100148c4 + 8))(DAT_100148c4);
      LOCK();
      DAT_100148e0 = DAT_100148e0 + -1;
      UNLOCK();
      if (DAT_100148d8 != (code *)0x0) {
        (*DAT_100148d8)();
      }
      DAT_100148c4 = (int *)0x0;
      DAT_100148c8 = 0;
    }
    return DAT_100148c8 & 0xffffff00;
  }
  if (DAT_100148dc == 0) {
    if (DAT_100148d4 == (code *)0x0) {
      DAT_10015e60 = timeSetEvent(0x4b,0x19,_TimerFunc_20,0,1);
    }
    else {
      DAT_10015e60 = (*DAT_10015f70)(ailcallback);
      (*DAT_10015f78)(DAT_10015e60,0xd);
      (*DAT_10015f6c)(DAT_10015e60);
    }
  }
  *(int *)(param_1 + 0x3c) = DAT_100148dc;
  uVar1 = (uint)DAT_100148dc >> 8;
  DAT_100148dc = param_1;
  return CONCAT31((int3)uVar1,1);
}


