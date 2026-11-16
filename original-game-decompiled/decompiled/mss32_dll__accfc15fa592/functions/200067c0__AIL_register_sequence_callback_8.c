
/* ==== _AIL_register_sequence_callback@8 @ 200067c0 ==== 
 * signature: undefined4 __stdcall _AIL_register_sequence_callback@8(int param_1, undefined4 param_2)
 * body: 200067c0-20006886
 */

undefined4 _AIL_register_sequence_callback_8(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
                    /* 0x67c0  110  _AIL_register_sequence_callback@8 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_20006804;
    }
  }
  bVar1 = false;
LAB_20006804:
  uVar3 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_register_sequence_callback_0_20035678,param_1,param_2);
  }
  if (DAT_20034418 == 0) {
    uVar3 = FUN_20013010(param_1,uVar3);
  }
  else {
    uVar3 = FUN_20001ef0(0x6a,&param_1);
  }
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      FUN_200021f0(uVar3);
    }
  }
  DAT_20034108 = DAT_20034108 + -1;
  return uVar3;
}


