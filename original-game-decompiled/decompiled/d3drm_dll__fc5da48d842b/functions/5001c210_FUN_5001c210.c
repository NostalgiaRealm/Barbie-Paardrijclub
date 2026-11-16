
/* ==== FUN_5001c210 @ 5001c210 ==== 
 * signature: int __stdcall FUN_5001c210(int param_1, uint param_2)
 * body: 5001c210-5001c24f
 */

int FUN_5001c210(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004ded0);
  if (uVar1 != 0) {
    return 0;
  }
  iVar2 = FUN_5000e5c0((uint *)(local_4 + 0x9c),param_2);
  return iVar2;
}


