
/* ==== FUN_0040e900 @ 0040e900 ==== 
 * signature: undefined __fastcall FUN_0040e900(undefined4 * param_1)
 * body: 0040e900-0040eaed
 */

void __fastcall FUN_0040e900(undefined4 *param_1)

{
  int iVar1;
  DWORD DVar2;
  int iVar3;
  int *piVar4;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007e9db8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f1178;
  param_1[3] = &PTR_FUN_007f1170;
  param_1[0x1b] = &PTR_FUN_007f115c;
  param_1[6] = &PTR_FUN_007f1164;
  param_1[0x1f] = &PTR_FUN_007f114c;
  local_4 = 0;
  iVar1 = *(int *)(param_1[0x6e] + 0x25c);
  if (*(short *)(iVar1 + 0x24) == 0) {
    if (*(short *)(iVar1 + 0x26) == 0) {
      DVar2 = GetTickCount();
      iVar3 = DVar2 + (*(int *)(iVar1 + 0x20) - *(int *)(iVar1 + 0x18));
    }
    else {
      iVar3 = *(int *)(iVar1 + 0x1c);
    }
    *(int *)(iVar1 + 0x1c) = iVar3;
    *(undefined2 *)(iVar1 + 0x24) = 1;
  }
  (**(code **)(*(int *)(DAT_0080a500 + 0xc) + 0xc))
            (-(uint)(param_1 != (undefined4 *)0x0) & (uint)(param_1 + 6));
  if ((int *)param_1[0x78] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x78] + 8))(1);
  }
  if (param_1[0x77] != 0) {
    piVar4 = *(int **)(param_1[0x77] + 0x100);
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)&DAT_008098d4;
    }
    FUN_00446c80(piVar4);
  }
  if ((int *)param_1[0x70] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x70] + 8))(1);
  }
  if (param_1[0x79] != 0) {
    *(undefined4 *)(param_1[0x79] + 0xac) = 0;
    if ((int *)param_1[0x79] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x79] + 4))(1);
    }
  }
  if (param_1[0x7a] != 0) {
    *(undefined4 *)(param_1[0x7a] + 0xac) = 0;
    if ((int *)param_1[0x7a] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x7a] + 4))(1);
    }
  }
  if (param_1[0x7b] != 0) {
    *(undefined4 *)(param_1[0x7b] + 0xac) = 0;
    if ((int *)param_1[0x7b] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x7b] + 4))(1);
    }
  }
  if (param_1[0x7d] != 0) {
    *(undefined4 *)(param_1[0x7d] + 0xac) = 0;
    if ((int *)param_1[0x7d] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x7d] + 4))(1);
    }
  }
  if (param_1[0x7c] != 0) {
    *(undefined4 *)(param_1[0x7c] + 0xac) = 0;
    if ((int *)param_1[0x7c] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x7c] + 4))(1);
    }
  }
  if ((int *)param_1[0x71] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x71] + 8))(1);
  }
  if ((int *)param_1[0x72] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x72] + 8))(1);
  }
  if ((int *)param_1[0x73] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x73] + 8))(1);
  }
  if ((int *)param_1[0x74] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x74] + 8))(1);
  }
  *(undefined2 *)(param_1 + 0x31) = 0;
  pcStack_8 = (code *)0xffffffff;
  FUN_0041bc00(param_1);
  ExceptionList = param_1;
  return;
}


