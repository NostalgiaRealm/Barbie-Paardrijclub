
/* ==== FUN_0045d612 @ 0045d612 ==== 
 * signature: undefined4 __register FUN_0045d612(int param_1)
 * body: 0045d612-0045d613
 */

undefined4 FUN_0045d612(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_0042a88c(*(int **)(param_1 + 0x1ec));
  if (iVar2 != -1) {
    piVar1 = *(int **)(param_1 + 0x1ec);
    uVar3 = FUN_0042a88c(piVar1);
    piVar1 = (int *)piVar1[0x3f];
    uVar3 = (**(code **)(*piVar1 + 0x14))(piVar1,uVar3);
    return uVar3;
  }
  return 0;
}


