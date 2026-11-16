
/* ==== FUN_200206f0 @ 200206f0 ==== 
 * signature: undefined4 __stdcall FUN_200206f0(int * param_1, uint param_2)
 * body: 200206f0-20020864
 */

undefined4 FUN_200206f0(int *param_1,uint param_2)

{
  int iVar1;
  int local_20 [8];
  
  if ((param_1 == (int *)0x0) || (param_2 < 8)) {
    return 0;
  }
  iVar1 = _AIL_WAV_info_8((int)param_1,local_20);
  if (iVar1 != 0) {
    if (local_20[0] == 1) {
      return 1;
    }
    if (local_20[0] != 0x11) {
      return 3;
    }
    return 2;
  }
  iVar1 = FUN_2000b3f0((char *)param_1,s_Creative_20037948,8);
  if (iVar1 == 0) {
    return 4;
  }
  iVar1 = FUN_2000b3f0((char *)param_1,&DAT_20037954,4);
  if ((iVar1 == 0) && (iVar1 = FUN_2000b3f0((char *)(param_1 + 2),&DAT_2003795c,4), iVar1 == 0)) {
    iVar1 = FUN_2001ec50((char *)param_1,param_2,&DAT_20037964);
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 0x14) == 0x20534c44) {
        return 7;
      }
      if (*(int *)(iVar1 + 0x14) == 0x20534c4d) {
        return 8;
      }
    }
    return 6;
  }
  if (*param_1 == 0x46464952) {
    if (param_1[2] == 0x20534c44) {
      return 9;
    }
    if (param_1[2] == 0x20534c4d) {
      return 10;
    }
  }
  while( true ) {
    if (param_2 < 4) {
      return 0;
    }
    param_2 = param_2 - 1;
    iVar1 = FUN_2000b3f0((char *)param_1,&DAT_2003796c,4);
    if (iVar1 == 0) break;
    param_1 = (int *)((int)param_1 + 1);
  }
  return 5;
}


