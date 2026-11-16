
/* ==== FUN_50037330 @ 50037330 ==== 
 * signature: undefined4 __stdcall FUN_50037330(int param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 50037330-500373ec
 */

undefined4 FUN_50037330(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004f770);
  if (uVar1 != 0) {
    return 0x8876030d;
  }
  if ((((-1 < param_4) && (-1 < param_5)) && (-1 < param_2)) &&
     (((-1 < param_3 && (param_2 + param_4 <= *(int *)(*(int *)(local_4 + 0x2c) + 0x30))) &&
      (param_3 + param_5 <= *(int *)(*(int *)(local_4 + 0x2c) + 0x34))))) {
    *(int *)(local_4 + 0x34) = param_2;
    *(int *)(local_4 + 0x38) = param_3;
    *(int *)(local_4 + 0x3c) = param_4;
    *(int *)(local_4 + 0x40) = param_5;
    if (*(int *)(local_4 + 0x94) != 0) {
      FUN_50028650(*(int *)(local_4 + 0x94),1);
    }
    return 0;
  }
  return 0x88760316;
}


