
/* ==== _AIL_DLS_load_memory@12 @ 20009fe0 ==== 
 * signature: uint * __stdcall _AIL_DLS_load_memory@12(int param_1, int * param_2, uint param_3)
 * body: 20009fe0-2000a0b8
 */

uint * _AIL_DLS_load_memory_12(int param_1,int *param_2,uint param_3)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  
                    /* 0x9fe0  9  _AIL_DLS_load_memory@12 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) &&
     (((DAT_20034108 == 1 || (DAT_20034104 != 0)) && (iVar4 = FUN_20002110(), iVar4 == 0)))) {
    iVar4 = FUN_20001c10();
    bVar1 = true;
    if (iVar4 != 0) goto LAB_2000a025;
  }
  bVar1 = false;
LAB_2000a025:
  uVar3 = param_3;
  piVar2 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_DLS_load_memory_0x_lX_0x_lX__200360b0,param_1,param_2,
               param_3);
  }
  if (DAT_20034418 == 0) {
    puVar5 = FUN_2001a060(param_1,piVar2,uVar3);
  }
  else {
    puVar5 = (uint *)FUN_20001ef0(0xaa,&param_1);
  }
  if (((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) &&
     (iVar4 = FUN_20002110(), iVar4 == 0)) {
    FUN_200021f0(puVar5);
  }
  DAT_20034108 = DAT_20034108 + -1;
  return puVar5;
}


