
/* ==== FUN_00407170 @ 00407170 ==== 
 * signature: undefined __register FUN_00407170(UINT param_1, int * param_2)
 * body: 00407170-004071a5
 */

void FUN_00407170(UINT param_1,int *param_2)

{
  uint uVar1;
  CHAR local_408 [1024];
  
  uVar1 = LoadStringA(DAT_0047e014,param_1,local_408,0x400);
  FUN_00403564(param_2,(undefined4 *)local_408,uVar1);
  return;
}


