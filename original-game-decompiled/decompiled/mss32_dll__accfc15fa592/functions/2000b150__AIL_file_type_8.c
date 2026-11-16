
/* ==== _AIL_file_type@8 @ 2000b150 ==== 
 * signature: undefined4 __stdcall _AIL_file_type@8(int * param_1, uint param_2)
 * body: 2000b150-2000b204
 */

undefined4 _AIL_file_type_8(int *param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
                    /* 0xb150  44  _AIL_file_type@8 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) &&
     (((DAT_20034108 == 1 || (DAT_20034104 != 0)) && (iVar2 = FUN_20002110(), iVar2 == 0)))) {
    iVar2 = FUN_20001c10();
    bVar1 = true;
    if (iVar2 != 0) goto LAB_2000b195;
  }
  bVar1 = false;
LAB_2000b195:
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_file_type_0x_lX__lu__2003645c,param_1,param_2);
  }
  uVar3 = FUN_200206f0(param_1,param_2);
  if (((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) &&
     (iVar2 = FUN_20002110(), iVar2 == 0)) {
    FUN_200023b0(uVar3);
  }
  DAT_20034108 = DAT_20034108 + -1;
  return uVar3;
}


