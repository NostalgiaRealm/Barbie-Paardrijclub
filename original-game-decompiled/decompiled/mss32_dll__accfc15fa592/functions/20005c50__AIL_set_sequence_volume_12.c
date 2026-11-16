
/* ==== _AIL_set_sequence_volume@12 @ 20005c50 ==== 
 * signature: undefined __stdcall _AIL_set_sequence_volume@12(int param_1, int param_2, int param_3)
 * body: 20005c50-20005cf6
 */

void _AIL_set_sequence_volume_12(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
                    /* 0x5c50  166  _AIL_set_sequence_volume@12 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) &&
     (((DAT_20034108 == 1 || (DAT_20034104 != 0)) && (iVar3 = FUN_20002110(), iVar3 == 0)))) {
    iVar3 = FUN_20001c10();
    bVar1 = true;
    if (iVar3 != 0) goto LAB_20005c95;
  }
  bVar1 = false;
LAB_20005c95:
  iVar2 = param_3;
  iVar3 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_set_sequence_volume_0x_lX__l_20035444,param_1,param_2,
               param_3);
  }
  if (DAT_20034418 == 0) {
    FUN_20012ac0(param_1,iVar3,iVar2);
  }
  else {
    FUN_20001ef0(0x41,&param_1);
  }
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


