
/* ==== _AIL_set_stream_playback_rate@8 @ 20009480 ==== 
 * signature: undefined __stdcall _AIL_set_stream_playback_rate@8(int * param_1, undefined4 param_2)
 * body: 20009480-2000951d
 */

void _AIL_set_stream_playback_rate_8(int *param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  
                    /* 0x9480  170  _AIL_set_stream_playback_rate@8 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar3 = FUN_20002110();
    if (iVar3 == 0) {
      iVar3 = FUN_20001c10();
      bVar1 = true;
      if (iVar3 != 0) goto LAB_200094c4;
    }
  }
  bVar1 = false;
LAB_200094c4:
  uVar2 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_set_stream_playback_rate_0x__20035e5c,param_1,param_2);
  }
  if (DAT_20034418 != 0) {
    FUN_20001ef0(0x98,(int *)&param_1);
    DAT_20034108 = DAT_20034108 + -1;
    return;
  }
  FUN_20019a30(param_1,uVar2);
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


