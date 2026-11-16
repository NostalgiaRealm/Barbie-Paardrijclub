
/* ==== FUN_00405558 @ 00405558 ==== 
 * signature: undefined __register FUN_00405558(UINT param_1, int * param_2)
 * body: 00405558-0040558d
 */

void FUN_00405558(UINT param_1,int *param_2)

{
  uint uVar1;
  CHAR local_408 [1024];
  
  uVar1 = ImportThunk_00404d44(DAT_0040e014,param_1,local_408,0x400);
  FUN_00403258(param_2,(undefined4 *)local_408,uVar1);
  return;
}


