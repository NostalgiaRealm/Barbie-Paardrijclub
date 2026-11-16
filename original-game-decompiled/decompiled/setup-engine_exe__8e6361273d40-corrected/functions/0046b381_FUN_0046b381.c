
/* ==== FUN_0046b381 @ 0046b381 ==== 
 * signature: undefined __register FUN_0046b381(int param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 0046b381-0046b383
 */

void FUN_0046b381(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  undefined4 uVar2;
  int *in_FS_OFFSET;
  int iVar3;
  int iStack_2c;
  int iStack_1c;
  int iStack_14;
  
  iStack_1c = FUN_00416720(param_1);
  if (-1 < iStack_1c + -1) {
    iStack_14 = 0;
    do {
      piVar1 = (int *)FUN_004166f0(param_1,iStack_14);
      uVar2 = FUN_00402c24(piVar1,0x4135e4);
      if ((char)uVar2 != '\0') {
        FUN_004164f4((int)piVar1);
        iStack_2c = *in_FS_OFFSET;
        *in_FS_OFFSET = (int)&iStack_2c;
        iVar3 = param_4;
        FUN_0046b384((int)piVar1,param_2,param_3,param_4,param_5);
        FUN_0046b2e0(piVar1,param_2,param_3,param_4,param_5);
        *in_FS_OFFSET = iVar3;
        iStack_2c = 0x46b445;
        FUN_004164fc((int)piVar1);
        return;
      }
      iStack_2c = 0x46b445;
      FUN_0046b2e0(piVar1,param_2,param_3,param_4,param_5);
      iStack_14 = iStack_14 + 1;
      iStack_1c = iStack_1c + -1;
    } while (iStack_1c != 0);
  }
  return;
}


