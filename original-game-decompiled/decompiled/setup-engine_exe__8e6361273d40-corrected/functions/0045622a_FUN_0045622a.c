
/* ==== FUN_0045622a @ 0045622a ==== 
 * signature: undefined __register FUN_0045622a(int * param_1)
 * body: 0045622a-0045622b
 */

void FUN_0045622a(int *param_1)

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
  int iStack_1168;
  undefined4 *puStack_1164;
  byte abStack_1160 [348];
  int *piStack_1004;
  undefined4 auStack_160 [83];
  uint uStack_14;
  char *pcStack_10;
  int iStack_c;
  HKEY pHStack_8;
  
  pcStack_1178 = (code *)&stack0xfffffffc;
  puStack_1164 = (undefined4 *)0x0;
  iStack_1168 = 0;
  iStack_c = 0;
  pcStack_10 = (char *)0x0;
  pcStack_117c = thunk_FUN_004030e8;
  uStack_1180 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1180;
  *param_1 = 0;
  param_1[1] = 0x12345678;
  piStack_1004 = param_1;
  bVar1 = FUN_0042dbf4();
  if (bVar1) {
    LVar3 = RegOpenKeyExA((HKEY)&DAT_80000002,"SYSTEM\\CurrentControlSet\\Control\\Session Manager",
                          0,1,&pHStack_8);
    if (LVar3 == 0) {
      cVar2 = FUN_0042dcc8(pHStack_8,"PendingFileRenameOperations",&iStack_c);
      if (cVar2 != '\0') {
        iVar4 = FUN_004035f8(iStack_c);
        *param_1 = iVar4;
        iVar4 = FUN_004035f8(iStack_c);
        pbVar5 = (byte *)FUN_004037c8(&iStack_c);
        uVar6 = FUN_00450990(pbVar5,iVar4);
        param_1[1] = uVar6;
      }
      RegCloseKey(pHStack_8);
      FUN_004563be();
      return;
    }
  }
  else {
    FUN_0042d9b4(&iStack_1168);
    FUN_0042d548(iStack_1168,(int *)&puStack_1164);
    FUN_00403644((int *)&pcStack_10,puStack_1164,(undefined4 *)(DelphiMetadata_00456448 + 8));
    FUN_00404cb9(auStack_160,pcStack_10);
    DAT_0047e033 = 0x20;
    FUN_004052e5(auStack_160,1);
    iVar4 = FUN_00402768();
    if (iVar4 == 0) {
      uVar7 = *in_FS_OFFSET;
      *in_FS_OFFSET = &stack0xffffee74;
      param_1[1] = -1;
      while( true ) {
        FUN_00404d5c(auStack_160,abStack_1160,0x1000,&uStack_14);
        iVar4 = FUN_00402768();
        if ((iVar4 != 0) || (uStack_14 == 0)) break;
        *param_1 = *param_1 + uStack_14;
        uVar6 = FUN_00450940(param_1[1],abStack_1160,uStack_14);
        param_1[1] = uVar6;
      }
      param_1[1] = ~param_1[1];
      *in_FS_OFFSET = uVar7;
      FUN_00404e24((undefined *)auStack_160);
      FUN_00402710();
      return;
    }
  }
  *in_FS_OFFSET = uStack_1180;
  pcStack_1178 = FUN_004563f0;
  pcStack_117c = (code *)0x4563db;
  FUN_004034a4(&iStack_1168,2);
  pcStack_117c = (code *)0x4563e8;
  FUN_004034a4((int *)&pcStack_10,2);
  return;
}


