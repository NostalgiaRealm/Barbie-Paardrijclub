
/* ==== FUN_0045d1e0 @ 0045d1e0 ==== 
 * signature: undefined __fastcall FUN_0045d1e0(int * param_1)
 * body: 0045d1e0-0045d268
 */

void __fastcall FUN_0045d1e0(int *param_1)

{
  uint uVar1;
  short sVar2;
  DWORD DVar3;
  int iVar4;
  
  if (*(short *)((int)param_1 + 0x5e) == 0) {
    if ((short)param_1[0x17] == 0) {
      DVar3 = GetTickCount();
      iVar4 = DVar3 + (param_1[0x16] - param_1[0x14]);
    }
    else {
      iVar4 = param_1[0x15];
    }
    param_1[0x15] = iVar4;
  }
  *(undefined2 *)((int)param_1 + 0x5e) = 1;
  uVar1 = param_1[0x10];
  if ((uVar1 != 0) && (uVar1 < (uint)param_1[0x15])) {
    param_1[0x15] = uVar1;
  }
  iVar4 = *param_1;
  sVar2 = (**(code **)(iVar4 + 0x1c))();
  if (sVar2 != 0) {
    (**(code **)(iVar4 + 0x10))(0);
  }
  if (*(short *)((int)param_1 + 0x5e) == 0) {
    if ((short)param_1[0x17] == 0) {
      DVar3 = GetTickCount();
      *(undefined2 *)((int)param_1 + 0x5e) = 0;
      param_1[0x15] = DVar3 + (param_1[0x16] - param_1[0x14]);
      return;
    }
    param_1[0x15] = param_1[0x15];
  }
  *(undefined2 *)((int)param_1 + 0x5e) = 0;
  return;
}


