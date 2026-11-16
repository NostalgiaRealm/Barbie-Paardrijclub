
/* ==== FUN_00422920 @ 00422920 ==== 
 * signature: undefined __cdecl FUN_00422920(int * param_1)
 * body: 00422920-00422e49
 */

void __cdecl FUN_00422920(int *param_1)

{
  char cVar1;
  undefined1 **ppuVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  void *pvVar6;
  BITMAPINFO *pBVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined2 unaff_SI;
  char *pcVar11;
  uint uVar12;
  char *pcVar13;
  undefined4 *puVar14;
  longlong lVar15;
  short sVar16;
  LPSTR lpBuffer;
  undefined4 uVar17;
  undefined1 *puVar18;
  CHAR *pCVar19;
  int iVar20;
  int **ppiVar21;
  int **ppiStack_5d0;
  undefined4 *puStack_5cc;
  undefined1 *puStack_5c8;
  undefined1 **ppuStack_5c4;
  undefined4 *puStack_5c0;
  int *piStack_5bc;
  undefined1 *puStack_5b8;
  undefined4 uStack_5b4;
  undefined1 *puStack_5b0;
  undefined4 uStack_5ac;
  undefined1 *puStack_5a8;
  int **ppiStack_5a4;
  undefined1 *puStack_5a0;
  undefined4 uStack_590;
  int *local_574;
  undefined1 auStack_570 [4];
  int *piStack_56c;
  int *piStack_568;
  undefined1 auStack_560 [4];
  undefined4 uStack_55c;
  undefined4 uStack_558;
  undefined2 auStack_554 [92];
  CHAR aCStack_49c [512];
  undefined1 auStack_29c [512];
  void *pvStack_9c;
  undefined4 uStack_94;
  undefined1 uStack_18;
  int *piStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007eac7e;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  piVar3 = operator_new(0x168);
  local_4 = 0;
  local_574 = piVar3;
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    FUN_00465f30(piVar3);
    *piVar3 = (int)&PTR_FUN_007f103c;
    piVar3[4] = (int)&PTR_FUN_007f1034;
    piVar3[7] = (int)&PTR_FUN_007f1024;
    piVar3[0x1b] = (int)&PTR_FUN_007f101c;
    piVar3[0x32] = (int)&PTR_FUN_007f100c;
    piVar3[0x35] = (int)&PTR_FUN_007f1000;
    piVar3[0x39] = (int)&PTR_FUN_007f0ff8;
    *(undefined2 *)(piVar3 + 0x31) = 1;
    *(undefined2 *)(piVar3 + 0x1f) = 1;
  }
  local_4 = 0xffffffff;
  local_574 = operator_new(0x14);
  local_4 = 1;
  if (local_574 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = FUN_00411d70(local_574);
  }
  local_4 = 0xffffffff;
  iVar5 = (**(code **)(*piVar4 + 4))();
  piVar3[0x49] = iVar5;
  *(undefined2 *)(piVar3 + 0x4d) = 1;
  *(undefined2 *)(piVar3 + 0x31) = 1;
  *(undefined2 *)(piVar3 + 0x1f) = 1;
  *(undefined2 *)((int)piVar3 + 0x136) = 1;
  *(undefined2 *)((int)piVar3 + 0x13a) = 0xb4;
  (**(code **)(*piVar3 + 0xb4))();
  *(undefined2 *)(piVar3 + 0x1f) = 1;
  (**(code **)(*piVar3 + 0xbc))();
  uStack_558 = 0;
  auStack_554[0] = 0;
  pcStack_8 = (code *)0x2;
  uStack_590 = 0x422a5c;
  FUN_00401ff0(&uStack_558,param_1 + 0x47);
  uStack_590 = 0;
  FUN_00401ff0(&uStack_590,&uStack_558);
  (**(code **)(*piVar3 + 0x98))();
  puVar18 = &stack0xfffffa88;
  (**(code **)(*param_1 + 0x5c))();
  *(undefined2 *)(piVar3 + 0x3f) = 0;
  *(undefined2 *)((int)piVar3 + 0xfe) = unaff_SI;
  *(undefined2 *)(piVar3 + 0x1f) = 1;
  *(undefined2 *)((int)piVar3 + 0x136) = 1;
  *(undefined2 *)((int)piVar3 + 0x13a) = 0xb4;
  (**(code **)(*piVar3 + 0xb4))();
  *(undefined2 *)(piVar3 + 0x1f) = 1;
  *(undefined2 *)(piVar3 + 0x52) = 1;
  uStack_55c = (**(code **)(*piStack_10 + 0x7c))();
  puStack_5a0 = (undefined1 *)0x422ae9;
  FUN_0045f920(auStack_554,1);
  uStack_18 = 3;
  puStack_5a0 = (undefined1 *)0x422aff;
  FUN_00469e50(&stack0xfffffa88,0xff);
  puStack_5a0 = (undefined1 *)0x422b0d;
  FUN_00469e70(&stack0xfffffa88,0xff);
  puStack_5a0 = (undefined1 *)0x422b1b;
  FUN_00469ea0(&stack0xfffffa88,0xff);
  puStack_5a0 = (undefined1 *)0x422b22;
  pvVar6 = operator_new(0x58);
  uStack_18 = 4;
  if (pvVar6 != (void *)0x0) {
    puStack_5a0 = (undefined1 *)0x422b3d;
    FUN_00471300(pvVar6,1);
  }
  uStack_18 = 3;
  puStack_5a0 = (undefined1 *)0x422b5a;
  pvVar6 = operator_new(0x58);
  uStack_18 = 5;
  if (pvVar6 != (void *)0x0) {
    puStack_5a0 = (undefined1 *)0x422b75;
    FUN_00471300(pvVar6,1);
  }
  puStack_5a0 = auStack_570;
  uStack_18 = 3;
  ppiStack_5a4 = (int **)0x422b9d;
  (**(code **)(*piStack_10 + 0x5c))();
  ppiStack_5a4 = &local_574;
  puStack_5a8 = auStack_560;
  uStack_5ac = 0x422bb7;
  piVar4 = piStack_568;
  (**(code **)(*piStack_10 + 0x5c))();
  puStack_5b0 = &stack0xfffffa78;
  uStack_5ac = 0x20;
  iVar5 = *piVar4;
  uStack_5b4 = 0x422bd5;
  puStack_5b8 = puVar18;
  uStack_5b4 = (**(code **)(*piStack_56c + 0x28))();
  piStack_5bc = piStack_568;
  puStack_5c0 = (undefined4 *)0x422be7;
  (**(code **)(iVar5 + 0xc))();
  puStack_5c0 = &uStack_590;
  ppuStack_5c4 = &puStack_5a8;
  puStack_5c8 = (undefined1 *)0x422bf9;
  (**(code **)(*piStack_10 + 0x5c))();
  puStack_5c8 = &stack0xfffffa64;
  puStack_5cc = &uStack_5b4;
  ppiStack_5d0 = (int **)0x422c0a;
  (**(code **)(*param_1 + 0x5c))();
  iVar5 = (int)piStack_5bc / 2;
  iVar10 = (int)puStack_5b8 / 2;
  ppiStack_5d0 = (int **)0x422c2f;
  lVar15 = __ftol();
  ppiStack_5d0 = &piStack_5bc;
  (**(code **)(*param_1 + 0x5c))(&puStack_5a0);
  (**(code **)(*param_1 + 0x5c))(&puStack_5c0,&uStack_5ac);
  ppuVar2 = ppuStack_5c4;
  ppiVar21 = &piStack_5bc;
  iVar20 = 0;
  (**(code **)(*ppuStack_5c4 + 0xc))(puStack_5c8,puStack_5cc,0,ppiVar21,0x20);
  (**(code **)(*ppuVar2 + 0x24))(&ppiStack_5d0,0);
  (**(code **)(*piVar3 + 0x94))(ppuVar2,0,0);
  (**(code **)(*ppuVar2 + 0x14))
            (iVar20,(int)(short)((short)iVar10 - (short)iVar5),(int)(short)lVar15,0);
  FUN_0045fde0(&ppiStack_5d0,iVar20);
  if (piVar3 != (int *)0x0) {
    (**(code **)*piVar3)(1);
  }
  if (ppuVar2 != (undefined1 **)0x0) {
    (**(code **)(*ppuVar2 + 4))(1);
  }
  uVar8 = 0xffffffff;
  pcVar11 = (char *)((int)DAT_0080a36c + 0x270);
  do {
    pcVar13 = pcVar11;
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    pcVar13 = pcVar11 + 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar13;
  } while (cVar1 != '\0');
  uVar8 = ~uVar8;
  pcVar11 = pcVar13 + -uVar8;
  pcVar13 = &stack0xfffffa64;
  for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
    pcVar11 = pcVar11 + 4;
    pcVar13 = pcVar13 + 4;
  }
  for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *pcVar13 = *pcVar11;
    pcVar11 = pcVar11 + 1;
    pcVar13 = pcVar13 + 1;
  }
  uVar8 = 0xffffffff;
  pcVar11 = (char *)((int)DAT_0080a36c + 0x270);
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  iVar5 = ~uVar8 - 1;
  if (iVar5 < 0x44) {
    uVar12 = 0x44 - iVar5;
    puVar14 = (undefined4 *)((int)&puStack_5a0 + ~uVar8 + 3);
    for (uVar9 = uVar12 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *puVar14 = 0x20202020;
      puVar14 = puVar14 + 1;
    }
    iVar5 = iVar5 + uVar12;
    for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
      *(undefined1 *)puVar14 = 0x20;
      puVar14 = (undefined4 *)((int)puVar14 + 1);
    }
  }
  (&stack0xfffffa64)[iVar5] = 0;
  FUN_007de09e(aCStack_49c,&DAT_00803434);
  LoadStringA(DAT_0080a2c0,0xd,(LPSTR)((int)DAT_0080a36c + 0x1dc),0x40);
  FUN_007de09e(auStack_29c,&DAT_0080341c);
  LoadStringA(DAT_0080a2c0,0xd,(LPSTR)((int)DAT_0080a36c + 0x1dc),0x40);
  FUN_007de09e(aCStack_49c,&DAT_008033f4);
  lpBuffer = (LPSTR)((int)DAT_0080a36c + 0x19c);
  LoadStringA(DAT_0080a2c0,5,lpBuffer,0x40);
  pvVar6 = DAT_0080a36c;
  pCVar19 = aCStack_49c;
  puVar18 = auStack_29c;
  uVar17 = 2;
  uVar9 = 1;
  uVar8 = 1;
  sVar16 = 1;
  pBVar7 = (BITMAPINFO *)FUN_0044eb80((int)&ppiStack_5d0);
  FUN_0044e690(pvVar6,pBVar7,sVar16,uVar8,uVar9,lpBuffer,uVar17,puVar18,pCVar19);
  uStack_94 = CONCAT31(uStack_94._1_3_,2);
  FUN_0045f9c0((int)&puStack_5a0);
  FUN_00477cb0(&puStack_5a0);
  uStack_94 = 0xffffffff;
  FUN_007dd9e0(ppiVar21);
  ExceptionList = pvStack_9c;
  return;
}


