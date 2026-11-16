
/* ==== FUN_00405bb4 @ 00405bb4 ==== 
 * signature: uint __register FUN_00405bb4(LCID param_1, LCTYPE param_2, uint param_3)
 * body: 00405bb4-00405bdb
 */

uint FUN_00405bb4(LCID param_1,LCTYPE param_2,uint param_3)

{
  int iVar1;
  uint local_10;
  
  local_10 = param_3;
  iVar1 = ImportThunk_00404b1c(param_1,param_2,(LPSTR)&local_10,2);
  if (0 < iVar1) {
    param_3 = CONCAT31((int3)((uint)iVar1 >> 8),(undefined1)local_10);
  }
  return param_3;
}


