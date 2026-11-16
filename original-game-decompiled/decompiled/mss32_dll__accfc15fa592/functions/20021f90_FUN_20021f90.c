
/* ==== FUN_20021f90 @ 20021f90 ==== 
 * signature: undefined4 __stdcall FUN_20021f90(char * param_1, int param_2, undefined4 * param_3, undefined4 * param_4, uint param_5)
 * body: 20021f90-20022087
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_20021f90(char *param_1,int param_2,undefined4 *param_3,undefined4 *param_4,uint param_5)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  short sVar3;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  DAT_2003e5c0 = param_1;
  DAT_2003e6c8 = param_1;
  _DAT_2003e6cc = param_1 + param_2;
  do {
    iVar2 = FUN_2000b3f0(DAT_2003e5c0,&DAT_2003a478,4);
    if (iVar2 == 0) break;
    DAT_2003e5c0 = DAT_2003e5c0 + 1;
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  if (param_2 == 0) {
    _AIL_set_error_4(s_Not_a_standard_MIDI_file__2003a480);
    return 0;
  }
  DAT_2003e6d4 = FUN_200102c0();
  if (DAT_2003e6d4 == (undefined4 *)0x0) {
    return 0;
  }
  if ((param_5 & 2) == 0) {
    if ((param_5 & 4) == 0) goto LAB_20022022;
    sVar3 = 1;
  }
  else {
    sVar3 = 0;
  }
  FUN_20022090(sVar3);
LAB_20022022:
  DAT_2003e6d8 = param_5 & 1;
  FUN_20010710((int)DAT_2003e6d4,s_MIDI_Listing___Version_4_0g_Copy_2003a49c);
  FUN_20010710((int)DAT_2003e6d4,s__________________________________2003a4ec);
  DAT_20037bc8 = 0;
  do {
    bVar1 = FUN_200223b0();
  } while (CONCAT31(extraout_var,bVar1) != 0);
  FUN_200106f0((int)DAT_2003e6d4,0);
  FUN_20010340(DAT_2003e6d4,param_3,param_4);
  return 1;
}


