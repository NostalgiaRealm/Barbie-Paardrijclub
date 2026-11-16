
/* ==== FUN_004589f1 @ 004589f1 ==== 
 * signature: undefined __register FUN_004589f1(int param_1, char * param_2, char param_3, char param_4)
 * body: 004589f1-004589f3
 */

void FUN_004589f1(int param_1,char *param_2,char param_3,char param_4)

{
  undefined1 *extraout_ECX;
  undefined1 *extraout_ECX_00;
  undefined1 *puVar1;
  int iVar2;
  char *pcVar3;
  byte *pbVar4;
  undefined4 *in_FS_OFFSET;
  byte bVar5;
  undefined1 *puVar6;
  undefined4 uStack_1338;
  code *pcStack_1334;
  code *pcStack_1330;
  byte abStack_1320 [64];
  char acStack_12e0 [128];
  char acStack_1260 [128];
  int iStack_11e0;
  int iStack_11dc;
  int iStack_11d8;
  byte bStack_11d4;
  uint uStack_1164;
  undefined2 uStack_1160;
  undefined4 uStack_115e;
  undefined4 uStack_115a;
  undefined4 auStack_1154 [83];
  undefined4 uStack_1008;
  int iStack_1004;
  
  bVar5 = 0;
  uStack_1008 = 0;
  pcStack_1330 = (code *)0x458a1e;
  iStack_1004 = param_1;
  FUN_00404cb9(auStack_1154,param_2);
  DAT_0047e033 = 0x12;
  if (param_3 == '\x01') {
    pcStack_1330 = (code *)0x458a54;
    FUN_004052e5(auStack_1154,1);
    pcStack_1330 = (code *)0x458a59;
    FUN_00402710();
  }
  else {
    pcStack_1330 = (code *)0x458a3d;
    FUN_004052fc(auStack_1154,1);
    pcStack_1330 = (code *)0x458a42;
    FUN_00402710();
  }
  pcStack_1334 = thunk_FUN_004030e8;
  uStack_1338 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1338;
  if (param_3 == '\x01') {
    pcStack_1330 = (code *)&stack0xfffffffc;
    FUN_00404d5c(auStack_1154,abStack_1320,0x1c0,(uint *)0x0);
    FUN_00402710();
    FUN_0040531c(auStack_1154,iStack_11d8);
    FUN_00402710();
    puVar1 = extraout_ECX_00;
  }
  else {
    pcStack_1330 = (code *)&stack0xfffffffc;
    FUN_0040297c((undefined4 *)abStack_1320,0x1c0,0);
    FUN_00404dc0(auStack_1154,abStack_1320,0x1c0,(uint *)0x0);
    FUN_00402710();
    puVar1 = extraout_ECX;
  }
  for (iVar2 = *(int *)(param_1 + 4); iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
    uStack_1160 = *(undefined2 *)(iVar2 + 0x10);
    uStack_115e = *(undefined4 *)(iVar2 + 8);
    uStack_115a = *(undefined4 *)(iVar2 + 0xc);
    puVar6 = &stack0xfffffffc;
    FUN_0045897c((undefined4 *)&uStack_1160,10,puVar1,(int)&stack0xfffffffc);
    puVar1 = &stack0xfffffffc;
    FUN_0045897c((undefined4 *)(iVar2 + 0x12),*(uint *)(iVar2 + 0xc),puVar6,(int)&stack0xfffffffc);
    iStack_11dc = iStack_11dc + 1;
  }
  FUN_004588ec();
  FUN_00404e94(auStack_1154);
  iStack_11d8 = FUN_00402710();
  FUN_0040531c(auStack_1154,0);
  FUN_00402710();
  pcVar3 = s_Inno_Setup_Uninstall_Log__b__0047b7f8;
  pbVar4 = abStack_1320;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)pbVar4 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + ((uint)bVar5 * -2 + 1) * 4;
    pbVar4 = pbVar4 + ((uint)bVar5 * -2 + 1) * 4;
  }
  FUN_00407a7c(acStack_12e0,*(undefined **)(param_1 + 0x10),0x7f);
  if (param_3 != '\x01' || param_4 != '\0') {
    FUN_00407a7c(acStack_1260,*(undefined **)(param_1 + 0x14),0x7f);
  }
  if (iStack_11e0 < *(int *)(param_1 + 0x1c)) {
    iStack_11e0 = *(int *)(param_1 + 0x1c);
  }
  bStack_11d4 = bStack_11d4 | *(byte *)(param_1 + 0x19);
  uStack_1164 = FUN_00450990(abStack_1320,0x1bc);
  FUN_00404dc0(auStack_1154,abStack_1320,0x1c0,(uint *)0x0);
  FUN_00402710();
  *in_FS_OFFSET = uStack_1338;
  pcStack_1330 = FUN_00458c10;
  pcStack_1334 = (code *)0x458c03;
  FUN_00404e24((undefined *)auStack_1154);
  pcStack_1334 = (code *)0x458c08;
  FUN_00402710();
  return;
}


