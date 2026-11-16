
/* ==== _AIL_DLS_load_file@12 @ 20009f00 ==== 
 * signature: uint * __stdcall _AIL_DLS_load_file@12(int param_1, int param_2, uint param_3)
 * body: 20009f00-20009fd8
 */

uint * _AIL_DLS_load_file_12(int param_1,int param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  
                    /* 0x9f00  8  _AIL_DLS_load_file@12 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) &&
     (((DAT_20034108 == 1 || (DAT_20034104 != 0)) && (iVar3 = FUN_20002110(), iVar3 == 0)))) {
    iVar3 = FUN_20001c10();
    bVar1 = true;
    if (iVar3 != 0) goto LAB_20009f45;
  }
  bVar1 = false;
LAB_20009f45:
  uVar2 = param_3;
  iVar3 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_DLS_load_file_0x_lX__s__lu__2003608c,param_1,param_2,
               param_3);
  }
  if (DAT_20034418 == 0) {
    puVar4 = FUN_2001a180(param_1,iVar3,uVar2);
  }
  else {
    puVar4 = (uint *)FUN_20001ef0(0xa9,&param_1);
  }
  if (((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) &&
     (iVar3 = FUN_20002110(), iVar3 == 0)) {
    FUN_200021f0(puVar4);
  }
  DAT_20034108 = DAT_20034108 + -1;
  return puVar4;
}


