
/* ==== FUN_00404ed2 @ 00404ed2 ==== 
 * signature: undefined __register FUN_00404ed2(UINT param_1, int * param_2)
 * body: 00404ed2-00404ed3
 */

void FUN_00404ed2(UINT param_1,int *param_2)

{
  uint uVar1;
  CHAR aCStack_408 [1024];
  
  uVar1 = LoadStringA(DAT_0040f014,param_1,aCStack_408,0x400);
  FUN_0040325c(param_2,(undefined4 *)aCStack_408,uVar1);
  return;
}


