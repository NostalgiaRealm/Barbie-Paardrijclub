
/* ==== AIL_set_preference @ 200022e0 ==== 
 * signature: undefined4 __stdcall AIL_set_preference(int param_1, undefined4 param_2)
 * body: 200022e0-200023a6
 */

undefined4 AIL_set_preference(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
                    /* 0x22e0  2  AIL_set_preference
                       0x22e0  149  _AIL_set_preference@8 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_20002324;
    }
  }
  bVar1 = false;
LAB_20002324:
  uVar3 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_set_preference__ld__ld__200349d4,param_1,param_2);
  }
  if (DAT_20034418 == 0) {
    uVar3 = FUN_20001000(param_1,uVar3);
  }
  else {
    uVar3 = FUN_20001ef0(9,&param_1);
  }
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      FUN_200023b0(uVar3);
    }
  }
  DAT_20034108 = DAT_20034108 + -1;
  return uVar3;
}


