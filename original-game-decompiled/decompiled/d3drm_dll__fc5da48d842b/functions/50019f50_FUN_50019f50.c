
/* ==== FUN_50019f50 @ 50019f50 ==== 
 * signature: uint __stdcall FUN_50019f50(int param_1, undefined4 * param_2, int * param_3)
 * body: 50019f50-5001a036
 */

uint FUN_50019f50(int param_1,undefined4 *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_8;
  int local_4;
  
  uVar1 = FUN_50013530(&local_8,param_1,&PTR_PTR_5004e760);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(local_8 + 0xb8);
  }
  if (param_3 != (int *)0x0) {
    uVar1 = FUN_50010e20(&local_4,*(int *)(local_8 + 0xb8) << 2);
    if (uVar1 != 0) {
      return DAT_50051afc;
    }
    iVar5 = 0;
    iVar3 = 0;
    if (0 < *(int *)(local_8 + 0xb8)) {
      iVar4 = 0;
      do {
        iVar2 = FUN_50021bc0(*(int *)(local_8 + 0xc0) + iVar5);
        if (iVar2 == 0) {
          uVar1 = FUN_500134b0(0x8876030f);
          return uVar1;
        }
        iVar4 = iVar4 + 4;
        *(int *)(local_4 + -4 + iVar4) = iVar2;
        iVar5 = iVar5 + 0x58;
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(local_8 + 0xb8));
    }
    *param_3 = local_4;
  }
  return 0;
}


