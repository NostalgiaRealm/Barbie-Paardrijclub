
/* ==== FUN_004020b0 @ 004020b0 ==== 
 * signature: undefined __fastcall FUN_004020b0(int param_1)
 * body: 004020b0-0040210b
 */

void __fastcall FUN_004020b0(int param_1)

{
  int iVar1;
  
  FUN_0041cac0(param_1);
  if ((*(short *)(param_1 + 0x1b4) != 0) && (*(short *)(param_1 + 0x1b6) == 0)) {
    if (*(int *)(param_1 + 0x1b8) < 1) {
      iVar1 = FUN_00447220(s_Flippers_008002b4);
      if (iVar1 == 0) {
        FUN_00447270((void *)(param_1 + -0xc),s_Flippers_008002b4);
      }
    }
    if (0 < *(int *)(param_1 + 0x1b8)) {
      FUN_00402490((void *)(param_1 + -0xc));
    }
  }
  return;
}


