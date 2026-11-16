
/* ==== FUN_00401ab8 @ 00401ab8 ==== 
 * signature: undefined __register FUN_00401ab8(int * param_1)
 * body: 00401ab8-00401b0a
 */

void FUN_00401ab8(int *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  if (param_1 == DAT_0040e468) {
    DAT_0040e468 = (int *)param_1[1];
  }
  piVar1 = (int *)param_1[1];
  uVar2 = param_1[2];
  if ((int)uVar2 < 0x1001) {
    if (param_1 != piVar1) {
      *(int **)(DAT_0040e474 + -0xc + (uVar2 & 0xfffffffc)) = piVar1;
      iVar3 = *param_1;
      *piVar1 = iVar3;
      *(int **)(iVar3 + 4) = piVar1;
      return;
    }
    *(undefined4 *)(DAT_0040e474 + -0xc + (uVar2 & 0xfffffffc)) = 0;
  }
  else {
    iVar3 = *param_1;
    *piVar1 = iVar3;
    *(int **)(iVar3 + 4) = piVar1;
  }
  return;
}


