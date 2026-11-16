
/* ==== FUN_1000_00d2 @ 1000:00d2 ==== 
 * signature: undefined __cdecl16far FUN_1000_00d2(void)
 * body: 1000:00d2-1000:013b
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined2 __cdecl16far FUN_1000_00d2(void)

{
  undefined2 uVar1;
  code *pcVar2;
  code *pcVar3;
  int iVar4;
  undefined4 in_EAX;
  undefined2 extraout_var;
  undefined4 in_ECX;
  undefined4 in_EDX;
  undefined4 in_EBX;
  int iVar5;
  undefined2 *puVar6;
  undefined1 *puVar7;
  undefined4 in_ESP;
  int iVar8;
  undefined4 in_EBP;
  undefined4 uVar9;
  undefined4 in_ESI;
  undefined4 in_EDI;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  
  iVar5 = (int)in_ESP;
  *(int *)(iVar5 + -2) = (int)in_EBP + 1;
  uVar9 = CONCAT22((int)((ulong)in_EBP >> 0x10),iVar5 + -2);
  *(undefined2 *)(iVar5 + -4) = 0x1020;
  *(undefined2 *)(iVar5 + -0x14) = (int)in_ESI;
  *(undefined2 *)(iVar5 + -0x16) = (int)in_EDI;
  *(undefined2 *)(iVar5 + -0xc) = 0xffff;
  *(undefined2 *)(iVar5 + -10) = 0xffff;
  *(undefined4 *)(iVar5 + -0x1a) = CONCAT22((int)((ulong)in_EAX >> 0x10),0x1020);
  *(undefined4 *)(iVar5 + -0x1e) = in_ECX;
  *(undefined4 *)(iVar5 + -0x22) = in_EDX;
  *(undefined4 *)(iVar5 + -0x26) = in_EBX;
  *(undefined4 *)(iVar5 + -0x2a) = CONCAT22((int)((ulong)in_ESP >> 0x10),iVar5 + -0x16);
  *(undefined4 *)(iVar5 + -0x2e) = uVar9;
  *(undefined4 *)(iVar5 + -0x32) = in_ESI;
  puVar7 = (undefined1 *)(iVar5 + -0x36);
  *(undefined4 *)(iVar5 + -0x36) = in_EDI;
  iVar4 = 0;
  pcVar3 = (code *)swi(0x2f);
  (*pcVar3)();
  iVar8 = (int)uVar9;
  *(int *)(iVar8 + -0xe) = iVar4;
  *(undefined2 *)(iVar8 + -0xc) = 0;
  if (iVar4 != 0) {
    uVar1 = ((undefined2 *)(iVar8 + -0xe))[1];
    pcVar2 = (code *)*(undefined2 *)(iVar8 + -0xe);
    *(undefined2 *)(puVar7 + -2) = unaff_CS;
    puVar6 = (undefined2 *)(puVar7 + -4);
    puVar7 = puVar7 + -4;
    *puVar6 = 0x11f;
    iVar4 = (*pcVar2)();
    if (iVar4 != *(int *)(iVar8 + 10)) {
      *(undefined4 *)(iVar8 + -10) = CONCAT22(extraout_var,iVar4);
    }
  }
  return *(undefined2 *)((int)*(undefined4 *)(puVar7 + 8) + -10);
}


