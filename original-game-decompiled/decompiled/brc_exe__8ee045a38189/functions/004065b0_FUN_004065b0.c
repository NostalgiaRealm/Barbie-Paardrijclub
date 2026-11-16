
/* ==== FUN_004065b0 @ 004065b0 ==== 
 * signature: undefined __fastcall FUN_004065b0(int param_1)
 * body: 004065b0-004066b7
 */

void __fastcall FUN_004065b0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x44) != 0) {
    *(undefined4 *)(param_1 + 0x44) = 0;
    FUN_00406120(param_1 + -0xc);
    FUN_0041d3a0(*(void **)(param_1 + 8));
    iVar1 = *(int *)(param_1 + 0x54);
    if ((iVar1 != 0x3415) && (iVar1 != 0x3416)) {
      if (((iVar1 != 0x3417) && (iVar1 != 0x3418)) && (iVar1 != 0x3419)) {
        (*(code *)**(undefined4 **)(*(int *)(param_1 + 8) + 0x18))(iVar1,0);
        *(undefined4 *)(param_1 + 0x58) = 0;
        *(undefined4 *)(param_1 + 0x3c) = 3;
        return;
      }
      if (*(int *)(param_1 + 0x3c) == 0) {
        *(undefined4 *)(*(int *)(param_1 + 4) + 0x3d0) = 0xd;
        *(undefined4 *)(*(int *)(param_1 + 4) + 0x3d4) = 0;
      }
      else if (*(int *)(param_1 + 0x3c) == 2) {
        *(undefined4 *)(*(int *)(param_1 + 4) + 0x3d0) = 0xe;
        *(undefined4 *)(*(int *)(param_1 + 4) + 0x3d4) = 4;
      }
      else {
        *(undefined4 *)(*(int *)(param_1 + 4) + 0x3d0) = 0xc;
        *(undefined4 *)(*(int *)(param_1 + 4) + 0x3d4) = 3;
      }
      (*(code *)**(undefined4 **)(*(int *)(param_1 + 8) + 0x18))(*(undefined4 *)(param_1 + 0x54),0);
      *(undefined4 *)(param_1 + 0x58) = 0;
      *(undefined4 *)(param_1 + 0x3c) = 3;
      return;
    }
    FUN_00413300(*(void **)(param_1 + 4),iVar1);
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 3;
  }
  return;
}


