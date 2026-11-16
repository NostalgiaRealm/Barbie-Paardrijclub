
/* ==== FUN_50019a80 @ 50019a80 ==== 
 * signature: uint __stdcall FUN_50019a80(int param_1, int param_2)
 * body: 50019a80-50019b51
 */

uint FUN_50019a80(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int local_8;
  int local_4;
  
  local_8 = 0;
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004e760);
  if ((uVar1 != 0) ||
     ((param_2 != 0 && (uVar1 = FUN_50013530(&local_8,param_2,&PTR_PTR_5004f8c8), uVar1 != 0)))) {
    return DAT_50051afc;
  }
  if ((local_8 != 0) && (*(int *)(local_8 + 0xa8) == -1)) {
    uVar1 = FUN_500134b0(0x88760316);
    return uVar1;
  }
  iVar3 = *(int *)(local_4 + 0xb8);
  iVar2 = *(int *)(local_4 + 0xc0);
  if (0 < iVar3) {
    do {
      if (local_8 != 0) {
        *(int *)(local_8 + 0xc) = *(int *)(local_8 + 0xc) + 1;
      }
      FUN_50013fd0(*(int *)(iVar2 + 0x10));
      iVar3 = iVar3 + -1;
      *(int *)(iVar2 + 0x10) = local_8;
      iVar2 = iVar2 + 0x58;
    } while (iVar3 != 0);
  }
  *(int *)(local_4 + 0xdc) = *(int *)(local_4 + 0xdc) + 1;
  return 0;
}


