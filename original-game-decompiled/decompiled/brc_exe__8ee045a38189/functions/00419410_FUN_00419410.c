
/* ==== FUN_00419410 @ 00419410 ==== 
 * signature: undefined __fastcall FUN_00419410(void * param_1)
 * body: 00419410-0041950d
 */

void __fastcall FUN_00419410(void *param_1)

{
  int *piVar1;
  int iVar2;
  DWORD DVar3;
  int iVar4;
  
  (**(code **)(**(int **)((int)param_1 + 8) + 0x30))(0);
  (**(code **)(**(int **)(*(int *)((int)param_1 + 0x34) + 0xac) + 0x30))(0);
  (**(code **)(**(int **)(*(int *)((int)param_1 + 0x38) + 0xac) + 0x30))(0);
  (**(code **)(**(int **)(*(int *)((int)param_1 + 0x3c) + 0xac) + 0x30))(0);
  piVar1 = *(int **)(*(int *)((int)param_1 + 0x40) + 0xac);
  if (piVar1[0x12] != 0) {
    piVar1[0x12] = 1;
    (**(code **)(*piVar1 + 0x30))(0);
  }
  FUN_00419270(param_1,1);
  FUN_004192f0(param_1,1);
  FUN_004192b0(param_1,1);
  piVar1 = *(int **)((int)param_1 + 0xc);
  *(undefined4 *)((int)param_1 + 0x68) = 3;
  if (piVar1[0x12] != 0) {
    piVar1[0x12] = 1;
    (**(code **)(*piVar1 + 0x30))(0);
  }
  iVar2 = *(int *)(*(int *)((int)param_1 + 0x10) + 0x1b8);
  iVar4 = *(int *)(iVar2 + 0x394);
  *(int *)(iVar2 + 0x394) = iVar4 + 1;
  if (iVar4 == 0) {
    iVar2 = *(int *)(*(int *)(*(int *)((int)param_1 + 0x10) + 0x1b8) + 0x25c);
    if (*(short *)(iVar2 + 0x24) == 0) {
      if (*(short *)(iVar2 + 0x26) == 0) {
        DVar3 = GetTickCount();
        iVar4 = DVar3 + (*(int *)(iVar2 + 0x20) - *(int *)(iVar2 + 0x18));
      }
      else {
        iVar4 = *(int *)(iVar2 + 0x1c);
      }
      *(int *)(iVar2 + 0x1c) = iVar4;
      *(undefined2 *)(iVar2 + 0x24) = 1;
    }
  }
  FUN_0041d190(*(void **)((int)param_1 + 0x10),s_db0425_00802880);
  return;
}


