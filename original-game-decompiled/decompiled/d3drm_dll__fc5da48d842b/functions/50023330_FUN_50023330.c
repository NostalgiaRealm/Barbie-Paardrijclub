
/* ==== FUN_50023330 @ 50023330 ==== 
 * signature: undefined4 __stdcall FUN_50023330(int param_1, int param_2)
 * body: 50023330-500233e7
 */

undefined4 FUN_50023330(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int local_8;
  int local_4;
  
  local_4 = 0;
  uVar1 = FUN_50013530(&local_8,param_1,&PTR_DAT_5004f730);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  if ((param_2 != 0) && (uVar1 = FUN_50013530(&local_4,param_2,&PTR_PTR_5004e668), uVar1 != 0)) {
    return DAT_50051afc;
  }
  if (*(int *)(local_8 + 0x7c) != 0) {
    FUN_50035ff0(*(int *)(local_8 + 0x7c),0x50023320,local_8);
  }
  *(int *)(local_8 + 0x7c) = local_4;
  if ((local_4 != 0) && (iVar2 = FUN_50035e30(local_4,FUN_50023320,local_8), iVar2 != 0)) {
    *(undefined4 *)(local_8 + 0x7c) = 0;
    return DAT_50051afc;
  }
  return 0;
}


