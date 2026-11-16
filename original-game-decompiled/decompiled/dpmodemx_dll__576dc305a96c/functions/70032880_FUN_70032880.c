
/* ==== FUN_70032880 @ 70032880 ==== 
 * signature: undefined4 __cdecl FUN_70032880(LPCVOID param_1)
 * body: 70032880-700328b4
 */

undefined4 __cdecl FUN_70032880(LPCVOID param_1)

{
  HGLOBAL pvVar1;
  
  if (*(HLINEAPP **)((int)param_1 + 0x6c) != (HLINEAPP *)0x0) {
    FUN_700335c0(*(HLINEAPP **)((int)param_1 + 0x6c));
  }
  pvVar1 = GlobalHandle(param_1);
  GlobalUnlock(pvVar1);
  pvVar1 = GlobalHandle(param_1);
  GlobalFree(pvVar1);
  return 0;
}


