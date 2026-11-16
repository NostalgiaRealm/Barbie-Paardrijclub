
/* ==== FUN_50022690 @ 50022690 ==== 
 * signature: int __stdcall FUN_50022690(int param_1, int param_2)
 * body: 50022690-500226fb
 */

int FUN_50022690(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int local_4;
  
  uVar2 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004f6f0);
  if (uVar2 != 0) {
    return -1;
  }
  if ((-1 < param_2) && (iVar1 = *(int *)(local_4 + 0x2c), param_2 < *(int *)(iVar1 + 0x18))) {
    return (*(int *)(*(int *)(iVar1 + 0x24) + param_2 * 4) - *(int *)(*(int *)(iVar1 + 0x44) + 0xcc)
           ) / 0xc;
  }
  return -1;
}


