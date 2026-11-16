
/* ==== _AIL_allocate_file_sample@12 @ 20003270 ==== 
 * signature: int __stdcall _AIL_allocate_file_sample@12(int param_1, char * param_2, int param_3)
 * body: 20003270-20003348
 */

int _AIL_allocate_file_sample_12(int param_1,char *param_2,int param_3)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  
                    /* 0x3270  19  _AIL_allocate_file_sample@12 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) &&
     (((DAT_20034108 == 1 || (DAT_20034104 != 0)) && (iVar3 = FUN_20002110(), iVar3 == 0)))) {
    iVar3 = FUN_20001c10();
    bVar1 = true;
    if (iVar3 != 0) goto LAB_200032b5;
  }
  bVar1 = false;
LAB_200032b5:
  iVar3 = param_3;
  pcVar2 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_allocate_file_sample_0x_lX_0_20034c60,param_1,param_2,
               param_3);
  }
  if (DAT_20034418 == 0) {
    iVar3 = FUN_2000ff50(param_1,pcVar2,iVar3);
  }
  else {
    iVar3 = FUN_20001ef0(0x15,&param_1);
  }
  if (((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) &&
     (iVar4 = FUN_20002110(), iVar4 == 0)) {
    FUN_200021f0(iVar3);
  }
  DAT_20034108 = DAT_20034108 + -1;
  return iVar3;
}


