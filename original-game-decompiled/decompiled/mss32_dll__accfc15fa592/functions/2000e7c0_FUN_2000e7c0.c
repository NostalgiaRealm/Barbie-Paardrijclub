
/* ==== FUN_2000e7c0 @ 2000e7c0 ==== 
 * signature: undefined __fastcall FUN_2000e7c0(int param_1)
 * body: 2000e7c0-2000e82d
 */

void __fastcall FUN_2000e7c0(int param_1)

{
  int *piVar1;
  uint uVar2;
  longlong lVar3;
  
  if (*(int *)(param_1 + 0x8fc) != -1) {
    if (*(int *)(param_1 + 0x50) < 0x80) {
      if (*(int *)(param_1 + 0x50) < 0) {
        *(undefined4 *)(param_1 + 0x50) = 0;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x50) = 0x7f;
    }
    uVar2 = (*(int *)(*(int *)(param_1 + 4) + 0x10) * *(int *)(param_1 + 0x50)) / 0x7f;
    if ((int)uVar2 < 0) {
      uVar2 = 0;
    }
    if (0x7f < (int)uVar2) {
      uVar2 = 0x7f;
    }
    piVar1 = *(int **)(*(int *)(*(int *)(param_1 + 4) + 0xb0) + *(int *)(param_1 + 0x8fc) * 4);
    lVar3 = FUN_2000e830(0,0x7f,uVar2);
    (**(code **)(*piVar1 + 0x3c))(piVar1,(int)lVar3);
  }
  return;
}


