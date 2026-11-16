
/* ==== FUN_00422440 @ 00422440 ==== 
 * signature: undefined __cdecl FUN_00422440(int param_1, int param_2)
 * body: 00422440-004226f1
 */

void __cdecl FUN_00422440(int param_1,int param_2)

{
  char cVar1;
  void *this;
  short sVar2;
  undefined2 extraout_var;
  BITMAPINFO *pBVar3;
  undefined2 extraout_var_00;
  undefined2 uVar6;
  uint uVar4;
  uint uVar5;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 uVar7;
  char *pcVar8;
  uint uVar9;
  LPSTR lpBuffer;
  int iVar10;
  char *pcVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  CHAR *pCVar14;
  int iStack_584;
  int iStack_580;
  int iStack_57c;
  int iStack_578;
  undefined1 local_574 [36];
  undefined4 uStack_550;
  undefined4 uStack_544;
  undefined1 local_540 [48];
  undefined4 uStack_510;
  char acStack_50c [256];
  CHAR aCStack_40c [512];
  undefined1 auStack_20c [512];
  void *pvStack_c;
  code *pcStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007eac06;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0045f920(local_540,1);
  local_4 = 0;
  FUN_0045f920(local_574,1);
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_0045fad0(local_574,0x2ad);
  if (*(int **)(param_2 + 0x24) == (int *)0x0) {
    iVar10 = 0;
    uVar6 = 0;
    uVar7 = extraout_var_01;
  }
  else {
    sVar2 = (**(code **)(**(int **)(param_2 + 0x24) + 0x30))();
    iVar10 = (int)sVar2;
    uVar7 = extraout_var_02;
    uVar6 = extraout_var_00;
  }
  FUN_0045fa40(local_574,CONCAT22(uVar7,*(undefined2 *)(param_2 + 0x28)),
               CONCAT22(uVar6,*(undefined2 *)(param_2 + 0x2a)),*(undefined4 *)(param_2 + 0x24),0,
               iVar10);
  iStack_584 = ((int)*(short *)(param_2 + 0x28) - (int)*(short *)(param_1 + 0x28)) / 2;
  iStack_57c = *(short *)(param_2 + 0x28) - iStack_584;
  iStack_580 = ((int)*(short *)(param_2 + 0x2a) - (int)*(short *)(param_1 + 0x2a)) / 2;
  iStack_578 = *(short *)(param_2 + 0x2a) - iStack_580;
  if (*(int **)(param_1 + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x24) + 0x18))(uStack_550,&iStack_584);
  }
  FUN_0045fad0(local_540,0x2ad);
  FUN_0045fa40(local_540,CONCAT22((short)((uint)param_2 >> 0x10),*(undefined2 *)(param_2 + 0x28)),
               CONCAT22(extraout_var,*(undefined2 *)(param_2 + 0x2a)),uStack_550,0,0x20);
  uVar4 = 0xffffffff;
  pcVar8 = (char *)((int)DAT_0080a36c + 0x270);
  do {
    pcVar11 = pcVar8;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar11 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar11;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar8 = pcVar11 + -uVar4;
  pcVar11 = acStack_50c;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar11 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar11 = pcVar11 + 1;
  }
  uVar4 = 0xffffffff;
  pcVar8 = (char *)((int)DAT_0080a36c + 0x270);
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  iVar10 = ~uVar4 - 1;
  if (iVar10 < 0x44) {
    uVar9 = 0x44 - iVar10;
    uVar5 = uVar9 >> 2;
    pcVar8 = acStack_50c + (~uVar4 - 1);
    while (uVar5 != 0) {
      uVar5 = uVar5 - 1;
      builtin_strncpy(pcVar8,"    ",4);
      pcVar8 = pcVar8 + 4;
    }
    iVar10 = iVar10 + uVar9;
    for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
      *pcVar8 = ' ';
      pcVar8 = pcVar8 + 1;
    }
  }
  acStack_50c[iVar10] = '\0';
  FUN_007de09e(aCStack_40c,&DAT_00803434);
  LoadStringA(DAT_0080a2c0,0xd,(LPSTR)((int)DAT_0080a36c + 0x1dc),0x40);
  FUN_007de09e(auStack_20c,&DAT_0080341c);
  LoadStringA(DAT_0080a2c0,0xd,(LPSTR)((int)DAT_0080a36c + 0x1dc),0x40);
  FUN_007de09e(aCStack_40c,&DAT_008033f4);
  lpBuffer = (LPSTR)((int)DAT_0080a36c + 0x19c);
  LoadStringA(DAT_0080a2c0,5,lpBuffer,0x40);
  this = DAT_0080a36c;
  pCVar14 = aCStack_40c;
  puVar13 = auStack_20c;
  uVar12 = 2;
  uVar5 = 1;
  uVar4 = 1;
  sVar2 = 1;
  pBVar3 = (BITMAPINFO *)FUN_0044eb80((int)local_540);
  FUN_0044e690(this,pBVar3,sVar2,uVar4,uVar5,lpBuffer,uVar12,puVar13,pCVar14);
  local_4 = local_4 & 0xffffff00;
  FUN_0045f9c0((int)&uStack_544);
  FUN_00477cb0(&uStack_544);
  local_4 = 0xffffffff;
  FUN_0045f9c0((int)&uStack_510);
  FUN_00477cb0(&uStack_510);
  ExceptionList = pvStack_c;
  return;
}


