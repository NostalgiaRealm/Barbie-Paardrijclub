
/* ==== FUN_50019b60 @ 50019b60 ==== 
 * signature: undefined4 __stdcall FUN_50019b60(int param_1, int param_2)
 * body: 50019b60-50019c06
 */

undefined4 FUN_50019b60(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int local_8;
  int local_4;
  
  local_8 = 0;
  uVar2 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004e760);
  if ((uVar2 == 0) &&
     ((param_2 == 0 || (uVar2 = FUN_50013530(&local_8,param_2,&PTR_DAT_5004f950), uVar2 == 0)))) {
    iVar1 = *(int *)(local_4 + 0xc0);
    for (iVar3 = *(int *)(local_4 + 0xb8); iVar3 != 0; iVar3 = iVar3 + -1) {
      if (local_8 != 0) {
        *(int *)(local_8 + 0xc) = *(int *)(local_8 + 0xc) + 1;
      }
      FUN_50013fd0(*(int *)(iVar1 + 0x14));
      *(int *)(iVar1 + 0x14) = local_8;
      iVar1 = iVar1 + 0x58;
    }
    *(int *)(local_4 + 0xdc) = *(int *)(local_4 + 0xdc) + 1;
    return 0;
  }
  return DAT_50051afc;
}


