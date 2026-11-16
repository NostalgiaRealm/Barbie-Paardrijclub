
/* ==== FUN_70007a40 @ 70007a40 ==== 
 * signature: uint __stdcall FUN_70007a40(SIZE_T param_1, undefined4 * param_2)
 * body: 70007a40-70007a96
 */

uint FUN_70007a40(SIZE_T param_1,undefined4 *param_2)

{
  HLOCAL pvVar1;
  uint uVar2;
  
  pvVar1 = (HLOCAL)*param_2;
  if (param_1 == 0) {
    uVar2 = 0;
    if (pvVar1 == (HLOCAL)0x0) {
      uVar2 = 0;
      pvVar1 = (HLOCAL)0x0;
    }
    else {
      LocalFree(pvVar1);
      pvVar1 = (HLOCAL)0x0;
    }
  }
  else {
    if (pvVar1 == (HLOCAL)0x0) {
      pvVar1 = LocalAlloc(0x40,param_1);
    }
    else {
      pvVar1 = LocalReAlloc(pvVar1,param_1,0x42);
    }
    uVar2 = -(uint)(pvVar1 == (HLOCAL)0x0) & 0x8007000e;
  }
  if (-1 < (int)uVar2) {
    *param_2 = pvVar1;
  }
  return uVar2;
}


