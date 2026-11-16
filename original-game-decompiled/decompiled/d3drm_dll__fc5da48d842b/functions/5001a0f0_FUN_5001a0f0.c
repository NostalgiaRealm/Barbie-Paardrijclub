
/* ==== FUN_5001a0f0 @ 5001a0f0 ==== 
 * signature: undefined4 __stdcall FUN_5001a0f0(int param_1, int param_2, int param_3)
 * body: 5001a0f0-5001a175
 */

undefined4 FUN_5001a0f0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004e760);
  if (uVar1 == 0) {
    iVar2 = 0;
    iVar3 = *(int *)(local_4 + 0xc0);
    if (0 < *(int *)(local_4 + 0xb8)) {
      do {
        *(undefined1 *)(iVar3 + 0x28) = 0xc;
        if (param_2 == 0) {
          *(undefined1 *)(iVar3 + 0x28) = 0;
        }
        *(undefined1 *)(iVar3 + 0x29) = 0xc;
        if (param_3 == 0) {
          *(undefined1 *)(iVar3 + 0x29) = 0;
        }
        iVar2 = iVar2 + 1;
        iVar3 = iVar3 + 0x58;
      } while (iVar2 < *(int *)(local_4 + 0xb8));
    }
    return 0;
  }
  return DAT_50051afc;
}


