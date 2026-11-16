
/* ==== FUN_500222d0 @ 500222d0 ==== 
 * signature: uint __stdcall FUN_500222d0(int param_1, int param_2)
 * body: 500222d0-50022390
 */

uint FUN_500222d0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int local_8;
  int local_4;
  
  uVar2 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004f6f0);
  if (uVar2 != 0) {
    return DAT_50051afc;
  }
  if ((param_2 != 0) && (uVar2 = FUN_50013530(&local_8,param_2,&PTR_PTR_5004f8c8), uVar2 != 0)) {
    return DAT_50051afc;
  }
  iVar1 = *(int *)(local_4 + 0x2c);
  if (param_2 == 0) {
    FUN_50013fd0(*(int *)(iVar1 + 0x10));
    *(undefined4 *)(iVar1 + 0x10) = 0;
  }
  else {
    if (*(int *)(local_8 + 0xa8) == -1) {
      uVar2 = FUN_500134b0(0x88760316);
      return uVar2;
    }
    *(int *)(local_8 + 0xc) = *(int *)(local_8 + 0xc) + 1;
    FUN_50013fd0(*(int *)(iVar1 + 0x10));
    *(int *)(iVar1 + 0x10) = local_8;
  }
  FUN_500220c0(iVar1);
  return 0;
}


