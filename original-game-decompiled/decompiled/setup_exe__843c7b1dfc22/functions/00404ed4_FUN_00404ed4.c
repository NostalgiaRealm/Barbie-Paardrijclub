
/* ==== FUN_00404ed4 @ 00404ed4 ==== 
 * signature: undefined __register FUN_00404ed4(UINT param_1, int * param_2)
 * body: 00404ed4-00404f09
 */

void FUN_00404ed4(UINT param_1,int *param_2)

{
  uint uVar1;
  CHAR local_408 [1024];
  
  uVar1 = ImportThunk_004047a4(DAT_0040f014,param_1,local_408,0x400);
  FUN_0040325c(param_2,(undefined4 *)local_408,uVar1);
  return;
}


