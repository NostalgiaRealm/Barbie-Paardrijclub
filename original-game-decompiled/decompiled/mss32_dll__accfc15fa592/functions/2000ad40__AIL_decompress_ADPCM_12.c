
/* ==== _AIL_decompress_ADPCM@12 @ 2000ad40 ==== 
 * signature: undefined4 __stdcall _AIL_decompress_ADPCM@12(int * param_1, undefined4 * param_2, SIZE_T * param_3)
 * body: 2000ad40-2000ae00
 */

undefined4 _AIL_decompress_ADPCM_12(int *param_1,undefined4 *param_2,SIZE_T *param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
                    /* 0xad40  31  _AIL_decompress_ADPCM@12 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) &&
     (((DAT_20034108 == 1 || (DAT_20034104 != 0)) && (iVar2 = FUN_20002110(), iVar2 == 0)))) {
    iVar2 = FUN_20001c10();
    bVar1 = true;
    if (iVar2 != 0) goto LAB_2000ad86;
  }
  bVar1 = false;
LAB_2000ad86:
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_decompress_ADPCM_0x_lX_0x_lX_2003637c,param_1,param_2,
               param_3);
  }
  uVar3 = FUN_20024f90(param_1,param_2,param_3);
  if (((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) &&
     (iVar2 = FUN_20002110(), iVar2 == 0)) {
    FUN_200023b0(uVar3);
  }
  DAT_20034108 = DAT_20034108 + -1;
  return uVar3;
}


