
/* ==== VxD_service_0012 @ 0030018b ==== 
 * signature: undefined VxD_service_0012(void)
 * body: 0030018b-0030019e;003001a3-003001cc;003001d1-003001ee
 */

undefined4 VxD_service_0012(void)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 unaff_EBX;
  
                    /* DDB service table; reconstructed synthetic analysis address */
  DAT_00400124 = DAT_00400124 + 1;
                    /* VxD CALL device=0001 service=004f; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  puVar2 = (undefined4 *)(*pcVar1)(1);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = unaff_EBX;
    *puVar2 = DAT_00400128;
                    /* VxD CALL device=0033 service=000e; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    DAT_00400128 = puVar2;
    (*pcVar1)(0x300000,3);
    DAT_00400124 = DAT_00400124 + -1;
    return 0;
  }
  DAT_00400124 = DAT_00400124 + -1;
  return 2;
}


