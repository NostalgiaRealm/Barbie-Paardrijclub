
/* ==== FUN_500199f0 @ 500199f0 ==== 
 * signature: undefined4 __stdcall FUN_500199f0(int param_1, undefined4 param_2)
 * body: 500199f0-50019a4b
 */

undefined4 FUN_500199f0(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004e760);
  if (uVar1 == 0) {
    iVar3 = *(int *)(local_4 + 0xb8);
    iVar2 = *(int *)(local_4 + 0xc0);
    if (0 < iVar3) {
      do {
        *(undefined4 *)(iVar2 + 0xc) = param_2;
        iVar2 = iVar2 + 0x58;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    *(int *)(local_4 + 0xdc) = *(int *)(local_4 + 0xdc) + 1;
    return 0;
  }
  return DAT_50051afc;
}


