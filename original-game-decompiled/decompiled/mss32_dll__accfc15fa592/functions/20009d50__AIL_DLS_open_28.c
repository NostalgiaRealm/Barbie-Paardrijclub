
/* ==== _AIL_DLS_open@28 @ 20009d50 ==== 
 * signature: undefined4 * __stdcall _AIL_DLS_open@28(int param_1, int param_2, LPCSTR param_3, undefined4 param_4, int param_5, int param_6, int param_7)
 * body: 20009d50-20009e54
 */

undefined4 *
_AIL_DLS_open_28(int param_1,int param_2,LPCSTR param_3,undefined4 param_4,int param_5,int param_6,
                int param_7)

{
  bool bVar1;
  LPCSTR pCVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  
                    /* 0x9d50  10  _AIL_DLS_open@28 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) &&
     (((DAT_20034108 == 1 || (DAT_20034104 != 0)) && (iVar5 = FUN_20002110(), iVar5 == 0)))) {
    iVar5 = FUN_20001c10();
    bVar1 = true;
    if (iVar5 != 0) goto LAB_20009d97;
  }
  bVar1 = false;
LAB_20009d97:
  iVar4 = param_5;
  uVar3 = param_4;
  pCVar2 = param_3;
  iVar5 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_DLS_open_0x_lX_0x_lX__s_0x_l_2003603c,param_1,param_2,
               param_3,param_4,param_5,param_6,param_7);
  }
  if (DAT_20034418 == 0) {
    puVar6 = FUN_20019d60(param_1,iVar5,pCVar2,uVar3,iVar4,param_6,param_7);
  }
  else {
    puVar6 = (undefined4 *)FUN_20001ef0(0xa7,&param_1);
  }
  if (((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) &&
     (iVar5 = FUN_20002110(), iVar5 == 0)) {
    FUN_200021f0(puVar6);
  }
  DAT_20034108 = DAT_20034108 + -1;
  return puVar6;
}


