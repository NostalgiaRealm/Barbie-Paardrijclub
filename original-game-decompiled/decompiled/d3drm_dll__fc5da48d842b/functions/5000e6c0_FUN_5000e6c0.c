
/* ==== FUN_5000e6c0 @ 5000e6c0 ==== 
 * signature: undefined __cdecl FUN_5000e6c0(int param_1, undefined4 * param_2)
 * body: 5000e6c0-5000e747
 */

void __cdecl FUN_5000e6c0(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0xb4) == 0) {
    FUN_5000ebe0(param_1);
    for (piVar1 = *(int **)(param_1 + 0xa4); piVar1 != (int *)0x0; piVar1 = (int *)piVar1[0x10]) {
      if ((-1 < *piVar1) && (iVar2 = FUN_5000ebf0(param_1,(float *)piVar1[2],piVar1[1]), iVar2 != 0)
         ) {
        return;
      }
    }
    *(undefined4 *)(param_1 + 0xb4) = 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0x2c);
    param_2[1] = *(undefined4 *)(param_1 + 0x30);
    param_2[2] = *(undefined4 *)(param_1 + 0x34);
    param_2[3] = *(undefined4 *)(param_1 + 0x80);
    param_2[4] = *(undefined4 *)(param_1 + 0x84);
    param_2[5] = *(undefined4 *)(param_1 + 0x88);
  }
  return;
}


