
/* ==== FUN_20017c80 @ 20017c80 ==== 
 * signature: undefined4 __stdcall FUN_20017c80(int param_1, uint param_2, int param_3, int param_4, int param_5)
 * body: 20017c80-20017e84
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_20017c80(int param_1,uint param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  MMRESULT MVar2;
  uint uVar3;
  uint uVar4;
  
  if (DAT_20036dc8 != 0) {
    return 0;
  }
  if ((param_1 == 0) && (param_2 == 0)) {
    return 0;
  }
  iVar1 = AIL_startup();
  DAT_20036dc8 = 2;
  if (iVar1 == 0) {
    DAT_20036dc8 = 1;
  }
  DAT_2003e350 = (LPCVOID)0x0;
  DAT_2003e348 = (LPCVOID)0x0;
  if (param_3 == 0) {
    param_3 = 0x5622;
  }
  if (param_4 == 0) {
    param_4 = 8;
  }
  if (param_5 == 0) {
    param_5 = 1;
  }
  _DAT_2003e366 = (ushort)param_4;
  _DAT_2003e358 = 1;
  _DAT_2003e35a = (short)param_5;
  DAT_2003e364 = (_DAT_2003e366 >> 3) * _DAT_2003e35a;
  _DAT_2003e360 = (uint)DAT_2003e364 * param_3;
  _DAT_2003e35c = param_3;
  if (param_1 != 0) {
    iVar1 = AIL_get_preference(0xf);
    if ((iVar1 == 0) && (param_1 != 2)) {
      MVar2 = _AIL_waveOutOpen_16(&DAT_2003e348,(int *)0x0,0xffffffff,(short *)&DAT_2003e358);
      if (MVar2 == 0) {
        if (*(int *)((int)DAT_2003e348 + 0xa4) == 0) goto LAB_20017dd5;
        _AIL_waveOutClose_4(DAT_2003e348);
        DAT_2003e348 = (LPCVOID)0x0;
      }
    }
    AIL_set_preference(0xf,1);
    MVar2 = _AIL_waveOutOpen_16(&DAT_2003e348,(int *)0x0,0xffffffff,(short *)&DAT_2003e358);
    if (MVar2 != 0) {
      if (DAT_20036dc8 == 2) {
        AIL_shutdown();
      }
      DAT_20036dc8 = 0;
      return 0;
    }
  }
LAB_20017dd5:
  if (param_2 != 0) {
    uVar4 = param_2 & 0xff;
    uVar3 = _AIL_midiOutOpen_12(&DAT_2003e350,(undefined4 *)0x0,0xffffffff - (uVar4 == 3));
    if (uVar3 != 0) {
LAB_20017e3e:
      if (DAT_2003e348 != (LPCVOID)0x0) {
        _AIL_waveOutClose_4(DAT_2003e348);
      }
      DAT_2003e348 = (LPCVOID)0x0;
      if (DAT_20036dc8 == 2) {
        AIL_shutdown();
      }
      DAT_20036dc8 = 0;
      return 0;
    }
    if ((uVar4 == 2) || (uVar4 == 3)) {
      DAT_2003e34c = _AIL_DLS_open_28((int)DAT_2003e350,(int)DAT_2003e348,(LPCSTR)0x0,0,param_3,
                                      param_4,param_5);
      if (DAT_2003e34c == (undefined4 *)0x0) {
        _AIL_midiOutClose_4(DAT_2003e350);
        DAT_2003e350 = (LPCVOID)0x0;
        goto LAB_20017e3e;
      }
    }
  }
  return 1;
}


