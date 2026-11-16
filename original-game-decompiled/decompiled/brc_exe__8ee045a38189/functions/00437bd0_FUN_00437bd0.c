
/* ==== FUN_00437bd0 @ 00437bd0 ==== 
 * signature: undefined __fastcall FUN_00437bd0(int * param_1)
 * body: 00437bd0-00437cc2
 */

void __fastcall FUN_00437bd0(int *param_1)

{
  int iVar1;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  iVar1 = param_1[0x100];
  if (iVar1 == 0) {
    if (*(int *)(param_1[0x6e] + 0x3d0) == 0xb) {
      FUN_00440420(param_1,1);
    }
    if (*(short *)(param_1[0xb5] + 0x102) == 0) {
      (**(code **)(*(int *)param_1[0x24] + 0x1c))(&DAT_007f2750,0x10,1);
      return;
    }
  }
  else if (iVar1 == 4) {
    if (*(short *)(param_1[0xb5] + 0x102) != 0) {
      FUN_0041a620((void *)(param_1[0xb5] + 0x14),0x53);
      *(undefined2 *)((int)param_1 + 0x342) = 0;
      return;
    }
  }
  else if (iVar1 == 6) {
    FUN_004331e0(param_1);
    return;
  }
  param_1[0x101] = *(int *)(&DAT_007f3f44 + param_1[0x100] * 4);
  iVar1 = FUN_00437cd0((int)param_1);
  param_1[0x102] = iVar1;
  FUN_00437e10(param_1);
  local_8 = 0;
  local_6 = 0;
  local_4 = 0;
  iVar1 = (**(code **)(*(int *)(param_1[0xc9] + 0x14) + 0x7c))();
  (**(code **)(**(int **)(iVar1 + 0x24) + 0x24))(&local_8,0);
  (**(code **)(*(int *)param_1[0xc9] + 0xc))();
  return;
}


