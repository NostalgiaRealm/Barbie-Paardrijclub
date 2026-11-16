
/* ==== FUN_1040_018e @ 1040:018e ==== 
 * signature: undefined __stdcall16far FUN_1040_018e(void)
 * body: 1040:018e-1040:0277
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far FUN_1040_018e(void)

{
  code *pcVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 extraout_var;
  undefined4 in_ECX;
  undefined4 in_EDX;
  undefined4 in_EBX;
  int iVar4;
  undefined1 *puVar5;
  undefined2 *puVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  undefined2 *puVar10;
  undefined4 in_ESP;
  undefined2 uVar12;
  undefined4 in_EBP;
  undefined4 uVar13;
  undefined4 in_ESI;
  undefined4 in_EDI;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 *puVar6;
  undefined1 *puVar11;
  
  iVar4 = (int)in_ESP;
  uVar12 = (undefined2)((ulong)in_ESP >> 0x10);
  *(undefined2 *)(iVar4 + -2) = (int)in_EBP;
  uVar13 = CONCAT22((int)((ulong)in_EBP >> 0x10),iVar4 + -2);
  *(undefined2 *)(iVar4 + -10) = 0x1060;
  *(undefined4 *)(iVar4 + -6) = 0;
  if (((*(int *)(iVar4 + 8) == 0x140) || (*(int *)(iVar4 + 8) == 0x168)) &&
     (((*(int *)(iVar4 + 6) == 0xaf ||
       (((*(int *)(iVar4 + 6) == 200 || (*(int *)(iVar4 + 6) == 0xf0)) ||
        (*(int *)(iVar4 + 6) == 0x15e)))) ||
      ((*(int *)(iVar4 + 6) == 400 || (*(int *)(iVar4 + 6) == 0x1e0)))))) {
    *(undefined2 *)(iVar4 + -0xc) = unaff_CS;
    puVar6 = (undefined1 *)(iVar4 + -0xe);
    *(undefined2 *)(iVar4 + -0xe) = 0x1e6;
    iVar2 = FUN_1040_0000();
    puVar5 = puVar6 + 4;
    if (iVar2 != 0) {
      DAT_1060_08f0 = *(undefined2 *)((int)uVar13 + 10);
      DAT_1060_08d8 = *(undefined2 *)((int)uVar13 + 8);
      DAT_1060_08de = 1;
      pcVar1 = (code *)swi(0x2f);
      (*pcVar1)();
      *(undefined2 *)(puVar5 + -2) = unaff_CS;
      puVar7 = (undefined2 *)(puVar5 + -4);
      *(undefined2 *)(puVar5 + -4) = 0x205;
      iVar2 = FUN_1040_008a();
      puVar10 = puVar7 + 2;
      if (iVar2 != 0) {
        puVar7[1] = 0;
        *puVar7 = unaff_CS;
        puVar8 = (undefined4 *)(puVar7 + -1);
        puVar7[-1] = 0x210;
        uVar3 = GETDC();
        *(undefined2 *)((int)uVar13 + -6) = uVar3;
        *puVar8 = CONCAT22(extraout_var,uVar3);
        puVar8[-1] = in_ECX;
        puVar8[-2] = in_EDX;
        puVar8[-3] = in_EBX;
        puVar8[-4] = (undefined4 *)CONCAT22(uVar12,puVar8 + 1);
        puVar8[-5] = uVar13;
        puVar8[-6] = in_ESI;
        puVar8[-7] = in_EDI;
        *(undefined2 *)((int)puVar8 + -0x1e) = *(undefined2 *)((int)uVar13 + -6);
        *(undefined2 *)(puVar8 + -8) = 0x1070;
        puVar9 = (undefined1 *)((int)puVar8 + -0x22);
        *(undefined2 *)((int)puVar8 + -0x22) = 0x21d;
        DEATH();
        uVar13 = *(undefined4 *)(puVar9 + 0xc);
        in_EDX = *(undefined4 *)(puVar9 + 0x18);
        *(undefined2 *)(puVar9 + 0x22) = 0;
        *(undefined2 *)(puVar9 + 0x20) = *(undefined2 *)((int)uVar13 + -6);
        *(undefined2 *)(puVar9 + 0x1e) = 0x1070;
        unaff_CS = 0x1070;
        puVar11 = puVar9 + 0x1c;
        *(undefined2 *)(puVar9 + 0x1c) = 0x229;
        RELEASEDC();
        puVar10 = (undefined2 *)(puVar11 + 6);
      }
      iVar2 = (int)uVar13;
      uVar12 = (undefined2)in_EDX;
      if (DAT_1060_08dc != 0 || DAT_1060_08da != 0) {
        if ((*(byte *)(DAT_1060_08da + 0x1c) & 0x10) == 0) {
          *(byte *)(DAT_1060_08da + 0x1c) = *(byte *)(DAT_1060_08da + 0x1c) | 0x10;
        }
      }
      if (*(int *)(iVar2 + 6) == 0) {
        *(undefined2 *)((int)puVar10 + -2) = *(undefined2 *)(iVar2 + 8);
        *(undefined2 *)((int)puVar10 + -4) = *(undefined2 *)(iVar2 + 10);
        *(undefined2 *)((int)puVar10 + -6) = unaff_CS;
        *(undefined2 *)((int)puVar10 + -8) = 0x25e;
        uVar3 = FUN_1040_0378();
        *(undefined2 *)(iVar2 + -4) = uVar3;
        *(undefined2 *)(iVar2 + -2) = uVar12;
      }
      else {
        pcVar1 = (code *)swi(0x10);
        (*pcVar1)();
        pcVar1 = (code *)swi(0x10);
        (*pcVar1)();
      }
      DAT_1060_08de = 0;
      return *(undefined2 *)(iVar2 + -4);
    }
  }
  return 0x78;
}


