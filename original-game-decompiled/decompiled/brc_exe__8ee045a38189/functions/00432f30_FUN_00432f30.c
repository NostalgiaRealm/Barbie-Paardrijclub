
/* ==== FUN_00432f30 @ 00432f30 ==== 
 * signature: undefined __fastcall FUN_00432f30(int * param_1)
 * body: 00432f30-004331d0
 */

void __fastcall FUN_00432f30(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uStack_8;
  undefined2 uStack_6;
  undefined2 uStack_4;
  
  OutputDebugStringA(s_TrailNode__HorseRestart___00804cdc);
  OutputDebugStringA(&DAT_008002d0);
  FUN_0041d3a0(param_1);
  FUN_00409a20(param_1[0x35]);
  FUN_004069f0(param_1[0x36]);
  FUN_0041c720((int)param_1);
  if ((short)param_1[0x67] != 0) {
    if ((int *)param_1[0x6a] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x6a] + 4))(1);
    }
    if ((int *)param_1[0x6b] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x6b] + 4))(1);
    }
    if ((int *)param_1[0x6c] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x6c] + 4))(1);
    }
    piVar1 = *(int **)(param_1[0x68] + 0x100);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)&DAT_008098d4;
    }
    FUN_00446c80(piVar1);
    piVar1 = *(int **)(param_1[0x69] + 0x100);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)&DAT_008098d4;
    }
    FUN_00446c80(piVar1);
    *(undefined2 *)(param_1 + 0x67) = 0;
  }
  FUN_004342b0(param_1);
  if (param_1[0xf6] != 0) {
    FUN_00446d50(param_1[0xf6]);
    param_1[0xf6] = 0;
  }
  FUN_0041c100(param_1,0,0);
  if ((param_1[0x100] == param_1[0x101]) && ((short)param_1[0x103] == 0)) {
    *(undefined2 *)(param_1[0xc9] + 0x12a) = 1;
  }
  else {
    if ((short)param_1[0x10f] == 0) {
      iVar2 = FUN_00437cd0((int)param_1);
      param_1[0x102] = iVar2;
    }
    else {
      *(undefined2 *)(param_1 + 0x10f) = 0;
    }
    FUN_00437e10(param_1);
    uStack_8 = 0;
    uStack_6 = 0;
    uStack_4 = 0;
    *(undefined2 *)(param_1[0xc9] + 0xfe) = 0;
    iVar2 = (**(code **)(*(int *)(param_1[0xc9] + 0x14) + 0x7c))();
    (**(code **)(**(int **)(iVar2 + 0x24) + 0x24))(&uStack_8,0);
    (**(code **)(*(int *)param_1[0xc9] + 0xc))();
  }
  if (*(short *)((int)param_1 + 0x7be) != 0) {
    *(undefined2 *)((int)param_1 + 0x7be) = 0;
    param_1[0xc9] = param_1[0xb5];
    if (param_1[200] != 0) {
      (*(code *)**(undefined4 **)(param_1[200] + 0x14))(1);
    }
    param_1[200] = 0;
  }
  if (DAT_0080a0bc != 0xb) {
    OutputDebugStringA(&DAT_008002d0);
    OutputDebugStringA(s_____ERROR_____00800768);
    OutputDebugStringA(s_TrailNode__HorseRestart_____you__00804c98);
    OutputDebugStringA(s_____ERROR_____00800768);
    OutputDebugStringA(&DAT_008002d0);
    OutputDebugStringA(&DAT_008002d0);
  }
  if (DAT_008098d0 != 0) {
    OutputDebugStringA(&DAT_008002d0);
    OutputDebugStringA(s_____ERROR_____00800768);
    OutputDebugStringA(s_TrailNode__HorseRestart_____you__00804c50);
    OutputDebugStringA(s_____ERROR_____00800768);
    OutputDebugStringA(&DAT_008002d0);
    OutputDebugStringA(&DAT_008002d0);
  }
  *(undefined2 *)(param_1[0xc9] + 0xfe) = 0;
  *(undefined2 *)(param_1 + 0xcc) = 1;
  FUN_0044e670(param_1[0x6e]);
  (**(code **)(*param_1 + 0x10))(1);
  piVar1 = FUN_0046c780();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x10))();
  (**(code **)(*piVar1 + 4))(*(undefined4 *)(param_1[0xb5] + 300),0);
  *(undefined4 *)(param_1[0xc9] + 0x104) = 4;
  FUN_004399c0(param_1,0);
  FUN_00439a10((int)param_1);
  (**(code **)(*param_1 + 0x44))(0);
  piVar1 = FUN_0046c780();
  (**(code **)(*piVar1 + 0x14))(0);
  return;
}


