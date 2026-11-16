
/* ==== FUN_00494990 @ 00494990 ==== 
 * signature: undefined __fastcall FUN_00494990(int * param_1)
 * body: 00494990-00494aee
 */

void __fastcall FUN_00494990(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  UINT UVar5;
  DWORD DVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  short sVar11;
  UINT cEntries;
  undefined4 uVar12;
  undefined4 uStack_34;
  undefined4 uStack_30;
  char *pcStack_2c;
  short sStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [8];
  LPVOID pvStack_18;
  void *local_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007ee170;
  local_c = ExceptionList;
  if ((param_1[5] != 0) && (iVar2 = *(int *)(param_1[5] + 0x9440), *(int *)(iVar2 + 8) != 0)) {
    iVar3 = *param_1;
    ExceptionList = &local_c;
    (**(code **)(iVar3 + 0x40))();
    puVar4 = (undefined4 *)(**(code **)(iVar3 + 0x9c))();
    if (((HDC)*puVar4 != (HDC)0x0) && (*(ushort *)(puVar4[1] + 0x12) < 9)) {
      cEntries = *(UINT *)(iVar2 + 0xc);
      pcVar10 = (char *)0x0;
      UVar5 = SetDIBColorTable((HDC)*puVar4,0,cEntries,*(RGBQUAD **)(iVar2 + 8));
      sVar11 = (short)cEntries;
      if (UVar5 == 0) {
        uVar12 = 0x155;
        FUN_004132a0(&stack0xffffffa8,s_C__projects_omt_OMT_Classes_OS_S_008081d4);
        uStack_4 = 0xffffffff;
        DVar6 = GetLastError();
        puVar4 = FUN_00449b80(auStack_20,0xf,DVar6,pcVar10,sVar11,uVar12);
        uStack_34 = *puVar4;
        uStack_4 = 1;
        uStack_30 = puVar4[1];
        pcStack_2c = (char *)0x0;
        sStack_28 = 0;
        sVar11 = *(short *)(puVar4 + 3);
        FUN_0045f020(&pcStack_2c,sVar11 + 1);
        pcVar10 = (char *)puVar4[2];
        if (pcVar10 == (char *)0x0) {
          pcVar10 = &DAT_008098d4;
        }
        uVar7 = 0xffffffff;
        do {
          pcVar9 = pcVar10;
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          pcVar9 = pcVar10 + 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar9;
        } while (cVar1 != '\0');
        uVar7 = ~uVar7;
        pcVar10 = pcVar9 + -uVar7;
        pcVar9 = pcStack_2c;
        for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
          *(undefined4 *)pcVar9 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar9 = pcVar9 + 4;
        }
        for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *pcVar9 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar9 = pcVar9 + 1;
        }
        uStack_24 = puVar4[4];
        sStack_28 = sVar11;
        __CxxThrowException_8(&uStack_34,&DAT_007f98e8);
        uStack_4 = 0xffffffff;
        FUN_007dd9e0(pvStack_18);
      }
    }
    (**(code **)(iVar3 + 0x44))();
  }
  ExceptionList = local_c;
  return;
}


