
/* ==== FUN_004a0ad0 @ 004a0ad0 ==== 
 * signature: undefined4 __stdcall FUN_004a0ad0(void)
 * body: 004a0ad0-004a0d77
 */

undefined4 FUN_004a0ad0(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int *unaff_ESI;
  int **ppiVar8;
  undefined4 *puVar9;
  char *pcVar10;
  int in_stack_00000010;
  char *in_stack_fffffc94;
  short in_stack_fffffc98;
  undefined4 uVar11;
  code *pcVar12;
  int **ppiStack_348;
  int *local_330 [4];
  undefined4 auStack_320 [2];
  undefined1 auStack_318 [4];
  LPVOID local_314;
  LPVOID local_310;
  LPVOID local_308;
  undefined4 local_304;
  undefined4 local_300;
  byte bStack_2ec;
  int *local_2e4 [91];
  undefined4 local_178 [85];
  undefined1 uStack_24;
  void *local_c;
  code *pcStack_8;
  char *local_4;
  
  pcStack_8 = FUN_007ee907;
  local_c = ExceptionList;
  local_314 = (LPVOID)0x0;
  local_310 = (LPVOID)((uint)local_310 & 0xffff0000);
  local_308 = (LPVOID)0x0;
  local_304 = 0;
  local_300 = 0;
  local_4 = (char *)0x0;
  ppiStack_348 = local_330;
  piVar3 = (int *)(in_stack_00000010 + 0x24);
  ExceptionList = &local_c;
  iVar2 = DirectDrawCreate();
  if (iVar2 == 0) {
    ppiVar8 = local_2e4;
    for (iVar2 = 0x5b; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppiVar8 = (int *)0x0;
      ppiVar8 = ppiVar8 + 1;
    }
    puVar9 = local_178;
    for (iVar2 = 0x5b; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar9 = 0;
      puVar9 = puVar9 + 1;
    }
    local_2e4[0] = (int *)0x16c;
    local_178[0] = 0x16c;
    ppiStack_348 = local_2e4;
    iVar2 = (**(code **)(*local_330[0] + 0x2c))();
    if (iVar2 == 0) {
      FUN_0046d450(piVar3,(undefined4 *)&stack0xfffffcc8,*piVar3,auStack_320);
      pcVar4 = local_4;
      uVar5 = 0xffffffff;
      iVar2 = *(int *)(*piVar3 + 4);
      pcVar10 = local_4;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 != '\0');
      FUN_0045f020((undefined4 *)(iVar2 + 8),(short)~uVar5);
      uVar6 = 0xffffffff;
      do {
        pcVar10 = pcVar4;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar10 = pcVar4 + 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar10;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      pcVar4 = pcVar10 + -uVar6;
      pcVar10 = *(char **)(iVar2 + 8);
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar4;
        pcVar4 = pcVar4 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar10 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        pcVar10 = pcVar10 + 1;
      }
      *(short *)(iVar2 + 0xc) = (short)(~uVar5 - 1);
      *(code **)(iVar2 + 0x20) = pcStack_8;
      if (pcStack_8 == (code *)0x0) {
        *(undefined2 *)(iVar2 + 0x10) = 10;
      }
      else {
        *(undefined2 *)(iVar2 + 0x10) = 8;
      }
      if ((bStack_2ec & 1) != 0) {
        *(byte *)(iVar2 + 0x10) = *(byte *)(iVar2 + 0x10) | 1;
      }
      if ((bStack_2ec & 0x40) != 0) {
        *(byte *)(iVar2 + 0x10) = *(byte *)(iVar2 + 0x10) | 4;
      }
      pcVar12 = FUN_004a0910;
      iVar2 = (**(code **)(*unaff_ESI + 0x20))();
      if (iVar2 != 0) {
        uVar11 = 0x236;
        FUN_004132a0(&stack0xfffffc94,s_C__projects_omt_OMT_Classes_OS_S_00808488);
        piVar3 = FUN_00449b80(auStack_318,0xf,iVar2,in_stack_fffffc94,in_stack_fffffc98,uVar11);
        ppiStack_348 = (int **)*piVar3;
        uStack_24 = 3;
        FUN_0045f020(&stack0xfffffcc0,(short)piVar3[3] + 1);
        pcVar4 = (char *)piVar3[2];
        if (pcVar4 == (char *)0x0) {
          pcVar4 = &DAT_008098d4;
        }
        uVar5 = 0xffffffff;
        do {
          pcVar10 = pcVar4;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          pcVar10 = pcVar4 + 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar10;
        } while (cVar1 != '\0');
        uVar5 = ~uVar5;
        pcVar4 = pcVar10 + -uVar5;
        pcVar10 = (char *)0x0;
        for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pcVar10 = *(undefined4 *)pcVar4;
          pcVar4 = pcVar4 + 4;
          pcVar10 = pcVar10 + 4;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pcVar10 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar10 = pcVar10 + 1;
        }
        __CxxThrowException_8(&ppiStack_348,&DAT_007f98e8);
        uStack_24 = 0;
        FUN_007dd9e0(local_310);
      }
      (**(code **)(*(int *)pcVar12 + 8))();
      local_4 = (char *)0x4;
    }
    else {
      (**(code **)(*unaff_ESI + 8))();
      local_4 = (char *)0x2;
    }
    ppiStack_348 = (int **)0x4a0d3d;
    FUN_007dd9e0(local_308);
  }
  else {
    local_4 = (char *)0x1;
    ppiStack_348 = (int **)0x4a0b43;
    FUN_007dd9e0(local_308);
  }
  local_4 = (char *)0xffffffff;
  ppiStack_348 = (int **)0x4a0d55;
  FUN_007dd9e0(local_314);
  ExceptionList = local_c;
  return 1;
}


