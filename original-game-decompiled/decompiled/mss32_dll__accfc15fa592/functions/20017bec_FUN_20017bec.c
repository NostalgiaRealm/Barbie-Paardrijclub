
/* ==== FUN_20017bec @ 20017bec ==== 
 * signature: undefined __stdcall FUN_20017bec(int param_1, int param_2)
 * body: 20017bec-20017bef
 */

void FUN_20017bec(int param_1,int param_2)

{
  if ((((param_1 != 0) && (-1 < param_2)) && (param_2 < 0x80)) &&
     (DAT_20036da0 != (HMIXEROBJ)0xffffffff)) {
    if (DAT_20036da8 != 0) {
      DAT_2003e340 = param_2 * 0x204;
      DAT_2003e344 = DAT_2003e340;
      mixerSetControlDetails(DAT_20036da0,(LPMIXERCONTROLDETAILS)&DAT_2003e1d0,0);
      _AIL_redbook_volume_4(param_1);
      return;
    }
    auxSetVolume((UINT)DAT_20036da0,param_2 * 0x2040000 | param_2 * 0x204);
  }
  _AIL_redbook_volume_4(param_1);
  return;
}


