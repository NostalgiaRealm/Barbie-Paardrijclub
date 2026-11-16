
/* ==== FUN_004684a2 @ 004684a2 ==== 
 * signature: undefined __register FUN_004684a2(undefined4 param_1, char param_2, uint * param_3)
 * body: 004684a2-004684a3
 */

void FUN_004684a2(undefined4 param_1,char param_2,uint *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  param_3[1] = 0;
  *param_3 = 0;
  piVar1 = (int *)FUN_00402bb4(0x40ac50,1,param_3);
  iVar5 = DAT_0047f0d4[2];
  if (-1 < iVar5 + -1) {
    iVar4 = 0;
    do {
      iVar2 = FUN_0040b954(DAT_0047f0d4,iVar4);
      FUN_0040c910(piVar1,*(undefined **)(iVar2 + 8));
      if (param_2 == '\0') {
        iVar3 = (**(code **)(*piVar1 + 0x48))(piVar1,param_1);
        if (iVar3 != -1) {
          FUN_00430d1c(param_3,(uint *)(iVar2 + 0x36));
        }
      }
      else if ((*(byte *)(iVar2 + 0x35) & 1) != 0) {
        iVar3 = (**(code **)(*piVar1 + 0x48))(piVar1,param_1);
        if (iVar3 != -1) {
          FUN_00430d1c(param_3,(uint *)(iVar2 + 0x36));
        }
      }
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  TObject_Free(piVar1);
  return;
}


