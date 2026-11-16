
/* ==== FUN_00465908 @ 00465908 ==== 
 * signature: undefined __register FUN_00465908(int param_1, int * param_2)
 * body: 00465908-00465a57
 */

void FUN_00465908(int param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  undefined *puVar4;
  undefined4 uStack_19c;
  code *pcStack_198;
  code *pcStack_194;
  undefined4 uStack_190;
  code *pcStack_18c;
  undefined1 *puStack_188;
  undefined4 uStack_184;
  code *pcStack_180;
  undefined1 *puStack_17c;
  undefined4 *local_16c;
  int local_168;
  _FILETIME local_164;
  char *local_15c;
  undefined1 local_155;
  int local_154;
  HANDLE local_150 [83];
  
  puStack_17c = &stack0xfffffffc;
  local_168 = 0;
  local_16c = (undefined4 *)0x0;
  local_15c = (char *)0x0;
  pcStack_180 = thunk_FUN_004030e8;
  uStack_184 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_184;
  puStack_188 = (undefined1 *)0x46594e;
  local_154 = param_1;
  FUN_00403518(&local_168,0x465ad4);
  puStack_188 = (undefined1 *)0x465962;
  FUN_004254e8(*(LPCSTR *)(local_154 + 4),(int *)&local_16c);
  puStack_188 = (undefined1 *)0x465973;
  FUN_00403600(&local_168,local_16c);
  puStack_188 = (undefined1 *)0x465984;
  FUN_00467f7c(local_168,(int *)&local_15c);
  local_155 = 1;
  pcStack_18c = thunk_FUN_00402ef4;
  uStack_190 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_190;
  pcStack_194 = (code *)0x4659aa;
  puStack_188 = &stack0xfffffffc;
  FUN_00404cb9(local_150,local_15c);
  DAT_0047e033 = 0x11;
  pcStack_194 = (code *)0x4659c1;
  FUN_004052fc(local_150,1);
  pcStack_194 = (code *)0x4659c6;
  FUN_00402710();
  pcStack_198 = thunk_FUN_004030e8;
  uStack_19c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_19c;
  pcStack_194 = (code *)&stack0xfffffffc;
  puVar1 = (undefined4 *)FUN_00459bdc(0,extraout_EDX);
  uVar2 = FUN_0045a164(puVar1,param_2);
  puVar4 = (undefined *)0x0;
  iVar3 = FUN_00459bdc(uVar2,extraout_EDX_00);
  FUN_0045a330(iVar3,(int)param_2,local_150,puVar4);
  if ((*(byte *)(param_2 + 0xe) & 4) == 0) {
    LocalFileTimeToFileTime((FILETIME *)(param_2 + 10),&local_164);
  }
  else {
    local_164.dwLowDateTime = param_2[10];
    local_164.dwHighDateTime = param_2[0xb];
  }
  SetFileTime(local_150[0],&local_164,(FILETIME *)0x0,&local_164);
  *in_FS_OFFSET = uStack_19c;
  pcStack_194 = FUN_00465a5f;
  pcStack_198 = (code *)0x465a52;
  FUN_00404e24((undefined *)local_150);
  pcStack_198 = (code *)0x465a57;
  FUN_00402710();
  return;
}


