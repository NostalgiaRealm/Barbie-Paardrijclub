
/* ==== RLDDIDDrawCreateDriver @ 5222bc80 ==== 
 * signature: undefined4 * __cdecl RLDDIDDrawCreateDriver(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 5222bc80-5222c1c3
 */

undefined4 * __cdecl
RLDDIDDrawCreateDriver(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *unaff_EBP;
  undefined4 *unaff_EDI;
  undefined1 **ppuVar4;
  undefined4 *puVar5;
  int *unaff_retaddr;
  undefined4 uStack0000005c;
  int *piVar6;
  undefined1 *puStack_98;
  int *piVar7;
  undefined1 *puStack_90;
  int iStack_38;
  undefined4 uStack_24;
  int *apiStack_10 [3];
  int *piStack_4;
  
                    /* 0xbc80  14  RLDDIDDrawCreateDriver */
  Ordinal_93();
  if (unaff_retaddr == (int *)0x0) {
    return (undefined4 *)0x0;
  }
  if (param_1 == 0) {
    return (undefined4 *)0x0;
  }
  if (param_4 == 0) {
    return (undefined4 *)0x0;
  }
  puStack_90 = &stack0xffffff88;
  iVar1 = (*RLDDIMalloc)();
  if (iVar1 != 0) {
    return (undefined4 *)0x0;
  }
  puVar5 = unaff_EDI;
  for (iVar1 = 0xa4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  *unaff_EDI = 0;
  unaff_EDI[1] = 0;
  unaff_EDI[5] = FUN_5222c480;
  unaff_EDI[6] = FUN_5222c690;
  unaff_EDI[8] = unaff_retaddr;
  unaff_EDI[9] = *(undefined4 *)(unaff_retaddr[1] + 4);
  unaff_EDI[10] = piStack_4;
  unaff_EDI[0xb] = unaff_retaddr;
  unaff_EDI[0xc] = param_1;
  unaff_EDI[0x15] = param_4;
  unaff_EDI[0x12] = *(undefined4 *)(param_4 + 0x38);
  unaff_EDI[0x14] = *(undefined4 *)(param_4 + 0x564);
  unaff_EDI[0x16] = *(undefined4 *)(param_4 + 0x3c);
  if ((unaff_EDI[0x12] == 0) || (iVar1 = unaff_EDI[0x16], iVar1 == 0)) {
    puStack_98 = (undefined1 *)0x5222c1ba;
    (*RLDDIFree)();
    return (undefined4 *)0x0;
  }
  puVar5 = (undefined4 *)&stack0xffffff88;
  for (iVar3 = 0x1b; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  if (unaff_retaddr != (int *)0x0) {
    iVar3 = (**(code **)(*unaff_retaddr + 0x58))();
    if (iVar3 != 0) {
      puStack_98 = (undefined1 *)0x5222bdda;
      (*RLDDIFree)();
      return (undefined4 *)0x0;
    }
    puStack_98 = (undefined1 *)0x5222bdee;
    uVar2 = FUN_5222c3f0(uStack_24);
    if ((*(uint *)(iVar1 + 0xa4) & uVar2) == 0) {
      puStack_98 = (undefined1 *)0x5222be06;
      (*RLDDIFree)();
      return (undefined4 *)0x0;
    }
  }
  puVar5 = (undefined4 *)&stack0xffffff88;
  for (iVar3 = 0x1b; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  if (piStack_4 != (int *)0x0) {
    iVar3 = (**(code **)(*piStack_4 + 0x58))();
    if (iVar3 != 0) {
      puStack_98 = (undefined1 *)0x5222be51;
      (*RLDDIFree)();
      return (undefined4 *)0x0;
    }
    puStack_98 = (undefined1 *)0x5222be65;
    uVar2 = FUN_5222c3f0(uStack_24);
    if ((*(uint *)(iVar1 + 0xa0) & uVar2) == 0) {
      puStack_98 = (undefined1 *)0x5222be7d;
      (*RLDDIFree)();
      return (undefined4 *)0x0;
    }
  }
  puStack_98 = &stack0xffffff84;
  piVar7 = (int *)0x14;
  unaff_EDI[0x20] = 0;
  unaff_EDI[0x21] = 0;
  (*RLDDIMalloc)();
  *unaff_EBP = 0;
  unaff_EBP[1] = 0;
  unaff_EBP[2] = 0;
  unaff_EBP[3] = 0;
  unaff_EBP[4] = 0;
  puVar5 = (undefined4 *)&stack0xffffff80;
  for (iVar3 = 0x1b; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  if (*(int *)(iVar1 + 0xac) != *(int *)(iVar1 + 0xb0)) {
    *(int *)(iVar1 + 0xac) = *(int *)(iVar1 + 0xb0);
  }
  if ((*(int *)(iVar1 + 0xb0) != 0) && (*(uint *)(iVar1 + 0xb4) < 0x14)) {
    *(undefined4 *)(iVar1 + 0xb4) = 0x14;
  }
  iVar1 = (**(code **)(*unaff_retaddr + 0x18))(unaff_retaddr,&stack0xffffff80);
  if (iVar1 != 0) {
    FUN_5222c480((int)puStack_98);
    return (undefined4 *)0x0;
  }
  piVar7[1] = *(int *)(puStack_98 + 0x80);
  if (piVar7[1] != 0) {
    **(undefined4 **)(puStack_98 + 0x80) = piVar7 + 1;
  }
  piVar6 = (int *)0x14;
  *(int **)(puStack_98 + 0x80) = piVar7;
  *piVar7 = (int)(puStack_98 + 0x80);
  (*RLDDIMalloc)();
  uRam00000000 = 0;
  uRam00000004 = 0;
  uRam00000008 = 0;
  uRam0000000c = 0;
  uRam00000010 = 0;
  ppuVar4 = &puStack_98;
  for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
    *ppuVar4 = (undefined1 *)0x0;
    ppuVar4 = ppuVar4 + 1;
  }
  puStack_98 = (undefined1 *)0x6c;
  iVar1 = (**(code **)(*unaff_retaddr + 0x18))(unaff_retaddr,&puStack_98,8,0);
  if (iVar1 != 0) {
    FUN_5222c480((int)&stack0xffffff6c);
    return (undefined4 *)0x0;
  }
  piVar6[1] = (int)apiStack_10[0];
  if (piVar6[1] != 0) {
    *apiStack_10[0] = (int)(piVar6 + 1);
  }
  *piVar6 = (int)apiStack_10;
  apiStack_10[0] = piVar6;
  iVar1 = FUN_5222c1d0((int)&stack0xffffff6c);
  if (iVar1 != 0) {
    FUN_5222c480((int)&stack0xffffff6c);
    return (undefined4 *)0x0;
  }
  iVar1 = FUN_5222c320((int)&stack0xffffff6c);
  if (iVar1 != 0) {
    FUN_5222c480((int)&stack0xffffff6c);
    return (undefined4 *)0x0;
  }
  puVar5 = (undefined4 *)&stack0x0000003c;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  iVar1 = FUN_52221050((int)&stack0xffffff6c);
  if (iVar1 == 0) {
    FUN_5222c480((int)&stack0xffffff6c);
    return (undefined4 *)0x0;
  }
  uStack0000005c = 0x1fff000;
  *(undefined4 *)(iStack_38 + 0x1e8) = 0x8000000;
  *(undefined4 *)(iStack_38 + 0x1f0) = 0;
  *(undefined4 *)(iStack_38 + 0x1ec) = 0x8000000;
  *(undefined4 *)(iStack_38 + 500) = 0;
  RLDDIPushDriver(*(int **)(param_4 + 0x54c),(undefined4 *)&stack0xffffff6c);
  return (undefined4 *)&stack0xffffff6c;
}


