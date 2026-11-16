
/* ==== VxD_service_0001 @ 001000ce ==== 
 * signature: undefined VxD_service_0001(void)
 * body: 001000ce-001000d0;001000d5-001000d6;001000db-001000e1
 */

uint VxD_service_0001(void)

{
  code *pcVar1;
  uint uVar2;
  
                    /* DDB service table; reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=010d; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
                    /* VxD CALL device=0011 service=0003; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  uVar2 = (*pcVar1)();
  return uVar2 >> 1 & 3;
}


