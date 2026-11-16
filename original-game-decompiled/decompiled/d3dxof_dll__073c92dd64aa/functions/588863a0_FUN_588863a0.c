
/* ==== FUN_588863a0 @ 588863a0 ==== 
 * signature: undefined4 __stdcall FUN_588863a0(uint param_1, int param_2, undefined4 * param_3, int * param_4)
 * body: 588863a0-5888648f
 */

undefined4 FUN_588863a0(uint param_1,int param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    if (*(uint *)(param_2 + 0x40) <= *(uint *)(param_2 + 0x44)) {
      *(undefined4 *)(param_2 + 0x44) = 0;
      *param_3 = 0;
      return 0x17;
    }
    *param_3 = *(undefined4 *)(*(int *)(param_2 + 0x48) + *(uint *)(param_2 + 0x44) * 4);
    *(int *)(param_2 + 0x44) = *(int *)(param_2 + 0x44) + 1;
    return 0;
  }
  iVar1 = FUN_58885160(param_1);
  if (iVar1 == 0) {
    uVar3 = FUN_58884fe0();
    return uVar3;
  }
  if (*(int *)(iVar1 + 8) != 2) {
    iVar2 = FUN_58887850(iVar1);
    if (iVar2 == 0) {
      iVar2 = FUN_58887860();
      if (iVar2 == 0) {
        *(undefined4 *)(iVar1 + 8) = 3;
      }
      else {
        *(undefined4 *)(iVar1 + 8) = 2;
        FUN_58887870();
      }
    }
    else {
      *(undefined4 *)(iVar1 + 8) = 4;
    }
  }
  if (*(int *)(iVar1 + 8) != 4) {
    iVar1 = FUN_58886850(iVar1);
    if (iVar1 == 0) {
      uVar3 = 0x17;
    }
    *param_4 = iVar1;
    return uVar3;
  }
  *param_4 = 0;
  return 0x12;
}


