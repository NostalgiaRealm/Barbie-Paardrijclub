
/* ==== FUN_baab3cb0 @ baab3cb0 ==== 
 * signature: int __stdcall FUN_baab3cb0(void)
 * body: baab3cb0-baab3e4d
 */

int FUN_baab3cb0(void)

{
  int iVar1;
  uint uVar2;
  DWORD *pDVar3;
  BOOL BVar4;
  DWORD *pDVar5;
  int iVar6;
  DEVMODEA *pDVar7;
  DWORD iModeNum;
  DEVMODEA *pDVar8;
  LPCSTR in_stack_00000004;
  int *in_stack_00000008;
  DWORD DStack_144;
  int iStack_13c;
  DEVMODEA DStack_138;
  DEVMODEA local_9c;
  
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
  RtlZeroMemory(local_9c.dmDeviceName,0x9c);
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
  RtlZeroMemory(DStack_138.dmDeviceName,0x9c);
  DStack_138.dmSize = 0x9c;
  iVar6 = 0;
  local_9c.dmSize = 0x9c;
  iModeNum = 0;
  while( true ) {
    if (iModeNum == 0) {
      iVar1 = EnumDisplaySettingsA(in_stack_00000004,0,&local_9c);
    }
    else {
      iVar1 = EnumDisplaySettingsA(in_stack_00000004,iModeNum,&DStack_138);
    }
    if (iVar1 == 0) break;
    iModeNum = iModeNum + 1;
    uVar2 = DStack_138.dmBitsPerPel;
    if (iModeNum == 1) {
      uVar2 = local_9c.dmBitsPerPel;
    }
    if (7 < uVar2) {
      iVar6 = iVar6 + 1;
    }
  }
  if (iVar6 == 0) {
    *in_stack_00000008 = 0;
    return 0;
  }
  pDVar3 = (DWORD *)FUN_baac8b60(iVar6 * 0x24);
  if (pDVar3 == (DWORD *)0x0) {
    *in_stack_00000008 = 0;
    return 0;
  }
  DStack_144 = 0;
  iStack_13c = 0;
  pDVar5 = pDVar3;
  do {
    if (DStack_144 == 0) {
      pDVar7 = &local_9c;
      pDVar8 = &DStack_138;
      for (iVar6 = 0x27; iVar6 != 0; iVar6 = iVar6 + -1) {
        *(undefined4 *)pDVar8->dmDeviceName = *(undefined4 *)pDVar7->dmDeviceName;
        pDVar7 = (DEVMODEA *)(pDVar7->dmDeviceName + 4);
        pDVar8 = (DEVMODEA *)(pDVar8->dmDeviceName + 4);
      }
    }
    else {
      BVar4 = EnumDisplaySettingsA(in_stack_00000004,DStack_144,&DStack_138);
      if (BVar4 == 0) {
        *in_stack_00000008 = (int)pDVar3;
        return iStack_13c;
      }
    }
    DStack_144 = DStack_144 + 1;
    if (7 < DStack_138.dmBitsPerPel) {
      *pDVar5 = DStack_138.dmPelsWidth;
      pDVar5[1] = DStack_138.dmPelsHeight;
      pDVar5[2] = DStack_138.dmPelsWidth;
      pDVar5[3] = DStack_138.dmBitsPerPel;
      pDVar5[8] = 0;
      FUN_baab3be0((int)pDVar5);
      iStack_13c = iStack_13c + 1;
      pDVar5 = pDVar5 + 9;
    }
  } while( true );
}


