
/* ==== FUN_0042fce0 @ 0042fce0 ==== 
 * signature: undefined __fastcall FUN_0042fce0(int param_1)
 * body: 0042fce0-0042fdbf
 */

void __fastcall FUN_0042fce0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x1dc);
  if (piVar1[0x12] != 0) {
    piVar1[0x12] = 1;
    (**(code **)(*piVar1 + 0x30))(0);
  }
  (**(code **)(*(int *)(*(int *)(param_1 + 0x1dc) + 0xc4) + 4))(0,1);
  (**(code **)(*(int *)(*(int *)(param_1 + 0x1d0) + 0xc4) + 4))(1,1);
  (**(code **)(*(int *)(*(int *)(param_1 + 0x1d0) + 0xc4) + 4))(1,1);
  iVar2 = *(int *)(param_1 + 0x1dc);
  *(undefined4 *)(iVar2 + 0xe0) = 0;
  *(undefined4 *)(iVar2 + 0x5c) = 0;
  FUN_0044c2a0(*(void **)(param_1 + 0x1b8),s_getfood2_00804510,-1,0,0,1,0,0x70,0xffff,0,0);
  iVar2 = *(int *)(param_1 + 0x1d0);
  *(undefined4 *)(iVar2 + 0xe0) = 0;
  *(undefined4 *)(iVar2 + 0x5c) = 0;
  if (*(int *)(param_1 + 0x27c) != 0) {
    (**(code **)(*(int *)(*(int *)(param_1 + 0x1e8) + 0xc4) + 4))(1,1);
    iVar2 = *(int *)(param_1 + 0x1e8);
    *(undefined4 *)(iVar2 + 0xe0) = 0;
    *(undefined4 *)(iVar2 + 0x5c) = 0;
  }
  return;
}


