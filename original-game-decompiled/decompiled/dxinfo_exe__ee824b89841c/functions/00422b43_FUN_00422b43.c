
/* ==== FUN_00422b43 @ 00422b43 ==== 
 * signature: undefined __stdcall FUN_00422b43(HGLOBAL param_1)
 * body: 00422b43-00422b7b
 */

void FUN_00422b43(HGLOBAL param_1)

{
  UINT UVar1;
  uint uVar2;
  
  if (param_1 != (HGLOBAL)0x0) {
    UVar1 = GlobalFlags(param_1);
    for (uVar2 = UVar1 & 0xff; uVar2 != 0; uVar2 = uVar2 - 1) {
      GlobalUnlock(param_1);
    }
    GlobalFree(param_1);
  }
  return;
}


