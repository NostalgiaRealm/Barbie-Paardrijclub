
/* ==== sub_00100619 @ 00100619 ==== 
 * signature: undefined sub_00100619(void)
 * body: 00100619-0010065b;00100660-00100662
 */

/* WARNING: Removing unreachable block (ram,0x00100639) */
/* WARNING: Removing unreachable block (ram,0x00100643) */
/* WARNING: Removing unreachable block (ram,0x00100651) */
/* WARNING: Removing unreachable block (ram,0x00100656) */

undefined4 __regparm3 sub_00100619(undefined4 param_1,undefined4 param_2,int param_3)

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


