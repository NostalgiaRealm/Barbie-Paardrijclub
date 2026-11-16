
/* ==== _AIL_MIDI_handle_reacquire@4 @ 200055c0 ==== 
 * signature: undefined4 __stdcall _AIL_MIDI_handle_reacquire@4(int param_1)
 * body: 200055c0-200056c8
 */

undefined4 _AIL_MIDI_handle_reacquire_4(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
                    /* 0x55c0  12  _AIL_MIDI_handle_reacquire@4 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_20005604;
    }
  }
  bVar1 = false;
LAB_20005604:
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_MIDI_handle_reacquire_0x_lX__200352f4,param_1);
  }
  if (DAT_20034418 == 0) {
    uVar3 = FUN_20011d90(param_1);
  }
  else {
    uVar3 = FUN_20001ef0(0x38,&param_1);
  }
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      FID_conflict__fwprintf
                (DAT_2003e91c,(wchar_t *)&DAT_20035318,s__20034110,
                 (int)&DAT_20034141 - (uint)DAT_20034108);
      FID_conflict__fwprintf(DAT_2003e91c,(wchar_t *)s_Result____lu_20035320,uVar3);
    }
  }
  DAT_20034108 = DAT_20034108 - 1;
  return uVar3;
}


