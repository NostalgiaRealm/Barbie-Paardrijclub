
/* ==== _AIL_compress_ADPCM@12 @ 2000ac70 ==== 
 * signature: undefined4 __stdcall _AIL_compress_ADPCM@12(int * param_1, undefined4 * param_2, int * param_3)
 * body: 2000ac70-2000ad30
 */

undefined4 _AIL_compress_ADPCM_12(int *param_1,undefined4 *param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
                    /* 0xac70  27  _AIL_compress_ADPCM@12 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) &&
     (((DAT_20034108 == 1 || (DAT_20034104 != 0)) && (iVar2 = FUN_20002110(), iVar2 == 0)))) {
    iVar2 = FUN_20001c10();
    bVar1 = true;
    if (iVar2 != 0) goto LAB_2000acb6;
  }
  bVar1 = false;
LAB_2000acb6:
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_compress_ADPCM_0x_lX_0x_lX_0_20036354,param_1,param_2,
               param_3);
  }
  uVar3 = FUN_200249a0(param_1,param_2,param_3);
  if (((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) &&
     (iVar2 = FUN_20002110(), iVar2 == 0)) {
    FUN_200023b0(uVar3);
  }
  DAT_20034108 = DAT_20034108 + -1;
  return uVar3;
}


