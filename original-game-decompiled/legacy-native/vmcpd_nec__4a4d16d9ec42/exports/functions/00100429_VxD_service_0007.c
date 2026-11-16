
/* ==== VxD_service_0007 @ 00100429 ==== 
 * signature: undefined VxD_service_0007(void)
 * body: 00100429-00100430;00100435-00100457;0010045c-001004cf;001004d4-00100530
 */

int VxD_service_0007(int param_1,uint param_2)

{
  code *pcVar1;
  byte bVar2;
  undefined1 uVar3;
  short sVar4;
  undefined1 extraout_CL;
  ushort uVar5;
  int iVar6;
  char extraout_DL;
  char extraout_DL_00;
  char cVar7;
  byte *unaff_EBX;
  undefined1 *puVar8;
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  bool bVar13;
  
                    /* DDB service table; reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=0001; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  if ((*unaff_EBX & 0x20) == 0) {
    uVar9 = param_1 + (param_2 & 0xffff) * 0x10;
    bVar13 = CARRY4(uVar9,*(uint *)(unaff_EBX + 4));
    param_1 = uVar9 + *(uint *)(unaff_EBX + 4);
    puVar8 = &stack0xfffffff4;
    iVar10 = param_1;
  }
  else {
                    /* VxD CALL device=0001 service=006e; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    iVar10 = (*pcVar1)(param_2 & 0xffff,0);
    if (iVar10 == -1) {
      return 0;
    }
    param_1 = param_1 + iVar10;
    if (((ushort)param_2 & 0x1800) != 0x1800) {
      return 0;
    }
    bVar13 = false;
    puVar8 = &stack0xfffffff8;
    iVar10 = param_1;
    if ((param_2 & 0x400000) == 0) {
      puVar8 = &stack0xfffffff8;
    }
  }
  do {
    *(undefined4 *)(puVar8 + -4) = 0x100493;
    bVar2 = sub_0010041d();
    if (bVar13) {
      return 0;
    }
    if (bVar2 == 0x9b) goto LAB_00100524;
    iVar6 = 8;
    bVar13 = false;
    pbVar11 = BYTE_ARRAY_00100421;
    do {
      pbVar12 = pbVar11;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      pbVar12 = pbVar11 + 1;
      bVar13 = bVar2 == *pbVar11;
      pbVar11 = pbVar12;
    } while (!bVar13);
    if (!bVar13) {
      bVar13 = (bVar2 & 0xf8) < 0xd8;
      if ((bVar2 & 0xf8) != 0xd8) {
        return 0;
      }
      *(undefined4 *)(puVar8 + -4) = 0x1004c6;
      sVar4 = sub_0010041d();
      if (bVar13) {
        return 0;
      }
      cVar7 = extraout_DL;
      if (sVar4 == -0x2020) {
                    /* VxD CALL device=0001 service=0108; four following bytes are inline operands,
                       not x86 instructions */
        pcVar1 = (code *)swi(0x20);
        sVar4 = (*pcVar1)();
        puVar8 = puVar8 + 4;
        *(undefined2 *)(*(int *)(pbVar12 + 0x10) + 0x1c) = 0xffff;
        cVar7 = extraout_DL_00;
      }
      bVar2 = (byte)sVar4;
      if (0xbf < bVar2) goto LAB_00100524;
      uVar5 = CONCAT11(bVar2,bVar2 >> 6) & 0x7ff;
      uVar9 = (uint)uVar5;
      if (cVar7 == '\0') {
        if (uVar5 != 0x500) {
          bVar2 = (byte)(uVar5 >> 8);
          bVar13 = bVar2 < 4;
          if (bVar2 == 4) {
            *(undefined4 *)(puVar8 + -4) = 0x10050b;
            uVar3 = sub_0010041d();
            if (bVar13) {
              return 0;
            }
            uVar5 = CONCAT11(uVar3,extraout_CL) & 0x7ff;
            uVar9 = (uint)uVar5;
            if (uVar5 == 0x500) goto LAB_0010051d;
          }
          if ((char)uVar9 != '\x02') goto LAB_0010051f;
        }
LAB_0010051d:
        uVar9 = 4;
      }
      else if (uVar5 == 0x600) {
        uVar9 = 2;
      }
LAB_0010051f:
      iVar10 = iVar10 + (uVar9 & 0xff);
LAB_00100524:
      return iVar10 - param_1;
    }
    bVar13 = bVar2 < 0x67;
    if (bVar2 == 0x67) {
      bVar13 = false;
    }
  } while( true );
}


