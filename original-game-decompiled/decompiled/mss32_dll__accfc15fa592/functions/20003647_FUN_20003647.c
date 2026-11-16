
/* ==== FUN_20003647 @ 20003647 ==== 
 * signature: undefined __stdcall FUN_20003647(int param_1, uint param_2, int param_3)
 * body: 20003647-2000364f
 */

void FUN_20003647(int param_1,uint param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) &&
     (((DAT_20034108 == 1 || (DAT_20034104 != 0)) && (iVar3 = FUN_20002110(), iVar3 == 0)))) {
    iVar3 = FUN_20001c10();
    bVar1 = true;
    if (iVar3 != 0) goto LAB_20003695;
  }
  bVar1 = false;
LAB_20003695:
  iVar3 = param_3;
  uVar2 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_set_sample_type_0x_lX__ld__l_20034d20,param_1,param_2,
               param_3);
  }
  if (DAT_20034418 == 0) {
    if (DAT_2003ea6c == 0) {
      FUN_2000ef70(param_1,uVar2,iVar3);
    }
    else {
      FUN_2000ccd0(param_1,uVar2,iVar3);
    }
  }
  else {
    FUN_20001ef0(0x1a,&param_1);
  }
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


