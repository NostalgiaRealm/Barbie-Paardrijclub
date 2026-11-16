
/* ==== _AIL_branch_index@8 @ 20006580 ==== 
 * signature: undefined __stdcall _AIL_branch_index@8(int param_1, uint param_2)
 * body: 20006580-2000661d
 */

void _AIL_branch_index_8(int param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  
                    /* 0x6580  24  _AIL_branch_index@8 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar3 = FUN_20002110();
    if (iVar3 == 0) {
      iVar3 = FUN_20001c10();
      bVar1 = true;
      if (iVar3 != 0) goto LAB_200065c4;
    }
  }
  bVar1 = false;
LAB_200065c4:
  uVar2 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_branch_index_0x_lX__lu__200355fc,param_1,param_2);
  }
  if (DAT_20034418 != 0) {
    FUN_20001ef0(0x4d,&param_1);
    DAT_20034108 = DAT_20034108 + -1;
    return;
  }
  FUN_20012f50(param_1,uVar2);
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


