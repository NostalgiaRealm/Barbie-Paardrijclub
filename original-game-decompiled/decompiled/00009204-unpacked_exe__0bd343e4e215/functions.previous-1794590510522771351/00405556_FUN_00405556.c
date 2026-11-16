
/* ==== FUN_00405556 @ 00405556 ==== 
 * signature: undefined __register FUN_00405556(UINT param_1, int * param_2)
 * body: 00405556-00405557
 */

void FUN_00405556(UINT param_1,int *param_2)

{
  uint uVar1;
  CHAR aCStack_408 [1024];
  
  uVar1 = LoadStringA(DAT_0040e014,param_1,aCStack_408,0x400);
  FUN_00403258(param_2,(undefined4 *)aCStack_408,uVar1);
  return;
}


