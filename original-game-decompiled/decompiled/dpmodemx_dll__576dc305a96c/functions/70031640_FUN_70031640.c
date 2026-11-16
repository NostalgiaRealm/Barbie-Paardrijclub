
/* ==== FUN_70031640 @ 70031640 ==== 
 * signature: undefined4 __stdcall FUN_70031640(undefined4 * param_1)
 * body: 70031640-700316b6
 */

undefined4 FUN_70031640(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  HGLOBAL pvVar3;
  
  piVar2 = (int *)FUN_70031050((int *)*param_1);
  if (piVar2 == (int *)0x0) {
    return 0x80004002;
  }
  iVar1 = *piVar2;
  if (iVar1 != 0) {
    (**(code **)(iVar1 + 0x40))(iVar1);
    *piVar2 = 0;
  }
  if ((LPCVOID)piVar2[4] != (LPCVOID)0x0) {
    pvVar3 = GlobalHandle((LPCVOID)piVar2[4]);
    GlobalUnlock(pvVar3);
    pvVar3 = GlobalHandle((LPCVOID)piVar2[4]);
    GlobalFree(pvVar3);
    piVar2[4] = 0;
  }
  piVar2[9] = 0;
  *(int *)gdwDPlaySPRefCount_exref = *(int *)gdwDPlaySPRefCount_exref + 1;
  return 0;
}


