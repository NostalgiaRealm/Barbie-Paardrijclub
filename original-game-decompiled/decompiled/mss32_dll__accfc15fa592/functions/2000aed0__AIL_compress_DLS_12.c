
/* ==== _AIL_compress_DLS@12 @ 2000aed0 ==== 
 * signature: undefined4 __stdcall _AIL_compress_DLS@12(int * param_1, undefined4 * param_2, uint * param_3)
 * body: 2000aed0-2000af90
 */

undefined4 _AIL_compress_DLS_12(int *param_1,undefined4 *param_2,uint *param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
                    /* 0xaed0  28  _AIL_compress_DLS@12 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) &&
     (((DAT_20034108 == 1 || (DAT_20034104 != 0)) && (iVar2 = FUN_20002110(), iVar2 == 0)))) {
    iVar2 = FUN_20001c10();
    bVar1 = true;
    if (iVar2 != 0) goto LAB_2000af16;
  }
  bVar1 = false;
LAB_2000af16:
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_compress_DLS_0x_lX_0x_lX_0x__200363c4,param_1,param_2,
               param_3);
  }
  uVar3 = FUN_2001f6c0(param_1,param_2,param_3);
  if (((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) &&
     (iVar2 = FUN_20002110(), iVar2 == 0)) {
    FUN_200023b0(uVar3);
  }
  DAT_20034108 = DAT_20034108 + -1;
  return uVar3;
}


