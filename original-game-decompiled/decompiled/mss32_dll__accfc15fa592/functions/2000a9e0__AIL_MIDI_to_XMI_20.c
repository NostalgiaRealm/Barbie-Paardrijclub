
/* ==== _AIL_MIDI_to_XMI@20 @ 2000a9e0 ==== 
 * signature: undefined4 __stdcall _AIL_MIDI_to_XMI@20(undefined4 param_1, undefined4 param_2, undefined4 * param_3, undefined4 * param_4, uint param_5)
 * body: 2000a9e0-2000aab6
 */

undefined4
_AIL_MIDI_to_XMI_20(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
                   uint param_5)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
                    /* 0xa9e0  14  _AIL_MIDI_to_XMI@20 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) &&
     (((DAT_20034108 == 1 || (DAT_20034104 != 0)) && (iVar2 = FUN_20002110(), iVar2 == 0)))) {
    iVar2 = FUN_20001c10();
    bVar1 = true;
    if (iVar2 != 0) goto LAB_2000aa27;
  }
  bVar1 = false;
LAB_2000aa27:
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_MIDI_to_XMI_0x_lX__lu_0x_lX__200362cc,param_1,param_2,
               param_3,param_4,param_5);
  }
  uVar3 = FUN_20021e40(param_1,param_2,param_3,param_4,param_5);
  if (((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) &&
     (iVar2 = FUN_20002110(), iVar2 == 0)) {
    FUN_200023b0(uVar3);
  }
  DAT_20034108 = DAT_20034108 + -1;
  return uVar3;
}


