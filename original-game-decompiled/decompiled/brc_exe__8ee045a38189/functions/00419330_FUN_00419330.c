
/* ==== FUN_00419330 @ 00419330 ==== 
 * signature: undefined __fastcall FUN_00419330(void * param_1)
 * body: 00419330-0041940d
 */

void __fastcall FUN_00419330(void *param_1)

{
  int *piVar1;
  
  (**(code **)(**(int **)((int)param_1 + 8) + 0x30))(1);
  (**(code **)(**(int **)(*(int *)((int)param_1 + 0x34) + 0xac) + 0x30))(1);
  (**(code **)(**(int **)(*(int *)((int)param_1 + 0x38) + 0xac) + 0x30))(1);
  (**(code **)(**(int **)(*(int *)((int)param_1 + 0x3c) + 0xac) + 0x30))(1);
  (**(code **)(**(int **)(*(int *)((int)param_1 + 0x40) + 0xac) + 0x30))(1);
  (**(code **)(**(int **)(*(int *)((int)param_1 + 0x14) + 0xac) + 0x30))(1);
  (**(code **)(**(int **)(*(int *)((int)param_1 + 0x18) + 0xac) + 0x30))(1);
  FUN_004183e0(param_1,0);
  FUN_00418480(param_1,0);
  FUN_00418510(param_1,0);
  (**(code **)(**(int **)((int)param_1 + 0xc) + 0x30))(1);
  if (*(int *)((int)param_1 + 0x58) != 0) {
    piVar1 = *(int **)(*(int *)((int)param_1 + 0x58) + 0x100);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)&DAT_008098d4;
    }
    FUN_00446c80(piVar1);
    if (*(int **)((int)param_1 + 0x5c) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0x5c) + 4))(1);
    }
    if (*(int **)((int)param_1 + 0x60) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0x60) + 4))(1);
    }
    *(undefined4 *)((int)param_1 + 0x58) = 0;
  }
  FUN_0041d3a0(*(void **)((int)param_1 + 0x10));
  return;
}


