
/* ==== FUN_00408c2e @ 00408c2e ==== 
 * signature: uint __register FUN_00408c2e(LCID param_1, LCTYPE param_2, uint param_3)
 * body: 00408c2e-00408c2f
 */

uint FUN_00408c2e(LCID param_1,LCTYPE param_2,uint param_3)

{
  int iVar1;
  uint uStack_10;
  
  uStack_10 = param_3;
  iVar1 = GetLocaleInfoA(param_1,param_2,(LPSTR)&uStack_10,2);
  if (0 < iVar1) {
    param_3 = CONCAT31((int3)((uint)iVar1 >> 8),(undefined1)uStack_10);
  }
  return param_3;
}


