
/* ==== FUN_0045e5e0 @ 0045e5e0 ==== 
 * signature: DWORD __fastcall FUN_0045e5e0(int param_1)
 * body: 0045e5e0-0045e6fc
 */

DWORD __fastcall FUN_0045e5e0(int param_1)

{
  char cVar1;
  DWORD DVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  short sVar8;
  HANDLE hFile;
  undefined4 uVar9;
  DWORD local_3c;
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
  pcStack_8 = FUN_007ec620;
  local_c = ExceptionList;
  if (*(short *)(param_1 + 8) == 0) {
    local_3c = 0;
  }
  else {
    hFile = *(HANDLE *)(*(int *)(param_1 + 0x10) + 0x10);
    pcVar7 = (char *)0x45e616;
    ExceptionList = &local_c;
    local_3c = GetFileSize(hFile,(LPDWORD)0x0);
    sVar8 = (short)hFile;
    if (local_3c == 0xffffffff) {
      uVar9 = 0x32;
      FUN_004132a0(&stack0xffffffa8,s_C__projects_omt_OMT_Classes_OS_S_008077c4);
      local_4 = 0xffffffff;
      DVar2 = GetLastError();
      puVar3 = FUN_00449b80(local_20,0xf,DVar2,pcVar7,sVar8,uVar9);
      local_34 = *puVar3;
      local_4 = 1;
      local_30 = puVar3[1];
      local_2c = (char *)0x0;
      local_28 = 0;
      sVar8 = *(short *)(puVar3 + 3);
      FUN_0045f020(&local_2c,sVar8 + 1);
      pcVar7 = (char *)puVar3[2];
      if (pcVar7 == (char *)0x0) {
        pcVar7 = &DAT_008098d4;
      }
      uVar4 = 0xffffffff;
      do {
        pcVar6 = pcVar7;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar6 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar6;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar7 = pcVar6 + -uVar4;
      pcVar6 = local_2c;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar6 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar6 = pcVar6 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar6 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar6 = pcVar6 + 1;
      }
      local_24 = puVar3[4];
      local_28 = sVar8;
      __CxxThrowException_8(&local_34,&DAT_007f98e8);
      local_4 = 0xffffffff;
      FUN_007dd9e0(local_18);
    }
  }
  ExceptionList = local_c;
  return local_3c;
}


