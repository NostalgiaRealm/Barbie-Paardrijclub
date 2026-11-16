
/* ==== _AIL_quick_load_mem@8 @ 20008760 ==== 
 * signature: undefined4 * __stdcall _AIL_quick_load_mem@8(int param_1, int param_2)
 * body: 20008760-20008826
 */

undefined4 * _AIL_quick_load_mem_8(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  
                    /* 0x8760  73  _AIL_quick_load_mem@8 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_200087a4;
    }
  }
  bVar1 = false;
LAB_200087a4:
  iVar2 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_quick_load_mem_0x_lX__lu__20035c20,param_1,param_2);
  }
  if (DAT_20034418 == 0) {
    puVar3 = FUN_200181e0(param_1,iVar2);
  }
  else {
    puVar3 = (undefined4 *)FUN_20001ef0(0x82,&param_1);
  }
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      FUN_200021f0(puVar3);
    }
  }
  DAT_20034108 = DAT_20034108 + -1;
  return puVar3;
}


