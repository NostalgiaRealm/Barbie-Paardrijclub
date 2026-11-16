
/* ==== FUN_004683f8 @ 004683f8 ==== 
 * signature: undefined __register FUN_004683f8(undefined4 param_1, uint * param_2, uint * param_3)
 * body: 004683f8-004684a1
 */

void FUN_004683f8(undefined4 param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  *param_3 = *param_2;
  uVar1 = param_2[1];
  param_3[1] = uVar1;
  piVar2 = (int *)FUN_00402bb4(0x40ac50,CONCAT31((int3)((uint)param_2 >> 8),1),uVar1);
  iVar5 = DAT_0047f0e0[2];
  if (-1 < iVar5 + -1) {
    iVar6 = 0;
    do {
      iVar3 = FUN_0040b954(DAT_0047f0e0,iVar6);
      if ((*(int *)(iVar3 + 0x10) == 0) && (*(int *)(iVar3 + 0x18) == 0)) {
        FUN_0040c910(piVar2,*(undefined **)(iVar3 + 0xc));
        iVar4 = (**(code **)(*piVar2 + 0x48))(piVar2,param_1);
        if (iVar4 != -1) {
          if (*(int *)(iVar3 + 0x38) == -1) {
            FUN_00430d1c(param_3,(uint *)(iVar3 + 0x40));
          }
          else {
            iVar3 = FUN_0040b954(DAT_0047f0e4,*(int *)(iVar3 + 0x38));
            FUN_00430d1c(param_3,(uint *)(iVar3 + 0x14));
          }
        }
      }
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  TObject_Free(piVar2);
  return;
}


