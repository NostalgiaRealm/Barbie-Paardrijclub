
/* ==== _AIL_channel_notes@8 @ 20006400 ==== 
 * signature: int __stdcall _AIL_channel_notes@8(int param_1, int param_2)
 * body: 20006400-200064c6
 */

int _AIL_channel_notes_8(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
                    /* 0x6400  25  _AIL_channel_notes@8 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_20006444;
    }
  }
  bVar1 = false;
LAB_20006444:
  iVar2 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_channel_notes_0x_lX__ld__200355b0,param_1,param_2);
  }
  if (DAT_20034418 == 0) {
    iVar2 = FUN_20012ea0(param_1,iVar2);
  }
  else {
    iVar2 = FUN_20001ef0(0x4b,&param_1);
  }
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar3 = FUN_20002110();
    if (iVar3 == 0) {
      FUN_200023b0(iVar2);
    }
  }
  DAT_20034108 = DAT_20034108 + -1;
  return iVar2;
}


