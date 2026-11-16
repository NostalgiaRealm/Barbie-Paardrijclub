
/* ==== _AIL_file_write@12 @ 20007560 ==== 
 * signature: undefined4 __stdcall _AIL_file_write@12(LPCSTR param_1, LPCVOID param_2, DWORD param_3)
 * body: 20007560-20007638
 */

undefined4 _AIL_file_write_12(LPCSTR param_1,LPCVOID param_2,DWORD param_3)

{
  bool bVar1;
  LPCVOID pvVar2;
  DWORD DVar3;
  int iVar4;
  undefined4 uVar5;
  
                    /* 0x7560  45  _AIL_file_write@12 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) &&
     (((DAT_20034108 == 1 || (DAT_20034104 != 0)) && (iVar4 = FUN_20002110(), iVar4 == 0)))) {
    iVar4 = FUN_20001c10();
    bVar1 = true;
    if (iVar4 != 0) goto LAB_200075a5;
  }
  bVar1 = false;
LAB_200075a5:
  DVar3 = param_3;
  pvVar2 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_file_write__s_0x_lX__ld__20035944,param_1,param_2,
               param_3);
  }
  if (DAT_20034418 == 0) {
    uVar5 = FUN_2000b660(param_1,pvVar2,DVar3);
  }
  else {
    uVar5 = FUN_20001ef0(5,(int *)&param_1);
  }
  if (((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) &&
     (iVar4 = FUN_20002110(), iVar4 == 0)) {
    FUN_200023b0(uVar5);
  }
  DAT_20034108 = DAT_20034108 + -1;
  return uVar5;
}


