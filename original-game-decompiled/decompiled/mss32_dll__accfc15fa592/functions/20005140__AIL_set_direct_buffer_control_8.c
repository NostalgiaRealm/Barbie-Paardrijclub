
/* ==== _AIL_set_direct_buffer_control@8 @ 20005140 ==== 
 * signature: undefined4 __stdcall _AIL_set_direct_buffer_control@8(int param_1, undefined4 param_2)
 * body: 20005140-20005204
 */

undefined4 _AIL_set_direct_buffer_control_8(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 local_4;
  
                    /* 0x5140  147  _AIL_set_direct_buffer_control@8 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) &&
     (((DAT_20034108 == 1 || (DAT_20034104 != 0)) && (iVar2 = FUN_20002110(), iVar2 == 0)))) {
    iVar2 = FUN_20001c10();
    bVar1 = true;
    if (iVar2 != 0) goto LAB_20005183;
  }
  bVar1 = false;
LAB_20005183:
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_set_direct_buffer_control_0x_20035208,param_1,param_2);
  }
  if (DAT_2003ea6c == 0) {
    local_4 = FUN_2000f7b0(param_1,param_2);
  }
  if (((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) &&
     (iVar2 = FUN_20002110(), iVar2 == 0)) {
    FUN_200023b0(local_4);
  }
  DAT_20034108 = DAT_20034108 + -1;
  return local_4;
}


