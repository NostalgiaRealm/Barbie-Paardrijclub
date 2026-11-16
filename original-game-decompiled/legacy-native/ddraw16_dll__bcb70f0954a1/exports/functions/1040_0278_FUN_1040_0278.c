
/* ==== FUN_1040_0278 @ 1040:0278 ==== 
 * signature: undefined __cdecl16far FUN_1040_0278(void)
 * body: 1040:0278-1040:0312
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl16far FUN_1040_0278(void)

{
  code *pcVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined2 extraout_var;
  undefined4 in_ECX;
  undefined4 in_EDX;
  undefined4 in_EBX;
  int iVar5;
  undefined1 *puVar6;
  undefined2 *puVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  undefined2 *puVar10;
  undefined4 in_ESP;
  undefined2 uVar11;
  undefined4 in_EBP;
  undefined4 uVar12;
  undefined4 in_ESI;
  undefined4 in_EDI;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  
  iVar5 = (int)in_ESP;
  uVar11 = (undefined2)((ulong)in_ESP >> 0x10);
  *(undefined2 *)(iVar5 + -2) = (int)in_EBP;
  uVar12 = CONCAT22((int)((ulong)in_EBP >> 0x10),iVar5 + -2);
  puVar6 = (undefined1 *)(iVar5 + -8);
  *(undefined2 *)(iVar5 + -8) = 0x1060;
  if (DAT_1060_08f0 == 0) {
    return 0x4005;
  }
  DAT_1060_08f0 = 0;
  DAT_1060_08d8 = 0;
  DAT_1060_08de = 1;
  pcVar1 = (code *)swi(0x10);
  (*pcVar1)();
  *(undefined2 *)(puVar6 + -2) = unaff_CS;
  puVar7 = (undefined2 *)(puVar6 + -4);
  *(undefined2 *)(puVar6 + -4) = 0x2a9;
  iVar2 = FUN_1040_008a();
  if (iVar2 != 0) {
    puVar7[1] = 0;
    *puVar7 = unaff_CS;
    puVar8 = (undefined4 *)(puVar7 + -1);
    puVar7[-1] = 0x2b3;
    uVar3 = FUN_1040_00b0();
    *(undefined2 *)((int)uVar12 + -2) = uVar3;
    *(undefined2 *)((int)puVar8 + 4) = 0;
    *(undefined2 *)((int)puVar8 + 2) = unaff_CS;
    *(undefined2 *)puVar8 = 0x2c0;
    uVar3 = GETDC();
    *(undefined2 *)((int)uVar12 + -4) = uVar3;
    *puVar8 = CONCAT22(extraout_var,uVar3);
    puVar8[-1] = in_ECX;
    puVar8[-2] = in_EDX;
    puVar8[-3] = in_EBX;
    puVar8[-4] = (undefined4 *)CONCAT22(uVar11,puVar8 + 1);
    puVar8[-5] = uVar12;
    puVar8[-6] = in_ESI;
    puVar8[-7] = in_EDI;
    *(undefined2 *)((int)puVar8 + -0x1e) = *(undefined2 *)((int)uVar12 + -4);
    *(undefined4 *)((int)puVar8 + -0x22) = 0;
    *(undefined4 *)((int)puVar8 + -0x26) = 0;
    *(undefined4 *)((int)puVar8 + -0x2a) = 0;
    *(undefined2 *)(puVar8 + -0xb) = 0x1070;
    puVar9 = (undefined1 *)((int)puVar8 + -0x2e);
    *(undefined2 *)((int)puVar8 + -0x2e) = 0x2d6;
    RESURRECTION();
    uVar12 = *(undefined4 *)(puVar9 + 0x18);
    *(undefined2 *)(puVar9 + 0x2e) = 0;
    iVar2 = (int)uVar12;
    *(undefined2 *)(puVar9 + 0x2c) = *(undefined2 *)(iVar2 + -4);
    *(undefined2 *)(puVar9 + 0x2a) = 0x1070;
    puVar10 = (undefined2 *)(puVar9 + 0x28);
    *(undefined2 *)(puVar9 + 0x28) = 0x2e2;
    RELEASEDC();
    puVar10[2] = *(undefined2 *)(iVar2 + -2);
    puVar10[1] = 0x1070;
    *puVar10 = 0x2e9;
    FUN_1040_00b0();
  }
  pcVar1 = (code *)swi(0x2f);
  (*pcVar1)();
  uVar4 = DAT_1060_08dc | DAT_1060_08da;
  if (uVar4 != 0) {
    if ((*(byte *)(DAT_1060_08da + 0x1c) & 0x10) != 0) {
      *(byte *)(DAT_1060_08da + 0x1c) = *(byte *)(DAT_1060_08da + 0x1c) & 0xef;
    }
  }
  DAT_1060_08de = 0;
  return uVar4;
}


