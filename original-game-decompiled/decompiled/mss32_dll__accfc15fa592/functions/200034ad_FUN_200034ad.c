
/* ==== FUN_200034ad @ 200034ad ==== 
 * signature: undefined4 __stdcall FUN_200034ad(int param_1, char * param_2, int param_3)
 * body: 200034ad-200034af
 */

undefined4 FUN_200034ad(int param_1,char *param_2,int param_3)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) &&
     (((DAT_20034108 == 1 || (DAT_20034104 != 0)) && (iVar3 = FUN_20002110(), iVar3 == 0)))) {
    iVar3 = FUN_20001c10();
    bVar1 = true;
    if (iVar3 != 0) goto LAB_200034f5;
  }
  bVar1 = false;
LAB_200034f5:
  iVar3 = param_3;
  pcVar2 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_set_sample_file_0x_lX_0x_lX__20034ccc,param_1,param_2,
               param_3);
  }
  if (DAT_20034418 == 0) {
    uVar4 = FUN_20010110(param_1,pcVar2,iVar3);
  }
  else {
    uVar4 = FUN_20001ef0(0x18,&param_1);
  }
  if (((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) &&
     (iVar3 = FUN_20002110(), iVar3 == 0)) {
    FUN_200023b0(uVar4);
  }
  DAT_20034108 = DAT_20034108 + -1;
  return uVar4;
}


