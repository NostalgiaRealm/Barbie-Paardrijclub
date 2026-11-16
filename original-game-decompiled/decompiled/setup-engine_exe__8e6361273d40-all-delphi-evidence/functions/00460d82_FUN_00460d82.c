
/* ==== FUN_00460d82 @ 00460d82 ==== 
 * signature: undefined FUN_00460d82(void)
 * body: 00460d82-00460d83
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_00460d82(int param_1,int param_2,char *param_3)

{
  undefined1 uVar1;
  longlong lVar2;
  char cVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int iVar6;
  int unaff_EBX;
  int iVar7;
  undefined1 *unaff_EDI;
  int iVar8;
  undefined4 *in_FS_OFFSET;
  byte in_CF;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  int iStack_1c;
  int iStack_14;
  int *piStack_10;
  
  pcVar4 = (char *)(param_1 + 0x67655254 + (uint)in_CF);
  lVar2 = (longlong)*(int *)(unaff_EBX + 0x74) * 0x69467265;
  iVar7 = (int)lVar2;
  uVar1 = in((short)param_2);
  *unaff_EDI = uVar1;
  if (iVar7 != lVar2) {
    cVar3 = (char)pcVar4;
    *pcVar4 = *pcVar4 + cVar3;
    *param_3 = *param_3 + cVar3;
    *pcVar4 = *pcVar4 + cVar3;
    pcVar4[param_2 + 0x40] = pcVar4[param_2 + 0x40] + (char)((uint)unaff_EBX >> 8);
    *pcVar4 = *pcVar4 + cVar3;
    *pcVar4 = *pcVar4 + cVar3;
    pcVar4[-0x7c1374ab] = pcVar4[-0x7c1374ab] + (char)param_2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piStack_10 = (int *)(*(code *)(unaff_EBX + -0x3d))();
  pcStack_24 = (code *)&stack0xfffffff4;
  iStack_14 = 0;
  pcStack_28 = thunk_FUN_004030e8;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  puStack_20 = unaff_EDI + 1;
  iStack_1c = iVar7;
  FUN_00403484(&iStack_14);
  iVar7 = DAT_0047f0d4[2];
  if (-1 < iVar7 + -1) {
    iVar8 = 0;
    do {
      puVar5 = (undefined4 *)FUN_0040b954(DAT_0047f0d4,iVar8);
      iVar6 = (**(code **)(*DAT_0047f138 + 0x48))(DAT_0047f138,*puVar5);
      if (iVar6 == -1) {
        if (iStack_14 != 0) {
          FUN_00403600(&iStack_14,(undefined4 *)(DelphiKnownData_00460e8c + 8));
        }
        FUN_00403600(&iStack_14,(undefined4 *)*puVar5);
      }
      iVar8 = iVar8 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  FUN_00403518(piStack_10,iStack_14);
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_00460e85;
  pcStack_28 = (code *)0x460e7d;
  FUN_00403484(&iStack_14);
  return;
}


