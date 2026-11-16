
/* ==== FUN_0045d070 @ 0045d070 ==== 
 * signature: undefined4 __fastcall FUN_0045d070(int * param_1)
 * body: 0045d070-0045d159
 */

uint __fastcall FUN_0045d070(int *param_1)

{
  uint uVar1;
  uint uVar2;
  uint in_EAX;
  DWORD DVar3;
  int iVar4;
  
  if (param_1[0x12] != 0) {
    return in_EAX & 0xffff0000;
  }
  if ((short)param_1[0x17] != 0) {
    if ((short)param_1[0x17] == 0) {
      if (*(short *)((int)param_1 + 0x5e) == 0) {
        DVar3 = GetTickCount();
        iVar4 = DVar3 + (param_1[0x16] - param_1[0x14]);
      }
      else {
        iVar4 = param_1[0x15];
      }
      param_1[0x15] = iVar4;
      *(undefined2 *)(param_1 + 0x17) = 1;
    }
    param_1[0x16] = 0;
    DVar3 = GetTickCount();
    param_1[0x14] = DVar3;
    *(undefined2 *)(param_1 + 0x17) = 0;
  }
  uVar1 = param_1[0x15];
  if (param_1[0xc] == 2) {
    (**(code **)(*param_1 + 0x34))();
  }
  uVar2 = param_1[0xc];
  if ((uVar2 == 0) || (uVar2 == 2)) {
    if (uVar1 < (uint)param_1[0xd]) {
      return uVar2 & 0xffff0000;
    }
    if ((short)param_1[0x17] != 0) goto LAB_0045d13b;
    if (*(short *)((int)param_1 + 0x5e) != 0) goto LAB_0045d12f;
    DVar3 = GetTickCount();
    iVar4 = DVar3 + (param_1[0x16] - param_1[0x14]);
  }
  else {
    if ((short)param_1[0x17] != 0) goto LAB_0045d13b;
    if (*(short *)((int)param_1 + 0x5e) == 0) {
      DVar3 = GetTickCount();
      iVar4 = DVar3 + (param_1[0x16] - param_1[0x14]);
    }
    else {
LAB_0045d12f:
      iVar4 = param_1[0x15];
    }
  }
  param_1[0x15] = iVar4;
  *(undefined2 *)(param_1 + 0x17) = 1;
LAB_0045d13b:
  param_1[0x16] = 0;
  DVar3 = GetTickCount();
  param_1[0x14] = DVar3;
  *(undefined2 *)(param_1 + 0x17) = 0;
  return CONCAT22((short)(DVar3 >> 0x10),1);
}


