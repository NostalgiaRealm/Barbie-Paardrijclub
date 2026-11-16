
/* ==== FUN_500373f0 @ 500373f0 ==== 
 * signature: uint __stdcall FUN_500373f0(int param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 500373f0-50037513
 */

uint FUN_500373f0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  uVar2 = FUN_50013530(&local_18,param_1,&PTR_DAT_5004f770);
  if (uVar2 != 0) {
    return DAT_50051afc;
  }
  iVar1 = *(int *)(local_18 + 0x2c);
  if (iVar1 == 0) {
    return 0;
  }
  if (param_2 <= param_4) {
    if (param_3 <= param_5) {
      local_14 = *(int *)(local_18 + 0x34);
      if ((((local_14 <= param_2) && (*(int *)(local_18 + 0x38) <= param_3)) &&
          (param_4 <= *(int *)(local_18 + 0x3c) + local_14)) &&
         (param_5 <= *(int *)(local_18 + 0x40) + *(int *)(local_18 + 0x38))) {
        local_10 = param_2 << 0x10;
        local_c = param_3 << 0x10;
        local_8 = param_4 << 0x10;
        local_4 = param_5 << 0x10;
        FUN_50024850(local_18);
        FUN_50028690(*(int *)(local_18 + 0x94),&local_10,1);
        FUN_50028730(*(int *)(iVar1 + 0x8c),*(int *)(local_18 + 0x94));
        return 0;
      }
    }
  }
  uVar2 = FUN_500134b0(0x88760316);
  return uVar2;
}


