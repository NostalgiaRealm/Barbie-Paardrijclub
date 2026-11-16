
/* ==== FUN_00416278 @ 00416278 ==== 
 * signature: undefined __register FUN_00416278(char param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 00416278-004163a6
 */

void FUN_00416278(char param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 extraout_ECX;
  int iVar6;
  undefined4 local_c;
  
  FUN_0040b8e0(*(undefined4 **)(param_4 + -8));
  if ((*(int *)(param_4 + -0xc) != 0) &&
     (((*(char *)(*(int *)(param_4 + -0xc) + 0x37) != '\0' ||
       (((*(byte *)(*(int *)(param_4 + -0xc) + 0x1c) & 0x10) != 0 &&
        ((*(byte *)(*(int *)(param_4 + -0xc) + 0x35) & 4) == 0)))) &&
      (*(char *)(*(int *)(param_4 + -0xc) + 0x3b) == param_1)))) {
    FUN_0040b8b8(*(int **)(param_4 + -8),*(undefined4 *)(param_4 + -0xc));
  }
  iVar1 = FUN_00416720(*(int *)(param_4 + -0x10));
  if (-1 < iVar1 + -1) {
    local_c = 0;
    do {
      iVar2 = FUN_004166f0(*(int *)(param_4 + -0x10),local_c);
      if (((*(char *)(iVar2 + 0x3b) == param_1) &&
          ((*(char *)(iVar2 + 0x37) != '\0' ||
           (((*(byte *)(iVar2 + 0x1c) & 0x10) != 0 && ((*(byte *)(iVar2 + 0x35) & 4) == 0)))))) &&
         (iVar2 != *(int *)(param_4 + -0xc))) {
        for (iVar6 = 0; iVar6 < *(int *)(*(int *)(param_4 + -8) + 8); iVar6 = iVar6 + 1) {
          iVar3 = FUN_0040b954(*(undefined4 **)(param_4 + -8),iVar6);
          uVar4 = FUN_0041607c(iVar2,iVar3,param_1);
          if ((char)uVar4 != '\0') break;
        }
        FUN_0040b9bc(*(int **)(param_4 + -8),iVar6,iVar2);
      }
      local_c = local_c + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  iVar1 = *(int *)(*(int *)(param_4 + -8) + 8);
  if (-1 < iVar1 + -1) {
    local_c = 0;
    do {
      iVar2 = param_4;
      piVar5 = (int *)FUN_0040b954(*(undefined4 **)(param_4 + -8),local_c);
      FUN_004160e4(piVar5,param_1,extraout_ECX,iVar2);
      local_c = local_c + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


