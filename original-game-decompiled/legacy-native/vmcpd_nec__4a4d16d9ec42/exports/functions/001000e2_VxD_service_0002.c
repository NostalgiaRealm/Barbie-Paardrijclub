
/* ==== VxD_service_0002 @ 001000e2 ==== 
 * signature: undefined VxD_service_0002(void)
 * body: 001000e2-001000e6;001000eb-001000f1;001000f6-001000f9
 */

undefined8 __regparm2 VxD_service_0002(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  undefined4 unaff_retaddr;
  
                    /* DDB service table; reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=010d; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)(param_2,param_1);
                    /* VxD CALL device=0011 service=0004; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  return CONCAT44(unaff_retaddr,param_3);
}


