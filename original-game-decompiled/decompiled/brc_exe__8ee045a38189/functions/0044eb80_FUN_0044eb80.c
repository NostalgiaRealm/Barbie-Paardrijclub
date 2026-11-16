
/* ==== FUN_0044eb80 @ 0044eb80 ==== 
 * signature: undefined4 * __stdcall FUN_0044eb80(int param_1)
 * body: 0044eb80-0044ecd4
 */

undefined4 * FUN_0044eb80(int param_1)

{
  SIZE_T SVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int unaff_EBX;
  int iVar5;
  int iVar6;
  int iVar7;
  int unaff_EDI;
  undefined4 *puVar8;
  short sStack_50;
  short sStack_4e;
  _MEMORYSTATUS _Stack_38;
  short sStack_14;
  
  _Stack_38.dwTotalPageFile = *(undefined4 *)(param_1 + 0x24);
  SVar1 = *(SIZE_T *)_Stack_38.dwTotalPageFile;
  _Stack_38.dwAvailPageFile = SVar1;
  (**(code **)(SVar1 + 0x48))();
  (**(code **)(SVar1 + 100))
            (&_Stack_38.dwMemoryLoad,&stack0xffffffc4,&stack0x00000000,&stack0xffffffc6);
  sStack_50 = (short)&_Stack_38;
  iVar5 = (sStack_50 + 1) * 3;
  iVar2 = (int)sStack_14;
  iVar5 = (int)(iVar5 + (iVar5 >> 0x1f & 3U)) >> 2;
  iVar6 = iVar5 * 4;
  sStack_4e = (short)((uint)&_Stack_38 >> 0x10);
  if (sStack_4e != 0x20) {
    return (undefined4 *)0x0;
  }
  GlobalMemoryStatus(&_Stack_38);
  puVar3 = GlobalAlloc(0x40,iVar6 * iVar2 + 0x428);
  if (puVar3 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *puVar3 = 0x28;
  puVar8 = puVar3 + 10;
  puVar3[1] = (int)sStack_50;
  puVar3[2] = (int)sStack_14;
  *(undefined2 *)(puVar3 + 3) = 1;
  *(undefined2 *)((int)puVar3 + 0xe) = 0x18;
  puVar3[4] = 0;
  puVar3[5] = 0;
  puVar3[6] = 0x2e23;
  puVar3[7] = 0x2e23;
  iVar2 = (int)sStack_14;
  while (iVar2 = iVar2 + -1, -1 < iVar2) {
    iVar4 = 0;
    iVar7 = 0;
    if (0 < iVar6) {
      do {
        if (((*(char *)(iVar7 + unaff_EDI) == -1) && (*(char *)(iVar7 + 1 + unaff_EDI) == '\0')) &&
           (*(char *)(iVar7 + 2 + unaff_EDI) == -1)) {
          *(undefined1 *)((int)puVar8 + iVar4 + 2) = 0xff;
          *(undefined1 *)((int)puVar8 + iVar4 + 1) = 0xff;
          *(undefined1 *)((int)puVar8 + iVar4) = 0xff;
        }
        else {
          *(char *)((int)puVar8 + iVar4) = *(char *)(iVar7 + unaff_EDI);
          *(undefined1 *)((int)puVar8 + iVar4 + 1) = *(undefined1 *)(iVar7 + 1 + unaff_EDI);
          *(undefined1 *)((int)puVar8 + iVar4 + 2) = *(undefined1 *)(iVar7 + 2 + unaff_EDI);
        }
        iVar4 = iVar4 + 3;
        iVar7 = iVar7 + 4;
      } while (iVar4 < iVar6);
    }
    puVar8 = puVar8 + iVar5;
  }
  (**(code **)(unaff_EBX + 0x4c))();
  return puVar3;
}


