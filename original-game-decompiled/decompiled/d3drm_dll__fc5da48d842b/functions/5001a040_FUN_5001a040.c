
/* ==== FUN_5001a040 @ 5001a040 ==== 
 * signature: int __stdcall FUN_5001a040(int param_1, int param_2)
 * body: 5001a040-5001a0a3
 */

int FUN_5001a040(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004e760);
  if (uVar1 != 0) {
    return 0;
  }
  if ((-1 < param_2) && (param_2 <= *(int *)(local_4 + 0xb8))) {
    iVar2 = FUN_50021bc0(*(int *)(local_4 + 0xc0) + param_2 * 0x58);
    return iVar2;
  }
  return 0;
}


