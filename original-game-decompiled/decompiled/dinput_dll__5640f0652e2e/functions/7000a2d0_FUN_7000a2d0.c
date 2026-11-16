
/* ==== FUN_7000a2d0 @ 7000a2d0 ==== 
 * signature: int __stdcall FUN_7000a2d0(uint * param_1, HWND param_2, uint param_3)
 * body: 7000a2d0-7000a3ab
 */

int FUN_7000a2d0(uint *param_1,HWND param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  DWORD DVar5;
  DWORD DVar6;
  uint *puVar7;
  int iVar8;
  
  if ((param_3 & 1) == 0) {
    return 0;
  }
  DVar5 = FUN_700081a0(param_2);
  DVar6 = GetCurrentProcessId();
  if (DVar5 == DVar6) {
    WaitForSingleObject(DAT_70010418,0xffffffff);
    puVar7 = (uint *)FUN_7000a240((int *)param_1);
    puVar4 = DAT_7001040c;
    if (puVar7 == (uint *)0x0) {
      uVar1 = *DAT_7001040c;
      if (uVar1 < 0x8b) {
        *DAT_7001040c = uVar1 + 1;
        uVar2 = param_1[1];
        puVar7 = puVar4 + uVar1 * 7 + 0x33;
        uVar1 = param_1[2];
        *puVar7 = *param_1;
        uVar3 = param_1[3];
        iVar8 = 0;
        puVar7[1] = uVar2;
        puVar7[2] = uVar1;
        puVar7[3] = uVar3;
      }
      else {
        iVar8 = -0x7fffbffb;
      }
    }
    else {
      iVar8 = FUN_7000a290((int)puVar7);
    }
    if (-1 < iVar8) {
      iVar8 = 0;
      puVar7[4] = (uint)param_2;
      DVar5 = GetCurrentProcessId();
      puVar7[5] = DVar5;
      puVar7[6] = param_3;
    }
    ReleaseMutex(DAT_70010418);
    return iVar8;
  }
  return -0x7ff8fa88;
}


