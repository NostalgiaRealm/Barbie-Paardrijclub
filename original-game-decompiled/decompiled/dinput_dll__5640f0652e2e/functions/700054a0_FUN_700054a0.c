
/* ==== FUN_700054a0 @ 700054a0 ==== 
 * signature: undefined __stdcall FUN_700054a0(int param_1, undefined4 * param_2, int param_3)
 * body: 700054a0-700054e9
 */

void FUN_700054a0(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  for (; param_3 != 0; param_3 = param_3 + -1) {
    uVar1 = param_2[1];
    uVar2 = param_2[2];
    iVar3 = *(int *)(param_1 + 0x34) * 0x10 + param_1;
    *(undefined4 *)(iVar3 + 0x3c) = *param_2;
    *(undefined4 *)(iVar3 + 0x40) = uVar1;
    *(undefined4 *)(iVar3 + 0x44) = uVar2;
    *(undefined4 *)(iVar3 + 0x48) = param_2[3];
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
    param_2 = param_2 + 4;
  }
  return;
}


