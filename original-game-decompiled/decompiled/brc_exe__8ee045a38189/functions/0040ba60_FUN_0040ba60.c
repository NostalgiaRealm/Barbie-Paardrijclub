
/* ==== FUN_0040ba60 @ 0040ba60 ==== 
 * signature: undefined __fastcall FUN_0040ba60(int param_1)
 * body: 0040ba60-0040baf9
 */

void __fastcall FUN_0040ba60(int param_1)

{
  int *piVar1;
  DWORD DVar2;
  
  piVar1 = *(int **)(param_1 + 0x1c0);
  if (piVar1 != (int *)0x0) {
    if (piVar1[0x3e] != 0) {
      (**(code **)(*piVar1 + 0x30))(1);
      if (*(undefined4 **)(param_1 + 0x1c0) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(param_1 + 0x1c0))(1);
      }
      *(undefined4 *)(param_1 + 0x1c0) = 0;
      *(undefined2 *)(param_1 + 0xb8) = 1;
    }
    DAT_00800d7c = 0xffffffff;
  }
  if (*(short *)(param_1 + 0x1b8) != 0) {
    if (DAT_00800d7c == 0xffffffff) {
      DAT_00800d7c = GetTickCount();
    }
    DVar2 = GetTickCount();
    if (30000 < DVar2 - DAT_00800d7c) {
      DAT_00800d7c = GetTickCount();
      FUN_0041d190((void *)(param_1 + -0xc),s_DB9023_00801078);
    }
  }
  FUN_0041cac0(param_1);
  return;
}


