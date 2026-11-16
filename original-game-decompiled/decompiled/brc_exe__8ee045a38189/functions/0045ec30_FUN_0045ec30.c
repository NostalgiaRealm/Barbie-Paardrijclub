
/* ==== FUN_0045ec30 @ 0045ec30 ==== 
 * signature: undefined __thiscall FUN_0045ec30(void * this, char * param_1, DWORD param_2)
 * body: 0045ec30-0045ed66
 */

void __thiscall FUN_0045ec30(void *this,char *param_1,DWORD param_2)

{
  char cVar1;
  BOOL BVar2;
  DWORD DVar3;
  undefined4 *puVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  short sVar9;
  undefined4 uVar10;
  DWORD local_3c;
  void *local_38;
  undefined4 local_34;
  undefined4 local_30;
  char *local_2c;
  short local_28;
  undefined4 local_24;
  undefined1 local_20 [8];
  LPVOID local_18;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ec6c0;
  local_c = ExceptionList;
  local_3c = param_2;
  if (*(short *)((int)this + 8) != 0) {
    ExceptionList = &local_c;
    DVar3 = param_2;
    local_38 = this;
    BVar2 = WriteFile(*(HANDLE *)(*(int *)((int)this + 0x10) + 0x10),param_1,param_2,&local_3c,
                      (LPOVERLAPPED)0x0);
    sVar9 = (short)DVar3;
    if (BVar2 == 0) {
      uVar10 = 0x9a;
      FUN_004132a0(&stack0xffffffa8,s_C__projects_omt_OMT_Classes_OS_S_008077c4);
      local_4 = 0xffffffff;
      DVar3 = GetLastError();
      puVar4 = FUN_00449b80(local_20,0xf,DVar3,param_1,sVar9,uVar10);
      local_34 = *puVar4;
      local_4 = 1;
      local_30 = puVar4[1];
      local_2c = (char *)0x0;
      local_28 = 0;
      sVar9 = *(short *)(puVar4 + 3);
      FUN_0045f020(&local_2c,sVar9 + 1);
      pcVar5 = (char *)puVar4[2];
      if (pcVar5 == (char *)0x0) {
        pcVar5 = &DAT_008098d4;
      }
      uVar6 = 0xffffffff;
      do {
        pcVar8 = pcVar5;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar8 = pcVar5 + 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar8;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      pcVar5 = pcVar8 + -uVar6;
      pcVar8 = local_2c;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar5;
        pcVar5 = pcVar5 + 4;
        pcVar8 = pcVar8 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar8 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        pcVar8 = pcVar8 + 1;
      }
      local_24 = puVar4[4];
      local_28 = sVar9;
      __CxxThrowException_8(&local_34,&DAT_007f98e8);
      local_4 = 0xffffffff;
      FUN_007dd9e0(local_18);
      this = local_38;
    }
    *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) + param_2;
  }
  ExceptionList = local_c;
  return;
}


