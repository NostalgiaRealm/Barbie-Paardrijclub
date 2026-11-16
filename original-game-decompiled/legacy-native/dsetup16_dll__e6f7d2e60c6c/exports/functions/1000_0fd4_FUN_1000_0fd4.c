
/* ==== FUN_1000_0fd4 @ 1000:0fd4 ==== 
 * signature: undefined FUN_1000_0fd4(void)
 * body: 1000:0fd4-1000:111e
 */

/* WARNING: Removing unreachable block (ram,0x1000108b) */
/* WARNING: Removing unreachable block (ram,0x1000111d) */
/* WARNING: Removing unreachable block (ram,0x10001010) */
/* WARNING: Removing unreachable block (ram,0x100010d0) */
/* WARNING: Removing unreachable block (ram,0x100010f7) */
/* WARNING: Removing unreachable block (ram,0x10001111) */
/* WARNING: Removing unreachable block (ram,0x100010ab) */

void FUN_1000_0fd4(undefined2 param_1,uint param_2,undefined4 param_3,int param_4)

{
  char *pcVar1;
  char cVar2;
  code *pcVar3;
  undefined2 uVar4;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 uVar7;
  int iVar5;
  undefined1 extraout_AH_01;
  int iVar8;
  uint extraout_DX;
  int unaff_BP;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  bool bVar12;
  undefined4 uVar13;
  undefined2 in_stack_0000fff6;
  undefined2 uVar14;
  char cVar6;
  
  iVar9 = unaff_BP + 1;
  uVar14 = 0x1020;
  if (((DAT_1020_00c8 <= param_2) || (param_4 == 0)) || ((*(byte *)(param_2 + 0xca) & 2) != 0)) {
LAB_1000_1067:
    FUN_1000_09f9(uVar14,iVar9);
    return;
  }
  bVar12 = false;
  pcVar3 = (code *)swi(0x21);
  uVar13 = (*pcVar3)();
  pcVar11 = (char *)((ulong)uVar13 >> 0x10);
  if ((bVar12) || ((*(byte *)(param_2 + 0xca) & 0x80) == 0)) goto LAB_1000_1067;
  *(byte *)(param_2 + 0xca) = *(byte *)(param_2 + 0xca) & 0xfb;
  if ((int)uVar13 == 0) goto LAB_1000_1067;
  uVar4 = 0xd00;
  if (*pcVar11 == '\n') {
    *(byte *)(param_2 + 0xca) = *(byte *)(param_2 + 0xca) | 4;
  }
LAB_1000_1049:
  pcVar10 = (char *)((ulong)uVar13 >> 0x10);
  iVar8 = (int)uVar13;
  pcVar1 = pcVar10 + 1;
  cVar2 = *pcVar10;
  cVar6 = (char)((uint)uVar4 >> 8);
  uVar4 = CONCAT11(cVar6,cVar2);
  if (cVar2 == cVar6) {
    if (iVar8 != 1) {
      if (*pcVar1 != '\n') goto LAB_1000_105a;
      goto LAB_1000_105d;
    }
    if ((*(byte *)(param_2 + 0xca) & 0x40) == 0) {
      bVar12 = false;
      pcVar3 = (code *)swi(0x21);
      iVar5 = (*pcVar3)();
      if (!bVar12) {
        uVar7 = 0;
        if (iVar5 != 0) {
          pcVar3 = (code *)swi(0x21);
          (*pcVar3)();
          iVar8 = 1;
          uVar7 = extraout_AH_01;
        }
        uVar4 = CONCAT11(uVar7,0xd);
        goto LAB_1000_105a;
      }
      goto LAB_1000_1067;
    }
    pcVar3 = (code *)swi(0x21);
    (*pcVar3)();
    uVar7 = extraout_AH;
    if ((extraout_DX & 0x20) == 0) {
      bVar12 = false;
      pcVar3 = (code *)swi(0x21);
      (*pcVar3)();
      uVar7 = extraout_AH_00;
      if (bVar12) goto LAB_1000_1067;
    }
    uVar4 = CONCAT11(uVar7,10);
  }
  else if (cVar2 == '\x1a') {
    *(byte *)(param_2 + 0xca) = *(byte *)(param_2 + 0xca) | 2;
    goto LAB_1000_1067;
  }
LAB_1000_105a:
  *pcVar11 = (char)uVar4;
  pcVar11 = pcVar11 + 1;
LAB_1000_105d:
  uVar13 = CONCAT22(pcVar1,iVar8 + -1);
  if (iVar8 + -1 == 0) goto LAB_1000_1067;
  goto LAB_1000_1049;
}


