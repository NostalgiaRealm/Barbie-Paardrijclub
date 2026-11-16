
/* ==== _AIL_WAV_info@8 @ 2000ae10 ==== 
 * signature: undefined4 __stdcall _AIL_WAV_info@8(int param_1, int * param_2)
 * body: 2000ae10-2000aec4
 */

undefined4 _AIL_WAV_info_8(int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
                    /* 0xae10  15  _AIL_WAV_info@8 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) &&
     (((DAT_20034108 == 1 || (DAT_20034104 != 0)) && (iVar2 = FUN_20002110(), iVar2 == 0)))) {
    iVar2 = FUN_20001c10();
    bVar1 = true;
    if (iVar2 != 0) goto LAB_2000ae55;
  }
  bVar1 = false;
LAB_2000ae55:
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_WAV_info_0x_lX_0x_lX__200363a8,param_1,param_2);
  }
  uVar3 = FUN_2000fdc0(param_1,param_2);
  if (((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) &&
     (iVar2 = FUN_20002110(), iVar2 == 0)) {
    FUN_200023b0(uVar3);
  }
  DAT_20034108 = DAT_20034108 + -1;
  return uVar3;
}


