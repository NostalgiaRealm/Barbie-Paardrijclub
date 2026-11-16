
/* ==== FUN_0045622c @ 0045622c ==== 
 * signature: undefined __register FUN_0045622c(int * param_1)
 * body: 0045622c-004563b6
 */

void FUN_0045622c(int *param_1)

{
  bool bVar1;
  char cVar2;
  LSTATUS LVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar7;
  undefined4 uStack_1180;
  code *pcStack_117c;
  code *pcStack_1178;
  int local_1168;
  undefined4 *local_1164;
  byte local_1160 [348];
  int *piStack_1004;
  undefined4 local_160 [83];
  uint local_14;
  char *local_10;
  int local_c;
  HKEY local_8;
  
  pcStack_1178 = (code *)&stack0xfffffffc;
  local_1164 = (undefined4 *)0x0;
  local_1168 = 0;
  local_c = 0;
  local_10 = (char *)0x0;
  pcStack_117c = thunk_FUN_004030e8;
  uStack_1180 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1180;
  *param_1 = 0;
  param_1[1] = 0x12345678;
  piStack_1004 = param_1;
  bVar1 = FUN_0042dbf4();
  if (bVar1) {
    LVar3 = RegOpenKeyExA((HKEY)&DAT_80000002,"SYSTEM\\CurrentControlSet\\Control\\Session Manager",
                          0,1,&local_8);
    if (LVar3 == 0) {
      cVar2 = FUN_0042dcc8(local_8,"PendingFileRenameOperations",&local_c);
      if (cVar2 != '\0') {
        iVar4 = FUN_004035f8(local_c);
        *param_1 = iVar4;
        iVar4 = FUN_004035f8(local_c);
        pbVar5 = (byte *)FUN_004037c8(&local_c);
        uVar6 = FUN_00450990(pbVar5,iVar4);
        param_1[1] = uVar6;
      }
      RegCloseKey(local_8);
      FUN_004563be();
      return;
    }
  }
  else {
    FUN_0042d9b4(&local_1168);
    FUN_0042d548(local_1168,(int *)&local_1164);
    FUN_00403644((int *)&local_10,local_1164,(undefined4 *)(DelphiMetadata_00456448 + 8));
    FUN_00404cb9(local_160,local_10);
    DAT_0047e033 = 0x20;
    FUN_004052e5(local_160,1);
    iVar4 = FUN_00402768();
    if (iVar4 == 0) {
      uVar7 = *in_FS_OFFSET;
      *in_FS_OFFSET = &stack0xffffee74;
      param_1[1] = -1;
      while( true ) {
        FUN_00404d5c(local_160,local_1160,0x1000,&local_14);
        iVar4 = FUN_00402768();
        if ((iVar4 != 0) || (local_14 == 0)) break;
        *param_1 = *param_1 + local_14;
        uVar6 = FUN_00450940(param_1[1],local_1160,local_14);
        param_1[1] = uVar6;
      }
      param_1[1] = ~param_1[1];
      *in_FS_OFFSET = uVar7;
      FUN_00404e24((undefined *)local_160);
      FUN_00402710();
      return;
    }
  }
  *in_FS_OFFSET = uStack_1180;
  pcStack_1178 = FUN_004563f0;
  pcStack_117c = (code *)0x4563db;
  FUN_004034a4(&local_1168,2);
  pcStack_117c = (code *)0x4563e8;
  FUN_004034a4((int *)&local_10,2);
  return;
}


