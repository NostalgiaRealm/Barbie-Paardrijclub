
/* ==== _AIL_DLS_unload@8 @ 2000a0c0 ==== 
 * signature: undefined __stdcall _AIL_DLS_unload@8(int param_1, undefined4 * param_2)
 * body: 2000a0c0-2000a15d
 */

void _AIL_DLS_unload_8(int param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  
                    /* 0xa0c0  11  _AIL_DLS_unload@8 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar3 = FUN_20002110();
    if (iVar3 == 0) {
      iVar3 = FUN_20001c10();
      bVar1 = true;
      if (iVar3 != 0) goto LAB_2000a104;
    }
  }
  bVar1 = false;
LAB_2000a104:
  puVar2 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_DLS_unload_0x_lX_0x_lX__200360d8,param_1,param_2);
  }
  if (DAT_20034418 != 0) {
    FUN_20001ef0(0xab,&param_1);
    DAT_20034108 = DAT_20034108 + -1;
    return;
  }
  FUN_2001a200(param_1,puVar2);
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


