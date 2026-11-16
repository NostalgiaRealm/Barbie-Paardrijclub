
/* ==== FUN_004039e4 @ 004039e4 ==== 
 * signature: undefined __register FUN_004039e4(undefined * param_1, undefined1 * param_2, int param_3)
 * body: 004039e4-00403a02
 */

void FUN_004039e4(undefined *param_1,undefined1 *param_2,int param_3)

{
  undefined *puVar1;
  int iVar2;
  
  iVar2 = 0;
  if (param_2 != (undefined1 *)0x0) {
    iVar2 = *(int *)(param_2 + -4);
    param_3 = param_3 - iVar2;
  }
  puVar1 = FUN_004053bb(param_1,param_3);
  FUN_00405350(puVar1,param_2,iVar2);
  return;
}


