
/* ==== FUN_0040b39e @ 0040b39e ==== 
 * signature: undefined __cdecl FUN_0040b39e(int param_1, int param_2, uint param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, int param_11)
 * body: 0040b39e-0040b4dd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_0040b39e(int param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10,int param_11)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 1) {
    if ((param_3 & 3) == 0) {
      iVar1 = (&DAT_0040fb40)[param_4];
    }
    else {
      iVar1 = *(int *)(&DAT_0040fb74 + param_4 * 4);
    }
    iVar2 = (int)(param_3 * 0x16d + -0x63db + iVar1 + 1 + ((int)(param_3 - 1) >> 2)) % 7;
    if (iVar2 < param_6) {
      iVar1 = iVar1 + -6 + (param_5 * 7 - iVar2) + param_6;
    }
    else {
      iVar1 = iVar1 + 1 + (param_5 * 7 - iVar2) + param_6;
    }
    if (param_5 == 5) {
      if ((param_3 & 3) == 0) {
        iVar2 = *(int *)(&DAT_0040fb44 + param_4 * 4);
      }
      else {
        iVar2 = *(int *)(&DAT_0040fb78 + param_4 * 4);
      }
      if (iVar2 < iVar1) {
        iVar1 = iVar1 + -7;
      }
    }
  }
  else {
    if ((param_3 & 3) == 0) {
      iVar1 = (&DAT_0040fb40)[param_4];
    }
    else {
      iVar1 = *(int *)(&DAT_0040fb74 + param_4 * 4);
    }
    iVar1 = iVar1 + param_7;
  }
  if (param_1 == 1) {
    DAT_0040fb28 = param_3;
    DAT_0040fb30 = ((param_8 * 0x3c + param_9) * 0x3c + param_10) * 1000 + param_11;
    DAT_0040fb2c = iVar1;
  }
  else {
    DAT_0040fb40 = ((param_8 * 0x3c + param_9) * 0x3c + _DAT_0040fa98 + param_10) * 1000 + param_11;
    if (DAT_0040fb40 < 0) {
      DAT_0040fb40 = DAT_0040fb40 + 86400000;
      DAT_0040fb3c = iVar1 + -1;
    }
    else {
      DAT_0040fb3c = iVar1;
      if (86399999 < DAT_0040fb40) {
        DAT_0040fb40 = DAT_0040fb40 + -86400000;
        DAT_0040fb3c = iVar1 + 1;
      }
    }
    DAT_0040fb38 = param_3;
  }
  return;
}


