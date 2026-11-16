
/* ==== FUN_20006957 @ 20006957 ==== 
 * signature: undefined4 __stdcall FUN_20006957(int param_1, undefined4 param_2)
 * body: 20006957-2000695f
 */

undefined4 FUN_20006957(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_200069a4;
    }
  }
  bVar1 = false;
LAB_200069a4:
  uVar3 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_register_event_callback_0x_l_200356d4,param_1,param_2);
  }
  if (DAT_20034418 == 0) {
    uVar3 = FUN_20013050(param_1,uVar3);
  }
  else {
    uVar3 = FUN_20001ef0(0x6c,&param_1);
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


