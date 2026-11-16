
/* ==== FUN_20011d90 @ 20011d90 ==== 
 * signature: undefined4 __stdcall FUN_20011d90(int param_1)
 * body: 20011d90-20011e72
 */

undefined4 FUN_20011d90(int param_1)

{
  MMRESULT MVar1;
  int iVar2;
  int iVar3;
  
  if ((param_1 != 0) && (DAT_20034038 != 0)) {
    if (*(int *)(param_1 + 0x1e8) == 0) {
      return 1;
    }
    FUN_20011130(&DAT_20036b64);
    if (*(UINT *)(param_1 + 0x1e4) != 0xfffffffe) {
      MVar1 = midiOutOpen((LPHMIDIOUT)(param_1 + 0x1e0),*(UINT *)(param_1 + 0x1e4),0,0,0);
      if (MVar1 != 0) {
        DAT_20036b64 = DAT_20036b64 + -1;
        return 0;
      }
      midiOutPrepareHeader(*(LPHMIDIOUT)(param_1 + 0x1e0),*(LPMIDIHDR *)(param_1 + 0x1cc),0x40);
    }
    iVar2 = 0;
    *(undefined4 *)(param_1 + 0x1e8) = 0;
    FUN_20011150(&DAT_20036b64);
    FUN_20011a40(param_1);
    if (0 < *(int *)(param_1 + 0x14)) {
      iVar3 = 0;
      do {
        if (*(int *)(*(int *)(param_1 + 0x10) + 8 + iVar3) == 0x10) {
          *(undefined4 *)(*(int *)(param_1 + 0x10) + 8 + iVar3) = 8;
          _AIL_resume_sequence_4(*(int *)(param_1 + 0x10) + iVar3);
        }
        iVar3 = iVar3 + 0x82c;
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(param_1 + 0x14));
    }
    return 1;
  }
  return 0;
}


