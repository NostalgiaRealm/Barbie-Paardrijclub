
/* ==== _AIL_midiOutOpen@12 @ 20005370 ==== 
 * signature: uint __stdcall _AIL_midiOutOpen@12(undefined4 * param_1, undefined4 * param_2, UINT param_3)
 * body: 20005370-2000544d
 */

uint _AIL_midiOutOpen_12(undefined4 *param_1,undefined4 *param_2,UINT param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  UINT UVar3;
  int iVar4;
  uint uVar5;
  MMRESULT MVar6;
  
                    /* 0x5370  63  _AIL_midiOutOpen@12 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) &&
     (((DAT_20034108 == 1 || (DAT_20034104 != 0)) && (iVar4 = FUN_20002110(), iVar4 == 0)))) {
    iVar4 = FUN_20001c10();
    bVar1 = true;
    if (iVar4 != 0) goto LAB_200053b5;
  }
  bVar1 = false;
LAB_200053b5:
  UVar3 = param_3;
  puVar2 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_midiOutOpen_0x_lX__0x_lX___d_20035290,param_1,param_2,
               param_3);
  }
  if (DAT_20034418 == 0) {
    MVar6 = FUN_20011e80(param_1,puVar2,UVar3);
    uVar5 = MVar6 & 0xffff;
  }
  else {
    uVar5 = FUN_20001ef0(0x35,(int *)&param_1);
  }
  if (((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) &&
     (iVar4 = FUN_20002110(), iVar4 == 0)) {
    FUN_200021f0(uVar5);
  }
  DAT_20034108 = DAT_20034108 + -1;
  return uVar5;
}


