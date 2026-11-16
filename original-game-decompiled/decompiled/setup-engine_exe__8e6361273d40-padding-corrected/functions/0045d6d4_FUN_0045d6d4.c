
/* ==== FUN_0045d6d4 @ 0045d6d4 ==== 
 * signature: undefined __register FUN_0045d6d4(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0045d6d4-0045d756
 */

void FUN_0045d6d4(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = (int *)FUN_00402bb4(0x40ac50,CONCAT31((int3)((uint)param_2 >> 8),1),param_3);
  iVar4 = DAT_0047f0d4[2];
  if (-1 < iVar4 + -1) {
    iVar3 = 0;
    do {
      iVar2 = FUN_0040b954(DAT_0047f0d4,iVar3);
      if (((char)param_3 == '\0') || ((*(byte *)(iVar2 + 0x35) & 1) != 0)) {
        FUN_0040c910(piVar1,*(undefined **)(iVar2 + 8));
        iVar2 = (**(code **)(*piVar1 + 0x48))(piVar1,param_2);
        FUN_0044bc64(*(int **)(param_1 + 0x240),iVar3,iVar2 != -1);
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  TObject_Free(piVar1);
  return;
}


