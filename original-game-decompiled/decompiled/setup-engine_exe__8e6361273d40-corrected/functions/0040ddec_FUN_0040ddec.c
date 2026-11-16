
/* ==== FUN_0040ddec @ 0040ddec ==== 
 * signature: undefined __register FUN_0040ddec(int param_1)
 * body: 0040ddec-0040de26
 */

void FUN_0040ddec(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x2c) + 8);
    if (-1 < iVar2 + -1) {
      iVar3 = 0;
      do {
        piVar1 = (int *)FUN_0040b954(*(undefined4 **)(param_1 + 0x2c),iVar3);
        TObject_Free(piVar1);
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    TObject_Free(*(int **)(param_1 + 0x2c));
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  return;
}


