
/* ==== FUN_70008fc0 @ 70008fc0 ==== 
 * signature: undefined4 __stdcall FUN_70008fc0(undefined4 * param_1)
 * body: 70008fc0-70008fe6
 */

undefined4 FUN_70008fc0(undefined4 *param_1)

{
  HLOCAL pvVar1;
  LONG LVar2;
  
  pvVar1 = (HLOCAL)*param_1;
  if (pvVar1 != (HLOCAL)0x0) {
    LVar2 = InterlockedDecrement((LONG *)((int)pvVar1 + 0x34));
    if (LVar2 == 0) {
      FUN_70008bd0(pvVar1);
    }
  }
  return 0;
}


