
/* ==== _AIL_DLS_get_info@12 @ 2000a200 ==== 
 * signature: undefined __stdcall _AIL_DLS_get_info@12(int param_1, LPSTR param_2, uint * param_3)
 * body: 2000a200-2000a2a6
 */

void _AIL_DLS_get_info_12(int param_1,LPSTR param_2,uint *param_3)

{
  bool bVar1;
  LPSTR pCVar2;
  uint *puVar3;
  int iVar4;
  
                    /* 0xa200  7  _AIL_DLS_get_info@12 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) &&
     (((DAT_20034108 == 1 || (DAT_20034104 != 0)) && (iVar4 = FUN_20002110(), iVar4 == 0)))) {
    iVar4 = FUN_20001c10();
    bVar1 = true;
    if (iVar4 != 0) goto LAB_2000a245;
  }
  bVar1 = false;
LAB_2000a245:
  puVar3 = param_3;
  pCVar2 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_DLS_get_info_0x_lX_0x_lX_0x__20036114,param_1,param_2,
               param_3);
  }
  if (DAT_20034418 == 0) {
    FUN_2001a2d0(param_1,pCVar2,puVar3);
  }
  else {
    FUN_20001ef0(0xad,&param_1);
  }
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


