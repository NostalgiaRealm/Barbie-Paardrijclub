
/* ==== FUN_70031fb0 @ 70031fb0 ==== 
 * signature: undefined4 __cdecl FUN_70031fb0(LPCVOID param_1)
 * body: 70031fb0-70031fdd
 */

undefined4 __cdecl FUN_70031fb0(LPCVOID param_1)

{
  HGLOBAL pvVar1;
  
  FUN_70032100((int)param_1);
  pvVar1 = GlobalHandle(param_1);
  GlobalUnlock(pvVar1);
  pvVar1 = GlobalHandle(param_1);
  GlobalFree(pvVar1);
  return 0;
}


