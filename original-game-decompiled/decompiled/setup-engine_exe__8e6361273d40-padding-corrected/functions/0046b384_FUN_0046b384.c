
/* ==== FUN_0046b384 @ 0046b384 ==== 
 * signature: undefined __register FUN_0046b384(int param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 0046b384-0046b427;0046b42f-0046b457
 */

void FUN_0046b384(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  undefined4 uVar2;
  int *in_FS_OFFSET;
  int iVar3;
  int iStack_2c;
  int local_1c;
  int local_14;
  
  local_1c = FUN_00416720(param_1);
  if (-1 < local_1c + -1) {
    local_14 = 0;
    do {
      piVar1 = (int *)FUN_004166f0(param_1,local_14);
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
      local_14 = local_14 + 1;
      local_1c = local_1c + -1;
    } while (local_1c != 0);
  }
  return;
}


