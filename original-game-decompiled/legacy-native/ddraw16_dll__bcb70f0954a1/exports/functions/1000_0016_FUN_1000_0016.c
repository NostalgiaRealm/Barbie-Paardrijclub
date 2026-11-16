
/* ==== FUN_1000_0016 @ 1000:0016 ==== 
 * signature: undefined __cdecl16near FUN_1000_0016(void)
 * body: 1000:0016-1000:006f
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined2 __cdecl16near FUN_1000_0016(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined4 in_EAX;
  undefined4 in_ECX;
  undefined4 in_EDX;
  undefined4 in_EBX;
  int iVar3;
  undefined1 *puVar4;
  undefined4 in_ESP;
  undefined4 in_EBP;
  undefined4 in_ESI;
  code *pcVar5;
  undefined4 in_EDI;
  undefined2 unaff_ES;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  bool bVar6;
  
  iVar3 = (int)in_ESP;
  *(undefined4 *)(iVar3 + -4) = in_ESI;
  *(undefined4 *)(iVar3 + -8) = in_EDI;
  *(undefined2 *)(iVar3 + -10) = unaff_ES;
  *(undefined4 *)(iVar3 + -0xe) = in_EAX;
  *(undefined4 *)(iVar3 + -0x12) = in_ECX;
  *(undefined4 *)(iVar3 + -0x16) = in_EDX;
  *(undefined4 *)(iVar3 + -0x1a) = in_EBX;
  *(undefined4 *)(iVar3 + -0x1e) = CONCAT22((int)((ulong)in_ESP >> 0x10),iVar3 + -10);
  *(undefined4 *)(iVar3 + -0x22) = in_EBP;
  *(undefined4 *)(iVar3 + -0x26) = in_ESI;
  puVar4 = (undefined1 *)(iVar3 + -0x2a);
  *(undefined4 *)(iVar3 + -0x2a) = in_EDI;
  pcVar5 = (code *)0x0;
  pcVar1 = (code *)swi(0x2f);
  (*pcVar1)();
  DAT_1060_001a = 0;
  DAT_1060_0018 = pcVar5;
  if (pcVar5 == (code *)0x0) {
    pcVar5 = (code *)0x0;
    pcVar1 = (code *)swi(0x2f);
    (*pcVar1)();
    DAT_1060_0018 = pcVar5;
    if (pcVar5 == (code *)0x0) {
      DAT_1060_001a = 0;
      return 0;
    }
  }
  DAT_1060_001a = 0;
  bVar6 = false;
  pcVar1 = DAT_1060_0018;
  *(undefined2 *)(puVar4 + 0x20) = unaff_CS;
  *(undefined2 *)(puVar4 + 0x1e) = 0x69;
  uVar2 = (*pcVar1)();
  if (bVar6) {
    return 0;
  }
  return uVar2;
}


