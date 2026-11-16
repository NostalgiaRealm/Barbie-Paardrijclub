
/* ==== FUN_0041acf0 @ 0041acf0 ==== 
 * signature: undefined __fastcall FUN_0041acf0(undefined4 * param_1)
 * body: 0041acf0-0041ade1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0041acf0(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  bool bVar3;
  DWORD DVar4;
  int iVar5;
  
  if (((*(short *)(param_1 + 0x3f) != 0) && (*(short *)((int)param_1 + 0xfe) == 0)) &&
     (uVar1 = param_1[0x41], DVar4 = GetTickCount(),
     (uint)(1000 / (ulonglong)uVar1) < DVar4 - _DAT_00809efc)) {
    puVar2 = (undefined4 *)param_1[2];
    bVar3 = true;
    iVar5 = puVar2[3];
    while (iVar5 != 0) {
      if ((*(short *)(puVar2 + 2) != 0) && (iVar5 = _SmackWait_4(*puVar2), iVar5 != 0)) {
        bVar3 = false;
        break;
      }
      puVar2 = (undefined4 *)puVar2[3];
      iVar5 = puVar2[3];
    }
    iVar5 = _SmackWait_4(param_1[0x3c]);
    if ((iVar5 == 0) && (bVar3)) {
      _DAT_00809efc = GetTickCount();
      (**(code **)*param_1)();
      if (*(short *)(param_1 + 0x43) == 0) {
        if ((*(short *)((int)param_1 + 0x10e) != 0) &&
           (iVar5 = param_1[0x41], param_1[0x41] = iVar5 + -1, iVar5 + -1 == 1)) {
          param_1[0x41] = 2;
        }
      }
      else {
        iVar5 = param_1[0x41];
        param_1[0x41] = iVar5 + 1U;
        if (0x18 < iVar5 + 1U) {
          param_1[0x41] = 0x18;
          return;
        }
      }
    }
  }
  return;
}


