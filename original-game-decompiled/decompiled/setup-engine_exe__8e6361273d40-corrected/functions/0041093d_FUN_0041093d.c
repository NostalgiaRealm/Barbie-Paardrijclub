
/* ==== FUN_0041093d @ 0041093d ==== 
 * signature: undefined __register FUN_0041093d(int param_1)
 * body: 0041093d-0041093f
 */

void FUN_0041093d(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((*(byte *)(param_1 + 0x1c) & 8) == 0) {
    *(byte *)(param_1 + 0x1c) = *(byte *)(param_1 + 0x1c) | 8;
    if ((*(int *)(param_1 + 0x10) != 0) &&
       (iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 8), -1 < iVar2 + -1)) {
      iVar3 = 0;
      do {
        iVar1 = FUN_0040b954(*(undefined4 **)(param_1 + 0x10),iVar3);
        FUN_00410940(iVar1);
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  return;
}


