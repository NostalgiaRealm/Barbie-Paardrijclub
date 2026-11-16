
/* ==== FUN_0040716e @ 0040716e ==== 
 * signature: undefined __register FUN_0040716e(UINT param_1, int * param_2)
 * body: 0040716e-0040716f
 */

void FUN_0040716e(UINT param_1,int *param_2)

{
  uint uVar1;
  CHAR aCStack_408 [1024];
  
  uVar1 = LoadStringA(DAT_0047e014,param_1,aCStack_408,0x400);
  FUN_00403564(param_2,(undefined4 *)aCStack_408,uVar1);
  return;
}


