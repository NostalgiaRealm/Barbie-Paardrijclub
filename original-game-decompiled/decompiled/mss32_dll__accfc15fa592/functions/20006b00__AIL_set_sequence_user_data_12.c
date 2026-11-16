
/* ==== _AIL_set_sequence_user_data@12 @ 20006b00 ==== 
 * signature: undefined __stdcall _AIL_set_sequence_user_data@12(int param_1, int param_2, undefined4 param_3)
 * body: 20006b00-20006ba6
 */

void _AIL_set_sequence_user_data_12(int param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  
                    /* 0x6b00  165  _AIL_set_sequence_user_data@12 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) &&
     (((DAT_20034108 == 1 || (DAT_20034104 != 0)) && (iVar3 = FUN_20002110(), iVar3 == 0)))) {
    iVar3 = FUN_20001c10();
    bVar1 = true;
    if (iVar3 != 0) goto LAB_20006b45;
  }
  bVar1 = false;
LAB_20006b45:
  uVar2 = param_3;
  iVar3 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_set_sequence_user_data_0x_lX_2003572c,param_1,param_2,
               param_3);
  }
  if (DAT_20034418 == 0) {
    FUN_20013090(param_1,iVar3,uVar2);
  }
  else {
    FUN_20001ef0(0x4e,&param_1);
  }
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


