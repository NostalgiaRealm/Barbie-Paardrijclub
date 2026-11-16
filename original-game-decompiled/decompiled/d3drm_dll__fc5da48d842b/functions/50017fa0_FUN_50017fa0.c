
/* ==== FUN_50017fa0 @ 50017fa0 ==== 
 * signature: uint __stdcall FUN_50017fa0(int param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 50017fa0-5001802f
 */

uint FUN_50017fa0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  int local_4;
  
  uVar2 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004e760);
  if (uVar2 != 0) {
    return DAT_50051afc;
  }
  if ((-1 < param_2) && (param_2 <= *(int *)(local_4 + 0xc4))) {
    iVar1 = *(int *)(local_4 + 0xcc);
    *(undefined4 *)(iVar1 + param_2 * 0xc) = param_3;
    iVar1 = iVar1 + param_2 * 0xc;
    *(undefined4 *)(iVar1 + 4) = param_4;
    *(undefined4 *)(iVar1 + 8) = param_5;
    *(int *)(local_4 + 0xdc) = *(int *)(local_4 + 0xdc) + 1;
    return 0;
  }
  uVar2 = FUN_500134b0(0x88760316);
  return uVar2;
}


