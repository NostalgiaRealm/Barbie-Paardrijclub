
/* ==== FUN_2000b06d @ 2000b06d ==== 
 * signature: undefined4 __stdcall FUN_2000b06d(uint * param_1, int * param_2, undefined4 * param_3, int * param_4, uint param_5)
 * body: 2000b06d-2000b06f
 */

undefined4 FUN_2000b06d(uint *param_1,int *param_2,undefined4 *param_3,int *param_4,uint param_5)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) &&
     (((DAT_20034108 == 1 || (DAT_20034104 != 0)) && (iVar2 = FUN_20002110(), iVar2 == 0)))) {
    iVar2 = FUN_20001c10();
    bVar1 = true;
    if (iVar2 != 0) goto LAB_2000b0b7;
  }
  bVar1 = false;
LAB_2000b0b7:
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_filter_DLS_with_XMI_0x_lX_0x_20036420,param_1,param_2,
               param_3,param_4,param_5);
  }
  uVar3 = FUN_2001fbf0(param_1,param_2,param_3,param_4,param_5);
  if (((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) &&
     (iVar2 = FUN_20002110(), iVar2 == 0)) {
    FUN_200023b0(uVar3);
  }
  DAT_20034108 = DAT_20034108 + -1;
  return uVar3;
}


