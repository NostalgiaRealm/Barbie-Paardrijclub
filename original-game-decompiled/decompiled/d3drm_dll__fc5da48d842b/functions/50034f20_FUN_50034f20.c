
/* ==== FUN_50034f20 @ 50034f20 ==== 
 * signature: undefined __cdecl FUN_50034f20(int param_1, int param_2)
 * body: 50034f20-50034f74
 */

void __cdecl FUN_50034f20(int param_1,int param_2)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    if (param_2 != 0) {
      FUN_50035ff0(*(int *)(param_1 + 0x20),0x50034f80,param_1);
    }
    *(undefined4 *)(param_1 + 0x20) = 0;
    piVar1 = *(int **)(param_1 + 0x24);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      *(undefined4 *)(param_1 + 0x24) = 0;
    }
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    if (param_1 == DAT_50051734) {
      DAT_50051734 = 0;
    }
  }
  return;
}


