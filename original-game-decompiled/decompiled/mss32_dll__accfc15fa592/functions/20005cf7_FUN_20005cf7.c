
/* ==== FUN_20005cf7 @ 20005cf7 ==== 
 * signature: undefined __stdcall FUN_20005cf7(int param_1, undefined4 param_2)
 * body: 20005cf7-20005cff
 */

void FUN_20005cf7(int param_1,undefined4 param_2)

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
      if (iVar3 != 0) goto LAB_20005d44;
    }
  }
  bVar1 = false;
LAB_20005d44:
  uVar2 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_set_sequence_loop_count_0x_l_20035470,param_1,param_2);
  }
  if (DAT_20034418 != 0) {
    FUN_20001ef0(0x42,&param_1);
    DAT_20034108 = DAT_20034108 + -1;
    return;
  }
  FUN_20012a20(param_1,uVar2);
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


