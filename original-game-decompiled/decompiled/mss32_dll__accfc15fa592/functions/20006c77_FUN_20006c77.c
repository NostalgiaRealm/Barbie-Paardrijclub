
/* ==== FUN_20006c77 @ 20006c77 ==== 
 * signature: undefined __stdcall FUN_20006c77(int param_1, undefined4 param_2)
 * body: 20006c77-20006c7f
 */

void FUN_20006c77(int param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar3 = FUN_20002110();
    if (iVar3 == 0) {
      iVar3 = FUN_20001c10();
      bVar1 = true;
      if (iVar3 != 0) goto LAB_20006cc4;
    }
  }
  bVar1 = false;
LAB_20006cc4:
  uVar2 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_register_ICA_array_0x_lX_0x__2003577c,param_1,param_2);
  }
  if (DAT_20034418 != 0) {
    FUN_20001ef0(0x67,&param_1);
    DAT_20034108 = DAT_20034108 + -1;
    return;
  }
  FUN_200130d0(param_1,uVar2);
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


