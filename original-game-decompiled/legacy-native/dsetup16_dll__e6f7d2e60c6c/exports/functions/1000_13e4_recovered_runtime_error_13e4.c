
/* ==== recovered_runtime_error_13e4 @ 1000:13e4 ==== 
 * signature: undefined recovered_runtime_error_13e4(void)
 * body: 1000:13e4-1000:13ed
 * note: CALLF12c8; MOV DS,AX; MOV AX,3 then shared error tail13ee. Analyst recovery name; not an authored symbol.
 */

/* CALLF12c8; MOV DS,AX; MOV AX,3 then shared error tail13ee. Analyst recovery name; not an authored
   symbol. */

uint recovered_runtime_error_13e4(void)

{
  char *pcVar1;
  int *piVar2;
  undefined2 uVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  int in_CX;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint *unaff_SI;
  undefined2 *puVar10;
  char *unaff_DI;
  bool bVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  
                    /* CALLF12c8; MOV DS,AX; MOV AX,3 then shared error tail13ee */
  uVar3 = FUN_1000_12c8();
  uVar13 = 3;
  uVar12 = 3;
  FUN_1000_0856(3,3);
  FUN_1000_0f5f(uVar12);
  pcVar4 = (char *)FUN_1000_0f28(uVar13);
  iVar9 = 0;
  if (pcVar4 != (char *)0x0) {
    iVar5 = 9;
    if (*pcVar4 == 'M') {
      iVar5 = 0xf;
    }
    pcVar4 = pcVar4 + iVar5;
    in_CX = 0x22;
    unaff_DI = pcVar4;
    do {
      if (in_CX == 0) break;
      in_CX = in_CX + -1;
      pcVar1 = unaff_DI;
      unaff_DI = unaff_DI + 1;
    } while (*pcVar1 != '\r');
    unaff_DI[-1] = '\0';
  }
  uVar12 = 0;
  FATALAPPEXIT(0x1000,pcVar4,uVar3);
  uVar6 = FATALEXIT(0x1030,0xff,uVar12);
  if ((*(byte *)(iVar9 + 2) & 1) != 0) {
    FUN_1000_1527(unaff_DI,in_CX);
    uVar6 = *unaff_SI;
    if ((uVar6 & 1) != 0) {
      in_CX = (in_CX - uVar6) + -1;
    }
    uVar8 = *(uint *)(iVar9 + 4);
    if (uVar8 != 0) {
      if (!CARRY2(in_CX + 2U,uVar8)) {
        uVar12 = FUN_1000_12c8();
        uVar6 = *(uint *)&DAT_1020_0116;
        if (uVar6 == 0x1000) goto LAB_1000_1482;
        uVar8 = 0x8000;
        while (uVar6 <= uVar8) {
          uVar8 = uVar8 >> 1;
          if (uVar8 == 0) goto LAB_1000_149b;
        }
        if (uVar8 < 8) goto LAB_1000_149b;
        uVar6 = uVar8 << 1;
        goto LAB_1000_1482;
      }
      uVar6 = 0;
      uVar7 = 0xfff0;
      if (in_CX + 2U + uVar8 == 0) {
        while( true ) {
          bVar11 = false;
          uVar6 = FUN_1000_14c1();
          if (!bVar11) break;
          if (uVar7 == 0xfff0) {
            return uVar6;
          }
LAB_1000_149b:
          uVar6 = 0x10;
LAB_1000_1482:
          uVar7 = ~(uVar6 - 1);
        }
        iVar5 = uVar6 - *(int *)(iVar9 + 4);
        *(uint *)(iVar9 + 4) = uVar6;
        *(undefined2 *)(iVar9 + 10) = unaff_SI;
        piVar2 = (int *)*(int *)(iVar9 + 0xc);
        *piVar2 = iVar5 + -1;
        puVar10 = (undefined2 *)((int)piVar2 + iVar5);
        *puVar10 = 0xfffe;
        *(undefined2 *)(iVar9 + 0xc) = puVar10;
      }
    }
  }
  return uVar6;
}


