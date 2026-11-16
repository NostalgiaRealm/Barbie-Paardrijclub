
/* ==== FUN_00433744 @ 00433744 ==== 
 * signature: bool __register FUN_00433744(undefined4 * param_1, uint param_2, undefined4 param_3, int param_4)
 * body: 00433744-0043378b
 */

bool FUN_00433744(undefined4 *param_1,uint param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = FUN_004035f8(*(int *)(param_4 + -8));
  bVar1 = (int)(*(int *)(param_4 + -4) + param_2) <= iVar2;
  if (bVar1) {
    FUN_00402780((undefined4 *)(*(int *)(param_4 + -8) + *(int *)(param_4 + -4)),param_1,param_2);
    *(int *)(param_4 + -4) = *(int *)(param_4 + -4) + param_2;
  }
  return bVar1;
}


