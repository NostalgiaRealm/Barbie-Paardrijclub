
/* ==== FUN_20006e8e @ 20006e8e ==== 
 * signature: undefined __stdcall FUN_20006e8e(int param_1, int param_2, int param_3)
 * body: 20006e8e-20006e8f
 */

void FUN_20006e8e(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) &&
     (((DAT_20034108 == 1 || (DAT_20034104 != 0)) && (iVar3 = FUN_20002110(), iVar3 == 0)))) {
    iVar3 = FUN_20001c10();
    bVar1 = true;
    if (iVar3 != 0) goto LAB_20006ed5;
  }
  bVar1 = false;
LAB_20006ed5:
  iVar2 = param_3;
  iVar3 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_map_sequence_channel_0x_lX___200357e4,param_1,param_2,
               param_3);
  }
  if (DAT_20034418 == 0) {
    FUN_20013360(param_1,iVar3,iVar2);
  }
  else {
    FUN_20001ef0(0x52,&param_1);
  }
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


