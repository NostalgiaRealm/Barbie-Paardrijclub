
/* ==== sub_0010064d @ 0010064d ==== 
 * signature: undefined sub_0010064d(void)
 * body: 0010064d-0010068f;00100694-00100696
 */

/* WARNING: Removing unreachable block (ram,0x0010066d) */
/* WARNING: Removing unreachable block (ram,0x00100677) */
/* WARNING: Removing unreachable block (ram,0x00100685) */
/* WARNING: Removing unreachable block (ram,0x0010068a) */

undefined4 __regparm3 sub_0010064d(undefined4 param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  undefined4 *puVar2;
  int unaff_EDI;
  undefined4 uStack_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uStack_8 = param_1;
  if ((param_3 == -1) || (puVar2 = &uStack_8, (*(byte *)(unaff_EDI + 3) & 0x10) != 0)) {
                    /* VxD CALL device=002a service=0018; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
    puVar2 = (undefined4 *)&stack0xfffffffc;
  }
  return *puVar2;
}


