
/* ==== FUN_00406f81 @ 00406f81 ==== 
 * signature: undefined __register FUN_00406f81(int param_1, int * param_2)
 * body: 00406f81-00406f83
 */

void FUN_00406f81(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_004035f8(param_1);
  for (iVar2 = 1; (iVar2 <= iVar1 && (*(byte *)(param_1 + -1 + iVar2) < 0x21)); iVar2 = iVar2 + 1) {
  }
  FUN_004037fc(param_1,iVar2,0x7fffffff,param_2);
  return;
}


