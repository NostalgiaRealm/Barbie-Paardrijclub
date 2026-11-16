
/* ==== FUN_00422720 @ 00422720 ==== 
 * signature: undefined __cdecl FUN_00422720(int * param_1)
 * body: 00422720-0042291a
 */

void __cdecl FUN_00422720(int *param_1)

{
  char cVar1;
  void *this;
  int iVar2;
  BITMAPINFO *pBVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  undefined4 unaff_EDI;
  char *pcVar8;
  short sVar9;
  LPSTR lpBuffer;
  undefined4 uVar10;
  undefined1 *puVar11;
  CHAR *pCVar12;
  undefined1 auStack_550 [12];
  undefined1 auStack_544 [4];
  undefined1 auStack_540 [32];
  undefined4 uStack_520;
  char acStack_51c [256];
  CHAR aCStack_41c [512];
  undefined1 auStack_21c [512];
  void *pvStack_1c;
  undefined4 uStack_14;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007eac1b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar2 = (**(code **)(*param_1 + 0x7c))();
  FUN_0045f920(auStack_540,1);
  uStack_4 = 0;
  FUN_0045fad0(auStack_540,0x2ad);
  uVar10 = *(undefined4 *)(iVar2 + 0x24);
  puVar11 = auStack_550;
  (**(code **)(*param_1 + 0x5c))(auStack_544);
  (**(code **)(*param_1 + 0x5c))(&stack0xfffffaac,auStack_550);
  FUN_0045fa40(auStack_550,unaff_EDI,puVar11,uVar10,0,0x20);
  uVar4 = 0xffffffff;
  pcVar6 = (char *)((int)DAT_0080a36c + 0x270);
  do {
    pcVar8 = pcVar6;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar8 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar8;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar6 = pcVar8 + -uVar4;
  pcVar8 = acStack_51c;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar8 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar8 = pcVar8 + 1;
  }
  uVar4 = 0xffffffff;
  pcVar6 = (char *)((int)DAT_0080a36c + 0x270);
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  iVar2 = ~uVar4 - 1;
  if (iVar2 < 0x44) {
    uVar7 = 0x44 - iVar2;
    uVar5 = uVar7 >> 2;
    pcVar6 = acStack_51c + (~uVar4 - 1);
    while (uVar5 != 0) {
      uVar5 = uVar5 - 1;
      builtin_strncpy(pcVar6,"    ",4);
      pcVar6 = pcVar6 + 4;
    }
    iVar2 = iVar2 + uVar7;
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar6 = ' ';
      pcVar6 = pcVar6 + 1;
    }
  }
  acStack_51c[iVar2] = '\0';
  FUN_007de09e(aCStack_41c,&DAT_00803434);
  LoadStringA(DAT_0080a2c0,0xd,(LPSTR)((int)DAT_0080a36c + 0x1dc),0x40);
  FUN_007de09e(auStack_21c,&DAT_0080341c);
  LoadStringA(DAT_0080a2c0,0xd,(LPSTR)((int)DAT_0080a36c + 0x1dc),0x40);
  FUN_007de09e(aCStack_41c,&DAT_008033f4);
  lpBuffer = (LPSTR)((int)DAT_0080a36c + 0x19c);
  LoadStringA(DAT_0080a2c0,5,lpBuffer,0x40);
  this = DAT_0080a36c;
  pCVar12 = aCStack_41c;
  puVar11 = auStack_21c;
  uVar10 = 2;
  uVar5 = 1;
  uVar4 = 1;
  sVar9 = 1;
  pBVar3 = (BITMAPINFO *)FUN_0044eb80((int)auStack_550);
  FUN_0044e690(this,pBVar3,sVar9,uVar4,uVar5,lpBuffer,uVar10,puVar11,pCVar12);
  uStack_14 = 0xffffffff;
  FUN_0045f9c0((int)&uStack_520);
  FUN_00477cb0(&uStack_520);
  ExceptionList = pvStack_1c;
  return;
}


