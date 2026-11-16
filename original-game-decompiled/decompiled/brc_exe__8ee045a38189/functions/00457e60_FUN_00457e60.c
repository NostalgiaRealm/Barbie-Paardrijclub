
/* ==== FUN_00457e60 @ 00457e60 ==== 
 * signature: undefined __thiscall FUN_00457e60(void * this, int param_1, DWORD param_2, short param_3, uint param_4)
 * body: 00457e60-00457fde
 */

void __thiscall FUN_00457e60(void *this,int param_1,DWORD param_2,short param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  LPCSTR lpFileName;
  HANDLE pvVar3;
  DWORD DVar4;
  undefined4 *puVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  short sVar10;
  undefined4 uVar11;
  undefined4 uStack_34;
  undefined4 uStack_30;
  char *pcStack_2c;
  short sStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [8];
  LPVOID pvStack_18;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007ec200;
  pvStack_c = ExceptionList;
  iVar2 = *(int *)((int)this + 0x10);
  ExceptionList = &pvStack_c;
  (**(code **)(*(int *)this + 0x28))();
  if (param_1 == 0) {
    DVar4 = 0x40000000;
  }
  else if (param_1 == 1) {
    DVar4 = 0x80000000;
  }
  else {
    DVar4 = param_2;
    if (param_1 == 2) {
      DVar4 = 0xc0000000;
    }
  }
  if ((short)param_2 == 0) {
    pcVar6 = (char *)((param_3 != 0) + 3);
  }
  else {
    pcVar6 = (char *)0x2;
  }
  lpFileName = *(LPCSTR *)(iVar2 + 8);
  if (lpFileName == (LPCSTR)0x0) {
    lpFileName = &DAT_008098d4;
  }
  uVar8 = param_4 | 0x80;
  pvVar3 = CreateFileA(lpFileName,DVar4,1,(LPSECURITY_ATTRIBUTES)0x0,(DWORD)pcVar6,uVar8,(HANDLE)0x0
                      );
  sVar10 = (short)uVar8;
  *(HANDLE *)(iVar2 + 0x10) = pvVar3;
  if (pvVar3 == (HANDLE)0xffffffff) {
    uVar11 = 0x26;
    FUN_004132a0(&stack0xffffffac,s_D__Projects_Omt_HCFramework_HCFi_008075d0);
    uStack_4 = 0xffffffff;
    DVar4 = GetLastError();
    puVar5 = FUN_00449b80(auStack_20,0xf,DVar4,pcVar6,sVar10,uVar11);
    uStack_34 = *puVar5;
    uStack_4 = 1;
    uStack_30 = puVar5[1];
    pcStack_2c = (char *)0x0;
    sStack_28 = 0;
    sVar10 = *(short *)(puVar5 + 3);
    FUN_0045f020(&pcStack_2c,sVar10 + 1);
    pcVar6 = (char *)puVar5[2];
    if (pcVar6 == (char *)0x0) {
      pcVar6 = &DAT_008098d4;
    }
    uVar8 = 0xffffffff;
    do {
      pcVar9 = pcVar6;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar9 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar9;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8;
    pcVar6 = pcVar9 + -uVar8;
    pcVar9 = pcStack_2c;
    for (uVar7 = uVar8 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar9 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar9 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar9 = pcVar9 + 1;
    }
    uStack_24 = puVar5[4];
    sStack_28 = sVar10;
    __CxxThrowException_8(&uStack_34,&DAT_007f98e8);
    uStack_4 = 0xffffffff;
    FUN_007dd9e0(pvStack_18);
  }
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined2 *)((int)this + 8) = 1;
  ExceptionList = pvStack_c;
  return;
}


