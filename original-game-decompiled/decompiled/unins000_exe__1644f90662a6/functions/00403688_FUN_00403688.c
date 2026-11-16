
/* ==== FUN_00403688 @ 00403688 ==== 
 * signature: undefined __register FUN_00403688(undefined * param_1, undefined1 * param_2, int param_3)
 * body: 00403688-004036a6
 */

void FUN_00403688(undefined *param_1,undefined1 *param_2,int param_3)

{
  undefined *puVar1;
  int iVar2;
  
  iVar2 = 0;
  if (param_2 != (undefined1 *)0x0) {
    iVar2 = *(int *)(param_2 + -4);
    param_3 = param_3 - iVar2;
  }
  puVar1 = FUN_00404557(param_1,param_3);
  FUN_004044ec(puVar1,param_2,iVar2);
  return;
}


