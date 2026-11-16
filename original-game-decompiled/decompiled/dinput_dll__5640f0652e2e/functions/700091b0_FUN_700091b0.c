
/* ==== FUN_700091b0 @ 700091b0 ==== 
 * signature: undefined4 __stdcall FUN_700091b0(int * param_1)
 * body: 700091b0-7000929b
 */

undefined4 FUN_700091b0(int *param_1)

{
  int iVar1;
  MMRESULT MVar2;
  DWORD DVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  DWORD *pDVar7;
  joyinfoex_tag local_144;
  DWORD local_110 [5];
  DWORD local_fc;
  DWORD local_f8;
  DWORD local_f4;
  DWORD local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined1 auStack_e0 [224];
  
  local_144.dwSize = 0x34;
  local_144.dwFlags = 0x1ff;
  iVar1 = *param_1;
  local_144.dwPOV = 0xffffffff;
  MVar2 = joyGetPosEx(*(UINT *)(iVar1 + 0x2c),&local_144);
  if (MVar2 == 0) {
    pDVar7 = local_110;
    for (iVar5 = 0x44; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pDVar7 = 0;
      pDVar7 = pDVar7 + 1;
    }
    local_110[0] = local_144.dwXpos;
    local_110[1] = local_144.dwYpos;
    local_110[2] = local_144.dwZpos;
    local_fc = local_144.dwRpos;
    local_f8 = local_144.dwUpos;
    local_f4 = local_144.dwVpos;
    local_f0 = local_144.dwPOV;
    uVar6 = 0;
    local_ec = 0xffffffff;
    local_e8 = 0xffffffff;
    local_e4 = 0xffffffff;
    do {
      if ((local_144.dwButtons & 1 << ((byte)uVar6 & 0x1f)) != 0) {
        auStack_e0[uVar6] = 0x80;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < 0x20);
    DVar3 = GetTickCount();
    FUN_70008e90((int *)(*(int *)(iVar1 + 0x2c) * 0x14 + DAT_70010288),(int)local_110,DVar3);
    uVar4 = 0;
  }
  else {
    uVar4 = 0x80004005;
  }
  return uVar4;
}


