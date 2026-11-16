
/* ==== VxD_service_0011 @ 00300241 ==== 
 * signature: undefined VxD_service_0011(void)
 * body: 00300241-00300253;00300258-00300269
 */

int VxD_service_0011(void)

{
  code *pcVar1;
  int iVar2;
  undefined4 in_ECX;
  
                    /* DDB service table; reconstructed synthetic analysis address */
  if (DAT_0040011c == 0) {
    return 0x3f3;
  }
                    /* VxD CALL device=0001 service=0148; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  iVar2 = (*pcVar1)(DAT_0040011c,in_ECX);
  if (iVar2 == 0) {
    return 0;
  }
  return iVar2;
}


