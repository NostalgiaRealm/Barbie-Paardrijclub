
/* ==== FUN_2000e270 @ 2000e270 ==== 
 * signature: undefined4 __stdcall FUN_2000e270(void)
 * body: 2000e270-2000e31c
 */

uint FUN_2000e270(void)

{
  FARPROC pFVar1;
  UINT uMode;
  uint uVar2;
  bool bVar3;
  
  pFVar1 = (FARPROC)((int)DAT_20036840 + 1);
  bVar3 = DAT_20036840 == (FARPROC)0x0;
  DAT_20036840 = pFVar1;
  if (bVar3) {
    uMode = SetErrorMode(0x8000);
    DAT_20036844 = LoadLibraryA(s_DSOUND_DLL_200369a4);
    SetErrorMode(uMode);
    Sleep(1);
    if (DAT_20036844 == (HMODULE)0x0) {
      DAT_20036840 = DAT_20036840 + -1;
      return (uint)DAT_20036840 & 0xffffff00;
    }
    DAT_20036848 = GetProcAddress(DAT_20036844,s_DirectSoundCreate_200369b0);
    pFVar1 = GetProcAddress(DAT_20036844,s_DirectSoundEnumerateA_200369c4);
    DAT_2003684c = pFVar1;
    if ((DAT_20036848 == (FARPROC)0x0) || (pFVar1 == (FARPROC)0x0)) {
      uVar2 = FreeLibrary(DAT_20036844);
      DAT_20036840 = DAT_20036840 + -1;
      return uVar2 & 0xffffff00;
    }
  }
  return CONCAT31((int3)((uint)pFVar1 >> 8),1);
}


